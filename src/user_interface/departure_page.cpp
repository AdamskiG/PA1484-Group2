#include "departure_page.h"

Departure::Departure()
{

}

Departure::~Departure()
{
    
}

void Departure::create()
{
    Departure::departure_tile = lv_tileview_add_tile(Ui::tileview, 1, 0, LV_DIR_HOR);
    Departure::departure_table = lv_table_create(Departure::departure_tile);
    Departure::departure_label = lv_label_create(Departure::departure_tile);
    lv_label_set_text(Departure::departure_label, "Departures");
    lv_obj_set_style_text_font(Departure::departure_label, &font_scandic_merged_18, 0);
    lv_obj_set_align(Departure::departure_label, LV_ALIGN_TOP_MID);
    apply_tile_colors(Departure::departure_tile, Departure::departure_label, /*dark=*/false);
    lv_table_set_col_width(Departure::departure_table, 0, 200);
}

void Departure::show_departure(Departure_Data_Holder& data)
{
    Departure::station_text = "Departure from: " + data.station;
    String departure_text = data.vehicle_filter + " Line Nr: ";
    row_cnt = data.data.size();
    lv_table_set_row_cnt(Departure::departure_table, row_cnt + 1);
    lv_table_set_cell_value(Departure::departure_table, 0, 0, station_text.c_str());
    lv_table_set_cell_value(Departure::departure_table, 0, 1, departure_text.c_str());
    lv_table_set_cell_value(Departure::departure_table, 0, 2, "Platform ");
    lv_table_set_cell_value(Departure::departure_table, 0, 3, "To ");

    int colums = 1;
    for(Departure_Data* departure_data : data.data)
    {
        Serial.printf("I'm here_ inside");
        lv_table_set_cell_value(Departure::departure_table, colums, 0, departure_data->departure_time.c_str());
        lv_table_set_cell_value(Departure::departure_table, colums, 1, departure_data->vehicle_number.c_str());
        lv_table_set_cell_value(Departure::departure_table, colums, 2, departure_data->platform.c_str());
        lv_table_set_cell_value(Departure::departure_table, colums, 3, departure_data->destination_name.c_str());
        colums++;
    }
}

void Departure::show_journey(Journey_Data_Holder& data)
{
    Departure::station_text = "Departure from: " + data.origin_station;
    String departure_text = "Line Nr: ";
    String destination_station = "To: " + data.destination_station;
    row_cnt = data.data.size();
    lv_table_set_row_cnt(Departure::departure_table, row_cnt + 1);
    
    lv_table_set_cell_value(Departure::departure_table, 0, 0, station_text.c_str());
    lv_table_set_cell_value(Departure::departure_table, 0, 1, departure_text.c_str());
    lv_table_set_cell_value(Departure::departure_table, 0, 2, destination_station.c_str());
    // lv_table_set_cell_value(Departure::departure_table, 0, 3, destination_station.c_str());

    int colums = 1;
    for(Journey_Data* departure_data : data.data)
    {
        Serial.printf("I'm here_ inside");
        lv_table_set_cell_value(Departure::departure_table, colums, 0, departure_data->departure_time.c_str());
        lv_table_set_cell_value(Departure::departure_table, colums, 1, departure_data->vehicle_number.c_str());
        // lv_table_set_cell_value(Departure::departure_table, colums, 2, departure_data->platform.c_str());
        lv_table_set_cell_value(Departure::departure_table, colums, 2, data.destination_station.c_str());
        colums++;
    }
}
