#include "departure_data.h"

// Constructs departure data based on a given ArduinoJson JsonObject
// Assumes json follows the structure of Trafiklab Realtime API's departure data
Departure_Data::Departure_Data(JsonVariant& departure_data)
{
    String departure_time_full = departure_data["scheduled"];
    this->departure_time = departure_time_full.substring(11, 16);
    this->platform = departure_data["realtime_platform"]["designation"].as<String>();
    JsonObject route = departure_data["route"];

    String transport_mode = route["transport_mode"];
    this->vehicle_type = transport_mode;

    this->vehicle_number = route["designation"].as<String>();

    JsonObject destination = route["destination"];
    this->destination_name = destination["name"].as<String>();
}

// Constructs departure data list based on a character string
// Assumes json follows the structure of Trafiklab Realtime API's departure data
void Departure_Data_Holder::load_from_json(const String& json_c_str, String area_name, String in_vehicle_filter)
{
    clear();

    station = area_name;
    vehicle_filter = in_vehicle_filter;
    in_vehicle_filter.toUpperCase();
    in_vehicle_filter.trim();
    

    // Convert char string to "doc" JsonDocument object
    JsonDocument doc;
    deserializeJson(doc, json_c_str);

    JsonArray departures = doc["departures"];

    // Creates departure data vector by iterating through the json's departures
    for (JsonVariant departure : departures)
    {
        Departure_Data departure_data(departure);
        if (departure_data.vehicle_type == in_vehicle_filter)
        {
            data.push_back(departure_data);
        }
    }
}

// Erases all information in the departure data holder
void Departure_Data_Holder::clear()
{
    station.clear();
    vehicle_filter.clear();
    data.clear();
}

Journey_Data::Journey_Data(JsonVariant& journey_data)
{
    String departure = journey_data["Origin"]["time"];
    this->departure_time = departure.substring(0,5);
    String arrival = journey_data["Destination"]["time"];
    this->arrival_time = arrival.substring(0,5);
    this->vehicle_number = journey_data["LegList"]["Leg"][0]["Product"][0]["line"].as<String>();

}

void Journey_Data_Holder::load_journey_from_json(const String &json, String origin, String destination)
{
    clear();
    this->origin_station = origin;
    this->destination_station = destination;
    JsonDocument doc;
    deserializeJson(doc, json);
    JsonArray journey = doc["Trip"];

    for(JsonVariant journey_info : journey)
    {
        Journey_Data journey_stats(journey_info);
        data.push_back(journey_stats);
    }
}

void Journey_Data_Holder::clear()
{
    origin_station.clear();
    destination_station.clear();
    data.clear();
}
