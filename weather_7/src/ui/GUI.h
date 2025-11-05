#ifndef _GUI_HEADER_INCLUDED
#define _GUI_HEADER_INCLUDED

#ifdef __cplusplus
extern "C" {
#endif


#if defined __has_include
#if __has_include("lvgl.h")
#include "lvgl.h"
#elif __has_include("lvgl/lvgl.h")
#include "lvgl/lvgl.h"
#else
#include "lvgl.h"
#endif
#else
#include "lvgl.h"
#endif
#include "ui_helpers.h"

#include "ui_theme_manager.h"

#include "GUI_Themes.h"

extern lv_obj_t* GUI_Screen__cont;
extern lv_obj_t*  GUI_Image__cont__background_img;
extern lv_obj_t*  GUI_Container__cont__current_status_cont;
extern lv_obj_t*   GUI_Image__cont__current_status_icon_img;
LV_FONT_DECLARE( header_1 );
extern lv_obj_t*   GUI_Label__cont__current_status_text_lbl;
extern lv_obj_t*  GUI_Container__cont__hourly_forecast_cont;
extern lv_obj_t*   GUI_Container__cont__hourly_forecast_title_cont;
LV_FONT_DECLARE( title_1 );
extern lv_obj_t*    GUI_Label__cont__hourly_forecast_title_lbl;
extern lv_obj_t*   GUI_Container__cont__hourly_forecast_items_cont;
extern lv_obj_t*    GUI_Container__cont__hourly_forecast_item_1_cont;
LV_FONT_DECLARE( label_1 );
extern lv_obj_t*     GUI_Label__cont__hourly_forecast_item_1_time_lbl;
extern lv_obj_t*     GUI_Image__cont__hourly_forecast_item_1_icon_img;
extern lv_obj_t*     GUI_Label__cont__hourly_forecast_item_1_temp_lbl;
extern lv_obj_t*    GUI_Container__cont__hourly_forecast_item_2_cont;
extern lv_obj_t*     GUI_Label__cont__hourly_forecast_item_2_time_lbl;
extern lv_obj_t*     GUI_Image__cont__hourly_forecast_item_2_icon_img;
extern lv_obj_t*     GUI_Label__cont__hourly_forecast_item_2_temp_lbl;
extern lv_obj_t*    GUI_Container__cont__hourly_forecast_item_3_cont;
extern lv_obj_t*     GUI_Label__cont__hourly_forecast_item_3_time_lbl;
extern lv_obj_t*     GUI_Image__cont__hourly_forecast_item_3_icon_img;
extern lv_obj_t*     GUI_Label__cont__hourly_forecast_item_3_temp_lbl;
extern lv_obj_t*    GUI_Container__cont__hourly_forecast_item_4_cont;
extern lv_obj_t*     GUI_Label__cont__hourly_forecast_item_4_time_lbl;
extern lv_obj_t*     GUI_Image__cont__hourly_forecast_item_4_icon_img;
extern lv_obj_t*     GUI_Label__cont__hourly_forecast_item_4_temp_lbl;
extern lv_obj_t*  GUI_Container__cont__daily_forecast_cont;
extern lv_obj_t*   GUI_Container__cont__daily_forecast_title_cont;
extern lv_obj_t*    GUI_Label__cont__daily_forecast_title_lbl;
extern lv_obj_t*   GUI_Container__cont__daily_forecast_items_cont;
extern lv_obj_t*    GUI_Container__cont__daily_forecast_monday_item_cont;
extern lv_obj_t*     GUI_Panel__cont__daily_forecast_monday_item_data_panel;
LV_FONT_DECLARE( subtitle_1 );
extern lv_obj_t*      GUI_Label__cont__daily_forecast_monday_item_day_lbl;
extern lv_obj_t*      GUI_Label__cont__daily_forecast_monday_item_temp_lbl;
extern lv_obj_t*     GUI_Label__cont__daily_forecast_monday_item_status_lbl;
extern lv_obj_t*    GUI_Container__cont__daily_forecast_tuesday_item_cont;
extern lv_obj_t*     GUI_Panel__cont__daily_forecast_tuesday_item_data_panel;
extern lv_obj_t*      GUI_Label__cont__daily_forecast_tuesday_item_day_lbl;
extern lv_obj_t*      GUI_Label__cont__daily_forecast_tuesday_item_temp_lbl;
extern lv_obj_t*     GUI_Label__cont__daily_forecast_tuesday_item_status_lbl;
extern lv_obj_t*    GUI_Container__cont__daily_forecast_wednesday_item_cont;
extern lv_obj_t*     GUI_Panel__cont__daily_forecast_wednesday_item_data_panel;
extern lv_obj_t*      GUI_Label__cont__daily_forecast_wednesday_item_day_lbl;
extern lv_obj_t*      GUI_Label__cont__daily_forecast_wednesday_item_temp_lbl;
extern lv_obj_t*     GUI_Label__cont__daily_forecast_wednesday_item_status_lbl;
extern lv_obj_t*  GUI_Container__cont__main_display_cont;
LV_FONT_DECLARE( display_1 );
extern lv_obj_t*   GUI_Label__cont__main_display_temp_lbl;
extern lv_obj_t*   GUI_Image__cont__main_display_icon_img;
extern lv_obj_t*   GUI_Container__cont__main_display_spacer_cont;
extern lv_obj_t*   GUI_Label__cont__main_display_title_lbl;
extern lv_obj_t*  GUI_Container__cont__details_cont;
extern lv_obj_t*   GUI_Container__cont__details_feels_like_cont;
extern lv_obj_t*    GUI_Label__cont__details_feels_like_title_lbl;
extern lv_obj_t*    GUI_Label__cont__details_feels_like_value_lbl;
extern lv_obj_t*   GUI_Panel__cont__details_separator_1_panel;
extern lv_obj_t*   GUI_Container__cont__details_humidity_cont;
extern lv_obj_t*    GUI_Label__cont__details_humidity_title_lbl;
extern lv_obj_t*    GUI_Label__cont__details_humidity_value_lbl;
extern lv_obj_t*   GUI_Panel__cont__details_separator_2_panel;
extern lv_obj_t*   GUI_Container__cont__details_wind_cont;
extern lv_obj_t*    GUI_Label__cont__details_wind_title_lbl;
extern lv_obj_t*    GUI_Container__cont__details_wind_value_cont;
extern lv_obj_t*     GUI_Label__cont__details_wind_speed_lbl;
extern lv_obj_t*     GUI_Label__cont__details_wind_unit_lbl;
extern lv_obj_t*  GUI_Container__cont__indoor_stats_cont;
extern lv_obj_t*   GUI_Container__cont__indoor_stats_primary_cont;
extern lv_obj_t*    GUI_Container__cont__indoor_stats_temp_cont;
extern lv_obj_t*     GUI_Label__cont__indoor_stats_temp_title_lbl;
LV_FONT_DECLARE( number_1 );
extern lv_obj_t*     GUI_Label__cont__indoor_stats_temp_value_lbl;
extern lv_obj_t*    GUI_Container__cont__indoor_stats_humidity_cont;
extern lv_obj_t*     GUI_Label__cont__indoor_stats_humidity_title_lbl;
extern lv_obj_t*     GUI_Label__cont__indoor_stats_humidity_value_lbl;
extern lv_obj_t*   GUI_Container__cont__indoor_stats_air_quality_cont;
extern lv_obj_t*    GUI_Container__cont__indoor_stats_air_quality_display_cont;
extern lv_obj_t*     GUI_Panel__cont__indoor_stats_air_quality_title_panel;
extern lv_obj_t*      GUI_Label__cont__indoor_stats_air_quality_title_lbl;
extern lv_obj_t*     GUI_Panel__cont__indoor_stats_air_quality_value_panel;
extern lv_obj_t*      GUI_Label__cont__indoor_stats_air_quality_value_lbl;
extern lv_obj_t*   GUI_Container__cont__indoor_stats_air_quality_details_cont;
extern lv_obj_t*    GUI_Container__cont__indoor_stats_air_quality_header_cont;
extern lv_obj_t*     GUI_Label__cont__indoor_stats_air_quality_gap_title_lbl;
extern lv_obj_t*     GUI_Label__cont__indoor_stats_air_quality_gap_value_lbl;
extern lv_obj_t*    GUI_Container__cont__indoor_stats_air_quality_slider_area_cont;
extern lv_obj_t*     GUI_Container__cont__indoor_stats_air_quality_range_lbl_cont;
extern lv_obj_t*      GUI_Label__cont__indoor_stats_air_quality_low_lbl;
extern lv_obj_t*      GUI_Label__cont__indoor_stats_air_quality_medium_lbl;
extern lv_obj_t*      GUI_Label__cont__indoor_stats_air_quality_high_lbl;
extern lv_obj_t*     GUI_Slider__cont__indoor_stats_air_quality_slider;
extern lv_obj_t*  GUI_Container__cont__alert_cont;
extern lv_obj_t*   GUI_Image__cont__alert_icon_img;
extern lv_obj_t*   GUI_Container__cont__alert_text_cont;
extern lv_obj_t*    GUI_Label__cont__alert_title_lbl;
extern lv_obj_t*    GUI_Label__cont__alert_message_lbl;


// Screen-specific function declarations
void GUI_initScreen__cont ();
void GUI_initScreenTexts__cont ();
void GUI_initScreenStyles__cont ();

extern lv_style_t GUI_Style__class_8rQJj2WR7KS5BW__;
extern lv_style_t GUI_Style__class_kL3MCphSm1zdhB__;
extern lv_style_t GUI_Style__class_OWp7o3fr8u7nZG__;
extern lv_style_t GUI_Style__class_E4wegkc5VJFKsz__;
extern lv_style_t GUI_Style__class_RGR5O50FZk8MjD__;
extern lv_style_t GUI_Style__class_NHMYIepongiLxJ__;
extern lv_style_t GUI_Style__class_bnXaTUcRtszjic__;
extern lv_style_t GUI_Style__class_e1RJqKV5YEtyLL__;
extern lv_style_t GUI_Style__class_z1zvszPSytj7GK__;
extern lv_style_t GUI_Style__class_SqnJ2yTfN70m5F__;
extern lv_style_t GUI_Style__class_Sl2id12bl9NQMv__;
extern lv_style_t GUI_Style__class_Yoie1JkY7ut7dR__;
extern lv_style_t GUI_Style__class_9V6WvrW17HbJD1__;
extern lv_style_t GUI_Style__class_uctqe13XSbRVrf__;
extern lv_style_t GUI_Style__class_CrXq0J1lzKaWzo__;
extern lv_style_t GUI_Style__class_yL6megXhm9GYb7__;
extern lv_style_t GUI_Style__class_4FP9fwNC3Jfkoc__;
extern lv_style_t GUI_Style__class_wWU5ITomt2XhrC__;
extern lv_style_t GUI_Style__class_N6QjKxi1tUPVcv__;
extern lv_style_t GUI_Style__class_OKWBnOvOGtNUNv__;
extern lv_style_t GUI_Style__class_WhQHp8mtjRM1Z6__;
extern lv_style_t GUI_Style__class_6Zqyl1PAzGby72__;
extern lv_style_t GUI_Style__class_P20EIfA3luXdY3__;
extern lv_style_t GUI_Style__class_mGTxkagT6y6pNF__;
extern lv_style_t GUI_Style__class_QtBH9YSEMkGaW1__;
extern lv_style_t GUI_Style__class_wlkSJFhc3canUg__;
extern lv_style_t GUI_Style__class_E4t2gqcHR8MbAP__;
extern lv_style_t GUI_Style__class_XwvnqhCeV2aoM1__;
extern lv_style_t GUI_Style__class_1w85YzMTP9d5q4__;
extern lv_style_t GUI_Style__class_j3PIJOujL57xFq__;
extern lv_style_t GUI_Style__class_DaDvAetiVI0Sy4__;
extern lv_style_t GUI_Style__class_sI3TdUhM0WS1Zb__;
extern lv_style_t GUI_Style__class_f9uFiY7jL0YFTZ__;
extern lv_style_t GUI_Style__class_tpmJOiEkbfWCQ5__;
extern lv_style_t GUI_Style__class_NqL7LHebj5jnE1__;
extern lv_style_t GUI_Style__class_MNThGQl2quXcmK__;
extern lv_style_t GUI_Style__class_l2KF3gLqvrvgNA__;
extern lv_style_t GUI_Style__class_S38iEdXYHp1zFH__;
extern lv_style_t GUI_Style__class_l05DXbHrWKpOYP__;
extern lv_style_t GUI_Style__class_dlCXVJg3k6UwKj__;
extern lv_style_t GUI_Style__class_UthKrP17uaRpGr__;
extern lv_style_t GUI_Style__class_7TxYpcbJKqrqzb__;
extern lv_style_t GUI_Style__class_fMZLS649q9lJQi__;
extern lv_style_t GUI_Style__class_Jw5auITeCyGC1B__;
extern lv_style_t GUI_Style__class_3kssyjEdbcCLSh__;
extern lv_style_t GUI_Style__class_JC5FT5PPZmgeAd__;
extern lv_style_t GUI_Style__class_z6I6jhPHmAziTD__;
extern lv_style_t GUI_Style__class_u3dHPTQfScNGqf__;
extern lv_style_t GUI_Style__class_Kv9aIdJXPzd4E0__;
extern lv_style_t GUI_Style__class_d6oNFVfxUQNLTp__;
extern lv_style_t GUI_Style__class_330bxbZF7kZsG8__;
extern lv_style_t GUI_Style__class_aB5O6v8av05RG3__;
extern lv_style_t GUI_Style__class_3gzB3jg0wffHq2__;
extern lv_style_t GUI_Style__class_2dmVS6KVV9M8t4__;
extern lv_style_t GUI_Style__class_Pjj7UmgHuETrFH__;
extern lv_style_t GUI_Style__class_lWoRmnbHxdxX1R__;
extern lv_style_t GUI_Style__class_NYOlN6CAjXN9ct__;
extern lv_style_t GUI_Style__class_gV4odhky0u7lrc__;
extern lv_style_t GUI_Style__class_lVmv26isUUbrTV__;
extern lv_style_t GUI_Style__class_Kq3Mw0nOQ4bmih__;
extern lv_style_t GUI_Style__class_xxhbZyQuM4W5a0__;
extern lv_style_t GUI_Style__class_rORFbD8iFMPP1h__;
extern lv_style_t GUI_Style__class_z5KKKSCX8HvB2b__;
extern lv_style_t GUI_Style__class_AYPupaF3KarTJN__;
extern lv_style_t GUI_Style__class_S3sy9bpI49A3HI__;
extern lv_style_t GUI_Style__class_2hdOb8fjSaLxHS__;
extern lv_style_t GUI_Style__class_Q3FYyHHZdNIPFL__;
extern lv_style_t GUI_Style__class_4CH5toICFW9I39__;
extern lv_style_t GUI_Style__class_FOyhSAD3uzjelO__;
extern lv_style_t GUI_Style__class_HhXjRiqCm3yqaP__;
extern lv_style_t GUI_Style__class_jFHXUVfU7O2fDs__;
extern lv_style_t GUI_Style__class_EpPa3IwZL2z8XC__;
extern lv_style_t GUI_Style__class_omL70ju4I8KjJb__;
extern lv_style_t GUI_Style__class_C9LNZClr6DQlR7__;
extern lv_style_t GUI_Style__class_i4iutar91dNdNN__;
extern lv_style_t GUI_Style__class_ExbBIkHP328YgN__;
extern lv_style_t GUI_Style__class_i5pavOZ9Sk9FhX__;
extern lv_style_t GUI_Style__class_kTo6PU445jhsJh__;
extern lv_style_t GUI_Style__class_YICAG2c7DumoUx__;
extern lv_style_t GUI_Style__class_L7ACd19ZSOmkfm__;
extern lv_style_t GUI_Style__class_cnRipu8Qpup4cw__;
extern lv_style_t GUI_Style__class_Jlp2zZ20kBQEty__;
extern lv_style_t GUI_Style__class_0gni4cQw4iYD9n__;
extern lv_style_t GUI_Style__class_kozKKjL0gOY0dw__;


void GUI_load ();

void GUI_init ();

void GUI_refresh ();


void GUI_initHAL ();
void HAL_init ();

void GUI_initFramework ();

void GUI_loadContent ();


void GUI_initContent ();


void GUI_initTheme ();


void GUI_initScreens ();


void GUI_loadFirstScreen ();


void GUI_initScreenContents ();

void GUI_initScreenTexts ();

void GUI_initScreenStyles ();


void GUI_initGlobalStyles ();


void GUI_initAnimations ();







#ifdef __cplusplus
} //extern "C"
#endif

#endif //_GUI_HEADER_INCLUDED

LV_IMG_DECLARE( upload_small_weather_2_31a67822608c43f695415b4825c28313_png );
LV_IMG_DECLARE( upload_alert2_9e8b60d4068c4bac9c241b5b1cb5c158_png );
LV_IMG_DECLARE( upload_cloud_39745fd7aedb4c2aa29e768a41291e4d_png );
LV_IMG_DECLARE( upload_bg5_88ea15d971da48d8ad0a42f710ed7d4e_png );
