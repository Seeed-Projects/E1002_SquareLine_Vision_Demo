#include "../../GUI.h"



void GUI_initScreen__main_screen () {
    GUI_Screen__main_screen = lv_obj_create( NULL );
    lv_obj_remove_flag( GUI_Screen__main_screen, LV_OBJ_FLAG_SCROLLABLE );
     GUI_Container__main_screen__layout_cont = lv_obj_create( GUI_Screen__main_screen );
     lv_obj_remove_style_all( GUI_Container__main_screen__layout_cont );
     lv_obj_remove_flag( GUI_Container__main_screen__layout_cont, LV_OBJ_FLAG_CLICKABLE );
     lv_obj_remove_flag( GUI_Container__main_screen__layout_cont, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_align( GUI_Container__main_screen__layout_cont, LV_ALIGN_CENTER );
     lv_obj_set_size( GUI_Container__main_screen__layout_cont, lv_pct(100), LV_SIZE_CONTENT );

      GUI_Container__main_screen__forecast_column_cont = lv_obj_create( GUI_Container__main_screen__layout_cont );
      lv_obj_remove_style_all( GUI_Container__main_screen__forecast_column_cont );
      lv_obj_remove_flag( GUI_Container__main_screen__forecast_column_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__main_screen__forecast_column_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__main_screen__forecast_column_cont, 1 );
      lv_obj_set_align( GUI_Container__main_screen__forecast_column_cont, LV_ALIGN_CENTER );
      lv_obj_set_height( GUI_Container__main_screen__forecast_column_cont, LV_SIZE_CONTENT );

       GUI_Panel__main_screen__forecast_current_panel = lv_obj_create( GUI_Container__main_screen__forecast_column_cont );
       lv_obj_remove_flag( GUI_Panel__main_screen__forecast_current_panel, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Panel__main_screen__forecast_current_panel, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Panel__main_screen__forecast_current_panel, lv_pct(100), LV_SIZE_CONTENT );

        GUI_Label__main_screen__forecast_current_status_lbl = lv_label_create( GUI_Panel__main_screen__forecast_current_panel );
        lv_obj_set_align( GUI_Label__main_screen__forecast_current_status_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__main_screen__forecast_current_status_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Image__main_screen__forecast_current_icon_img = lv_image_create( GUI_Panel__main_screen__forecast_current_panel );
        lv_obj_add_flag( GUI_Image__main_screen__forecast_current_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
        lv_obj_remove_flag( GUI_Image__main_screen__forecast_current_icon_img, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Image__main_screen__forecast_current_icon_img, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Image__main_screen__forecast_current_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Panel__main_screen__forecast_separator_1_panel = lv_obj_create( GUI_Container__main_screen__forecast_column_cont );
       lv_obj_remove_flag( GUI_Panel__main_screen__forecast_separator_1_panel, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Panel__main_screen__forecast_separator_1_panel, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Panel__main_screen__forecast_separator_1_panel, lv_pct(90), 1 );

       GUI_Panel__main_screen__forecast_hourly_panel = lv_obj_create( GUI_Container__main_screen__forecast_column_cont );
       lv_obj_remove_flag( GUI_Panel__main_screen__forecast_hourly_panel, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Panel__main_screen__forecast_hourly_panel, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Panel__main_screen__forecast_hourly_panel, 20, 20 );
       lv_obj_set_size( GUI_Panel__main_screen__forecast_hourly_panel, lv_pct(100), LV_SIZE_CONTENT );

        GUI_Container__main_screen__forecast_hourly_title_cont = lv_obj_create( GUI_Panel__main_screen__forecast_hourly_panel );
        lv_obj_remove_style_all( GUI_Container__main_screen__forecast_hourly_title_cont );
        lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_title_cont, LV_OBJ_FLAG_CLICKABLE );
        lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_title_cont, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Container__main_screen__forecast_hourly_title_cont, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Container__main_screen__forecast_hourly_title_cont, lv_pct(100), LV_SIZE_CONTENT );

         GUI_Label__main_screen__forecast_hourly_title_lbl = lv_label_create( GUI_Container__main_screen__forecast_hourly_title_cont );
         lv_obj_set_align( GUI_Label__main_screen__forecast_hourly_title_lbl, LV_ALIGN_LEFT_MID );
         lv_obj_set_size( GUI_Label__main_screen__forecast_hourly_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Container__main_screen__forecast_hourly_items_cont = lv_obj_create( GUI_Panel__main_screen__forecast_hourly_panel );
        lv_obj_remove_style_all( GUI_Container__main_screen__forecast_hourly_items_cont );
        lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_items_cont, LV_OBJ_FLAG_CLICKABLE );
        lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_items_cont, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Container__main_screen__forecast_hourly_items_cont, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Container__main_screen__forecast_hourly_items_cont, 20, 20 );
        lv_obj_set_size( GUI_Container__main_screen__forecast_hourly_items_cont, lv_pct(100), LV_SIZE_CONTENT );

         GUI_Container__main_screen__forecast_hourly_item_1_cont = lv_obj_create( GUI_Container__main_screen__forecast_hourly_items_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__forecast_hourly_item_1_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_item_1_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_item_1_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__forecast_hourly_item_1_cont, LV_ALIGN_CENTER );
         lv_obj_set_size( GUI_Container__main_screen__forecast_hourly_item_1_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_hourly_item_1_time_lbl = lv_label_create( GUI_Container__main_screen__forecast_hourly_item_1_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_hourly_item_1_time_lbl, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Label__main_screen__forecast_hourly_item_1_time_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Image__main_screen__forecast_hourly_item_1_icon_img = lv_image_create( GUI_Container__main_screen__forecast_hourly_item_1_cont );
          lv_obj_add_flag( GUI_Image__main_screen__forecast_hourly_item_1_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
          lv_obj_remove_flag( GUI_Image__main_screen__forecast_hourly_item_1_icon_img, LV_OBJ_FLAG_SCROLLABLE );
          lv_obj_set_align( GUI_Image__main_screen__forecast_hourly_item_1_icon_img, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Image__main_screen__forecast_hourly_item_1_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_hourly_item_1_temp_lbl = lv_label_create( GUI_Container__main_screen__forecast_hourly_item_1_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_hourly_item_1_temp_lbl, LV_ALIGN_CENTER );
          lv_obj_set_pos( GUI_Label__main_screen__forecast_hourly_item_1_temp_lbl, 20, 20 );
          lv_obj_set_size( GUI_Label__main_screen__forecast_hourly_item_1_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Container__main_screen__forecast_hourly_item_2_cont = lv_obj_create( GUI_Container__main_screen__forecast_hourly_items_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__forecast_hourly_item_2_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_item_2_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_item_2_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__forecast_hourly_item_2_cont, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Container__main_screen__forecast_hourly_item_2_cont, 20, 20 );
         lv_obj_set_size( GUI_Container__main_screen__forecast_hourly_item_2_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_hourly_item_2_time_lbl = lv_label_create( GUI_Container__main_screen__forecast_hourly_item_2_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_hourly_item_2_time_lbl, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Label__main_screen__forecast_hourly_item_2_time_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Image__main_screen__forecast_hourly_item_2_icon_img = lv_image_create( GUI_Container__main_screen__forecast_hourly_item_2_cont );
          lv_obj_add_flag( GUI_Image__main_screen__forecast_hourly_item_2_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
          lv_obj_remove_flag( GUI_Image__main_screen__forecast_hourly_item_2_icon_img, LV_OBJ_FLAG_SCROLLABLE );
          lv_obj_set_align( GUI_Image__main_screen__forecast_hourly_item_2_icon_img, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Image__main_screen__forecast_hourly_item_2_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_hourly_item_2_temp_lbl = lv_label_create( GUI_Container__main_screen__forecast_hourly_item_2_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_hourly_item_2_temp_lbl, LV_ALIGN_CENTER );
          lv_obj_set_pos( GUI_Label__main_screen__forecast_hourly_item_2_temp_lbl, 20, 20 );
          lv_obj_set_size( GUI_Label__main_screen__forecast_hourly_item_2_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Container__main_screen__forecast_hourly_item_3_cont = lv_obj_create( GUI_Container__main_screen__forecast_hourly_items_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__forecast_hourly_item_3_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_item_3_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_item_3_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__forecast_hourly_item_3_cont, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Container__main_screen__forecast_hourly_item_3_cont, 20, 20 );
         lv_obj_set_size( GUI_Container__main_screen__forecast_hourly_item_3_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_hourly_item_3_time_lbl = lv_label_create( GUI_Container__main_screen__forecast_hourly_item_3_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_hourly_item_3_time_lbl, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Label__main_screen__forecast_hourly_item_3_time_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Image__main_screen__forecast_hourly_item_3_icon_img = lv_image_create( GUI_Container__main_screen__forecast_hourly_item_3_cont );
          lv_obj_add_flag( GUI_Image__main_screen__forecast_hourly_item_3_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
          lv_obj_remove_flag( GUI_Image__main_screen__forecast_hourly_item_3_icon_img, LV_OBJ_FLAG_SCROLLABLE );
          lv_obj_set_align( GUI_Image__main_screen__forecast_hourly_item_3_icon_img, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Image__main_screen__forecast_hourly_item_3_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_hourly_item_3_temp_lbl = lv_label_create( GUI_Container__main_screen__forecast_hourly_item_3_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_hourly_item_3_temp_lbl, LV_ALIGN_CENTER );
          lv_obj_set_pos( GUI_Label__main_screen__forecast_hourly_item_3_temp_lbl, 20, 20 );
          lv_obj_set_size( GUI_Label__main_screen__forecast_hourly_item_3_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Container__main_screen__forecast_hourly_item_4_cont = lv_obj_create( GUI_Container__main_screen__forecast_hourly_items_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__forecast_hourly_item_4_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_item_4_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_hourly_item_4_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__forecast_hourly_item_4_cont, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Container__main_screen__forecast_hourly_item_4_cont, 20, 20 );
         lv_obj_set_size( GUI_Container__main_screen__forecast_hourly_item_4_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_hourly_item_4_time_lbl = lv_label_create( GUI_Container__main_screen__forecast_hourly_item_4_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_hourly_item_4_time_lbl, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Label__main_screen__forecast_hourly_item_4_time_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Image__main_screen__forecast_hourly_item_4_icon_img = lv_image_create( GUI_Container__main_screen__forecast_hourly_item_4_cont );
          lv_obj_add_flag( GUI_Image__main_screen__forecast_hourly_item_4_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
          lv_obj_remove_flag( GUI_Image__main_screen__forecast_hourly_item_4_icon_img, LV_OBJ_FLAG_SCROLLABLE );
          lv_obj_set_align( GUI_Image__main_screen__forecast_hourly_item_4_icon_img, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Image__main_screen__forecast_hourly_item_4_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_hourly_item_4_temp_lbl = lv_label_create( GUI_Container__main_screen__forecast_hourly_item_4_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_hourly_item_4_temp_lbl, LV_ALIGN_CENTER );
          lv_obj_set_pos( GUI_Label__main_screen__forecast_hourly_item_4_temp_lbl, 20, 20 );
          lv_obj_set_size( GUI_Label__main_screen__forecast_hourly_item_4_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Panel__main_screen__forecast_separator_2_panel = lv_obj_create( GUI_Container__main_screen__forecast_column_cont );
       lv_obj_remove_flag( GUI_Panel__main_screen__forecast_separator_2_panel, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Panel__main_screen__forecast_separator_2_panel, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Panel__main_screen__forecast_separator_2_panel, 20, 20 );
       lv_obj_set_size( GUI_Panel__main_screen__forecast_separator_2_panel, lv_pct(90), 1 );

       GUI_Panel__main_screen__forecast_daily_panel = lv_obj_create( GUI_Container__main_screen__forecast_column_cont );
       lv_obj_remove_flag( GUI_Panel__main_screen__forecast_daily_panel, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Panel__main_screen__forecast_daily_panel, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Panel__main_screen__forecast_daily_panel, 40, 40 );
       lv_obj_set_size( GUI_Panel__main_screen__forecast_daily_panel, lv_pct(100), LV_SIZE_CONTENT );

        GUI_Container__main_screen__forecast_daily_title_cont = lv_obj_create( GUI_Panel__main_screen__forecast_daily_panel );
        lv_obj_remove_style_all( GUI_Container__main_screen__forecast_daily_title_cont );
        lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_title_cont, LV_OBJ_FLAG_CLICKABLE );
        lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_title_cont, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Container__main_screen__forecast_daily_title_cont, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Container__main_screen__forecast_daily_title_cont, lv_pct(100), LV_SIZE_CONTENT );

         GUI_Label__main_screen__forecast_daily_title_lbl = lv_label_create( GUI_Container__main_screen__forecast_daily_title_cont );
         lv_obj_set_align( GUI_Label__main_screen__forecast_daily_title_lbl, LV_ALIGN_LEFT_MID );
         lv_obj_set_size( GUI_Label__main_screen__forecast_daily_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Container__main_screen__forecast_daily_items_cont = lv_obj_create( GUI_Panel__main_screen__forecast_daily_panel );
        lv_obj_remove_style_all( GUI_Container__main_screen__forecast_daily_items_cont );
        lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_items_cont, LV_OBJ_FLAG_CLICKABLE );
        lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_items_cont, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Container__main_screen__forecast_daily_items_cont, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Container__main_screen__forecast_daily_items_cont, 20, 20 );
        lv_obj_set_size( GUI_Container__main_screen__forecast_daily_items_cont, lv_pct(100), LV_SIZE_CONTENT );

         GUI_Container__main_screen__forecast_daily_item_1_cont = lv_obj_create( GUI_Container__main_screen__forecast_daily_items_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__forecast_daily_item_1_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_item_1_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_item_1_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__forecast_daily_item_1_cont, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Container__main_screen__forecast_daily_item_1_cont, 40, 40 );
         lv_obj_set_size( GUI_Container__main_screen__forecast_daily_item_1_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_daily_item_1_day_lbl = lv_label_create( GUI_Container__main_screen__forecast_daily_item_1_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_daily_item_1_day_lbl, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Label__main_screen__forecast_daily_item_1_day_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_daily_item_1_temp_lbl = lv_label_create( GUI_Container__main_screen__forecast_daily_item_1_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_daily_item_1_temp_lbl, LV_ALIGN_CENTER );
          lv_obj_set_pos( GUI_Label__main_screen__forecast_daily_item_1_temp_lbl, 20, 20 );
          lv_obj_set_size( GUI_Label__main_screen__forecast_daily_item_1_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Panel__main_screen__forecast_daily_separator_1_panel = lv_obj_create( GUI_Container__main_screen__forecast_daily_items_cont );
         lv_obj_remove_flag( GUI_Panel__main_screen__forecast_daily_separator_1_panel, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Panel__main_screen__forecast_daily_separator_1_panel, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Panel__main_screen__forecast_daily_separator_1_panel, 20, 20 );
         lv_obj_set_size( GUI_Panel__main_screen__forecast_daily_separator_1_panel, 2, 30 );

         GUI_Container__main_screen__forecast_daily_item_2_cont = lv_obj_create( GUI_Container__main_screen__forecast_daily_items_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__forecast_daily_item_2_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_item_2_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_item_2_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__forecast_daily_item_2_cont, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Container__main_screen__forecast_daily_item_2_cont, 60, 60 );
         lv_obj_set_size( GUI_Container__main_screen__forecast_daily_item_2_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_daily_item_2_day_lbl = lv_label_create( GUI_Container__main_screen__forecast_daily_item_2_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_daily_item_2_day_lbl, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Label__main_screen__forecast_daily_item_2_day_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_daily_item_2_temp_lbl = lv_label_create( GUI_Container__main_screen__forecast_daily_item_2_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_daily_item_2_temp_lbl, LV_ALIGN_CENTER );
          lv_obj_set_pos( GUI_Label__main_screen__forecast_daily_item_2_temp_lbl, 20, 20 );
          lv_obj_set_size( GUI_Label__main_screen__forecast_daily_item_2_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Panel__main_screen__forecast_daily_separator_2_panel = lv_obj_create( GUI_Container__main_screen__forecast_daily_items_cont );
         lv_obj_remove_flag( GUI_Panel__main_screen__forecast_daily_separator_2_panel, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Panel__main_screen__forecast_daily_separator_2_panel, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Panel__main_screen__forecast_daily_separator_2_panel, 40, 40 );
         lv_obj_set_size( GUI_Panel__main_screen__forecast_daily_separator_2_panel, 2, 30 );

         GUI_Container__main_screen__forecast_daily_item_3_cont = lv_obj_create( GUI_Container__main_screen__forecast_daily_items_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__forecast_daily_item_3_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_item_3_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__forecast_daily_item_3_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__forecast_daily_item_3_cont, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Container__main_screen__forecast_daily_item_3_cont, 80, 80 );
         lv_obj_set_size( GUI_Container__main_screen__forecast_daily_item_3_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_daily_item_3_day_lbl = lv_label_create( GUI_Container__main_screen__forecast_daily_item_3_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_daily_item_3_day_lbl, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Label__main_screen__forecast_daily_item_3_day_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Label__main_screen__forecast_daily_item_3_temp_lbl = lv_label_create( GUI_Container__main_screen__forecast_daily_item_3_cont );
          lv_obj_set_align( GUI_Label__main_screen__forecast_daily_item_3_temp_lbl, LV_ALIGN_CENTER );
          lv_obj_set_pos( GUI_Label__main_screen__forecast_daily_item_3_temp_lbl, 20, 20 );
          lv_obj_set_size( GUI_Label__main_screen__forecast_daily_item_3_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Panel__main_screen__current_day_panel = lv_obj_create( GUI_Container__main_screen__layout_cont );
      lv_obj_remove_flag( GUI_Panel__main_screen__current_day_panel, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Panel__main_screen__current_day_panel, 1 );
      lv_obj_set_align( GUI_Panel__main_screen__current_day_panel, LV_ALIGN_CENTER );
      lv_obj_set_height( GUI_Panel__main_screen__current_day_panel, 360 );

       GUI_Label__main_screen__current_day_city_lbl = lv_label_create( GUI_Panel__main_screen__current_day_panel );
       lv_obj_set_align( GUI_Label__main_screen__current_day_city_lbl, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Label__main_screen__current_day_city_lbl, 20, 20 );
       lv_obj_set_size( GUI_Label__main_screen__current_day_city_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Label__main_screen__current_day_date_lbl = lv_label_create( GUI_Panel__main_screen__current_day_panel );
       lv_obj_set_align( GUI_Label__main_screen__current_day_date_lbl, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Label__main_screen__current_day_date_lbl, 20, 20 );
       lv_obj_set_size( GUI_Label__main_screen__current_day_date_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Label__main_screen__current_day_weekday_lbl = lv_label_create( GUI_Panel__main_screen__current_day_panel );
       lv_obj_set_align( GUI_Label__main_screen__current_day_weekday_lbl, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Label__main_screen__current_day_weekday_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Label__main_screen__current_day_temp_lbl = lv_label_create( GUI_Panel__main_screen__current_day_panel );
       lv_obj_set_align( GUI_Label__main_screen__current_day_temp_lbl, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Label__main_screen__current_day_temp_lbl, 20, 20 );
       lv_obj_set_size( GUI_Label__main_screen__current_day_temp_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Panel__main_screen__current_day_status_wrapper_panel = lv_obj_create( GUI_Panel__main_screen__current_day_panel );
       lv_obj_remove_flag( GUI_Panel__main_screen__current_day_status_wrapper_panel, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Panel__main_screen__current_day_status_wrapper_panel, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Panel__main_screen__current_day_status_wrapper_panel, 100, 38 );

        GUI_Label__main_screen__current_day_status_lbl = lv_label_create( GUI_Panel__main_screen__current_day_status_wrapper_panel );
        lv_obj_set_align( GUI_Label__main_screen__current_day_status_lbl, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Label__main_screen__current_day_status_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Container__main_screen__details_column_cont = lv_obj_create( GUI_Container__main_screen__layout_cont );
      lv_obj_remove_style_all( GUI_Container__main_screen__details_column_cont );
      lv_obj_remove_flag( GUI_Container__main_screen__details_column_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__main_screen__details_column_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__main_screen__details_column_cont, 1 );
      lv_obj_set_align( GUI_Container__main_screen__details_column_cont, LV_ALIGN_CENTER );
      lv_obj_set_pos( GUI_Container__main_screen__details_column_cont, 40, 40 );
      lv_obj_set_height( GUI_Container__main_screen__details_column_cont, 372 );

       GUI_Panel__main_screen__details_outdoor_panel = lv_obj_create( GUI_Container__main_screen__details_column_cont );
       lv_obj_remove_flag( GUI_Panel__main_screen__details_outdoor_panel, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Panel__main_screen__details_outdoor_panel, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Panel__main_screen__details_outdoor_panel, lv_pct(100), LV_SIZE_CONTENT );

        GUI_Container__main_screen__details_outdoor_humidity_cont = lv_obj_create( GUI_Panel__main_screen__details_outdoor_panel );
        lv_obj_remove_style_all( GUI_Container__main_screen__details_outdoor_humidity_cont );
        lv_obj_remove_flag( GUI_Container__main_screen__details_outdoor_humidity_cont, LV_OBJ_FLAG_CLICKABLE );
        lv_obj_remove_flag( GUI_Container__main_screen__details_outdoor_humidity_cont, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Container__main_screen__details_outdoor_humidity_cont, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Container__main_screen__details_outdoor_humidity_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__main_screen__details_outdoor_humidity_title_lbl = lv_label_create( GUI_Container__main_screen__details_outdoor_humidity_cont );
         lv_obj_set_align( GUI_Label__main_screen__details_outdoor_humidity_title_lbl, LV_ALIGN_CENTER );
         lv_obj_set_size( GUI_Label__main_screen__details_outdoor_humidity_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__main_screen__details_outdoor_humidity_value_lbl = lv_label_create( GUI_Container__main_screen__details_outdoor_humidity_cont );
         lv_obj_set_align( GUI_Label__main_screen__details_outdoor_humidity_value_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__main_screen__details_outdoor_humidity_value_lbl, 20, 20 );
         lv_obj_set_size( GUI_Label__main_screen__details_outdoor_humidity_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__main_screen__details_outdoor_humidity_range_lbl = lv_label_create( GUI_Container__main_screen__details_outdoor_humidity_cont );
         lv_obj_set_align( GUI_Label__main_screen__details_outdoor_humidity_range_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__main_screen__details_outdoor_humidity_range_lbl, 20, 20 );
         lv_obj_set_size( GUI_Label__main_screen__details_outdoor_humidity_range_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

        GUI_Container__main_screen__details_outdoor_wind_cont = lv_obj_create( GUI_Panel__main_screen__details_outdoor_panel );
        lv_obj_remove_style_all( GUI_Container__main_screen__details_outdoor_wind_cont );
        lv_obj_remove_flag( GUI_Container__main_screen__details_outdoor_wind_cont, LV_OBJ_FLAG_CLICKABLE );
        lv_obj_remove_flag( GUI_Container__main_screen__details_outdoor_wind_cont, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Container__main_screen__details_outdoor_wind_cont, LV_ALIGN_CENTER );
        lv_obj_set_pos( GUI_Container__main_screen__details_outdoor_wind_cont, 20, 20 );
        lv_obj_set_size( GUI_Container__main_screen__details_outdoor_wind_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__main_screen__details_outdoor_wind_title_lbl = lv_label_create( GUI_Container__main_screen__details_outdoor_wind_cont );
         lv_obj_set_align( GUI_Label__main_screen__details_outdoor_wind_title_lbl, LV_ALIGN_CENTER );
         lv_obj_set_size( GUI_Label__main_screen__details_outdoor_wind_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__main_screen__details_outdoor_wind_value_lbl = lv_label_create( GUI_Container__main_screen__details_outdoor_wind_cont );
         lv_obj_set_align( GUI_Label__main_screen__details_outdoor_wind_value_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__main_screen__details_outdoor_wind_value_lbl, 20, 20 );
         lv_obj_set_size( GUI_Label__main_screen__details_outdoor_wind_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Label__main_screen__details_outdoor_wind_unit_lbl = lv_label_create( GUI_Container__main_screen__details_outdoor_wind_cont );
         lv_obj_set_align( GUI_Label__main_screen__details_outdoor_wind_unit_lbl, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Label__main_screen__details_outdoor_wind_unit_lbl, 20, 20 );
         lv_obj_set_size( GUI_Label__main_screen__details_outdoor_wind_unit_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Panel__main_screen__details_separator_panel = lv_obj_create( GUI_Container__main_screen__details_column_cont );
       lv_obj_remove_flag( GUI_Panel__main_screen__details_separator_panel, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Panel__main_screen__details_separator_panel, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Panel__main_screen__details_separator_panel, lv_pct(90), 1 );

       GUI_Panel__main_screen__details_indoor_panel = lv_obj_create( GUI_Container__main_screen__details_column_cont );
       lv_obj_remove_flag( GUI_Panel__main_screen__details_indoor_panel, LV_OBJ_FLAG_SCROLLABLE );
       lv_obj_set_align( GUI_Panel__main_screen__details_indoor_panel, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Panel__main_screen__details_indoor_panel, 20, 20 );
       lv_obj_set_size( GUI_Panel__main_screen__details_indoor_panel, lv_pct(100), 234 );

        GUI_Container__main_screen__details_indoor_display_cont = lv_obj_create( GUI_Panel__main_screen__details_indoor_panel );
        lv_obj_remove_style_all( GUI_Container__main_screen__details_indoor_display_cont );
        lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_display_cont, LV_OBJ_FLAG_CLICKABLE );
        lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_display_cont, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_align( GUI_Container__main_screen__details_indoor_display_cont, LV_ALIGN_CENTER );
        lv_obj_set_size( GUI_Container__main_screen__details_indoor_display_cont, lv_pct(90), 157 );

         GUI_Container__main_screen__details_indoor_data_cont = lv_obj_create( GUI_Container__main_screen__details_indoor_display_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__details_indoor_data_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_data_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_data_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_flex_grow( GUI_Container__main_screen__details_indoor_data_cont, 1 );
         lv_obj_set_align( GUI_Container__main_screen__details_indoor_data_cont, LV_ALIGN_CENTER );
         lv_obj_set_height( GUI_Container__main_screen__details_indoor_data_cont, lv_pct(100) );

          GUI_Container__main_screen__details_indoor_title_cont = lv_obj_create( GUI_Container__main_screen__details_indoor_data_cont );
          lv_obj_remove_style_all( GUI_Container__main_screen__details_indoor_title_cont );
          lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_title_cont, LV_OBJ_FLAG_CLICKABLE );
          lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_title_cont, LV_OBJ_FLAG_SCROLLABLE );
          lv_obj_set_align( GUI_Container__main_screen__details_indoor_title_cont, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Container__main_screen__details_indoor_title_cont, lv_pct(100), LV_SIZE_CONTENT );

           GUI_Label__main_screen__details_indoor_title_lbl = lv_label_create( GUI_Container__main_screen__details_indoor_title_cont );
           lv_obj_set_align( GUI_Label__main_screen__details_indoor_title_lbl, LV_ALIGN_LEFT_MID );
           lv_obj_set_size( GUI_Label__main_screen__details_indoor_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

          GUI_Container__main_screen__details_indoor_metrics_cont = lv_obj_create( GUI_Container__main_screen__details_indoor_data_cont );
          lv_obj_remove_style_all( GUI_Container__main_screen__details_indoor_metrics_cont );
          lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_metrics_cont, LV_OBJ_FLAG_CLICKABLE );
          lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_metrics_cont, LV_OBJ_FLAG_SCROLLABLE );
          lv_obj_set_align( GUI_Container__main_screen__details_indoor_metrics_cont, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Container__main_screen__details_indoor_metrics_cont, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

           GUI_Label__main_screen__details_indoor_temp_value_lbl = lv_label_create( GUI_Container__main_screen__details_indoor_metrics_cont );
           lv_obj_set_align( GUI_Label__main_screen__details_indoor_temp_value_lbl, LV_ALIGN_CENTER );
           lv_obj_set_size( GUI_Label__main_screen__details_indoor_temp_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

           GUI_Label__main_screen__details_indoor_air_quality_title_lbl = lv_label_create( GUI_Container__main_screen__details_indoor_metrics_cont );
           lv_obj_set_align( GUI_Label__main_screen__details_indoor_air_quality_title_lbl, LV_ALIGN_CENTER );
           lv_obj_set_pos( GUI_Label__main_screen__details_indoor_air_quality_title_lbl, 20, 20 );
           lv_obj_set_size( GUI_Label__main_screen__details_indoor_air_quality_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

           GUI_Panel__main_screen__details_indoor_air_quality_separator_panel = lv_obj_create( GUI_Container__main_screen__details_indoor_metrics_cont );
           lv_obj_remove_flag( GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, LV_OBJ_FLAG_SCROLLABLE );
           lv_obj_set_align( GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, LV_ALIGN_CENTER );
           lv_obj_set_size( GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, 30, 2 );

           GUI_Label__main_screen__details_indoor_air_quality_value_lbl = lv_label_create( GUI_Container__main_screen__details_indoor_metrics_cont );
           lv_obj_set_align( GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_ALIGN_CENTER );
           lv_obj_set_pos( GUI_Label__main_screen__details_indoor_air_quality_value_lbl, 40, 40 );
           lv_obj_set_size( GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

         GUI_Image__main_screen__details_indoor_room_img = lv_image_create( GUI_Container__main_screen__details_indoor_display_cont );
         lv_obj_add_flag( GUI_Image__main_screen__details_indoor_room_img, LV_OBJ_FLAG_ADV_HITTEST );
         lv_obj_remove_flag( GUI_Image__main_screen__details_indoor_room_img, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Image__main_screen__details_indoor_room_img, LV_ALIGN_CENTER );
         lv_obj_set_size( GUI_Image__main_screen__details_indoor_room_img, 115, LV_SIZE_CONTENT );

        GUI_Container__main_screen__details_indoor_controls_cont = lv_obj_create( GUI_Panel__main_screen__details_indoor_panel );
        lv_obj_remove_style_all( GUI_Container__main_screen__details_indoor_controls_cont );
        lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_controls_cont, LV_OBJ_FLAG_CLICKABLE );
        lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_controls_cont, LV_OBJ_FLAG_SCROLLABLE );
        lv_obj_set_flex_grow( GUI_Container__main_screen__details_indoor_controls_cont, 1 );
        lv_obj_set_align( GUI_Container__main_screen__details_indoor_controls_cont, LV_ALIGN_CENTER );
        lv_obj_set_width( GUI_Container__main_screen__details_indoor_controls_cont, lv_pct(100) );

         GUI_Container__main_screen__details_indoor_temp_control_cont = lv_obj_create( GUI_Container__main_screen__details_indoor_controls_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__details_indoor_temp_control_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_temp_control_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_temp_control_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__details_indoor_temp_control_cont, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Container__main_screen__details_indoor_temp_control_cont, 20, 20 );
         lv_obj_set_size( GUI_Container__main_screen__details_indoor_temp_control_cont, lv_pct(100), LV_SIZE_CONTENT );

          GUI_Image__main_screen__details_indoor_temp_icon_img = lv_image_create( GUI_Container__main_screen__details_indoor_temp_control_cont );
          lv_obj_add_flag( GUI_Image__main_screen__details_indoor_temp_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
          lv_obj_remove_flag( GUI_Image__main_screen__details_indoor_temp_icon_img, LV_OBJ_FLAG_SCROLLABLE );
          lv_obj_set_align( GUI_Image__main_screen__details_indoor_temp_icon_img, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Image__main_screen__details_indoor_temp_icon_img, 16, LV_SIZE_CONTENT );

          GUI_Bar__main_screen__details_indoor_temp_indicator_bar = lv_bar_create( GUI_Container__main_screen__details_indoor_temp_control_cont );
          lv_obj_set_flex_grow( GUI_Bar__main_screen__details_indoor_temp_indicator_bar, 1 );
          lv_bar_set_value( GUI_Bar__main_screen__details_indoor_temp_indicator_bar, 80, LV_ANIM_OFF );
          lv_obj_set_align( GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_ALIGN_CENTER );
          lv_obj_set_height( GUI_Bar__main_screen__details_indoor_temp_indicator_bar, 6 );

         GUI_Container__main_screen__details_indoor_humidity_control_cont = lv_obj_create( GUI_Container__main_screen__details_indoor_controls_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__details_indoor_humidity_control_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_humidity_control_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_humidity_control_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__details_indoor_humidity_control_cont, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Container__main_screen__details_indoor_humidity_control_cont, 40, 40 );
         lv_obj_set_size( GUI_Container__main_screen__details_indoor_humidity_control_cont, lv_pct(100), LV_SIZE_CONTENT );

          GUI_Image__main_screen__details_indoor_humidity_icon_img = lv_image_create( GUI_Container__main_screen__details_indoor_humidity_control_cont );
          lv_obj_add_flag( GUI_Image__main_screen__details_indoor_humidity_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
          lv_obj_remove_flag( GUI_Image__main_screen__details_indoor_humidity_icon_img, LV_OBJ_FLAG_SCROLLABLE );
          lv_obj_set_align( GUI_Image__main_screen__details_indoor_humidity_icon_img, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Image__main_screen__details_indoor_humidity_icon_img, 16, LV_SIZE_CONTENT );

          GUI_Bar__main_screen__details_indoor_humidity_indicator_bar = lv_bar_create( GUI_Container__main_screen__details_indoor_humidity_control_cont );
          lv_obj_set_flex_grow( GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, 1 );
          lv_bar_set_value( GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, 75, LV_ANIM_OFF );
          lv_obj_set_align( GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_ALIGN_CENTER );
          lv_obj_set_height( GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, 6 );

         GUI_Container__main_screen__details_indoor_fan_control_cont = lv_obj_create( GUI_Container__main_screen__details_indoor_controls_cont );
         lv_obj_remove_style_all( GUI_Container__main_screen__details_indoor_fan_control_cont );
         lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_fan_control_cont, LV_OBJ_FLAG_CLICKABLE );
         lv_obj_remove_flag( GUI_Container__main_screen__details_indoor_fan_control_cont, LV_OBJ_FLAG_SCROLLABLE );
         lv_obj_set_align( GUI_Container__main_screen__details_indoor_fan_control_cont, LV_ALIGN_CENTER );
         lv_obj_set_pos( GUI_Container__main_screen__details_indoor_fan_control_cont, 40, 40 );
         lv_obj_set_size( GUI_Container__main_screen__details_indoor_fan_control_cont, lv_pct(100), LV_SIZE_CONTENT );

          GUI_Image__main_screen__details_indoor_fan_icon_img = lv_image_create( GUI_Container__main_screen__details_indoor_fan_control_cont );
          lv_obj_add_flag( GUI_Image__main_screen__details_indoor_fan_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
          lv_obj_remove_flag( GUI_Image__main_screen__details_indoor_fan_icon_img, LV_OBJ_FLAG_SCROLLABLE );
          lv_obj_set_align( GUI_Image__main_screen__details_indoor_fan_icon_img, LV_ALIGN_CENTER );
          lv_obj_set_size( GUI_Image__main_screen__details_indoor_fan_icon_img, 16, LV_SIZE_CONTENT );

          GUI_Bar__main_screen__details_indoor_fan_indicator_bar = lv_bar_create( GUI_Container__main_screen__details_indoor_fan_control_cont );
          lv_obj_set_flex_grow( GUI_Bar__main_screen__details_indoor_fan_indicator_bar, 1 );
          lv_bar_set_value( GUI_Bar__main_screen__details_indoor_fan_indicator_bar, 42, LV_ANIM_OFF );
          lv_obj_set_align( GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_ALIGN_CENTER );
          lv_obj_set_height( GUI_Bar__main_screen__details_indoor_fan_indicator_bar, 6 );

     GUI_Panel__main_screen__alert_banner_panel = lv_obj_create( GUI_Screen__main_screen );
     lv_obj_remove_flag( GUI_Panel__main_screen__alert_banner_panel, LV_OBJ_FLAG_SCROLLABLE );
     lv_obj_set_flex_grow( GUI_Panel__main_screen__alert_banner_panel, 1 );
     lv_obj_set_align( GUI_Panel__main_screen__alert_banner_panel, LV_ALIGN_CENTER );
     lv_obj_set_width( GUI_Panel__main_screen__alert_banner_panel, lv_pct(100) );

      GUI_Image__main_screen__alert_icon_img = lv_image_create( GUI_Panel__main_screen__alert_banner_panel );
      lv_obj_add_flag( GUI_Image__main_screen__alert_icon_img, LV_OBJ_FLAG_ADV_HITTEST );
      lv_obj_remove_flag( GUI_Image__main_screen__alert_icon_img, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_align( GUI_Image__main_screen__alert_icon_img, LV_ALIGN_CENTER );
      lv_obj_set_pos( GUI_Image__main_screen__alert_icon_img, 157, 443 );
      lv_obj_set_size( GUI_Image__main_screen__alert_icon_img, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

      GUI_Container__main_screen__alert_text_cont = lv_obj_create( GUI_Panel__main_screen__alert_banner_panel );
      lv_obj_remove_style_all( GUI_Container__main_screen__alert_text_cont );
      lv_obj_remove_flag( GUI_Container__main_screen__alert_text_cont, LV_OBJ_FLAG_CLICKABLE );
      lv_obj_remove_flag( GUI_Container__main_screen__alert_text_cont, LV_OBJ_FLAG_SCROLLABLE );
      lv_obj_set_flex_grow( GUI_Container__main_screen__alert_text_cont, 1 );
      lv_obj_set_align( GUI_Container__main_screen__alert_text_cont, LV_ALIGN_CENTER );
      lv_obj_set_height( GUI_Container__main_screen__alert_text_cont, 50 );

       GUI_Label__main_screen__alert_title_lbl = lv_label_create( GUI_Container__main_screen__alert_text_cont );
       lv_obj_set_align( GUI_Label__main_screen__alert_title_lbl, LV_ALIGN_CENTER );
       lv_obj_set_size( GUI_Label__main_screen__alert_title_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );

       GUI_Label__main_screen__alert_details_lbl = lv_label_create( GUI_Container__main_screen__alert_text_cont );
       lv_obj_set_align( GUI_Label__main_screen__alert_details_lbl, LV_ALIGN_CENTER );
       lv_obj_set_pos( GUI_Label__main_screen__alert_details_lbl, 20, 20 );
       lv_obj_set_size( GUI_Label__main_screen__alert_details_lbl, LV_SIZE_CONTENT, LV_SIZE_CONTENT );


    GUI_initScreenStyles__main_screen();
    GUI_initScreenTexts__main_screen();
}


void GUI_initScreenTexts__main_screen () {
      lv_label_set_text( GUI_Label__main_screen__forecast_current_status_lbl, "--" );
       lv_label_set_text( GUI_Label__main_screen__forecast_hourly_title_lbl, "Hourly Forecast" );
         lv_label_set_text( GUI_Label__main_screen__forecast_hourly_item_1_time_lbl, "--:--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_hourly_item_1_temp_lbl, "--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_hourly_item_2_time_lbl, "--:--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_hourly_item_2_temp_lbl, "--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_hourly_item_3_time_lbl, "--:--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_hourly_item_3_temp_lbl, "--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_hourly_item_4_time_lbl, "--:--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_hourly_item_4_temp_lbl, "--" );
         lv_label_set_text( GUI_Label__main_screen__forecast_daily_title_lbl, "Daily Forecast" );
          lv_label_set_text( GUI_Label__main_screen__forecast_daily_item_1_day_lbl, "--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_daily_item_1_temp_lbl, "--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_daily_item_2_day_lbl, "--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_daily_item_2_temp_lbl, "--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_daily_item_3_day_lbl, "--" );
          lv_label_set_text( GUI_Label__main_screen__forecast_daily_item_3_temp_lbl, "--" );
       lv_label_set_text( GUI_Label__main_screen__current_day_city_lbl, "--" );
       lv_label_set_text( GUI_Label__main_screen__current_day_date_lbl, "--" );
       lv_label_set_text( GUI_Label__main_screen__current_day_weekday_lbl, "--" );
       lv_label_set_text( GUI_Label__main_screen__current_day_temp_lbl, "--" );
        lv_label_set_text( GUI_Label__main_screen__current_day_status_lbl, "--" );
         lv_label_set_text( GUI_Label__main_screen__details_outdoor_humidity_title_lbl, "Humidity" );
         lv_label_set_text( GUI_Label__main_screen__details_outdoor_humidity_value_lbl, "--" );
         lv_label_set_text( GUI_Label__main_screen__details_outdoor_humidity_range_lbl, "60% - 82%" );
         lv_label_set_text( GUI_Label__main_screen__details_outdoor_wind_title_lbl, "Wind" );
         lv_label_set_text( GUI_Label__main_screen__details_outdoor_wind_value_lbl, "--" );
         lv_label_set_text( GUI_Label__main_screen__details_outdoor_wind_unit_lbl, "km/h" );
           lv_label_set_text( GUI_Label__main_screen__details_indoor_title_lbl, "Indoor" );
           lv_label_set_text( GUI_Label__main_screen__details_indoor_temp_value_lbl, "--" );
           lv_label_set_text( GUI_Label__main_screen__details_indoor_air_quality_title_lbl, "Air Quality" );
           lv_label_set_text( GUI_Label__main_screen__details_indoor_air_quality_value_lbl, "--" );
          lv_bar_set_value( GUI_Bar__main_screen__details_indoor_temp_indicator_bar, 0, LV_ANIM_OFF );
          lv_bar_set_value( GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, 0, LV_ANIM_OFF );
          lv_bar_set_value( GUI_Bar__main_screen__details_indoor_fan_indicator_bar, 0, LV_ANIM_OFF );
       lv_label_set_text( GUI_Label__main_screen__alert_title_lbl, "No alerts" );
       lv_label_set_text( GUI_Label__main_screen__alert_details_lbl, "Waiting for data..." );
}


void GUI_initScreenStyles__main_screen () {
    lv_obj_add_style( GUI_Screen__main_screen, &GUI_Style__class_rLwCgGpiuHaI5t__, LV_PART_MAIN | LV_STATE_DEFAULT );
ui_object_set_themeable_style_property(GUI_Screen__main_screen, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_black);
ui_object_set_themeable_style_property(GUI_Screen__main_screen, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_black);
ui_object_set_themeable_style_property(GUI_Screen__main_screen, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_black);
ui_object_set_themeable_style_property(GUI_Screen__main_screen, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_black);
ui_object_set_themeable_style_property(GUI_Screen__main_screen, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_black);
ui_object_set_themeable_style_property(GUI_Screen__main_screen, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_black);
ui_object_set_themeable_style_property(GUI_Screen__main_screen, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_black);

     lv_obj_add_style( GUI_Container__main_screen__layout_cont, &GUI_Style__class_30q1uUBE4V7tEw__, LV_PART_MAIN | LV_STATE_DEFAULT );

      lv_obj_add_style( GUI_Container__main_screen__forecast_column_cont, &GUI_Style__class_4dBfZy3cC8dwt1__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Panel__main_screen__forecast_current_panel, &GUI_Style__class_d67KdfOh0xYgra__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_current_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_current_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_current_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_current_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_current_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_current_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_current_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_black);

        lv_obj_add_style( GUI_Label__main_screen__forecast_current_status_lbl, &GUI_Style__class_efvJHE3IVkk8cp__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_current_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_current_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_image_set_src( GUI_Image__main_screen__forecast_current_icon_img, &upload_cloud_e0a1a1b786a74673a80ec34e91c7a0c5_png );

       lv_obj_add_style( GUI_Panel__main_screen__forecast_separator_1_panel, &GUI_Style__class_O62xyeqWplfGyC__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

       lv_obj_add_style( GUI_Panel__main_screen__forecast_hourly_panel, &GUI_Style__class_Ts8CMzC0OygGMy__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_hourly_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_hourly_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_hourly_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_hourly_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_hourly_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_hourly_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_hourly_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_black);

         lv_obj_add_style( GUI_Label__main_screen__forecast_hourly_title_lbl, &GUI_Style__class_pXhAlK5D7SJRVC__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_obj_add_style( GUI_Container__main_screen__forecast_hourly_items_cont, &GUI_Style__class_zVq5RtUETsvwOF__, LV_PART_MAIN | LV_STATE_DEFAULT );

         lv_obj_add_style( GUI_Container__main_screen__forecast_hourly_item_1_cont, &GUI_Style__class_dJWzWjB2kDFTuO__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_obj_add_style( GUI_Label__main_screen__forecast_hourly_item_1_time_lbl, &GUI_Style__class_WCBZDgY2t6PmLE__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_1_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_1_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

          lv_image_set_src( GUI_Image__main_screen__forecast_hourly_item_1_icon_img, &upload_small_weather_087205a4d421466ea34264aed5676a0a_png );

          lv_obj_add_style( GUI_Label__main_screen__forecast_hourly_item_1_temp_lbl, &GUI_Style__class_TKcq1KUXp4WFil__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_1_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_1_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Container__main_screen__forecast_hourly_item_2_cont, &GUI_Style__class_XebdxV5kmVe4DX__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_obj_add_style( GUI_Label__main_screen__forecast_hourly_item_2_time_lbl, &GUI_Style__class_COz6FozwVvaqNe__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_2_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_2_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

          lv_image_set_src( GUI_Image__main_screen__forecast_hourly_item_2_icon_img, &upload_small_weather_087205a4d421466ea34264aed5676a0a_png );

          lv_obj_add_style( GUI_Label__main_screen__forecast_hourly_item_2_temp_lbl, &GUI_Style__class_30gh17XfxCvFQy__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_2_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_2_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Container__main_screen__forecast_hourly_item_3_cont, &GUI_Style__class_CkLFSgPtf6Bl0N__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_obj_add_style( GUI_Label__main_screen__forecast_hourly_item_3_time_lbl, &GUI_Style__class_MmlHHAG8DlXwM7__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_3_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_3_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

          lv_image_set_src( GUI_Image__main_screen__forecast_hourly_item_3_icon_img, &upload_small_weather_087205a4d421466ea34264aed5676a0a_png );

          lv_obj_add_style( GUI_Label__main_screen__forecast_hourly_item_3_temp_lbl, &GUI_Style__class_Zk1yuQLgxLzKb2__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_3_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_3_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Container__main_screen__forecast_hourly_item_4_cont, &GUI_Style__class_RaQFqoyffnhcrh__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_obj_add_style( GUI_Label__main_screen__forecast_hourly_item_4_time_lbl, &GUI_Style__class_lKs8xCagJV4AW9__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_4_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_4_time_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

          lv_image_set_src( GUI_Image__main_screen__forecast_hourly_item_4_icon_img, &upload_small_weather_087205a4d421466ea34264aed5676a0a_png );

          lv_obj_add_style( GUI_Label__main_screen__forecast_hourly_item_4_temp_lbl, &GUI_Style__class_jl3LjjzbYQVlsj__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_4_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_hourly_item_4_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Panel__main_screen__forecast_separator_2_panel, &GUI_Style__class_9bUt7PyXQDnufp__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

       lv_obj_add_style( GUI_Panel__main_screen__forecast_daily_panel, &GUI_Style__class_bUBrVDK2XXg27v__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_black);

         lv_obj_add_style( GUI_Label__main_screen__forecast_daily_title_lbl, &GUI_Style__class_abpsloLXKTBXIw__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_obj_add_style( GUI_Container__main_screen__forecast_daily_items_cont, &GUI_Style__class_pS5LfAKHz1U1w8__, LV_PART_MAIN | LV_STATE_DEFAULT );

         lv_obj_add_style( GUI_Container__main_screen__forecast_daily_item_1_cont, &GUI_Style__class_qzLjyJvIzcRKvx__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_obj_add_style( GUI_Label__main_screen__forecast_daily_item_1_day_lbl, &GUI_Style__class_UpVFH1pAorlgkM__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_1_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_1_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

          lv_obj_add_style( GUI_Label__main_screen__forecast_daily_item_1_temp_lbl, &GUI_Style__class_JazfWqxFROS2ut__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_1_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_1_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Panel__main_screen__forecast_daily_separator_1_panel, &GUI_Style__class_zvtRN4uOLIt5y7__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_1_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

         lv_obj_add_style( GUI_Container__main_screen__forecast_daily_item_2_cont, &GUI_Style__class_PVbJEEenkxqdEX__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_obj_add_style( GUI_Label__main_screen__forecast_daily_item_2_day_lbl, &GUI_Style__class_K1LjYJMIZwKYwX__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_2_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_2_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

          lv_obj_add_style( GUI_Label__main_screen__forecast_daily_item_2_temp_lbl, &GUI_Style__class_oX5Q6RH4Nh59QY__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_2_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_2_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Panel__main_screen__forecast_daily_separator_2_panel, &GUI_Style__class_Mr1NLF2gCtBbZ3__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
     ui_object_set_themeable_style_property(GUI_Panel__main_screen__forecast_daily_separator_2_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

         lv_obj_add_style( GUI_Container__main_screen__forecast_daily_item_3_cont, &GUI_Style__class_TgKiKSYv9T45GL__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_obj_add_style( GUI_Label__main_screen__forecast_daily_item_3_day_lbl, &GUI_Style__class_14T0GZGasUtdQz__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_3_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_3_day_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

          lv_obj_add_style( GUI_Label__main_screen__forecast_daily_item_3_temp_lbl, &GUI_Style__class_qlKBHC1b3neUJs__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_3_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Label__main_screen__forecast_daily_item_3_temp_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

      lv_obj_add_style( GUI_Panel__main_screen__current_day_panel, &GUI_Style__class_K0hCcfgu1eLcCJ__Light_Panel, LV_PART_MAIN | LV_STATE_DEFAULT );
  ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
  ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
  ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
  ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
  ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
  ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
  ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);
      lv_obj_add_style( GUI_Panel__main_screen__current_day_panel, &GUI_Style__class_JLnOH13L9xFOxA__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__main_screen__current_day_city_lbl, &GUI_Style__class_YBAk3AT2jXGwju__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__main_screen__current_day_date_lbl, &GUI_Style__class_RG35kwvmHdRq5V__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__main_screen__current_day_weekday_lbl, &GUI_Style__class_PVJ556qdocL6mb__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__main_screen__current_day_temp_lbl, &GUI_Style__class_z0k4lDZdSbClTN__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Panel__main_screen__current_day_status_wrapper_panel, &GUI_Style__class_Qrxz25380oNljV__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_status_wrapper_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_red);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_status_wrapper_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_red);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_status_wrapper_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_red);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_status_wrapper_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_red);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_status_wrapper_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_red);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_status_wrapper_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_red);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__current_day_status_wrapper_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_red);

        lv_obj_add_style( GUI_Label__main_screen__current_day_status_lbl, &GUI_Style__class_B3ho2rNB4rNaDW__, LV_PART_MAIN | LV_STATE_DEFAULT );
    ui_object_set_themeable_style_property(GUI_Label__main_screen__current_day_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
    ui_object_set_themeable_style_property(GUI_Label__main_screen__current_day_status_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

      lv_obj_add_style( GUI_Container__main_screen__details_column_cont, &GUI_Style__class_sGqngSUzbyIPox__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Panel__main_screen__details_outdoor_panel, &GUI_Style__class_TAi4FT1aO41nlI__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_outdoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_outdoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_outdoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_outdoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_outdoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_outdoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_outdoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_black);

        lv_obj_add_style( GUI_Container__main_screen__details_outdoor_humidity_cont, &GUI_Style__class_hEcwNv6F6wZAxH__, LV_PART_MAIN | LV_STATE_DEFAULT );

         lv_obj_add_style( GUI_Label__main_screen__details_outdoor_humidity_title_lbl, &GUI_Style__class_Cv0JPabmyPw8eB__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_humidity_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_humidity_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Label__main_screen__details_outdoor_humidity_value_lbl, &GUI_Style__class_7oxN5VBtl0eoDO__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_humidity_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_humidity_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Label__main_screen__details_outdoor_humidity_range_lbl, &GUI_Style__class_pR7cwMnOLj77Co__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_humidity_range_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_humidity_range_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

        lv_obj_add_style( GUI_Container__main_screen__details_outdoor_wind_cont, &GUI_Style__class_pXXsoewqlUF912__, LV_PART_MAIN | LV_STATE_DEFAULT );

         lv_obj_add_style( GUI_Label__main_screen__details_outdoor_wind_title_lbl, &GUI_Style__class_9Sa5zoIIvnTiSd__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_wind_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_wind_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Label__main_screen__details_outdoor_wind_value_lbl, &GUI_Style__class_nsmjYpWbtgmLWN__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_wind_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_wind_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_obj_add_style( GUI_Label__main_screen__details_outdoor_wind_unit_lbl, &GUI_Style__class_oUye0Q5y6pK8kM__, LV_PART_MAIN | LV_STATE_DEFAULT );
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_wind_unit_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
     ui_object_set_themeable_style_property(GUI_Label__main_screen__details_outdoor_wind_unit_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

       lv_obj_add_style( GUI_Panel__main_screen__details_separator_panel, &GUI_Style__class_NbBK7LANXxBxwp__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_white);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_white);

       lv_obj_add_style( GUI_Panel__main_screen__details_indoor_panel, &GUI_Style__class_tAXKNidGSVQjcH__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_black);
   ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_black);

        lv_obj_add_style( GUI_Container__main_screen__details_indoor_display_cont, &GUI_Style__class_c7N70YnXjXDaFa__, LV_PART_MAIN | LV_STATE_DEFAULT );

         lv_obj_add_style( GUI_Container__main_screen__details_indoor_data_cont, &GUI_Style__class_ayOWyuftyHeHRr__, LV_PART_MAIN | LV_STATE_DEFAULT );

           lv_obj_add_style( GUI_Label__main_screen__details_indoor_title_lbl, &GUI_Style__class_xpoiNhi6AftotQ__, LV_PART_MAIN | LV_STATE_DEFAULT );
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

          lv_obj_add_style( GUI_Container__main_screen__details_indoor_metrics_cont, &GUI_Style__class_8LHElSnO6Hux2d__, LV_PART_MAIN | LV_STATE_DEFAULT );

           lv_obj_add_style( GUI_Label__main_screen__details_indoor_temp_value_lbl, &GUI_Style__class_JEUvdihGK3D2T2__, LV_PART_MAIN | LV_STATE_DEFAULT );
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_temp_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_temp_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

           lv_obj_add_style( GUI_Label__main_screen__details_indoor_air_quality_title_lbl, &GUI_Style__class_xZ1DYGsn078O2f__, LV_PART_MAIN | LV_STATE_DEFAULT );
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

           lv_obj_add_style( GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, &GUI_Style__class_LQMfXcQ7GloRPo__, LV_PART_MAIN | LV_STATE_DEFAULT );
       ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_yellow);
       ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_yellow);
       ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_yellow);
       ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_yellow);
       ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_yellow);
       ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_yellow);
       ui_object_set_themeable_style_property(GUI_Panel__main_screen__details_indoor_air_quality_separator_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_yellow);

           lv_obj_add_style( GUI_Label__main_screen__details_indoor_air_quality_value_lbl, &GUI_Style__class_GZPVvrC6KUJYs3__, LV_PART_MAIN | LV_STATE_DEFAULT );
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_green);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_green);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_green);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_green);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_green);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_green);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_green);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
       ui_object_set_themeable_style_property(GUI_Label__main_screen__details_indoor_air_quality_value_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

         lv_image_set_src( GUI_Image__main_screen__details_indoor_room_img, &upload_room3_cdef742273434532bf16968433bf89ca_png );

        lv_obj_add_style( GUI_Container__main_screen__details_indoor_controls_cont, &GUI_Style__class_MATAkwvgfjxcHp__, LV_PART_MAIN | LV_STATE_DEFAULT );

         lv_obj_add_style( GUI_Container__main_screen__details_indoor_temp_control_cont, &GUI_Style__class_ImN60rH27aiXIx__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_image_set_src( GUI_Image__main_screen__details_indoor_temp_icon_img, &upload_temp_a6542b73daec4eaaac6a3d9b6729be03_png );

          lv_obj_add_style( GUI_Image__main_screen__details_indoor_temp_icon_img, &GUI_Style__class_5g3yUcjLvpNIwP__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Image__main_screen__details_indoor_temp_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Image__main_screen__details_indoor_temp_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR_OPA, _ui_theme_bg_opa_white);

          lv_obj_add_style( GUI_Bar__main_screen__details_indoor_temp_indicator_bar, &GUI_Style__class_ixeuHuB9l2UC2a__, LV_PART_INDICATOR | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_red);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_red);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_red);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_red);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_red);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_red);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_red);
          lv_obj_add_style( GUI_Bar__main_screen__details_indoor_temp_indicator_bar, &GUI_Style__class_yb5DuJX0oTMbae__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_OUTLINE_COLOR, _ui_theme_bg_color_red);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_temp_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_OUTLINE_OPA, _ui_theme_bg_opa_red);

         lv_obj_add_style( GUI_Container__main_screen__details_indoor_humidity_control_cont, &GUI_Style__class_UuzaOplsX0JN4w__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_image_set_src( GUI_Image__main_screen__details_indoor_humidity_icon_img, &upload_humi_479a980bbd324940bbd291ab8d342bd8_png );

          lv_obj_add_style( GUI_Image__main_screen__details_indoor_humidity_icon_img, &GUI_Style__class_ShZuRMufwv3M1V__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Image__main_screen__details_indoor_humidity_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Image__main_screen__details_indoor_humidity_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR_OPA, _ui_theme_bg_opa_white);

          lv_obj_add_style( GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, &GUI_Style__class_0OiSTq0GXV09iF__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_black);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_black);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_black);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_black);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_black);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_black);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_black);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_OUTLINE_COLOR, _ui_theme_bg_color_blue);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_OUTLINE_OPA, _ui_theme_bg_opa_blue);
          lv_obj_add_style( GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, &GUI_Style__class_qxKfqFKUMlnbQg__, LV_PART_INDICATOR | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_blue);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_blue);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_blue);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_blue);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_blue);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_blue);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_humidity_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_blue);

         lv_obj_add_style( GUI_Container__main_screen__details_indoor_fan_control_cont, &GUI_Style__class_mGMwQDCVAfRmXv__, LV_PART_MAIN | LV_STATE_DEFAULT );

          lv_image_set_src( GUI_Image__main_screen__details_indoor_fan_icon_img, &upload_fan_f58335df51f940da8686fe1402df28e2_png );

          lv_obj_add_style( GUI_Image__main_screen__details_indoor_fan_icon_img, &GUI_Style__class_agK5hlOaxQuyi6__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Image__main_screen__details_indoor_fan_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR, _ui_theme_bg_color_white);
      ui_object_set_themeable_style_property(GUI_Image__main_screen__details_indoor_fan_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR_OPA, _ui_theme_bg_opa_white);

          lv_obj_add_style( GUI_Bar__main_screen__details_indoor_fan_indicator_bar, &GUI_Style__class_elqZRytK812bkq__, LV_PART_MAIN | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_OUTLINE_COLOR, _ui_theme_bg_color_green);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_OUTLINE_OPA, _ui_theme_bg_opa_green);
          lv_obj_add_style( GUI_Bar__main_screen__details_indoor_fan_indicator_bar, &GUI_Style__class_eu9eLToI0iUK3c__, LV_PART_INDICATOR | LV_STATE_DEFAULT );
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_green);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_green);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_green);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_green);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_green);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_green);
      ui_object_set_themeable_style_property(GUI_Bar__main_screen__details_indoor_fan_indicator_bar, LV_PART_INDICATOR | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_green);

     lv_obj_add_style( GUI_Panel__main_screen__alert_banner_panel, &GUI_Style__class_id18G0qqvrE58I__, LV_PART_MAIN | LV_STATE_DEFAULT );
 ui_object_set_themeable_style_property(GUI_Panel__main_screen__alert_banner_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_COLOR, _ui_theme_bg_color_red);
 ui_object_set_themeable_style_property(GUI_Panel__main_screen__alert_banner_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_OPA, _ui_theme_bg_opa_red);
 ui_object_set_themeable_style_property(GUI_Panel__main_screen__alert_banner_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_COLOR, _ui_theme_grad_color_red);
 ui_object_set_themeable_style_property(GUI_Panel__main_screen__alert_banner_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_OPA, _ui_theme_grad_opa_red);
 ui_object_set_themeable_style_property(GUI_Panel__main_screen__alert_banner_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_DIR, _ui_theme_grad_dir_red);
 ui_object_set_themeable_style_property(GUI_Panel__main_screen__alert_banner_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_MAIN_STOP, _ui_theme_main_stop_red);
 ui_object_set_themeable_style_property(GUI_Panel__main_screen__alert_banner_panel, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_BG_GRAD_STOP, _ui_theme_grad_stop_red);

      lv_image_set_src( GUI_Image__main_screen__alert_icon_img, &upload_alert2_a6a5f34213dd46e39f825314c3cfcb02_png );

      lv_obj_add_style( GUI_Image__main_screen__alert_icon_img, &GUI_Style__class_J9prjMDYKgRk5E__, LV_PART_MAIN | LV_STATE_DEFAULT );
  ui_object_set_themeable_style_property(GUI_Image__main_screen__alert_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR, _ui_theme_bg_color_yellow);
  ui_object_set_themeable_style_property(GUI_Image__main_screen__alert_icon_img, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_IMAGE_RECOLOR_OPA, _ui_theme_bg_opa_yellow);

      lv_obj_add_style( GUI_Container__main_screen__alert_text_cont, &GUI_Style__class_EHTydUqAI35xzG__, LV_PART_MAIN | LV_STATE_DEFAULT );

       lv_obj_add_style( GUI_Label__main_screen__alert_title_lbl, &GUI_Style__class_HVI4YSNhbbBijJ__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__main_screen__alert_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_yellow);
   ui_object_set_themeable_style_property(GUI_Label__main_screen__alert_title_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_yellow);

       lv_obj_add_style( GUI_Label__main_screen__alert_details_lbl, &GUI_Style__class_Mvbw7wohXoI3rF__, LV_PART_MAIN | LV_STATE_DEFAULT );
   ui_object_set_themeable_style_property(GUI_Label__main_screen__alert_details_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_COLOR, _ui_theme_bg_color_white);
   ui_object_set_themeable_style_property(GUI_Label__main_screen__alert_details_lbl, LV_PART_MAIN | LV_STATE_DEFAULT, LV_STYLE_TEXT_OPA, _ui_theme_bg_opa_white);

}
