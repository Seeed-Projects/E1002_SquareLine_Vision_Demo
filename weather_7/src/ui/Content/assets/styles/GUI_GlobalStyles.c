#include "../../../GUI.h"



void GUI_initGlobalStyles () {
    lv_style_init( &GUI_Style__class_8rQJj2WR7KS5BW__ );
    lv_style_set_pad_all( &GUI_Style__class_8rQJj2WR7KS5BW__, 16 );

    lv_style_init( &GUI_Style__class_kL3MCphSm1zdhB__ );
    lv_style_set_flex_flow( &GUI_Style__class_kL3MCphSm1zdhB__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_kL3MCphSm1zdhB__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_track_place( &GUI_Style__class_kL3MCphSm1zdhB__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_kL3MCphSm1zdhB__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_column( &GUI_Style__class_kL3MCphSm1zdhB__, 8 );
    lv_style_set_layout( &GUI_Style__class_kL3MCphSm1zdhB__, LV_LAYOUT_FLEX );
    lv_style_set_pad_left( &GUI_Style__class_kL3MCphSm1zdhB__, 12 );
    lv_style_set_pad_right( &GUI_Style__class_kL3MCphSm1zdhB__, 12 );
    lv_style_set_pad_top( &GUI_Style__class_kL3MCphSm1zdhB__, 0 );
    lv_style_set_pad_bottom( &GUI_Style__class_kL3MCphSm1zdhB__, 0 );

    lv_style_init( &GUI_Style__class_OWp7o3fr8u7nZG__ );
    lv_style_set_text_font( &GUI_Style__class_OWp7o3fr8u7nZG__, &header_1 );
    lv_style_set_text_color( &GUI_Style__class_OWp7o3fr8u7nZG__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_OWp7o3fr8u7nZG__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_OWp7o3fr8u7nZG__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_OWp7o3fr8u7nZG__, 0 );
    lv_style_set_text_align( &GUI_Style__class_OWp7o3fr8u7nZG__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_E4wegkc5VJFKsz__ );
    lv_style_set_flex_flow( &GUI_Style__class_E4wegkc5VJFKsz__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_E4wegkc5VJFKsz__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_track_place( &GUI_Style__class_E4wegkc5VJFKsz__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_cross_place( &GUI_Style__class_E4wegkc5VJFKsz__, LV_FLEX_ALIGN_START );
    lv_style_set_layout( &GUI_Style__class_E4wegkc5VJFKsz__, LV_LAYOUT_FLEX );
    lv_style_set_pad_left( &GUI_Style__class_E4wegkc5VJFKsz__, 12 );
    lv_style_set_pad_right( &GUI_Style__class_E4wegkc5VJFKsz__, 12 );
    lv_style_set_pad_top( &GUI_Style__class_E4wegkc5VJFKsz__, 6 );
    lv_style_set_pad_bottom( &GUI_Style__class_E4wegkc5VJFKsz__, 12 );

    lv_style_init( &GUI_Style__class_RGR5O50FZk8MjD__ );
    lv_style_set_text_font( &GUI_Style__class_RGR5O50FZk8MjD__, &title_1 );
    lv_style_set_text_color( &GUI_Style__class_RGR5O50FZk8MjD__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_RGR5O50FZk8MjD__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_RGR5O50FZk8MjD__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_RGR5O50FZk8MjD__, 0 );
    lv_style_set_text_align( &GUI_Style__class_RGR5O50FZk8MjD__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_NHMYIepongiLxJ__ );
    lv_style_set_flex_flow( &GUI_Style__class_NHMYIepongiLxJ__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_NHMYIepongiLxJ__, LV_FLEX_ALIGN_SPACE_BETWEEN );
    lv_style_set_flex_track_place( &GUI_Style__class_NHMYIepongiLxJ__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_NHMYIepongiLxJ__, LV_FLEX_ALIGN_START );
    lv_style_set_layout( &GUI_Style__class_NHMYIepongiLxJ__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_bnXaTUcRtszjic__ );
    lv_style_set_flex_flow( &GUI_Style__class_bnXaTUcRtszjic__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_bnXaTUcRtszjic__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_bnXaTUcRtszjic__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_bnXaTUcRtszjic__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_bnXaTUcRtszjic__, 10 );
    lv_style_set_layout( &GUI_Style__class_bnXaTUcRtszjic__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_e1RJqKV5YEtyLL__ );
    lv_style_set_text_font( &GUI_Style__class_e1RJqKV5YEtyLL__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_e1RJqKV5YEtyLL__, lv_color_make(230,230,0) );
    lv_style_set_text_opa( &GUI_Style__class_e1RJqKV5YEtyLL__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_e1RJqKV5YEtyLL__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_e1RJqKV5YEtyLL__, 0 );
    lv_style_set_text_align( &GUI_Style__class_e1RJqKV5YEtyLL__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_z1zvszPSytj7GK__ );
    lv_style_set_text_font( &GUI_Style__class_z1zvszPSytj7GK__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_z1zvszPSytj7GK__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_z1zvszPSytj7GK__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_z1zvszPSytj7GK__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_z1zvszPSytj7GK__, 0 );
    lv_style_set_text_align( &GUI_Style__class_z1zvszPSytj7GK__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_SqnJ2yTfN70m5F__ );
    lv_style_set_flex_flow( &GUI_Style__class_SqnJ2yTfN70m5F__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_SqnJ2yTfN70m5F__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_SqnJ2yTfN70m5F__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_SqnJ2yTfN70m5F__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_SqnJ2yTfN70m5F__, 10 );
    lv_style_set_layout( &GUI_Style__class_SqnJ2yTfN70m5F__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_Sl2id12bl9NQMv__ );
    lv_style_set_text_font( &GUI_Style__class_Sl2id12bl9NQMv__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_Sl2id12bl9NQMv__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_Sl2id12bl9NQMv__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_Sl2id12bl9NQMv__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_Sl2id12bl9NQMv__, 0 );
    lv_style_set_text_align( &GUI_Style__class_Sl2id12bl9NQMv__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_Yoie1JkY7ut7dR__ );
    lv_style_set_text_font( &GUI_Style__class_Yoie1JkY7ut7dR__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_Yoie1JkY7ut7dR__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_Yoie1JkY7ut7dR__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_Yoie1JkY7ut7dR__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_Yoie1JkY7ut7dR__, 0 );
    lv_style_set_text_align( &GUI_Style__class_Yoie1JkY7ut7dR__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_9V6WvrW17HbJD1__ );
    lv_style_set_flex_flow( &GUI_Style__class_9V6WvrW17HbJD1__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_9V6WvrW17HbJD1__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_9V6WvrW17HbJD1__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_9V6WvrW17HbJD1__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_9V6WvrW17HbJD1__, 10 );
    lv_style_set_layout( &GUI_Style__class_9V6WvrW17HbJD1__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_uctqe13XSbRVrf__ );
    lv_style_set_text_font( &GUI_Style__class_uctqe13XSbRVrf__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_uctqe13XSbRVrf__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_uctqe13XSbRVrf__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_uctqe13XSbRVrf__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_uctqe13XSbRVrf__, 0 );
    lv_style_set_text_align( &GUI_Style__class_uctqe13XSbRVrf__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_CrXq0J1lzKaWzo__ );
    lv_style_set_text_font( &GUI_Style__class_CrXq0J1lzKaWzo__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_CrXq0J1lzKaWzo__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_CrXq0J1lzKaWzo__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_CrXq0J1lzKaWzo__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_CrXq0J1lzKaWzo__, 0 );
    lv_style_set_text_align( &GUI_Style__class_CrXq0J1lzKaWzo__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_yL6megXhm9GYb7__ );
    lv_style_set_flex_flow( &GUI_Style__class_yL6megXhm9GYb7__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_yL6megXhm9GYb7__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_yL6megXhm9GYb7__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_yL6megXhm9GYb7__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_yL6megXhm9GYb7__, 10 );
    lv_style_set_layout( &GUI_Style__class_yL6megXhm9GYb7__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_4FP9fwNC3Jfkoc__ );
    lv_style_set_text_font( &GUI_Style__class_4FP9fwNC3Jfkoc__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_4FP9fwNC3Jfkoc__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_4FP9fwNC3Jfkoc__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_4FP9fwNC3Jfkoc__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_4FP9fwNC3Jfkoc__, 0 );
    lv_style_set_text_align( &GUI_Style__class_4FP9fwNC3Jfkoc__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_wWU5ITomt2XhrC__ );
    lv_style_set_text_font( &GUI_Style__class_wWU5ITomt2XhrC__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_wWU5ITomt2XhrC__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_wWU5ITomt2XhrC__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_wWU5ITomt2XhrC__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_wWU5ITomt2XhrC__, 0 );
    lv_style_set_text_align( &GUI_Style__class_wWU5ITomt2XhrC__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_N6QjKxi1tUPVcv__ );
    lv_style_set_pad_left( &GUI_Style__class_N6QjKxi1tUPVcv__, 12 );
    lv_style_set_pad_right( &GUI_Style__class_N6QjKxi1tUPVcv__, 12 );
    lv_style_set_pad_top( &GUI_Style__class_N6QjKxi1tUPVcv__, 6 );
    lv_style_set_pad_bottom( &GUI_Style__class_N6QjKxi1tUPVcv__, 12 );
    lv_style_set_flex_flow( &GUI_Style__class_N6QjKxi1tUPVcv__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_N6QjKxi1tUPVcv__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_track_place( &GUI_Style__class_N6QjKxi1tUPVcv__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_cross_place( &GUI_Style__class_N6QjKxi1tUPVcv__, LV_FLEX_ALIGN_START );
    lv_style_set_layout( &GUI_Style__class_N6QjKxi1tUPVcv__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_OKWBnOvOGtNUNv__ );
    lv_style_set_text_font( &GUI_Style__class_OKWBnOvOGtNUNv__, &title_1 );
    lv_style_set_text_color( &GUI_Style__class_OKWBnOvOGtNUNv__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_OKWBnOvOGtNUNv__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_OKWBnOvOGtNUNv__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_OKWBnOvOGtNUNv__, 0 );
    lv_style_set_text_align( &GUI_Style__class_OKWBnOvOGtNUNv__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_WhQHp8mtjRM1Z6__ );
    lv_style_set_flex_flow( &GUI_Style__class_WhQHp8mtjRM1Z6__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_WhQHp8mtjRM1Z6__, LV_FLEX_ALIGN_SPACE_BETWEEN );
    lv_style_set_flex_track_place( &GUI_Style__class_WhQHp8mtjRM1Z6__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_WhQHp8mtjRM1Z6__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_column( &GUI_Style__class_WhQHp8mtjRM1Z6__, 16 );
    lv_style_set_layout( &GUI_Style__class_WhQHp8mtjRM1Z6__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_6Zqyl1PAzGby72__ );
    lv_style_set_flex_flow( &GUI_Style__class_6Zqyl1PAzGby72__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_6Zqyl1PAzGby72__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_6Zqyl1PAzGby72__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_6Zqyl1PAzGby72__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_6Zqyl1PAzGby72__, 4 );
    lv_style_set_layout( &GUI_Style__class_6Zqyl1PAzGby72__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_P20EIfA3luXdY3__ );
    lv_style_set_bg_color( &GUI_Style__class_P20EIfA3luXdY3__, lv_color_make(221,221,221) );
    lv_style_set_bg_opa( &GUI_Style__class_P20EIfA3luXdY3__, 255 );
    lv_style_set_radius( &GUI_Style__class_P20EIfA3luXdY3__, 16 );
    lv_style_set_flex_flow( &GUI_Style__class_P20EIfA3luXdY3__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_P20EIfA3luXdY3__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_P20EIfA3luXdY3__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_P20EIfA3luXdY3__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_P20EIfA3luXdY3__, 4 );
    lv_style_set_layout( &GUI_Style__class_P20EIfA3luXdY3__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_mGTxkagT6y6pNF__ );
    lv_style_set_text_font( &GUI_Style__class_mGTxkagT6y6pNF__, &subtitle_1 );
    lv_style_set_text_color( &GUI_Style__class_mGTxkagT6y6pNF__, lv_color_make(13,12,15) );
    lv_style_set_text_opa( &GUI_Style__class_mGTxkagT6y6pNF__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_mGTxkagT6y6pNF__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_mGTxkagT6y6pNF__, 0 );
    lv_style_set_text_align( &GUI_Style__class_mGTxkagT6y6pNF__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_QtBH9YSEMkGaW1__ );
    lv_style_set_text_font( &GUI_Style__class_QtBH9YSEMkGaW1__, &header_1 );
    lv_style_set_text_color( &GUI_Style__class_QtBH9YSEMkGaW1__, lv_color_make(13,12,15) );
    lv_style_set_text_opa( &GUI_Style__class_QtBH9YSEMkGaW1__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_QtBH9YSEMkGaW1__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_QtBH9YSEMkGaW1__, 0 );
    lv_style_set_text_align( &GUI_Style__class_QtBH9YSEMkGaW1__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_wlkSJFhc3canUg__ );
    lv_style_set_text_font( &GUI_Style__class_wlkSJFhc3canUg__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_wlkSJFhc3canUg__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_wlkSJFhc3canUg__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_wlkSJFhc3canUg__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_wlkSJFhc3canUg__, 0 );
    lv_style_set_text_align( &GUI_Style__class_wlkSJFhc3canUg__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_E4t2gqcHR8MbAP__ );
    lv_style_set_flex_flow( &GUI_Style__class_E4t2gqcHR8MbAP__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_E4t2gqcHR8MbAP__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_E4t2gqcHR8MbAP__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_E4t2gqcHR8MbAP__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_E4t2gqcHR8MbAP__, 4 );
    lv_style_set_layout( &GUI_Style__class_E4t2gqcHR8MbAP__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_XwvnqhCeV2aoM1__ );
    lv_style_set_bg_color( &GUI_Style__class_XwvnqhCeV2aoM1__, lv_color_make(221,221,221) );
    lv_style_set_bg_opa( &GUI_Style__class_XwvnqhCeV2aoM1__, 255 );
    lv_style_set_radius( &GUI_Style__class_XwvnqhCeV2aoM1__, 16 );
    lv_style_set_flex_flow( &GUI_Style__class_XwvnqhCeV2aoM1__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_XwvnqhCeV2aoM1__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_XwvnqhCeV2aoM1__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_XwvnqhCeV2aoM1__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_XwvnqhCeV2aoM1__, 4 );
    lv_style_set_layout( &GUI_Style__class_XwvnqhCeV2aoM1__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_1w85YzMTP9d5q4__ );
    lv_style_set_text_font( &GUI_Style__class_1w85YzMTP9d5q4__, &subtitle_1 );
    lv_style_set_text_color( &GUI_Style__class_1w85YzMTP9d5q4__, lv_color_make(13,12,15) );
    lv_style_set_text_opa( &GUI_Style__class_1w85YzMTP9d5q4__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_1w85YzMTP9d5q4__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_1w85YzMTP9d5q4__, 0 );
    lv_style_set_text_align( &GUI_Style__class_1w85YzMTP9d5q4__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_j3PIJOujL57xFq__ );
    lv_style_set_text_font( &GUI_Style__class_j3PIJOujL57xFq__, &header_1 );
    lv_style_set_text_color( &GUI_Style__class_j3PIJOujL57xFq__, lv_color_make(13,12,15) );
    lv_style_set_text_opa( &GUI_Style__class_j3PIJOujL57xFq__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_j3PIJOujL57xFq__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_j3PIJOujL57xFq__, 0 );
    lv_style_set_text_align( &GUI_Style__class_j3PIJOujL57xFq__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_DaDvAetiVI0Sy4__ );
    lv_style_set_text_font( &GUI_Style__class_DaDvAetiVI0Sy4__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_DaDvAetiVI0Sy4__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_DaDvAetiVI0Sy4__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_DaDvAetiVI0Sy4__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_DaDvAetiVI0Sy4__, 0 );
    lv_style_set_text_align( &GUI_Style__class_DaDvAetiVI0Sy4__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_sI3TdUhM0WS1Zb__ );
    lv_style_set_flex_flow( &GUI_Style__class_sI3TdUhM0WS1Zb__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_sI3TdUhM0WS1Zb__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_sI3TdUhM0WS1Zb__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_sI3TdUhM0WS1Zb__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_sI3TdUhM0WS1Zb__, 4 );
    lv_style_set_layout( &GUI_Style__class_sI3TdUhM0WS1Zb__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_f9uFiY7jL0YFTZ__ );
    lv_style_set_bg_color( &GUI_Style__class_f9uFiY7jL0YFTZ__, lv_color_make(221,221,221) );
    lv_style_set_bg_opa( &GUI_Style__class_f9uFiY7jL0YFTZ__, 255 );
    lv_style_set_radius( &GUI_Style__class_f9uFiY7jL0YFTZ__, 16 );
    lv_style_set_flex_flow( &GUI_Style__class_f9uFiY7jL0YFTZ__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_f9uFiY7jL0YFTZ__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_f9uFiY7jL0YFTZ__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_f9uFiY7jL0YFTZ__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_f9uFiY7jL0YFTZ__, 4 );
    lv_style_set_layout( &GUI_Style__class_f9uFiY7jL0YFTZ__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_tpmJOiEkbfWCQ5__ );
    lv_style_set_text_font( &GUI_Style__class_tpmJOiEkbfWCQ5__, &subtitle_1 );
    lv_style_set_text_color( &GUI_Style__class_tpmJOiEkbfWCQ5__, lv_color_make(13,12,15) );
    lv_style_set_text_opa( &GUI_Style__class_tpmJOiEkbfWCQ5__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_tpmJOiEkbfWCQ5__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_tpmJOiEkbfWCQ5__, 0 );
    lv_style_set_text_align( &GUI_Style__class_tpmJOiEkbfWCQ5__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_NqL7LHebj5jnE1__ );
    lv_style_set_text_font( &GUI_Style__class_NqL7LHebj5jnE1__, &header_1 );
    lv_style_set_text_color( &GUI_Style__class_NqL7LHebj5jnE1__, lv_color_make(13,12,15) );
    lv_style_set_text_opa( &GUI_Style__class_NqL7LHebj5jnE1__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_NqL7LHebj5jnE1__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_NqL7LHebj5jnE1__, 0 );
    lv_style_set_text_align( &GUI_Style__class_NqL7LHebj5jnE1__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_MNThGQl2quXcmK__ );
    lv_style_set_text_font( &GUI_Style__class_MNThGQl2quXcmK__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_MNThGQl2quXcmK__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_MNThGQl2quXcmK__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_MNThGQl2quXcmK__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_MNThGQl2quXcmK__, 0 );
    lv_style_set_text_align( &GUI_Style__class_MNThGQl2quXcmK__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_l2KF3gLqvrvgNA__ );
    lv_style_set_flex_flow( &GUI_Style__class_l2KF3gLqvrvgNA__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_l2KF3gLqvrvgNA__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_track_place( &GUI_Style__class_l2KF3gLqvrvgNA__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_l2KF3gLqvrvgNA__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_layout( &GUI_Style__class_l2KF3gLqvrvgNA__, LV_LAYOUT_FLEX );
    lv_style_set_pad_left( &GUI_Style__class_l2KF3gLqvrvgNA__, 16 );
    lv_style_set_pad_right( &GUI_Style__class_l2KF3gLqvrvgNA__, 16 );
    lv_style_set_pad_top( &GUI_Style__class_l2KF3gLqvrvgNA__, 12 );
    lv_style_set_pad_bottom( &GUI_Style__class_l2KF3gLqvrvgNA__, 16 );

    lv_style_init( &GUI_Style__class_S38iEdXYHp1zFH__ );
    lv_style_set_text_font( &GUI_Style__class_S38iEdXYHp1zFH__, &display_1 );
    lv_style_set_text_color( &GUI_Style__class_S38iEdXYHp1zFH__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_S38iEdXYHp1zFH__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_S38iEdXYHp1zFH__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_S38iEdXYHp1zFH__, 0 );
    lv_style_set_text_align( &GUI_Style__class_S38iEdXYHp1zFH__, LV_TEXT_ALIGN_LEFT );
    lv_style_set_pad_left( &GUI_Style__class_S38iEdXYHp1zFH__, 24 );
    lv_style_set_pad_right( &GUI_Style__class_S38iEdXYHp1zFH__, 0 );
    lv_style_set_pad_top( &GUI_Style__class_S38iEdXYHp1zFH__, 0 );
    lv_style_set_pad_bottom( &GUI_Style__class_S38iEdXYHp1zFH__, 0 );

    lv_style_init( &GUI_Style__class_l05DXbHrWKpOYP__ );
    lv_style_set_text_letter_space( &GUI_Style__class_l05DXbHrWKpOYP__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_l05DXbHrWKpOYP__, 4 );
    lv_style_set_text_align( &GUI_Style__class_l05DXbHrWKpOYP__, LV_TEXT_ALIGN_CENTER );
    lv_style_set_text_color( &GUI_Style__class_l05DXbHrWKpOYP__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_l05DXbHrWKpOYP__, 255 );
    lv_style_set_text_font( &GUI_Style__class_l05DXbHrWKpOYP__, &title_1 );

    lv_style_init( &GUI_Style__class_dlCXVJg3k6UwKj__ );
    lv_style_set_flex_flow( &GUI_Style__class_dlCXVJg3k6UwKj__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_dlCXVJg3k6UwKj__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_track_place( &GUI_Style__class_dlCXVJg3k6UwKj__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_dlCXVJg3k6UwKj__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_layout( &GUI_Style__class_dlCXVJg3k6UwKj__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_UthKrP17uaRpGr__ );
    lv_style_set_flex_flow( &GUI_Style__class_UthKrP17uaRpGr__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_UthKrP17uaRpGr__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_UthKrP17uaRpGr__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_UthKrP17uaRpGr__, LV_FLEX_ALIGN_START );
    lv_style_set_pad_row( &GUI_Style__class_UthKrP17uaRpGr__, 6 );
    lv_style_set_layout( &GUI_Style__class_UthKrP17uaRpGr__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_7TxYpcbJKqrqzb__ );
    lv_style_set_text_font( &GUI_Style__class_7TxYpcbJKqrqzb__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_7TxYpcbJKqrqzb__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_7TxYpcbJKqrqzb__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_7TxYpcbJKqrqzb__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_7TxYpcbJKqrqzb__, 0 );
    lv_style_set_text_align( &GUI_Style__class_7TxYpcbJKqrqzb__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_fMZLS649q9lJQi__ );
    lv_style_set_text_font( &GUI_Style__class_fMZLS649q9lJQi__, &header_1 );
    lv_style_set_text_color( &GUI_Style__class_fMZLS649q9lJQi__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_fMZLS649q9lJQi__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_fMZLS649q9lJQi__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_fMZLS649q9lJQi__, 0 );
    lv_style_set_text_align( &GUI_Style__class_fMZLS649q9lJQi__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_Jw5auITeCyGC1B__ );
    lv_style_set_bg_color( &GUI_Style__class_Jw5auITeCyGC1B__, lv_color_make(221,221,221) );
    lv_style_set_bg_opa( &GUI_Style__class_Jw5auITeCyGC1B__, 255 );
    lv_style_set_radius( &GUI_Style__class_Jw5auITeCyGC1B__, 0 );

    lv_style_init( &GUI_Style__class_3kssyjEdbcCLSh__ );
    lv_style_set_flex_flow( &GUI_Style__class_3kssyjEdbcCLSh__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_3kssyjEdbcCLSh__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_3kssyjEdbcCLSh__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_3kssyjEdbcCLSh__, LV_FLEX_ALIGN_START );
    lv_style_set_pad_row( &GUI_Style__class_3kssyjEdbcCLSh__, 6 );
    lv_style_set_layout( &GUI_Style__class_3kssyjEdbcCLSh__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_JC5FT5PPZmgeAd__ );
    lv_style_set_text_font( &GUI_Style__class_JC5FT5PPZmgeAd__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_JC5FT5PPZmgeAd__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_JC5FT5PPZmgeAd__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_JC5FT5PPZmgeAd__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_JC5FT5PPZmgeAd__, 0 );
    lv_style_set_text_align( &GUI_Style__class_JC5FT5PPZmgeAd__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_z6I6jhPHmAziTD__ );
    lv_style_set_text_font( &GUI_Style__class_z6I6jhPHmAziTD__, &header_1 );
    lv_style_set_text_color( &GUI_Style__class_z6I6jhPHmAziTD__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_z6I6jhPHmAziTD__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_z6I6jhPHmAziTD__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_z6I6jhPHmAziTD__, 0 );
    lv_style_set_text_align( &GUI_Style__class_z6I6jhPHmAziTD__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_u3dHPTQfScNGqf__ );
    lv_style_set_bg_color( &GUI_Style__class_u3dHPTQfScNGqf__, lv_color_make(221,221,221) );
    lv_style_set_bg_opa( &GUI_Style__class_u3dHPTQfScNGqf__, 255 );
    lv_style_set_radius( &GUI_Style__class_u3dHPTQfScNGqf__, 0 );

    lv_style_init( &GUI_Style__class_Kv9aIdJXPzd4E0__ );
    lv_style_set_flex_flow( &GUI_Style__class_Kv9aIdJXPzd4E0__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_Kv9aIdJXPzd4E0__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_Kv9aIdJXPzd4E0__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_Kv9aIdJXPzd4E0__, LV_FLEX_ALIGN_START );
    lv_style_set_pad_row( &GUI_Style__class_Kv9aIdJXPzd4E0__, 6 );
    lv_style_set_layout( &GUI_Style__class_Kv9aIdJXPzd4E0__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_d6oNFVfxUQNLTp__ );
    lv_style_set_text_font( &GUI_Style__class_d6oNFVfxUQNLTp__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_d6oNFVfxUQNLTp__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_d6oNFVfxUQNLTp__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_d6oNFVfxUQNLTp__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_d6oNFVfxUQNLTp__, 0 );
    lv_style_set_text_align( &GUI_Style__class_d6oNFVfxUQNLTp__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_330bxbZF7kZsG8__ );
    lv_style_set_flex_flow( &GUI_Style__class_330bxbZF7kZsG8__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_330bxbZF7kZsG8__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_330bxbZF7kZsG8__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_330bxbZF7kZsG8__, LV_FLEX_ALIGN_END );
    lv_style_set_pad_column( &GUI_Style__class_330bxbZF7kZsG8__, 2 );
    lv_style_set_layout( &GUI_Style__class_330bxbZF7kZsG8__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_aB5O6v8av05RG3__ );
    lv_style_set_text_font( &GUI_Style__class_aB5O6v8av05RG3__, &header_1 );
    lv_style_set_text_color( &GUI_Style__class_aB5O6v8av05RG3__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_aB5O6v8av05RG3__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_aB5O6v8av05RG3__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_aB5O6v8av05RG3__, 0 );
    lv_style_set_text_align( &GUI_Style__class_aB5O6v8av05RG3__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_3gzB3jg0wffHq2__ );
    lv_style_set_text_font( &GUI_Style__class_3gzB3jg0wffHq2__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_3gzB3jg0wffHq2__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_3gzB3jg0wffHq2__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_3gzB3jg0wffHq2__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_3gzB3jg0wffHq2__, 0 );
    lv_style_set_text_align( &GUI_Style__class_3gzB3jg0wffHq2__, LV_TEXT_ALIGN_LEFT );
    lv_style_set_pad_left( &GUI_Style__class_3gzB3jg0wffHq2__, 0 );
    lv_style_set_pad_right( &GUI_Style__class_3gzB3jg0wffHq2__, 0 );
    lv_style_set_pad_top( &GUI_Style__class_3gzB3jg0wffHq2__, 0 );
    lv_style_set_pad_bottom( &GUI_Style__class_3gzB3jg0wffHq2__, 2 );

    lv_style_init( &GUI_Style__class_2dmVS6KVV9M8t4__ );
    lv_style_set_flex_flow( &GUI_Style__class_2dmVS6KVV9M8t4__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_2dmVS6KVV9M8t4__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_track_place( &GUI_Style__class_2dmVS6KVV9M8t4__, LV_FLEX_ALIGN_END );
    lv_style_set_flex_cross_place( &GUI_Style__class_2dmVS6KVV9M8t4__, LV_FLEX_ALIGN_END );
    lv_style_set_layout( &GUI_Style__class_2dmVS6KVV9M8t4__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_Pjj7UmgHuETrFH__ );
    lv_style_set_pad_left( &GUI_Style__class_Pjj7UmgHuETrFH__, 16 );
    lv_style_set_pad_right( &GUI_Style__class_Pjj7UmgHuETrFH__, 16 );
    lv_style_set_pad_top( &GUI_Style__class_Pjj7UmgHuETrFH__, 16 );
    lv_style_set_pad_bottom( &GUI_Style__class_Pjj7UmgHuETrFH__, 0 );
    lv_style_set_flex_flow( &GUI_Style__class_Pjj7UmgHuETrFH__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_Pjj7UmgHuETrFH__, LV_FLEX_ALIGN_END );
    lv_style_set_flex_track_place( &GUI_Style__class_Pjj7UmgHuETrFH__, LV_FLEX_ALIGN_END );
    lv_style_set_flex_cross_place( &GUI_Style__class_Pjj7UmgHuETrFH__, LV_FLEX_ALIGN_START );
    lv_style_set_pad_column( &GUI_Style__class_Pjj7UmgHuETrFH__, 16 );
    lv_style_set_layout( &GUI_Style__class_Pjj7UmgHuETrFH__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_lWoRmnbHxdxX1R__ );
    lv_style_set_flex_flow( &GUI_Style__class_lWoRmnbHxdxX1R__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_lWoRmnbHxdxX1R__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_lWoRmnbHxdxX1R__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_lWoRmnbHxdxX1R__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_lWoRmnbHxdxX1R__, 4 );
    lv_style_set_layout( &GUI_Style__class_lWoRmnbHxdxX1R__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_NYOlN6CAjXN9ct__ );
    lv_style_set_text_font( &GUI_Style__class_NYOlN6CAjXN9ct__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_NYOlN6CAjXN9ct__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_NYOlN6CAjXN9ct__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_NYOlN6CAjXN9ct__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_NYOlN6CAjXN9ct__, 0 );
    lv_style_set_text_align( &GUI_Style__class_NYOlN6CAjXN9ct__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_gV4odhky0u7lrc__ );
    lv_style_set_text_font( &GUI_Style__class_gV4odhky0u7lrc__, &number_1 );
    lv_style_set_text_color( &GUI_Style__class_gV4odhky0u7lrc__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_gV4odhky0u7lrc__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_gV4odhky0u7lrc__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_gV4odhky0u7lrc__, 0 );
    lv_style_set_text_align( &GUI_Style__class_gV4odhky0u7lrc__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_lVmv26isUUbrTV__ );
    lv_style_set_flex_flow( &GUI_Style__class_lVmv26isUUbrTV__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_lVmv26isUUbrTV__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_lVmv26isUUbrTV__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_lVmv26isUUbrTV__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_pad_row( &GUI_Style__class_lVmv26isUUbrTV__, 4 );
    lv_style_set_layout( &GUI_Style__class_lVmv26isUUbrTV__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_Kq3Mw0nOQ4bmih__ );
    lv_style_set_text_font( &GUI_Style__class_Kq3Mw0nOQ4bmih__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_Kq3Mw0nOQ4bmih__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_Kq3Mw0nOQ4bmih__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_Kq3Mw0nOQ4bmih__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_Kq3Mw0nOQ4bmih__, 0 );
    lv_style_set_text_align( &GUI_Style__class_Kq3Mw0nOQ4bmih__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_xxhbZyQuM4W5a0__ );
    lv_style_set_text_font( &GUI_Style__class_xxhbZyQuM4W5a0__, &number_1 );
    lv_style_set_text_color( &GUI_Style__class_xxhbZyQuM4W5a0__, lv_color_make(36,97,183) );
    lv_style_set_text_opa( &GUI_Style__class_xxhbZyQuM4W5a0__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_xxhbZyQuM4W5a0__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_xxhbZyQuM4W5a0__, 0 );
    lv_style_set_text_align( &GUI_Style__class_xxhbZyQuM4W5a0__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_rORFbD8iFMPP1h__ );
    lv_style_set_radius( &GUI_Style__class_rORFbD8iFMPP1h__, 100 );
    lv_style_set_clip_corner( &GUI_Style__class_rORFbD8iFMPP1h__, true );
    lv_style_set_pad_left( &GUI_Style__class_rORFbD8iFMPP1h__, 0 );
    lv_style_set_pad_right( &GUI_Style__class_rORFbD8iFMPP1h__, 16 );
    lv_style_set_pad_top( &GUI_Style__class_rORFbD8iFMPP1h__, 0 );
    lv_style_set_pad_bottom( &GUI_Style__class_rORFbD8iFMPP1h__, 0 );

    lv_style_init( &GUI_Style__class_z5KKKSCX8HvB2b__ );
    lv_style_set_bg_color( &GUI_Style__class_z5KKKSCX8HvB2b__, lv_color_make(0,0,0) );
    lv_style_set_bg_opa( &GUI_Style__class_z5KKKSCX8HvB2b__, 255 );
    lv_style_set_radius( &GUI_Style__class_z5KKKSCX8HvB2b__, 100 );
    lv_style_set_clip_corner( &GUI_Style__class_z5KKKSCX8HvB2b__, true );
    lv_style_set_flex_flow( &GUI_Style__class_z5KKKSCX8HvB2b__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_z5KKKSCX8HvB2b__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_track_place( &GUI_Style__class_z5KKKSCX8HvB2b__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_cross_place( &GUI_Style__class_z5KKKSCX8HvB2b__, LV_FLEX_ALIGN_START );
    lv_style_set_layout( &GUI_Style__class_z5KKKSCX8HvB2b__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_AYPupaF3KarTJN__ );
    lv_style_set_bg_color( &GUI_Style__class_AYPupaF3KarTJN__, lv_color_make(230,230,0) );
    lv_style_set_bg_opa( &GUI_Style__class_AYPupaF3KarTJN__, 255 );
    lv_style_set_radius( &GUI_Style__class_AYPupaF3KarTJN__, 0 );
    lv_style_set_pad_left( &GUI_Style__class_AYPupaF3KarTJN__, 16 );
    lv_style_set_pad_right( &GUI_Style__class_AYPupaF3KarTJN__, 16 );
    lv_style_set_pad_top( &GUI_Style__class_AYPupaF3KarTJN__, 0 );
    lv_style_set_pad_bottom( &GUI_Style__class_AYPupaF3KarTJN__, 0 );

    lv_style_init( &GUI_Style__class_S3sy9bpI49A3HI__ );
    lv_style_set_text_font( &GUI_Style__class_S3sy9bpI49A3HI__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_S3sy9bpI49A3HI__, lv_color_make(13,12,15) );
    lv_style_set_text_opa( &GUI_Style__class_S3sy9bpI49A3HI__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_S3sy9bpI49A3HI__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_S3sy9bpI49A3HI__, 0 );
    lv_style_set_text_align( &GUI_Style__class_S3sy9bpI49A3HI__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_2hdOb8fjSaLxHS__ );
    lv_style_set_bg_color( &GUI_Style__class_2hdOb8fjSaLxHS__, lv_color_make(74,170,22) );
    lv_style_set_bg_opa( &GUI_Style__class_2hdOb8fjSaLxHS__, 255 );
    lv_style_set_radius( &GUI_Style__class_2hdOb8fjSaLxHS__, 0 );
    lv_style_set_pad_left( &GUI_Style__class_2hdOb8fjSaLxHS__, 24 );
    lv_style_set_pad_right( &GUI_Style__class_2hdOb8fjSaLxHS__, 24 );
    lv_style_set_pad_top( &GUI_Style__class_2hdOb8fjSaLxHS__, 0 );
    lv_style_set_pad_bottom( &GUI_Style__class_2hdOb8fjSaLxHS__, 0 );

    lv_style_init( &GUI_Style__class_Q3FYyHHZdNIPFL__ );
    lv_style_set_text_font( &GUI_Style__class_Q3FYyHHZdNIPFL__, &subtitle_1 );
    lv_style_set_text_color( &GUI_Style__class_Q3FYyHHZdNIPFL__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_Q3FYyHHZdNIPFL__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_Q3FYyHHZdNIPFL__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_Q3FYyHHZdNIPFL__, 0 );
    lv_style_set_text_align( &GUI_Style__class_Q3FYyHHZdNIPFL__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_4CH5toICFW9I39__ );
    lv_style_set_flex_flow( &GUI_Style__class_4CH5toICFW9I39__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_4CH5toICFW9I39__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_4CH5toICFW9I39__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_cross_place( &GUI_Style__class_4CH5toICFW9I39__, LV_FLEX_ALIGN_START );
    lv_style_set_layout( &GUI_Style__class_4CH5toICFW9I39__, LV_LAYOUT_FLEX );
    lv_style_set_pad_all( &GUI_Style__class_4CH5toICFW9I39__, 16 );

    lv_style_init( &GUI_Style__class_FOyhSAD3uzjelO__ );
    lv_style_set_flex_flow( &GUI_Style__class_FOyhSAD3uzjelO__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_FOyhSAD3uzjelO__, LV_FLEX_ALIGN_SPACE_BETWEEN );
    lv_style_set_flex_track_place( &GUI_Style__class_FOyhSAD3uzjelO__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_FOyhSAD3uzjelO__, LV_FLEX_ALIGN_START );
    lv_style_set_layout( &GUI_Style__class_FOyhSAD3uzjelO__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_HhXjRiqCm3yqaP__ );
    lv_style_set_text_font( &GUI_Style__class_HhXjRiqCm3yqaP__, &title_1 );
    lv_style_set_text_color( &GUI_Style__class_HhXjRiqCm3yqaP__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_HhXjRiqCm3yqaP__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_HhXjRiqCm3yqaP__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_HhXjRiqCm3yqaP__, 0 );
    lv_style_set_text_align( &GUI_Style__class_HhXjRiqCm3yqaP__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_jFHXUVfU7O2fDs__ );
    lv_style_set_text_font( &GUI_Style__class_jFHXUVfU7O2fDs__, &title_1 );
    lv_style_set_text_color( &GUI_Style__class_jFHXUVfU7O2fDs__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_jFHXUVfU7O2fDs__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_jFHXUVfU7O2fDs__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_jFHXUVfU7O2fDs__, 0 );
    lv_style_set_text_align( &GUI_Style__class_jFHXUVfU7O2fDs__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_EpPa3IwZL2z8XC__ );
    lv_style_set_flex_flow( &GUI_Style__class_EpPa3IwZL2z8XC__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_EpPa3IwZL2z8XC__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_EpPa3IwZL2z8XC__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_EpPa3IwZL2z8XC__, LV_FLEX_ALIGN_START );
    lv_style_set_pad_row( &GUI_Style__class_EpPa3IwZL2z8XC__, 8 );
    lv_style_set_layout( &GUI_Style__class_EpPa3IwZL2z8XC__, LV_LAYOUT_FLEX );
    lv_style_set_pad_left( &GUI_Style__class_EpPa3IwZL2z8XC__, 4 );
    lv_style_set_pad_right( &GUI_Style__class_EpPa3IwZL2z8XC__, 4 );
    lv_style_set_pad_top( &GUI_Style__class_EpPa3IwZL2z8XC__, 0 );
    lv_style_set_pad_bottom( &GUI_Style__class_EpPa3IwZL2z8XC__, 0 );

    lv_style_init( &GUI_Style__class_omL70ju4I8KjJb__ );
    lv_style_set_flex_flow( &GUI_Style__class_omL70ju4I8KjJb__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_omL70ju4I8KjJb__, LV_FLEX_ALIGN_SPACE_BETWEEN );
    lv_style_set_flex_track_place( &GUI_Style__class_omL70ju4I8KjJb__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_omL70ju4I8KjJb__, LV_FLEX_ALIGN_START );
    lv_style_set_layout( &GUI_Style__class_omL70ju4I8KjJb__, LV_LAYOUT_FLEX );

    lv_style_init( &GUI_Style__class_C9LNZClr6DQlR7__ );
    lv_style_set_text_font( &GUI_Style__class_C9LNZClr6DQlR7__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_C9LNZClr6DQlR7__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_C9LNZClr6DQlR7__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_C9LNZClr6DQlR7__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_C9LNZClr6DQlR7__, 0 );
    lv_style_set_text_align( &GUI_Style__class_C9LNZClr6DQlR7__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_i4iutar91dNdNN__ );
    lv_style_set_text_font( &GUI_Style__class_i4iutar91dNdNN__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_i4iutar91dNdNN__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_i4iutar91dNdNN__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_i4iutar91dNdNN__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_i4iutar91dNdNN__, 0 );
    lv_style_set_text_align( &GUI_Style__class_i4iutar91dNdNN__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_ExbBIkHP328YgN__ );
    lv_style_set_text_font( &GUI_Style__class_ExbBIkHP328YgN__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_ExbBIkHP328YgN__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_ExbBIkHP328YgN__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_ExbBIkHP328YgN__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_ExbBIkHP328YgN__, 0 );
    lv_style_set_text_align( &GUI_Style__class_ExbBIkHP328YgN__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_i5pavOZ9Sk9FhX__ );
    lv_style_set_bg_color( &GUI_Style__class_i5pavOZ9Sk9FhX__, lv_color_make(13,12,15) );
    lv_style_set_bg_opa( &GUI_Style__class_i5pavOZ9Sk9FhX__, 255 );
    lv_style_set_radius( &GUI_Style__class_i5pavOZ9Sk9FhX__, 10 );
    lv_style_set_outline_color( &GUI_Style__class_i5pavOZ9Sk9FhX__, lv_color_make(36,97,183) );
    lv_style_set_outline_opa( &GUI_Style__class_i5pavOZ9Sk9FhX__, 255 );
    lv_style_set_outline_width( &GUI_Style__class_i5pavOZ9Sk9FhX__, 2 );
    lv_style_set_outline_pad( &GUI_Style__class_i5pavOZ9Sk9FhX__, 0 );
    lv_style_set_border_color( &GUI_Style__class_i5pavOZ9Sk9FhX__, lv_color_make(221,221,221) );
    lv_style_set_border_opa( &GUI_Style__class_i5pavOZ9Sk9FhX__, 255 );

    lv_style_init( &GUI_Style__class_kTo6PU445jhsJh__ );
    lv_style_set_bg_color( &GUI_Style__class_kTo6PU445jhsJh__, lv_color_make(36,97,183) );
    lv_style_set_bg_opa( &GUI_Style__class_kTo6PU445jhsJh__, 255 );
    lv_style_set_radius( &GUI_Style__class_kTo6PU445jhsJh__, 100 );

    lv_style_init( &GUI_Style__class_YICAG2c7DumoUx__ );
    lv_style_set_pad_all( &GUI_Style__class_YICAG2c7DumoUx__, 4 );
    lv_style_set_bg_color( &GUI_Style__class_YICAG2c7DumoUx__, lv_color_make(191,191,191) );
    lv_style_set_bg_opa( &GUI_Style__class_YICAG2c7DumoUx__, 0 );
    lv_style_set_radius( &GUI_Style__class_YICAG2c7DumoUx__, 10 );

    lv_style_init( &GUI_Style__class_L7ACd19ZSOmkfm__ );
    lv_style_set_flex_flow( &GUI_Style__class_L7ACd19ZSOmkfm__, LV_FLEX_FLOW_ROW );
    lv_style_set_flex_main_place( &GUI_Style__class_L7ACd19ZSOmkfm__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_track_place( &GUI_Style__class_L7ACd19ZSOmkfm__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_cross_place( &GUI_Style__class_L7ACd19ZSOmkfm__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_layout( &GUI_Style__class_L7ACd19ZSOmkfm__, LV_LAYOUT_FLEX );
    lv_style_set_pad_all( &GUI_Style__class_L7ACd19ZSOmkfm__, 16 );
    lv_style_set_bg_color( &GUI_Style__class_L7ACd19ZSOmkfm__, lv_color_make(126,40,34) );
    lv_style_set_bg_opa( &GUI_Style__class_L7ACd19ZSOmkfm__, 255 );
    lv_style_set_radius( &GUI_Style__class_L7ACd19ZSOmkfm__, 18 );

    lv_style_init( &GUI_Style__class_cnRipu8Qpup4cw__ );

    lv_style_init( &GUI_Style__class_Jlp2zZ20kBQEty__ );
    lv_style_set_flex_flow( &GUI_Style__class_Jlp2zZ20kBQEty__, LV_FLEX_FLOW_COLUMN );
    lv_style_set_flex_main_place( &GUI_Style__class_Jlp2zZ20kBQEty__, LV_FLEX_ALIGN_CENTER );
    lv_style_set_flex_track_place( &GUI_Style__class_Jlp2zZ20kBQEty__, LV_FLEX_ALIGN_START );
    lv_style_set_flex_cross_place( &GUI_Style__class_Jlp2zZ20kBQEty__, LV_FLEX_ALIGN_START );
    lv_style_set_pad_row( &GUI_Style__class_Jlp2zZ20kBQEty__, 4 );
    lv_style_set_layout( &GUI_Style__class_Jlp2zZ20kBQEty__, LV_LAYOUT_FLEX );
    lv_style_set_pad_all( &GUI_Style__class_Jlp2zZ20kBQEty__, 16 );

    lv_style_init( &GUI_Style__class_0gni4cQw4iYD9n__ );
    lv_style_set_text_font( &GUI_Style__class_0gni4cQw4iYD9n__, &title_1 );
    lv_style_set_text_color( &GUI_Style__class_0gni4cQw4iYD9n__, lv_color_make(230,230,0) );
    lv_style_set_text_opa( &GUI_Style__class_0gni4cQw4iYD9n__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_0gni4cQw4iYD9n__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_0gni4cQw4iYD9n__, 0 );
    lv_style_set_text_align( &GUI_Style__class_0gni4cQw4iYD9n__, LV_TEXT_ALIGN_LEFT );

    lv_style_init( &GUI_Style__class_kozKKjL0gOY0dw__ );
    lv_style_set_text_font( &GUI_Style__class_kozKKjL0gOY0dw__, &label_1 );
    lv_style_set_text_color( &GUI_Style__class_kozKKjL0gOY0dw__, lv_color_make(221,221,221) );
    lv_style_set_text_opa( &GUI_Style__class_kozKKjL0gOY0dw__, 255 );
    lv_style_set_text_letter_space( &GUI_Style__class_kozKKjL0gOY0dw__, 0 );
    lv_style_set_text_line_space( &GUI_Style__class_kozKKjL0gOY0dw__, 0 );
    lv_style_set_text_align( &GUI_Style__class_kozKKjL0gOY0dw__, LV_TEXT_ALIGN_LEFT );

}


