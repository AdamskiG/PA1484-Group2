#pragma once
#include <ArduinoJson.h>
#include <string>
#include <map>

#include "user_interface/departure_data.h"

// A class to sort the incoming data
class Data_Sort
{
    private:
    std::map<String, std::map<String, String>> station_id_table;
    Departure_Data_Holder departures;
    Journey_Data_Holder journey;

    String clean_name(String station_name, String& rest_name);
    String decipher_transport(int products);
    std::string capitalize(std::string transport_type);

    public:
    Data_Sort();
    ~Data_Sort();
    std::map<String, std::map<String, String>> get_all_stations(String json_file);
    const Departure_Data_Holder& get_departure_times(const String& json_file, String station_name, String transport_type);
    const Journey_Data_Holder& get_journey_times(const String& json_file, String origin, String destination);
    
};