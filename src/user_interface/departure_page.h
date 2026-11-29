#pragma once

#include "ui.h"
#include "departure_data.h"

class Departure : protected Ui
{
    private:
    inline static lv_obj_t* departure_tile = nullptr;
    lv_obj_t* departure_table = nullptr;
    inline static lv_obj_t* departure_label = nullptr;
    inline static String station_text = "";
    int row_cnt = 1;

    public:
    Departure();
    ~Departure();
    void create();
    void show_departure(Departure_Data_Holder& data);
    void show_journey(Journey_Data_Holder& data);
};
