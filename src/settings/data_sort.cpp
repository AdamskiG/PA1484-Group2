#include "data_sort.h"

Data_Sort::Data_Sort()
{

}

Data_Sort::~Data_Sort()
{

}

String Data_Sort::clean_name(String station_name, String& rest_name)
{
    String cleaned_str;

    // Parse the station name string
    int i = 0;
    for (char letter : station_name)
    {
        // Stop parsing the string once a left parenthesis is found
        if(letter == '(')
        {
            break;
        }

        cleaned_str += letter;
        i++;
    }

    // Create a string from the remainder, if there is a remainder
    if (i < station_name.length())
    {
        rest_name = station_name.substring(i);
    }
    cleaned_str.trim();
    return cleaned_str;
}

String Data_Sort::decipher_transport(int products)
{
    String type;

    if((8 & products) != 0 || (128 & products) != 0)
    {
        type += "Bus\n";
    }
    
    if((256 & products) != 0)
    {
        type += "Ferry\n";
    }

    if((2 & products) != 0 || (4 & products) != 0 || (16 & products) != 0)
    {
        type += "Train\n";
    }
    type.trim();
    return type;
}

std::map<String, std::map<String, String>> Data_Sort::get_all_stations(String json_file)
{
    JsonDocument doc;
    deserializeJson(doc, json_file);

    JsonArray array = doc["stopLocationOrCoordLocation"].as<JsonArray>();
    for(JsonVariant item : array)
    {
        JsonObject stop_location = item["StopLocation"];

        String debug = String("Parsing stop ") + stop_location["name"].as<String>() + String("...\n");
        Serial.printf(debug.c_str());

        String str_remainder;
        String name = clean_name(stop_location["name"].as<String>(), str_remainder);

        // Skip station if it contains "ronneby" in its name
        str_remainder.toUpperCase();
        if (str_remainder.indexOf("RONNEBY") != -1)
            continue;

        String id = stop_location["extId"].as<String>();
        String transport_options = decipher_transport(stop_location["products"].as<int>());
        this->station_id_table[name][id] = transport_options;
    }
    return this->station_id_table;
}

const Departure_Data_Holder& Data_Sort::get_departure_times(const String& json_file, String area_name, String in_vehicle_filter)
{ 
    this->departures.load_from_json(json_file, area_name, in_vehicle_filter);
    return departures;
}

const Journey_Data_Holder& Data_Sort::get_journey_times(const String &json_file, String origin, String destination)
{
    this->journey.load_journey_from_json(json_file, origin, destination);
    return journey;
}
