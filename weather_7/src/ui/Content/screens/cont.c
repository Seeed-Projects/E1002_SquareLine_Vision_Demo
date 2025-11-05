#include "../../GUI.h"



void GUI_initScreen__cont () {
    GUI_Screen__cont = lv_obj_create( NULL );
    lv_obj_remove_flag( GUI_Screen__cont, LV_OBJ_FLAG_SCROLLABLE );
     GUI_Image__cont__background_img = lv_image_create( GUI_Screen__cont );
     lv_obj_add_flag( GUI_Image__cont__background_img, LV_OBJ_FLAG_ADV_HITTEST );
     lv_obj_remove_flag( GUI_Image__cont__background_img, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_align( GUI_Image__cont__background_img, LV_ALIGN_CENTER );
     lv_obj_set_size( GUI_Image__cont__background_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

     GUI_Container__cont__current_status_cont = lv_obj_create( GUI_Screen__cont );
     lv_obj_remove_style_all( GUI_Container__cont__current_status_cont );
     lv_obj_remove_flag( GUI_Container__cont__current_status_cont, LV_OBJ_FLAG_CLICKABLE );
     lv_obj_remove_flag( GUI_Container__cont__current_status_cont, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_y( GUI_Container__cont__current_status_cont, -10 );
     lv_obj_set_size( GUI_Container__cont__current_status_cont, 262, 95 );

      GUI_Image__cont__current_status_icon_img = lv_image_create( GUI_Container__cont__current_status_cont );
      lv_obj_add_flag( GUI_Image__cont__current_status_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
      lv_obj_remove_flag( GUI_Image__cont__current_status_icon_img, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Image__cont__current_status_icon_img, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Image__cont__current_status_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Label__cont__current_status_text_lbl = lv_label_create( GUI_Container__cont__current_status_cont );
      lv_obj_set_align( GUI_Label__cont__current_status_text_lbl, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Label__cont__current_status_text_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

     GUI_Container__cont__hourly_forecast_cont = lv_obj_create( GUI_Screen__cont );
     lv_obj_remove_style_all( GUI_Container__cont__hourly_forecast_cont );
     lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_cont, LV_OBJ_FLAG_CLICKABLE );
     lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_cont, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_align( GUI_Container__cont__hourly_forecast_cont, LV_ALIGN_LEFT_MID );
     lv_obj_set_y( GUI_Container__cont__hourly_forecast_cont, -18 );
     lv_obj_set_size( GUI_Container__cont__hourly_forecast_cont, 225, 131 );

      GUI_Container__cont__hourly_forecast_title_cont = lv_obj_create( GUI_Container__cont__hourly_forecast_cont );
      lv_obj_remove_style_all( GUI_Container__cont__hourly_forecast_title_cont );
      lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_title_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_title_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Container__cont__hourly_forecast_title_cont, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Container__cont__hourly_forecast_title_cont, lv_pct(100), 37 );

       GUI_Label__cont__hourly_forecast_title_lbl = lv_label_create( GUI_Container__cont__hourly_forecast_title_cont );
       lv_obj_set_align( GUI_Label__cont__hourly_forecast_title_lbl, LV_ALIGN_LEFT_MID );
       lv_obj_set_size( GUI_Label__cont__hourly_forecast_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Container__cont__hourly_forecast_items_cont = lv_obj_create( GUI_Container__cont__hourly_forecast_cont );
      lv_obj_remove_style_all( GUI_Container__cont__hourly_forecast_items_cont );
      lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_items_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_items_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__cont__hourly_forecast_items_cont, 1 );
      lv_obj_set_align( GUI_Container__cont__hourly_forecast_items_cont, LV_ALIGN_CENTER );
      lv_obj_set_width( GUI_Container__cont__hourly_forecast_items_cont, lv_pct(100) );

       GUI_Container__cont__hourly_forecast_item_1_cont = lv_obj_create( GUI_Container__cont__hourly_forecast_items_cont );
       lv_obj_remove_style_all( GUI_Container__cont__hourly_forecast_item_1_cont );
       lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_item_1_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_item_1_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_flex_grow( GUI_Container__cont__hourly_forecast_item_1_cont, 1 );
       lv_obj_set_align( GUI_Container__cont__hourly_forecast_item_1_cont, LV_ALIGN_CENTER );
       lv_obj_set_height( GUI_Container__cont__hourly_forecast_item_1_cont, LV_SIZE_CONTENT );

        GUI_Label__cont__hourly_forecast_item_1_time_lbl = lv_label_create( GUI_Container__cont__hourly_forecast_item_1_cont );
        lv_obj_set_align( GUI_Label__cont__hourly_forecast_item_1_time_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__cont__hourly_forecast_item_1_time_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Image__cont__hourly_forecast_item_1_icon_img = lv_image_create( GUI_Container__cont__hourly_forecast_item_1_cont );
        lv_obj_add_flag( GUI_Image__cont__hourly_forecast_item_1_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
        lv_obj_remove_flag( GUI_Image__cont__hourly_forecast_item_1_icon_img, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Image__cont__hourly_forecast_item_1_icon_img, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Image__cont__hourly_forecast_item_1_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__hourly_forecast_item_1_temp_lbl = lv_label_create( GUI_Container__cont__hourly_forecast_item_1_cont );
        lv_obj_set_align( GUI_Label__cont__hourly_forecast_item_1_temp_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__hourly_forecast_item_1_temp_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__hourly_forecast_item_1_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Container__cont__hourly_forecast_item_2_cont = lv_obj_create( GUI_Container__cont__hourly_forecast_items_cont );
       lv_obj_remove_style_all( GUI_Container__cont__hourly_forecast_item_2_cont );
       lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_item_2_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_item_2_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_flex_grow( GUI_Container__cont__hourly_forecast_item_2_cont, 1 );
       lv_obj_set_align( GUI_Container__cont__hourly_forecast_item_2_cont, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Container__cont__hourly_forecast_item_2_cont, 20, 20 );
       lv_obj_set_height( GUI_Container__cont__hourly_forecast_item_2_cont, LV_SIZE_CONTENT );

        GUI_Label__cont__hourly_forecast_item_2_time_lbl = lv_label_create( GUI_Container__cont__hourly_forecast_item_2_cont );
        lv_obj_set_align( GUI_Label__cont__hourly_forecast_item_2_time_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__cont__hourly_forecast_item_2_time_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Image__cont__hourly_forecast_item_2_icon_img = lv_image_create( GUI_Container__cont__hourly_forecast_item_2_cont );
        lv_obj_add_flag( GUI_Image__cont__hourly_forecast_item_2_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
        lv_obj_remove_flag( GUI_Image__cont__hourly_forecast_item_2_icon_img, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Image__cont__hourly_forecast_item_2_icon_img, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Image__cont__hourly_forecast_item_2_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__hourly_forecast_item_2_temp_lbl = lv_label_create( GUI_Container__cont__hourly_forecast_item_2_cont );
        lv_obj_set_align( GUI_Label__cont__hourly_forecast_item_2_temp_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__hourly_forecast_item_2_temp_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__hourly_forecast_item_2_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Container__cont__hourly_forecast_item_3_cont = lv_obj_create( GUI_Container__cont__hourly_forecast_items_cont );
       lv_obj_remove_style_all( GUI_Container__cont__hourly_forecast_item_3_cont );
       lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_item_3_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_item_3_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_flex_grow( GUI_Container__cont__hourly_forecast_item_3_cont, 1 );
       lv_obj_set_align( GUI_Container__cont__hourly_forecast_item_3_cont, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Container__cont__hourly_forecast_item_3_cont, 40, 40 );
       lv_obj_set_height( GUI_Container__cont__hourly_forecast_item_3_cont, LV_SIZE_CONTENT );

        GUI_Label__cont__hourly_forecast_item_3_time_lbl = lv_label_create( GUI_Container__cont__hourly_forecast_item_3_cont );
        lv_obj_set_align( GUI_Label__cont__hourly_forecast_item_3_time_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__cont__hourly_forecast_item_3_time_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Image__cont__hourly_forecast_item_3_icon_img = lv_image_create( GUI_Container__cont__hourly_forecast_item_3_cont );
        lv_obj_add_flag( GUI_Image__cont__hourly_forecast_item_3_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
        lv_obj_remove_flag( GUI_Image__cont__hourly_forecast_item_3_icon_img, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Image__cont__hourly_forecast_item_3_icon_img, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Image__cont__hourly_forecast_item_3_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__hourly_forecast_item_3_temp_lbl = lv_label_create( GUI_Container__cont__hourly_forecast_item_3_cont );
        lv_obj_set_align( GUI_Label__cont__hourly_forecast_item_3_temp_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__hourly_forecast_item_3_temp_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__hourly_forecast_item_3_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Container__cont__hourly_forecast_item_4_cont = lv_obj_create( GUI_Container__cont__hourly_forecast_items_cont );
       lv_obj_remove_style_all( GUI_Container__cont__hourly_forecast_item_4_cont );
       lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_item_4_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__hourly_forecast_item_4_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_flex_grow( GUI_Container__cont__hourly_forecast_item_4_cont, 1 );
       lv_obj_set_align( GUI_Container__cont__hourly_forecast_item_4_cont, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Container__cont__hourly_forecast_item_4_cont, 60, 60 );
       lv_obj_set_height( GUI_Container__cont__hourly_forecast_item_4_cont, LV_SIZE_CONTENT );

        GUI_Label__cont__hourly_forecast_item_4_time_lbl = lv_label_create( GUI_Container__cont__hourly_forecast_item_4_cont );
        lv_obj_set_align( GUI_Label__cont__hourly_forecast_item_4_time_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__cont__hourly_forecast_item_4_time_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Image__cont__hourly_forecast_item_4_icon_img = lv_image_create( GUI_Container__cont__hourly_forecast_item_4_cont );
        lv_obj_add_flag( GUI_Image__cont__hourly_forecast_item_4_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
        lv_obj_remove_flag( GUI_Image__cont__hourly_forecast_item_4_icon_img, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Image__cont__hourly_forecast_item_4_icon_img, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Image__cont__hourly_forecast_item_4_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__hourly_forecast_item_4_temp_lbl = lv_label_create( GUI_Container__cont__hourly_forecast_item_4_cont );
        lv_obj_set_align( GUI_Label__cont__hourly_forecast_item_4_temp_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__hourly_forecast_item_4_temp_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__hourly_forecast_item_4_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

     GUI_Container__cont__daily_forecast_cont = lv_obj_create( GUI_Screen__cont );
     lv_obj_remove_style_all( GUI_Container__cont__daily_forecast_cont );
     lv_obj_remove_flag( GUI_Container__cont__daily_forecast_cont, LV_OBJ_FLAG_CLICKABLE );
     lv_obj_remove_flag( GUI_Container__cont__daily_forecast_cont, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_align( GUI_Container__cont__daily_forecast_cont, LV_ALIGN_BOTTOM_LEFT );
     lv_obj_set_size( GUI_Container__cont__daily_forecast_cont, 250, 133 );

      GUI_Container__cont__daily_forecast_title_cont = lv_obj_create( GUI_Container__cont__daily_forecast_cont );
      lv_obj_remove_style_all( GUI_Container__cont__daily_forecast_title_cont );
      lv_obj_remove_flag( GUI_Container__cont__daily_forecast_title_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__daily_forecast_title_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Container__cont__daily_forecast_title_cont, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Container__cont__daily_forecast_title_cont, lv_pct(100), 37 );

       GUI_Label__cont__daily_forecast_title_lbl = lv_label_create( GUI_Container__cont__daily_forecast_title_cont );
       lv_obj_set_align( GUI_Label__cont__daily_forecast_title_lbl, LV_ALIGN_LEFT_MID );
       lv_obj_set_size( GUI_Label__cont__daily_forecast_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Container__cont__daily_forecast_items_cont = lv_obj_create( GUI_Container__cont__daily_forecast_cont );
      lv_obj_remove_style_all( GUI_Container__cont__daily_forecast_items_cont );
      lv_obj_remove_flag( GUI_Container__cont__daily_forecast_items_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__daily_forecast_items_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__cont__daily_forecast_items_cont, 1 );
      lv_obj_set_align( GUI_Container__cont__daily_forecast_items_cont, LV_ALIGN_CENTER );
      lv_obj_set_width( GUI_Container__cont__daily_forecast_items_cont, lv_pct(100) );

       GUI_Container__cont__daily_forecast_monday_item_cont = lv_obj_create( GUI_Container__cont__daily_forecast_items_cont );
       lv_obj_remove_style_all( GUI_Container__cont__daily_forecast_monday_item_cont );
       lv_obj_remove_flag( GUI_Container__cont__daily_forecast_monday_item_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__daily_forecast_monday_item_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_flex_grow( GUI_Container__cont__daily_forecast_monday_item_cont, 1 );
       lv_obj_set_align( GUI_Container__cont__daily_forecast_monday_item_cont, LV_ALIGN_CENTER );
       lv_obj_set_height( GUI_Container__cont__daily_forecast_monday_item_cont, lv_pct(100) );

        GUI_Panel__cont__daily_forecast_monday_item_data_panel = lv_obj_create( GUI_Container__cont__daily_forecast_monday_item_cont );
        lv_obj_remove_flag( GUI_Panel__cont__daily_forecast_monday_item_data_panel, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Panel__cont__daily_forecast_monday_item_data_panel, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Panel__cont__daily_forecast_monday_item_data_panel, lv_pct(100), 58 );

         GUI_Label__cont__daily_forecast_monday_item_day_lbl = lv_label_create( GUI_Panel__cont__daily_forecast_monday_item_data_panel );
         lv_obj_set_align( GUI_Label__cont__daily_forecast_monday_item_day_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__cont__daily_forecast_monday_item_day_lbl, 20, 20 );
         lv_obj_set_size( GUI_Label__cont__daily_forecast_monday_item_day_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__cont__daily_forecast_monday_item_temp_lbl = lv_label_create( GUI_Panel__cont__daily_forecast_monday_item_data_panel );
         lv_obj_set_align( GUI_Label__cont__daily_forecast_monday_item_temp_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__cont__daily_forecast_monday_item_temp_lbl, 40, 40 );
         lv_obj_set_size( GUI_Label__cont__daily_forecast_monday_item_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__daily_forecast_monday_item_status_lbl = lv_label_create( GUI_Container__cont__daily_forecast_monday_item_cont );
        lv_obj_set_align( GUI_Label__cont__daily_forecast_monday_item_status_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__daily_forecast_monday_item_status_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__daily_forecast_monday_item_status_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Container__cont__daily_forecast_tuesday_item_cont = lv_obj_create( GUI_Container__cont__daily_forecast_items_cont );
       lv_obj_remove_style_all( GUI_Container__cont__daily_forecast_tuesday_item_cont );
       lv_obj_remove_flag( GUI_Container__cont__daily_forecast_tuesday_item_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__daily_forecast_tuesday_item_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_flex_grow( GUI_Container__cont__daily_forecast_tuesday_item_cont, 1 );
       lv_obj_set_align( GUI_Container__cont__daily_forecast_tuesday_item_cont, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Container__cont__daily_forecast_tuesday_item_cont, 20, 20 );
       lv_obj_set_height( GUI_Container__cont__daily_forecast_tuesday_item_cont, lv_pct(100) );

        GUI_Panel__cont__daily_forecast_tuesday_item_data_panel = lv_obj_create( GUI_Container__cont__daily_forecast_tuesday_item_cont );
        lv_obj_remove_flag( GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, lv_pct(100), 58 );

         GUI_Label__cont__daily_forecast_tuesday_item_day_lbl = lv_label_create( GUI_Panel__cont__daily_forecast_tuesday_item_data_panel );
         lv_obj_set_align( GUI_Label__cont__daily_forecast_tuesday_item_day_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__cont__daily_forecast_tuesday_item_day_lbl, 20, 20 );
         lv_obj_set_size( GUI_Label__cont__daily_forecast_tuesday_item_day_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__cont__daily_forecast_tuesday_item_temp_lbl = lv_label_create( GUI_Panel__cont__daily_forecast_tuesday_item_data_panel );
         lv_obj_set_align( GUI_Label__cont__daily_forecast_tuesday_item_temp_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__cont__daily_forecast_tuesday_item_temp_lbl, 40, 40 );
         lv_obj_set_size( GUI_Label__cont__daily_forecast_tuesday_item_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__daily_forecast_tuesday_item_status_lbl = lv_label_create( GUI_Container__cont__daily_forecast_tuesday_item_cont );
        lv_obj_set_align( GUI_Label__cont__daily_forecast_tuesday_item_status_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__daily_forecast_tuesday_item_status_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__daily_forecast_tuesday_item_status_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Container__cont__daily_forecast_wednesday_item_cont = lv_obj_create( GUI_Container__cont__daily_forecast_items_cont );
       lv_obj_remove_style_all( GUI_Container__cont__daily_forecast_wednesday_item_cont );
       lv_obj_remove_flag( GUI_Container__cont__daily_forecast_wednesday_item_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__daily_forecast_wednesday_item_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_flex_grow( GUI_Container__cont__daily_forecast_wednesday_item_cont, 1 );
       lv_obj_set_align( GUI_Container__cont__daily_forecast_wednesday_item_cont, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Container__cont__daily_forecast_wednesday_item_cont, 40, 40 );
       lv_obj_set_height( GUI_Container__cont__daily_forecast_wednesday_item_cont, lv_pct(100) );

        GUI_Panel__cont__daily_forecast_wednesday_item_data_panel = lv_obj_create( GUI_Container__cont__daily_forecast_wednesday_item_cont );
        lv_obj_remove_flag( GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, lv_pct(100), 58 );

         GUI_Label__cont__daily_forecast_wednesday_item_day_lbl = lv_label_create( GUI_Panel__cont__daily_forecast_wednesday_item_data_panel );
         lv_obj_set_align( GUI_Label__cont__daily_forecast_wednesday_item_day_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__cont__daily_forecast_wednesday_item_day_lbl, 20, 20 );
         lv_obj_set_size( GUI_Label__cont__daily_forecast_wednesday_item_day_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__cont__daily_forecast_wednesday_item_temp_lbl = lv_label_create( GUI_Panel__cont__daily_forecast_wednesday_item_data_panel );
         lv_obj_set_align( GUI_Label__cont__daily_forecast_wednesday_item_temp_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__cont__daily_forecast_wednesday_item_temp_lbl, 40, 40 );
         lv_obj_set_size( GUI_Label__cont__daily_forecast_wednesday_item_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__daily_forecast_wednesday_item_status_lbl = lv_label_create( GUI_Container__cont__daily_forecast_wednesday_item_cont );
        lv_obj_set_align( GUI_Label__cont__daily_forecast_wednesday_item_status_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__daily_forecast_wednesday_item_status_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__daily_forecast_wednesday_item_status_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

     GUI_Container__cont__main_display_cont = lv_obj_create( GUI_Screen__cont );
     lv_obj_remove_style_all( GUI_Container__cont__main_display_cont );
     lv_obj_remove_flag( GUI_Container__cont__main_display_cont, LV_OBJ_FLAG_CLICKABLE );
     lv_obj_remove_flag( GUI_Container__cont__main_display_cont, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_align( GUI_Container__cont__main_display_cont, LV_ALIGN_CENTER );
     lv_obj_set_x( GUI_Container__cont__main_display_cont, -5 );
     lv_obj_set_size( GUI_Container__cont__main_display_cont, 202, 243 );

      GUI_Label__cont__main_display_temp_lbl = lv_label_create( GUI_Container__cont__main_display_cont );
      lv_obj_set_align( GUI_Label__cont__main_display_temp_lbl, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Label__cont__main_display_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Image__cont__main_display_icon_img = lv_image_create( GUI_Container__cont__main_display_cont );
      lv_obj_add_flag( GUI_Image__cont__main_display_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
      lv_obj_remove_flag( GUI_Image__cont__main_display_icon_img, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Image__cont__main_display_icon_img, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Image__cont__main_display_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Container__cont__main_display_spacer_cont = lv_obj_create( GUI_Container__cont__main_display_cont );
      lv_obj_remove_style_all( GUI_Container__cont__main_display_spacer_cont );
      lv_obj_remove_flag( GUI_Container__cont__main_display_spacer_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__main_display_spacer_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Container__cont__main_display_spacer_cont, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Container__cont__main_display_spacer_cont, lv_pct(100), 16 );

      GUI_Label__cont__main_display_title_lbl = lv_label_create( GUI_Container__cont__main_display_cont );
      lv_obj_set_align( GUI_Label__cont__main_display_title_lbl, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Label__cont__main_display_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

     GUI_Container__cont__details_cont = lv_obj_create( GUI_Screen__cont );
     lv_obj_remove_style_all( GUI_Container__cont__details_cont );
     lv_obj_remove_flag( GUI_Container__cont__details_cont, LV_OBJ_FLAG_CLICKABLE );
     lv_obj_remove_flag( GUI_Container__cont__details_cont, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_align( GUI_Container__cont__details_cont, LV_ALIGN_TOP_RIGHT );
     lv_obj_set_size( GUI_Container__cont__details_cont, 262, 83 );

      GUI_Container__cont__details_feels_like_cont = lv_obj_create( GUI_Container__cont__details_cont );
      lv_obj_remove_style_all( GUI_Container__cont__details_feels_like_cont );
      lv_obj_remove_flag( GUI_Container__cont__details_feels_like_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__details_feels_like_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__cont__details_feels_like_cont, 1 );
      lv_obj_set_align( GUI_Container__cont__details_feels_like_cont, LV_ALIGN_CENTER );
      lv_obj_set_height( GUI_Container__cont__details_feels_like_cont, 50 );

       GUI_Label__cont__details_feels_like_title_lbl = lv_label_create( GUI_Container__cont__details_feels_like_cont );
       lv_obj_set_align( GUI_Label__cont__details_feels_like_title_lbl, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Label__cont__details_feels_like_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Label__cont__details_feels_like_value_lbl = lv_label_create( GUI_Container__cont__details_feels_like_cont );
       lv_obj_set_align( GUI_Label__cont__details_feels_like_value_lbl, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Label__cont__details_feels_like_value_lbl, 20, 20 );
       lv_obj_set_size( GUI_Label__cont__details_feels_like_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Panel__cont__details_separator_1_panel = lv_obj_create( GUI_Container__cont__details_cont );
      lv_obj_remove_flag( GUI_Panel__cont__details_separator_1_panel, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Panel__cont__details_separator_1_panel, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Panel__cont__details_separator_1_panel, 2, 40 );

      GUI_Container__cont__details_humidity_cont = lv_obj_create( GUI_Container__cont__details_cont );
      lv_obj_remove_style_all( GUI_Container__cont__details_humidity_cont );
      lv_obj_remove_flag( GUI_Container__cont__details_humidity_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__details_humidity_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__cont__details_humidity_cont, 1 );
      lv_obj_set_align( GUI_Container__cont__details_humidity_cont, LV_ALIGN_CENTER );
      lv_obj_set_pos( GUI_Container__cont__details_humidity_cont, 20, 20 );
      lv_obj_set_height( GUI_Container__cont__details_humidity_cont, 50 );

       GUI_Label__cont__details_humidity_title_lbl = lv_label_create( GUI_Container__cont__details_humidity_cont );
       lv_obj_set_align( GUI_Label__cont__details_humidity_title_lbl, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Label__cont__details_humidity_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Label__cont__details_humidity_value_lbl = lv_label_create( GUI_Container__cont__details_humidity_cont );
       lv_obj_set_align( GUI_Label__cont__details_humidity_value_lbl, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Label__cont__details_humidity_value_lbl, 20, 20 );
       lv_obj_set_size( GUI_Label__cont__details_humidity_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Panel__cont__details_separator_2_panel = lv_obj_create( GUI_Container__cont__details_cont );
      lv_obj_remove_flag( GUI_Panel__cont__details_separator_2_panel, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Panel__cont__details_separator_2_panel, LV_ALIGN_CENTER );
      lv_obj_set_pos( GUI_Panel__cont__details_separator_2_panel, 20, 20 );
      lv_obj_set_size( GUI_Panel__cont__details_separator_2_panel, 2, 40 );

      GUI_Container__cont__details_wind_cont = lv_obj_create( GUI_Container__cont__details_cont );
      lv_obj_remove_style_all( GUI_Container__cont__details_wind_cont );
      lv_obj_remove_flag( GUI_Container__cont__details_wind_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__details_wind_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__cont__details_wind_cont, 1 );
      lv_obj_set_align( GUI_Container__cont__details_wind_cont, LV_ALIGN_CENTER );
      lv_obj_set_pos( GUI_Container__cont__details_wind_cont, 40, 40 );
      lv_obj_set_height( GUI_Container__cont__details_wind_cont, 50 );

       GUI_Label__cont__details_wind_title_lbl = lv_label_create( GUI_Container__cont__details_wind_cont );
       lv_obj_set_align( GUI_Label__cont__details_wind_title_lbl, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Label__cont__details_wind_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Container__cont__details_wind_value_cont = lv_obj_create( GUI_Container__cont__details_wind_cont );
       lv_obj_remove_style_all( GUI_Container__cont__details_wind_value_cont );
       lv_obj_remove_flag( GUI_Container__cont__details_wind_value_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__details_wind_value_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Container__cont__details_wind_value_cont, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Container__cont__details_wind_value_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__details_wind_speed_lbl = lv_label_create( GUI_Container__cont__details_wind_value_cont );
        lv_obj_set_align( GUI_Label__cont__details_wind_speed_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__cont__details_wind_speed_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__details_wind_unit_lbl = lv_label_create( GUI_Container__cont__details_wind_value_cont );
        lv_obj_set_align( GUI_Label__cont__details_wind_unit_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__details_wind_unit_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__details_wind_unit_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

     GUI_Container__cont__indoor_stats_cont = lv_obj_create( GUI_Screen__cont );
     lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_cont );
     lv_obj_remove_flag( GUI_Container__cont__indoor_stats_cont, LV_OBJ_FLAG_CLICKABLE );
     lv_obj_remove_flag( GUI_Container__cont__indoor_stats_cont, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_align( GUI_Container__cont__indoor_stats_cont, LV_ALIGN_RIGHT_MID );
     lv_obj_set_y( GUI_Container__cont__indoor_stats_cont, 18 );
     lv_obj_set_size( GUI_Container__cont__indoor_stats_cont, 256, 230 );

      GUI_Container__cont__indoor_stats_primary_cont = lv_obj_create( GUI_Container__cont__indoor_stats_cont );
      lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_primary_cont );
      lv_obj_remove_flag( GUI_Container__cont__indoor_stats_primary_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__indoor_stats_primary_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Container__cont__indoor_stats_primary_cont, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Container__cont__indoor_stats_primary_cont, lv_pct(100), 81 );

       GUI_Container__cont__indoor_stats_temp_cont = lv_obj_create( GUI_Container__cont__indoor_stats_primary_cont );
       lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_temp_cont );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_temp_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_temp_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Container__cont__indoor_stats_temp_cont, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Container__cont__indoor_stats_temp_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__indoor_stats_temp_title_lbl = lv_label_create( GUI_Container__cont__indoor_stats_temp_cont );
        lv_obj_set_align( GUI_Label__cont__indoor_stats_temp_title_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__cont__indoor_stats_temp_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__indoor_stats_temp_value_lbl = lv_label_create( GUI_Container__cont__indoor_stats_temp_cont );
        lv_obj_set_align( GUI_Label__cont__indoor_stats_temp_value_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__indoor_stats_temp_value_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__indoor_stats_temp_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Container__cont__indoor_stats_humidity_cont = lv_obj_create( GUI_Container__cont__indoor_stats_primary_cont );
       lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_humidity_cont );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_humidity_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_humidity_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Container__cont__indoor_stats_humidity_cont, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Container__cont__indoor_stats_humidity_cont, 20, 20 );
       lv_obj_set_size( GUI_Container__cont__indoor_stats_humidity_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__indoor_stats_humidity_title_lbl = lv_label_create( GUI_Container__cont__indoor_stats_humidity_cont );
        lv_obj_set_align( GUI_Label__cont__indoor_stats_humidity_title_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__cont__indoor_stats_humidity_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__indoor_stats_humidity_value_lbl = lv_label_create( GUI_Container__cont__indoor_stats_humidity_cont );
        lv_obj_set_align( GUI_Label__cont__indoor_stats_humidity_value_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__indoor_stats_humidity_value_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__indoor_stats_humidity_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Container__cont__indoor_stats_air_quality_cont = lv_obj_create( GUI_Container__cont__indoor_stats_cont );
      lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_air_quality_cont );
      lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Container__cont__indoor_stats_air_quality_cont, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Container__cont__indoor_stats_air_quality_cont, lv_pct(100), 66 );

       GUI_Container__cont__indoor_stats_air_quality_display_cont = lv_obj_create( GUI_Container__cont__indoor_stats_air_quality_cont );
       lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_air_quality_display_cont );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_display_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_display_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Container__cont__indoor_stats_air_quality_display_cont, LV_ALIGN_RIGHT_MID );
       lv_obj_set_size( GUI_Container__cont__indoor_stats_air_quality_display_cont, 210, LV_SIZE_CONTENT );

        GUI_Panel__cont__indoor_stats_air_quality_title_panel = lv_obj_create( GUI_Container__cont__indoor_stats_air_quality_display_cont );
        lv_obj_remove_flag( GUI_Panel__cont__indoor_stats_air_quality_title_panel, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_flex_grow( GUI_Panel__cont__indoor_stats_air_quality_title_panel, 1 );
        lv_obj_set_align( GUI_Panel__cont__indoor_stats_air_quality_title_panel, LV_ALIGN_RIGHT_MID );
        lv_obj_set_height( GUI_Panel__cont__indoor_stats_air_quality_title_panel, 36 );

         GUI_Label__cont__indoor_stats_air_quality_title_lbl = lv_label_create( GUI_Panel__cont__indoor_stats_air_quality_title_panel );
         lv_obj_set_align( GUI_Label__cont__indoor_stats_air_quality_title_lbl, LV_ALIGN_CENTER );
         lv_obj_set_size( GUI_Label__cont__indoor_stats_air_quality_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Panel__cont__indoor_stats_air_quality_value_panel = lv_obj_create( GUI_Container__cont__indoor_stats_air_quality_display_cont );
        lv_obj_remove_flag( GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_ALIGN_RIGHT_MID );
        lv_obj_set_pos( GUI_Panel__cont__indoor_stats_air_quality_value_panel, 20, 20 );
        lv_obj_set_size( GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_SIZE_CONTENT, 36 );

         GUI_Label__cont__indoor_stats_air_quality_value_lbl = lv_label_create( GUI_Panel__cont__indoor_stats_air_quality_value_panel );
         lv_obj_set_align( GUI_Label__cont__indoor_stats_air_quality_value_lbl, LV_ALIGN_CENTER );
         lv_obj_set_size( GUI_Label__cont__indoor_stats_air_quality_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Container__cont__indoor_stats_air_quality_details_cont = lv_obj_create( GUI_Container__cont__indoor_stats_cont );
      lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_air_quality_details_cont );
      lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_details_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_details_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__cont__indoor_stats_air_quality_details_cont, 1 );
      lv_obj_set_align( GUI_Container__cont__indoor_stats_air_quality_details_cont, LV_ALIGN_CENTER );
      lv_obj_set_width( GUI_Container__cont__indoor_stats_air_quality_details_cont, 243 );

       GUI_Container__cont__indoor_stats_air_quality_header_cont = lv_obj_create( GUI_Container__cont__indoor_stats_air_quality_details_cont );
       lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_air_quality_header_cont );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_header_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_header_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Container__cont__indoor_stats_air_quality_header_cont, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Container__cont__indoor_stats_air_quality_header_cont, lv_pct(100), LV_SIZE_CONTENT );

        GUI_Label__cont__indoor_stats_air_quality_gap_title_lbl = lv_label_create( GUI_Container__cont__indoor_stats_air_quality_header_cont );
        lv_obj_set_align( GUI_Label__cont__indoor_stats_air_quality_gap_title_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__cont__indoor_stats_air_quality_gap_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Label__cont__indoor_stats_air_quality_gap_value_lbl = lv_label_create( GUI_Container__cont__indoor_stats_air_quality_header_cont );
        lv_obj_set_align( GUI_Label__cont__indoor_stats_air_quality_gap_value_lbl, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Label__cont__indoor_stats_air_quality_gap_value_lbl, 20, 20 );
        lv_obj_set_size( GUI_Label__cont__indoor_stats_air_quality_gap_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Container__cont__indoor_stats_air_quality_slider_area_cont = lv_obj_create( GUI_Container__cont__indoor_stats_air_quality_details_cont );
       lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_air_quality_slider_area_cont );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_slider_area_cont, LV_OBJ_FLAG_CLICKABLE );
       lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_slider_area_cont, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Container__cont__indoor_stats_air_quality_slider_area_cont, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Container__cont__indoor_stats_air_quality_slider_area_cont, lv_pct(100), 50 );

        GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont = lv_obj_create( GUI_Container__cont__indoor_stats_air_quality_slider_area_cont );
        lv_obj_remove_style_all( GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont );
        lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont, LV_OBJ_FLAG_CLICKABLE );
        lv_obj_remove_flag( GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont, lv_pct(100), LV_SIZE_CONTENT );

         GUI_Label__cont__indoor_stats_air_quality_low_lbl = lv_label_create( GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont );
         lv_obj_set_align( GUI_Label__cont__indoor_stats_air_quality_low_lbl, LV_ALIGN_CENTER );
         lv_obj_set_size( GUI_Label__cont__indoor_stats_air_quality_low_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__cont__indoor_stats_air_quality_medium_lbl = lv_label_create( GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont );
         lv_obj_set_align( GUI_Label__cont__indoor_stats_air_quality_medium_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__cont__indoor_stats_air_quality_medium_lbl, 20, 20 );
         lv_obj_set_size( GUI_Label__cont__indoor_stats_air_quality_medium_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__cont__indoor_stats_air_quality_high_lbl = lv_label_create( GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont );
         lv_obj_set_align( GUI_Label__cont__indoor_stats_air_quality_high_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__cont__indoor_stats_air_quality_high_lbl, 40, 40 );
         lv_obj_set_size( GUI_Label__cont__indoor_stats_air_quality_high_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Slider__cont__indoor_stats_air_quality_slider = lv_slider_create( GUI_Container__cont__indoor_stats_air_quality_slider_area_cont );
        lv_slider_set_value( GUI_Slider__cont__indoor_stats_air_quality_slider, 0, LV_ANIM_OFF );
        lv_obj_set_align( GUI_Slider__cont__indoor_stats_air_quality_slider, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Slider__cont__indoor_stats_air_quality_slider, lv_pct(100), 6 );

     GUI_Container__cont__alert_cont = lv_obj_create( GUI_Screen__cont );
     lv_obj_remove_style_all( GUI_Container__cont__alert_cont );
     lv_obj_remove_flag( GUI_Container__cont__alert_cont, LV_OBJ_FLAG_CLICKABLE );
     lv_obj_remove_flag( GUI_Container__cont__alert_cont, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_align( GUI_Container__cont__alert_cont, LV_ALIGN_BOTTOM_RIGHT );
     lv_obj_set_size( GUI_Container__cont__alert_cont, 469, 58 );

      GUI_Image__cont__alert_icon_img = lv_image_create( GUI_Container__cont__alert_cont );
      lv_obj_add_flag( GUI_Image__cont__alert_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
      lv_obj_remove_flag( GUI_Image__cont__alert_icon_img, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Image__cont__alert_icon_img, LV_ALIGN_CENTER );
      lv_obj_set_size( GUI_Image__cont__alert_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Container__cont__alert_text_cont = lv_obj_create( GUI_Container__cont__alert_cont );
      lv_obj_remove_style_all( GUI_Container__cont__alert_text_cont );
      lv_obj_remove_flag( GUI_Container__cont__alert_text_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__cont__alert_text_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__cont__alert_text_cont, 1 );
      lv_obj_set_align( GUI_Container__cont__alert_text_cont, LV_ALIGN_CENTER );
      lv_obj_set_height( GUI_Container__cont__alert_text_cont, 50 );

       GUI_Label__cont__alert_title_lbl = lv_label_create( GUI_Container__cont__alert_text_cont );
       lv_obj_set_align( GUI_Label__cont__alert_title_lbl, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Label__cont__alert_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Label__cont__alert_message_lbl = lv_label_create( GUI_Container__cont__alert_text_cont );
       lv_obj_set_align( GUI_Label__cont__alert_message_lbl, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Label__cont__alert_message_lbl, 20, 20 );
       lv_obj_set_size( GUI_Label__cont__alert_message_lbl, lv_pct(100), LV_SIZE_CONTENT );


    GUI_initScreenStyles__cont();
    GUI_initScreenTexts__cont();
}


void GUI_initScreenTexts__cont () {
      lv_label_set_text( GUI_Label__cont__current_status_text_lbl, "--" );
       lv_label_set_text( GUI_Label__cont__hourly_forecast_title_lbl, "Next 4 hours" );
        lv_label_set_text( GUI_Label__cont__hourly_forecast_item_1_time_lbl, "--:--" );
        lv_label_set_text( GUI_Label__cont__hourly_forecast_item_1_temp_lbl, "--" );
        lv_label_set_text( GUI_Label__cont__hourly_forecast_item_2_time_lbl, "--:--" );
        lv_label_set_text( GUI_Label__cont__hourly_forecast_item_2_temp_lbl, "--" );
        lv_label_set_text( GUI_Label__cont__hourly_forecast_item_3_time_lbl, "--:--" );
        lv_label_set_text( GUI_Label__cont__hourly_forecast_item_3_temp_lbl, "--" );
        lv_label_set_text( GUI_Label__cont__hourly_forecast_item_4_time_lbl, "--:--" );
        lv_label_set_text( GUI_Label__cont__hourly_forecast_item_4_temp_lbl, "--" );
       lv_label_set_text( GUI_Label__cont__daily_forecast_title_lbl, "Daily Forecast" );
         lv_label_set_text( GUI_Label__cont__daily_forecast_monday_item_day_lbl, "--" );
         lv_label_set_text( GUI_Label__cont__daily_forecast_monday_item_temp_lbl, "--" );
        lv_label_set_text( GUI_Label__cont__daily_forecast_monday_item_status_lbl, "--" );
         lv_label_set_text( GUI_Label__cont__daily_forecast_tuesday_item_day_lbl, "--" );
         lv_label_set_text( GUI_Label__cont__daily_forecast_tuesday_item_temp_lbl, "--" );
        lv_label_set_text( GUI_Label__cont__daily_forecast_tuesday_item_status_lbl, "--" );
         lv_label_set_text( GUI_Label__cont__daily_forecast_wednesday_item_day_lbl, "--" );
         lv_label_set_text( GUI_Label__cont__daily_forecast_wednesday_item_temp_lbl, "--" );
        lv_label_set_text( GUI_Label__cont__daily_forecast_wednesday_item_status_lbl, "--" );
      lv_label_set_text( GUI_Label__cont__main_display_temp_lbl, "--" );
      lv_label_set_text( GUI_Label__cont__main_display_title_lbl, "--\n--" );
       lv_label_set_text( GUI_Label__cont__details_feels_like_title_lbl, "Feels Like" );
       lv_label_set_text( GUI_Label__cont__details_feels_like_value_lbl, "--" );
       lv_label_set_text( GUI_Label__cont__details_humidity_title_lbl, "Humidity" );
       lv_label_set_text( GUI_Label__cont__details_humidity_value_lbl, "--" );
       lv_label_set_text( GUI_Label__cont__details_wind_title_lbl, "Wind" );
        lv_label_set_text( GUI_Label__cont__details_wind_speed_lbl, "--" );
        lv_label_set_text( GUI_Label__cont__details_wind_unit_lbl, "km/h" );
        lv_label_set_text( GUI_Label__cont__indoor_stats_temp_title_lbl, "Indoor Temp." );
        lv_label_set_text( GUI_Label__cont__indoor_stats_temp_value_lbl, "--" );
        lv_label_set_text( GUI_Label__cont__indoor_stats_humidity_title_lbl, "Humidity" );
        lv_label_set_text( GUI_Label__cont__indoor_stats_humidity_value_lbl, "--" );
         lv_label_set_text( GUI_Label__cont__indoor_stats_air_quality_title_lbl, "Air Quality" );
         lv_label_set_text( GUI_Label__cont__indoor_stats_air_quality_value_lbl, "--" );
        lv_label_set_text( GUI_Label__cont__indoor_stats_air_quality_gap_title_lbl, "Air Quality Gap" );
        lv_label_set_text( GUI_Label__cont__indoor_stats_air_quality_gap_value_lbl, "--" );
         lv_label_set_text( GUI_Label__cont__indoor_stats_air_quality_low_lbl, "Low" );
         lv_label_set_text( GUI_Label__cont__indoor_stats_air_quality_medium_lbl, "Medium" );
         lv_label_set_text( GUI_Label__cont__indoor_stats_air_quality_high_lbl, "High" );
       lv_label_set_text( GUI_Label__cont__alert_title_lbl, "Alerts" );
       lv_label_set_text( GUI_Label__cont__alert_message_lbl, "Waiting for data..." );
}


void GUI_initScreenStyles__cont () {
    lv_obj_add_style( GUI_Screen__cont, &GUI_Style__class_8rQJj2WR7KS5BW__, LV_PART_MAIN | LV_STATE_DEFAULT );

     lv_image_set_src( GUI_Image__cont__background_img, &upload_bg5_88ea15d971da48d8ad0a42f710ed7d4e_png );

     lv_obj_add_style( GUI_Container__cont__current_status_cont, &GUI_Style__class_kL3MCphSm1zdhB__, LV_PART_MAIN | LV_STATE_DEFAULT );

      lv_image_set_src( GUI_Image__cont__current_status_icon_img, &upload_cloud_39745fd7aedb4c2aa29e768a41291e4d_png );

      lv_obj_add_style( GUI_Label__cont__current_status_text_lbl, &GUI_Style__class_OWp7o3fr8u7nZG__, LV_PART_MAIN | LV_STATE_DEFAULT );
  ui_object_set_themeable_style_property(GUI_Label__cont__current_status_text_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
  ui_object_set_themeable_style_property(GUI_Label__cont__current_status_text_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

     lv_obj_add_style( GUI_Container__cont__hourly_forecast_cont, &GUI_Style__class_E4wegkc5VJFKsz__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__cont__hourly_forecast_title_lbl, &GUI_Style__class_RGR5O50FZk8MjD__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

      lv_obj_add_style( GUI_Container__cont__hourly_forecast_items_cont, &GUI_Style__class_NHMYIepongiLxJ__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Container__cont__hourly_forecast_item_1_cont, &GUI_Style__class_bnXaTUcRtszjic__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Label__cont__hourly_forecast_item_1_time_lbl, &GUI_Style__class_e1RJqKV5YEtyLL__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_1_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_yellow);
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_1_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_yellow);

        lv_image_set_src( GUI_Image__cont__hourly_forecast_item_1_icon_img, &upload_small_weather_2_31a67822608c43f695415b4825c28313_png );

        lv_obj_add_style( GUI_Label__cont__hourly_forecast_item_1_temp_lbl, &GUI_Style__class_z1zvszPSytj7GK__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_1_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_1_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Container__cont__hourly_forecast_item_2_cont, &GUI_Style__class_SqnJ2yTfN70m5F__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Label__cont__hourly_forecast_item_2_time_lbl, &GUI_Style__class_Sl2id12bl9NQMv__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_2_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_2_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_image_set_src( GUI_Image__cont__hourly_forecast_item_2_icon_img, &upload_small_weather_2_31a67822608c43f695415b4825c28313_png );

        lv_obj_add_style( GUI_Label__cont__hourly_forecast_item_2_temp_lbl, &GUI_Style__class_Yoie1JkY7ut7dR__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_2_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_2_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Container__cont__hourly_forecast_item_3_cont, &GUI_Style__class_9V6WvrW17HbJD1__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Label__cont__hourly_forecast_item_3_time_lbl, &GUI_Style__class_uctqe13XSbRVrf__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_3_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_3_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_image_set_src( GUI_Image__cont__hourly_forecast_item_3_icon_img, &upload_small_weather_2_31a67822608c43f695415b4825c28313_png );

        lv_obj_add_style( GUI_Label__cont__hourly_forecast_item_3_temp_lbl, &GUI_Style__class_CrXq0J1lzKaWzo__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_3_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_3_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Container__cont__hourly_forecast_item_4_cont, &GUI_Style__class_yL6megXhm9GYb7__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Label__cont__hourly_forecast_item_4_time_lbl, &GUI_Style__class_4FP9fwNC3Jfkoc__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_4_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_4_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_image_set_src( GUI_Image__cont__hourly_forecast_item_4_icon_img, &upload_small_weather_2_31a67822608c43f695415b4825c28313_png );

        lv_obj_add_style( GUI_Label__cont__hourly_forecast_item_4_temp_lbl, &GUI_Style__class_wWU5ITomt2XhrC__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_4_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__hourly_forecast_item_4_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

     lv_obj_add_style( GUI_Container__cont__daily_forecast_cont, &GUI_Style__class_N6QjKxi1tUPVcv__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__cont__daily_forecast_title_lbl, &GUI_Style__class_OKWBnOvOGtNUNv__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

      lv_obj_add_style( GUI_Container__cont__daily_forecast_items_cont, &GUI_Style__class_WhQHp8mtjRM1Z6__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Container__cont__daily_forecast_monday_item_cont, &GUI_Style__class_6Zqyl1PAzGby72__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Panel__cont__daily_forecast_monday_item_data_panel, &GUI_Style__class_P20EIfA3luXdY3__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_monday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_monday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_monday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_monday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_monday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_monday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_monday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

         lv_obj_add_style( GUI_Label__cont__daily_forecast_monday_item_day_lbl, &GUI_Style__class_mGTxkagT6y6pNF__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_monday_item_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_black);
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_monday_item_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_black);

         lv_obj_add_style( GUI_Label__cont__daily_forecast_monday_item_temp_lbl, &GUI_Style__class_QtBH9YSEMkGaW1__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_monday_item_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_black);
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_monday_item_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_black);

        lv_obj_add_style( GUI_Label__cont__daily_forecast_monday_item_status_lbl, &GUI_Style__class_wlkSJFhc3canUg__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_monday_item_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_monday_item_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Container__cont__daily_forecast_tuesday_item_cont, &GUI_Style__class_E4t2gqcHR8MbAP__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, &GUI_Style__class_XwvnqhCeV2aoM1__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_tuesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

         lv_obj_add_style( GUI_Label__cont__daily_forecast_tuesday_item_day_lbl, &GUI_Style__class_1w85YzMTP9d5q4__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_tuesday_item_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_black);
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_tuesday_item_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_black);

         lv_obj_add_style( GUI_Label__cont__daily_forecast_tuesday_item_temp_lbl, &GUI_Style__class_j3PIJOujL57xFq__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_tuesday_item_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_black);
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_tuesday_item_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_black);

        lv_obj_add_style( GUI_Label__cont__daily_forecast_tuesday_item_status_lbl, &GUI_Style__class_DaDvAetiVI0Sy4__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_tuesday_item_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_tuesday_item_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Container__cont__daily_forecast_wednesday_item_cont, &GUI_Style__class_sI3TdUhM0WS1Zb__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, &GUI_Style__class_f9uFiY7jL0YFTZ__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
    ui_object_set_themeable_style_property(GUI_Panel__cont__daily_forecast_wednesday_item_data_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

         lv_obj_add_style( GUI_Label__cont__daily_forecast_wednesday_item_day_lbl, &GUI_Style__class_tpmJOiEkbfWCQ5__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_wednesday_item_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_black);
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_wednesday_item_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_black);

         lv_obj_add_style( GUI_Label__cont__daily_forecast_wednesday_item_temp_lbl, &GUI_Style__class_NqL7LHebj5jnE1__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_wednesday_item_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_black);
     ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_wednesday_item_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_black);

        lv_obj_add_style( GUI_Label__cont__daily_forecast_wednesday_item_status_lbl, &GUI_Style__class_MNThGQl2quXcmK__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_wednesday_item_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__daily_forecast_wednesday_item_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

     lv_obj_add_style( GUI_Container__cont__main_display_cont, &GUI_Style__class_l2KF3gLqvrvgNA__, LV_PART_MAIN | LV_STATE_DEFAULT );

      lv_obj_add_style( GUI_Label__cont__main_display_temp_lbl, &GUI_Style__class_S38iEdXYHp1zFH__, LV_PART_MAIN | LV_STATE_DEFAULT );
  ui_object_set_themeable_style_property(GUI_Label__cont__main_display_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
  ui_object_set_themeable_style_property(GUI_Label__cont__main_display_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

      lv_image_set_src( GUI_Image__cont__main_display_icon_img, &upload_cloud_39745fd7aedb4c2aa29e768a41291e4d_png );

      lv_obj_add_style( GUI_Label__cont__main_display_title_lbl, &GUI_Style__class_l05DXbHrWKpOYP__, LV_PART_MAIN | LV_STATE_DEFAULT );

     lv_obj_add_style( GUI_Container__cont__details_cont, &GUI_Style__class_dlCXVJg3k6UwKj__, LV_PART_MAIN | LV_STATE_DEFAULT );

      lv_obj_add_style( GUI_Container__cont__details_feels_like_cont, &GUI_Style__class_UthKrP17uaRpGr__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__cont__details_feels_like_title_lbl, &GUI_Style__class_7TxYpcbJKqrqzb__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__cont__details_feels_like_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Label__cont__details_feels_like_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Label__cont__details_feels_like_value_lbl, &GUI_Style__class_fMZLS649q9lJQi__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__cont__details_feels_like_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Label__cont__details_feels_like_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

      lv_obj_add_style( GUI_Panel__cont__details_separator_1_panel, &GUI_Style__class_Jw5auITeCyGC1B__, LV_PART_MAIN | LV_STATE_DEFAULT );
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

      lv_obj_add_style( GUI_Container__cont__details_humidity_cont, &GUI_Style__class_3kssyjEdbcCLSh__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__cont__details_humidity_title_lbl, &GUI_Style__class_JC5FT5PPZmgeAd__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__cont__details_humidity_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Label__cont__details_humidity_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Label__cont__details_humidity_value_lbl, &GUI_Style__class_z6I6jhPHmAziTD__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__cont__details_humidity_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Label__cont__details_humidity_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

      lv_obj_add_style( GUI_Panel__cont__details_separator_2_panel, &GUI_Style__class_u3dHPTQfScNGqf__, LV_PART_MAIN | LV_STATE_DEFAULT );
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
  ui_object_set_themeable_style_property(GUI_Panel__cont__details_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

      lv_obj_add_style( GUI_Container__cont__details_wind_cont, &GUI_Style__class_Kv9aIdJXPzd4E0__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__cont__details_wind_title_lbl, &GUI_Style__class_d6oNFVfxUQNLTp__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__cont__details_wind_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Label__cont__details_wind_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Container__cont__details_wind_value_cont, &GUI_Style__class_330bxbZF7kZsG8__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Label__cont__details_wind_speed_lbl, &GUI_Style__class_aB5O6v8av05RG3__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__details_wind_speed_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__details_wind_speed_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_obj_add_style( GUI_Label__cont__details_wind_unit_lbl, &GUI_Style__class_3gzB3jg0wffHq2__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__details_wind_unit_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__details_wind_unit_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

     lv_obj_add_style( GUI_Container__cont__indoor_stats_cont, &GUI_Style__class_2dmVS6KVV9M8t4__, LV_PART_MAIN | LV_STATE_DEFAULT );

      lv_obj_add_style( GUI_Container__cont__indoor_stats_primary_cont, &GUI_Style__class_Pjj7UmgHuETrFH__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Container__cont__indoor_stats_temp_cont, &GUI_Style__class_lWoRmnbHxdxX1R__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Label__cont__indoor_stats_temp_title_lbl, &GUI_Style__class_NYOlN6CAjXN9ct__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_temp_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_temp_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_obj_add_style( GUI_Label__cont__indoor_stats_temp_value_lbl, &GUI_Style__class_gV4odhky0u7lrc__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_temp_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_temp_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Container__cont__indoor_stats_humidity_cont, &GUI_Style__class_lVmv26isUUbrTV__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Label__cont__indoor_stats_humidity_title_lbl, &GUI_Style__class_Kq3Mw0nOQ4bmih__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_humidity_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_humidity_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_obj_add_style( GUI_Label__cont__indoor_stats_humidity_value_lbl, &GUI_Style__class_xxhbZyQuM4W5a0__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_humidity_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_blue);
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_humidity_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_blue);

      lv_obj_add_style( GUI_Container__cont__indoor_stats_air_quality_cont, &GUI_Style__class_rORFbD8iFMPP1h__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Container__cont__indoor_stats_air_quality_display_cont, &GUI_Style__class_z5KKKSCX8HvB2b__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Panel__cont__indoor_stats_air_quality_title_panel, &GUI_Style__class_AYPupaF3KarTJN__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_title_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_yellow);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_title_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_yellow);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_title_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_yellow);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_title_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_yellow);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_title_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_yellow);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_title_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_yellow);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_title_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_yellow);

         lv_obj_add_style( GUI_Label__cont__indoor_stats_air_quality_title_lbl, &GUI_Style__class_S3sy9bpI49A3HI__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_black);
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_black);

        lv_obj_add_style( GUI_Panel__cont__indoor_stats_air_quality_value_panel, &GUI_Style__class_2hdOb8fjSaLxHS__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_green);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_green);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_green);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_green);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_green);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_green);
    ui_object_set_themeable_style_property(GUI_Panel__cont__indoor_stats_air_quality_value_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_green);

         lv_obj_add_style( GUI_Label__cont__indoor_stats_air_quality_value_lbl, &GUI_Style__class_Q3FYyHHZdNIPFL__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

      lv_obj_add_style( GUI_Container__cont__indoor_stats_air_quality_details_cont, &GUI_Style__class_4CH5toICFW9I39__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Container__cont__indoor_stats_air_quality_header_cont, &GUI_Style__class_FOyhSAD3uzjelO__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Label__cont__indoor_stats_air_quality_gap_title_lbl, &GUI_Style__class_HhXjRiqCm3yqaP__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_gap_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_gap_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_obj_add_style( GUI_Label__cont__indoor_stats_air_quality_gap_value_lbl, &GUI_Style__class_jFHXUVfU7O2fDs__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_gap_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_gap_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Container__cont__indoor_stats_air_quality_slider_area_cont, &GUI_Style__class_EpPa3IwZL2z8XC__, LV_PART_MAIN | LV_STATE_DEFAULT );

        lv_obj_add_style( GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont, &GUI_Style__class_omL70ju4I8KjJb__, LV_PART_MAIN | LV_STATE_DEFAULT );

         lv_obj_add_style( GUI_Label__cont__indoor_stats_air_quality_low_lbl, &GUI_Style__class_C9LNZClr6DQlR7__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_low_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_low_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Label__cont__indoor_stats_air_quality_medium_lbl, &GUI_Style__class_i4iutar91dNdNN__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_medium_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_medium_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Label__cont__indoor_stats_air_quality_high_lbl, &GUI_Style__class_ExbBIkHP328YgN__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_high_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__cont__indoor_stats_air_quality_high_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_obj_add_style( GUI_Slider__cont__indoor_stats_air_quality_slider, &GUI_Style__class_i5pavOZ9Sk9FhX__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_black);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_black);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_black);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_black);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_black);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_black);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_black);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BORDER_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BORDER_OPA, _ui_theme_bg_opa_white);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_OUTLINE_COLOR, _ui_theme_bg_color_blue);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_OUTLINE_OPA, _ui_theme_bg_opa_blue);
        lv_obj_add_style( GUI_Slider__cont__indoor_stats_air_quality_slider, &GUI_Style__class_kTo6PU445jhsJh__, LV_PART_INDICATOR | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_blue);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_blue);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_blue);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_blue);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_blue);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_blue);
    ui_object_set_themeable_style_property(GUI_Slider__cont__indoor_stats_air_quality_slider, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_blue);
        lv_obj_add_style( GUI_Slider__cont__indoor_stats_air_quality_slider, &GUI_Style__class_YICAG2c7DumoUx__, LV_PART_KNOB | LV_STATE_DEFAULT );

     lv_obj_add_style( GUI_Container__cont__alert_cont, &GUI_Style__class_L7ACd19ZSOmkfm__, LV_PART_MAIN | LV_STATE_DEFAULT );
 ui_object_set_themeable_style_property(GUI_Container__cont__alert_cont, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_red);
 ui_object_set_themeable_style_property(GUI_Container__cont__alert_cont, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_red);
 ui_object_set_themeable_style_property(GUI_Container__cont__alert_cont, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_red);
 ui_object_set_themeable_style_property(GUI_Container__cont__alert_cont, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_red);
 ui_object_set_themeable_style_property(GUI_Container__cont__alert_cont, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_red);
 ui_object_set_themeable_style_property(GUI_Container__cont__alert_cont, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_red);
 ui_object_set_themeable_style_property(GUI_Container__cont__alert_cont, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_red);

      lv_image_set_src( GUI_Image__cont__alert_icon_img, &upload_alert2_9e8b60d4068c4bac9c241b5b1cb5c158_png );

      lv_obj_add_style( GUI_Image__cont__alert_icon_img, &GUI_Style__class_cnRipu8Qpup4cw__, LV_PART_MAIN | LV_STATE_DEFAULT );
  ui_object_set_themeable_style_property(GUI_Image__cont__alert_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR, _ui_theme_bg_color_yellow);
  ui_object_set_themeable_style_property(GUI_Image__cont__alert_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR_OPA, _ui_theme_bg_opa_yellow);

      lv_obj_add_style( GUI_Container__cont__alert_text_cont, &GUI_Style__class_Jlp2zZ20kBQEty__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__cont__alert_title_lbl, &GUI_Style__class_0gni4cQw4iYD9n__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__cont__alert_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_yellow);
   ui_object_set_themeable_style_property(GUI_Label__cont__alert_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_yellow);

       lv_obj_add_style( GUI_Label__cont__alert_message_lbl, &GUI_Style__class_kozKKjL0gOY0dw__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__cont__alert_message_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Label__cont__alert_message_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

}
