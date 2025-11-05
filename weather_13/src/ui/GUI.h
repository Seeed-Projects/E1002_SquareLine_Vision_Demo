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

extern lv_obj_t* GUI_Screen__main_screen;
extern lv_obj_t*  GUI_Container__main_screen__layout_cont;
extern lv_obj_t*   GUI_Container__main_screen__forecast_column_cont;
extern lv_obj_t*    GUI_Panel__main_screen__forecast_current_panel;
LV_FONT_DECLARE( title_1 );
extern lv_obj_t*     GUI_Label__main_screen__forecast_current_status_lbl;
extern lv_obj_t*     GUI_Image__main_screen__forecast_current_icon_img;
extern lv_obj_t*    GUI_Panel__main_screen__forecast_separator_1_panel;
extern lv_obj_t*    GUI_Panel__main_screen__forecast_hourly_panel;
extern lv_obj_t*     GUI_Container__main_screen__forecast_hourly_title_cont;
LV_FONT_DECLARE( header_1 );
extern lv_obj_t*      GUI_Label__main_screen__forecast_hourly_title_lbl;
extern lv_obj_t*     GUI_Container__main_screen__forecast_hourly_items_cont;
extern lv_obj_t*      GUI_Container__main_screen__forecast_hourly_item_1_cont;
LV_FONT_DECLARE( label_1 );
extern lv_obj_t*       GUI_Label__main_screen__forecast_hourly_item_1_time_lbl;
extern lv_obj_t*       GUI_Image__main_screen__forecast_hourly_item_1_icon_img;
extern lv_obj_t*       GUI_Label__main_screen__forecast_hourly_item_1_temp_lbl;
extern lv_obj_t*      GUI_Container__main_screen__forecast_hourly_item_2_cont;
extern lv_obj_t*       GUI_Label__main_screen__forecast_hourly_item_2_time_lbl;
extern lv_obj_t*       GUI_Image__main_screen__forecast_hourly_item_2_icon_img;
extern lv_obj_t*       GUI_Label__main_screen__forecast_hourly_item_2_temp_lbl;
extern lv_obj_t*      GUI_Container__main_screen__forecast_hourly_item_3_cont;
extern lv_obj_t*       GUI_Label__main_screen__forecast_hourly_item_3_time_lbl;
extern lv_obj_t*       GUI_Image__main_screen__forecast_hourly_item_3_icon_img;
extern lv_obj_t*       GUI_Label__main_screen__forecast_hourly_item_3_temp_lbl;
extern lv_obj_t*      GUI_Container__main_screen__forecast_hourly_item_4_cont;
extern lv_obj_t*       GUI_Label__main_screen__forecast_hourly_item_4_time_lbl;
extern lv_obj_t*       GUI_Image__main_screen__forecast_hourly_item_4_icon_img;
extern lv_obj_t*       GUI_Label__main_screen__forecast_hourly_item_4_temp_lbl;
extern lv_obj_t*    GUI_Panel__main_screen__forecast_separator_2_panel;
extern lv_obj_t*    GUI_Panel__main_screen__forecast_daily_panel;
extern lv_obj_t*     GUI_Container__main_screen__forecast_daily_title_cont;
extern lv_obj_t*      GUI_Label__main_screen__forecast_daily_title_lbl;
extern lv_obj_t*     GUI_Container__main_screen__forecast_daily_items_cont;
extern lv_obj_t*      GUI_Container__main_screen__forecast_daily_item_1_cont;
extern lv_obj_t*       GUI_Label__main_screen__forecast_daily_item_1_day_lbl;
LV_FONT_DECLARE( small_titla_1 );
extern lv_obj_t*       GUI_Label__main_screen__forecast_daily_item_1_temp_lbl;
extern lv_obj_t*      GUI_Panel__main_screen__forecast_daily_separator_1_panel;
extern lv_obj_t*      GUI_Container__main_screen__forecast_daily_item_2_cont;
extern lv_obj_t*       GUI_Label__main_screen__forecast_daily_item_2_day_lbl;
extern lv_obj_t*       GUI_Label__main_screen__forecast_daily_item_2_temp_lbl;
extern lv_obj_t*      GUI_Panel__main_screen__forecast_daily_separator_2_panel;
extern lv_obj_t*      GUI_Container__main_screen__forecast_daily_item_3_cont;
extern lv_obj_t*       GUI_Label__main_screen__forecast_daily_item_3_day_lbl;
extern lv_obj_t*       GUI_Label__main_screen__forecast_daily_item_3_temp_lbl;
extern lv_obj_t*   GUI_Panel__main_screen__current_day_panel;
extern lv_obj_t*    GUI_Label__main_screen__current_day_city_lbl;
extern lv_obj_t*    GUI_Label__main_screen__current_day_date_lbl;
extern lv_obj_t*    GUI_Label__main_screen__current_day_weekday_lbl;
LV_FONT_DECLARE( big_number_1 );
extern lv_obj_t*    GUI_Label__main_screen__current_day_temp_lbl;
extern lv_obj_t*    GUI_Panel__main_screen__current_day_status_wrapper_panel;
extern lv_obj_t*     GUI_Label__main_screen__current_day_status_lbl;
extern lv_obj_t*   GUI_Container__main_screen__details_column_cont;
extern lv_obj_t*    GUI_Panel__main_screen__details_outdoor_panel;
extern lv_obj_t*     GUI_Container__main_screen__details_outdoor_humidity_cont;
extern lv_obj_t*      GUI_Label__main_screen__details_outdoor_humidity_title_lbl;
extern lv_obj_t*      GUI_Label__main_screen__details_outdoor_humidity_value_lbl;
extern lv_obj_t*      GUI_Label__main_screen__details_outdoor_humidity_range_lbl;
extern lv_obj_t*     GUI_Container__main_screen__details_outdoor_wind_cont;
extern lv_obj_t*      GUI_Label__main_screen__details_outdoor_wind_title_lbl;
extern lv_obj_t*      GUI_Label__main_screen__details_outdoor_wind_value_lbl;
extern lv_obj_t*      GUI_Label__main_screen__details_outdoor_wind_unit_lbl;
extern lv_obj_t*    GUI_Panel__main_screen__details_separator_panel;
extern lv_obj_t*    GUI_Panel__main_screen__details_indoor_panel;
extern lv_obj_t*     GUI_Container__main_screen__details_indoor_display_cont;
extern lv_obj_t*      GUI_Container__main_screen__details_indoor_data_cont;
extern lv_obj_t*       GUI_Container__main_screen__details_indoor_title_cont;
extern lv_obj_t*        GUI_Label__main_screen__details_indoor_title_lbl;
extern lv_obj_t*       GUI_Container__main_screen__details_indoor_metrics_cont;
extern lv_obj_t*        GUI_Label__main_screen__details_indoor_temp_value_lbl;
extern lv_obj_t*        GUI_Label__main_screen__details_indoor_air_quality_title_lbl;
extern lv_obj_t*        GUI_Panel__main_screen__details_indoor_air_quality_separator_panel;
extern lv_obj_t*        GUI_Label__main_screen__details_indoor_air_quality_value_lbl;
extern lv_obj_t*      GUI_Image__main_screen__details_indoor_room_img;
extern lv_obj_t*     GUI_Container__main_screen__details_indoor_controls_cont;
extern lv_obj_t*      GUI_Container__main_screen__details_indoor_temp_control_cont;
extern lv_obj_t*       GUI_Image__main_screen__details_indoor_temp_icon_img;
extern lv_obj_t*       GUI_Bar__main_screen__details_indoor_temp_indicator_bar;
extern lv_obj_t*      GUI_Container__main_screen__details_indoor_humidity_control_cont;
extern lv_obj_t*       GUI_Image__main_screen__details_indoor_humidity_icon_img;
extern lv_obj_t*       GUI_Bar__main_screen__details_indoor_humidity_indicator_bar;
extern lv_obj_t*      GUI_Container__main_screen__details_indoor_fan_control_cont;
extern lv_obj_t*       GUI_Image__main_screen__details_indoor_fan_icon_img;
extern lv_obj_t*       GUI_Bar__main_screen__details_indoor_fan_indicator_bar;
extern lv_obj_t*  GUI_Panel__main_screen__alert_banner_panel;
extern lv_obj_t*   GUI_Image__main_screen__alert_icon_img;
extern lv_obj_t*   GUI_Container__main_screen__alert_text_cont;
extern lv_obj_t*    GUI_Label__main_screen__alert_title_lbl;
extern lv_obj_t*    GUI_Label__main_screen__alert_details_lbl;


// Screen-specific function declarations
void GUI_initScreen__main_screen ();
void GUI_initScreenTexts__main_screen ();
void GUI_initScreenStyles__main_screen ();

extern lv_style_t GUI_Style__class_rLwCgGpiuHaI5t__;
extern lv_style_t GUI_Style__class_30q1uUBE4V7tEw__;
extern lv_style_t GUI_Style__class_4dBfZy3cC8dwt1__;
extern lv_style_t GUI_Style__class_d67KdfOh0xYgra__;
extern lv_style_t GUI_Style__class_efvJHE3IVkk8cp__;
extern lv_style_t GUI_Style__class_O62xyeqWplfGyC__;
extern lv_style_t GUI_Style__class_Ts8CMzC0OygGMy__;
extern lv_style_t GUI_Style__class_pXhAlK5D7SJRVC__;
extern lv_style_t GUI_Style__class_zVq5RtUETsvwOF__;
extern lv_style_t GUI_Style__class_dJWzWjB2kDFTuO__;
extern lv_style_t GUI_Style__class_WCBZDgY2t6PmLE__;
extern lv_style_t GUI_Style__class_TKcq1KUXp4WFil__;
extern lv_style_t GUI_Style__class_XebdxV5kmVe4DX__;
extern lv_style_t GUI_Style__class_COz6FozwVvaqNe__;
extern lv_style_t GUI_Style__class_30gh17XfxCvFQy__;
extern lv_style_t GUI_Style__class_CkLFSgPtf6Bl0N__;
extern lv_style_t GUI_Style__class_MmlHHAG8DlXwM7__;
extern lv_style_t GUI_Style__class_Zk1yuQLgxLzKb2__;
extern lv_style_t GUI_Style__class_RaQFqoyffnhcrh__;
extern lv_style_t GUI_Style__class_lKs8xCagJV4AW9__;
extern lv_style_t GUI_Style__class_jl3LjjzbYQVlsj__;
extern lv_style_t GUI_Style__class_9bUt7PyXQDnufp__;
extern lv_style_t GUI_Style__class_bUBrVDK2XXg27v__;
extern lv_style_t GUI_Style__class_abpsloLXKTBXIw__;
extern lv_style_t GUI_Style__class_pS5LfAKHz1U1w8__;
extern lv_style_t GUI_Style__class_qzLjyJvIzcRKvx__;
extern lv_style_t GUI_Style__class_UpVFH1pAorlgkM__;
extern lv_style_t GUI_Style__class_JazfWqxFROS2ut__;
extern lv_style_t GUI_Style__class_zvtRN4uOLIt5y7__;
extern lv_style_t GUI_Style__class_PVbJEEenkxqdEX__;
extern lv_style_t GUI_Style__class_K1LjYJMIZwKYwX__;
extern lv_style_t GUI_Style__class_oX5Q6RH4Nh59QY__;
extern lv_style_t GUI_Style__class_Mr1NLF2gCtBbZ3__;
extern lv_style_t GUI_Style__class_TgKiKSYv9T45GL__;
extern lv_style_t GUI_Style__class_14T0GZGasUtdQz__;
extern lv_style_t GUI_Style__class_qlKBHC1b3neUJs__;
extern lv_style_t GUI_Style__class_K0hCcfgu1eLcCJ__Light_Panel;
extern lv_style_t GUI_Style__class_JLnOH13L9xFOxA__;
extern lv_style_t GUI_Style__class_YBAk3AT2jXGwju__;
extern lv_style_t GUI_Style__class_RG35kwvmHdRq5V__;
extern lv_style_t GUI_Style__class_PVJ556qdocL6mb__;
extern lv_style_t GUI_Style__class_z0k4lDZdSbClTN__;
extern lv_style_t GUI_Style__class_Qrxz25380oNljV__;
extern lv_style_t GUI_Style__class_B3ho2rNB4rNaDW__;
extern lv_style_t GUI_Style__class_sGqngSUzbyIPox__;
extern lv_style_t GUI_Style__class_TAi4FT1aO41nlI__;
extern lv_style_t GUI_Style__class_hEcwNv6F6wZAxH__;
extern lv_style_t GUI_Style__class_Cv0JPabmyPw8eB__;
extern lv_style_t GUI_Style__class_7oxN5VBtl0eoDO__;
extern lv_style_t GUI_Style__class_pR7cwMnOLj77Co__;
extern lv_style_t GUI_Style__class_pXXsoewqlUF912__;
extern lv_style_t GUI_Style__class_9Sa5zoIIvnTiSd__;
extern lv_style_t GUI_Style__class_nsmjYpWbtgmLWN__;
extern lv_style_t GUI_Style__class_oUye0Q5y6pK8kM__;
extern lv_style_t GUI_Style__class_NbBK7LANXxBxwp__;
extern lv_style_t GUI_Style__class_tAXKNidGSVQjcH__;
extern lv_style_t GUI_Style__class_c7N70YnXjXDaFa__;
extern lv_style_t GUI_Style__class_ayOWyuftyHeHRr__;
extern lv_style_t GUI_Style__class_xpoiNhi6AftotQ__;
extern lv_style_t GUI_Style__class_8LHElSnO6Hux2d__;
extern lv_style_t GUI_Style__class_JEUvdihGK3D2T2__;
extern lv_style_t GUI_Style__class_xZ1DYGsn078O2f__;
extern lv_style_t GUI_Style__class_LQMfXcQ7GloRPo__;
extern lv_style_t GUI_Style__class_GZPVvrC6KUJYs3__;
extern lv_style_t GUI_Style__class_MATAkwvgfjxcHp__;
extern lv_style_t GUI_Style__class_ImN60rH27aiXIx__;
extern lv_style_t GUI_Style__class_5g3yUcjLvpNIwP__;
extern lv_style_t GUI_Style__class_ixeuHuB9l2UC2a__;
extern lv_style_t GUI_Style__class_yb5DuJX0oTMbae__;
extern lv_style_t GUI_Style__class_UuzaOplsX0JN4w__;
extern lv_style_t GUI_Style__class_ShZuRMufwv3M1V__;
extern lv_style_t GUI_Style__class_0OiSTq0GXV09iF__;
extern lv_style_t GUI_Style__class_qxKfqFKUMlnbQg__;
extern lv_style_t GUI_Style__class_mGMwQDCVAfRmXv__;
extern lv_style_t GUI_Style__class_agK5hlOaxQuyi6__;
extern lv_style_t GUI_Style__class_elqZRytK812bkq__;
extern lv_style_t GUI_Style__class_eu9eLToI0iUK3c__;
extern lv_style_t GUI_Style__class_id18G0qqvrE58I__;
extern lv_style_t GUI_Style__class_J9prjMDYKgRk5E__;
extern lv_style_t GUI_Style__class_EHTydUqAI35xzG__;
extern lv_style_t GUI_Style__class_HVI4YSNhbbBijJ__;
extern lv_style_t GUI_Style__class_Mvbw7wohXoI3rF__;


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

LV_IMG_DECLARE( upload_small_weather_087205a4d421466ea34264aed5676a0a_png );
LV_IMG_DECLARE( upload_temp_a6542b73daec4eaaac6a3d9b6729be03_png );
LV_IMG_DECLARE( upload_cloud_e0a1a1b786a74673a80ec34e91c7a0c5_png );
LV_IMG_DECLARE( upload_fan_f58335df51f940da8686fe1402df28e2_png );
LV_IMG_DECLARE( upload_humi_479a980bbd324940bbd291ab8d342bd8_png );
LV_IMG_DECLARE( upload_alert2_a6a5f34213dd46e39f825314c3cfcb02_png );
LV_IMG_DECLARE( upload_room3_cdef742273434532bf16968433bf89ca_png );
