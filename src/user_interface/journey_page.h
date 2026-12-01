#pragma once
#include "ui.h"
#include <Wstring.h>
#include <iomanip>
#include <sstream>
#include <String>

class Journey_Page : public Ui
{
    private:
    inline static lv_obj_t* journey_tile = nullptr;
    inline static lv_obj_t* journey_label = nullptr;
    inline static lv_obj_t* origin_dropdown = nullptr;
    inline static lv_obj_t* destination_dropdown = nullptr;
    inline static lv_obj_t* journey_confirm_btn = nullptr;
    
    lv_group_t* group;

    String selected_origin_option;
    String selected_origin_id;
    String selected_destination_option;
    String selected_destination_id;

    void set_origin_dropdown();
    void set_destination_dropdown();


    void create_orgin_dropdown(lv_obj_t* parent);
    void create_destination_dropdown(lv_obj_t* parent);
    void create_confirm_btn(lv_obj_t* parent);

    public:
    Journey_Page();
    ~Journey_Page();
    void create();

    void get_selected();
    lv_obj_t* get_confirm_button();
    String get_origin();
    String get_destination();
    String get_origin_id();
    String get_destination_id();

};
