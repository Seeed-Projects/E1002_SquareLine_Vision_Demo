#include "GUI.h"



const ui_theme_variable_t _ui_theme_bg_color_white[1] = {0xDDDDDD};
const ui_style_variable_t _ui_theme_bg_opa_white[1] = {255};
const ui_style_variable_t _ui_theme_grad_color_white[1] = {0x000000};
const ui_style_variable_t _ui_theme_grad_opa_white[1] = {0};
const ui_style_variable_t _ui_theme_grad_dir_white[1] = {LV_GRAD_DIR_NONE};
const ui_style_variable_t _ui_theme_main_stop_white[1] = {0};
const ui_style_variable_t _ui_theme_grad_stop_white[1] = {0};

const ui_theme_variable_t _ui_theme_bg_color_green[1] = {0x4AAA16};
const ui_style_variable_t _ui_theme_bg_opa_green[1] = {255};
const ui_style_variable_t _ui_theme_grad_color_green[1] = {0x000000};
const ui_style_variable_t _ui_theme_grad_opa_green[1] = {0};
const ui_style_variable_t _ui_theme_grad_dir_green[1] = {LV_GRAD_DIR_NONE};
const ui_style_variable_t _ui_theme_main_stop_green[1] = {0};
const ui_style_variable_t _ui_theme_grad_stop_green[1] = {0};

const ui_theme_variable_t _ui_theme_bg_color_yellow[1] = {0xE6E600};
const ui_style_variable_t _ui_theme_bg_opa_yellow[1] = {255};
const ui_style_variable_t _ui_theme_grad_color_yellow[1] = {0x000000};
const ui_style_variable_t _ui_theme_grad_opa_yellow[1] = {0};
const ui_style_variable_t _ui_theme_grad_dir_yellow[1] = {LV_GRAD_DIR_NONE};
const ui_style_variable_t _ui_theme_main_stop_yellow[1] = {0};
const ui_style_variable_t _ui_theme_grad_stop_yellow[1] = {0};

const ui_theme_variable_t _ui_theme_bg_color_black[1] = {0x0D0C0F};
const ui_style_variable_t _ui_theme_bg_opa_black[1] = {255};
const ui_style_variable_t _ui_theme_grad_color_black[1] = {0x000000};
const ui_style_variable_t _ui_theme_grad_opa_black[1] = {0};
const ui_style_variable_t _ui_theme_grad_dir_black[1] = {LV_GRAD_DIR_NONE};
const ui_style_variable_t _ui_theme_main_stop_black[1] = {0};
const ui_style_variable_t _ui_theme_grad_stop_black[1] = {0};

const ui_theme_variable_t _ui_theme_bg_color_red[1] = {0x7E2822};
const ui_style_variable_t _ui_theme_bg_opa_red[1] = {255};
const ui_style_variable_t _ui_theme_grad_color_red[1] = {0x000000};
const ui_style_variable_t _ui_theme_grad_opa_red[1] = {0};
const ui_style_variable_t _ui_theme_grad_dir_red[1] = {LV_GRAD_DIR_NONE};
const ui_style_variable_t _ui_theme_main_stop_red[1] = {0};
const ui_style_variable_t _ui_theme_grad_stop_red[1] = {0};

const ui_theme_variable_t _ui_theme_bg_color_blue[1] = {0x2461B7};
const ui_style_variable_t _ui_theme_bg_opa_blue[1] = {255};
const ui_style_variable_t _ui_theme_grad_color_blue[1] = {0x000000};
const ui_style_variable_t _ui_theme_grad_opa_blue[1] = {0};
const ui_style_variable_t _ui_theme_grad_dir_blue[1] = {LV_GRAD_DIR_NONE};
const ui_style_variable_t _ui_theme_main_stop_blue[1] = {0};
const ui_style_variable_t _ui_theme_grad_stop_blue[1] = {0};

uint8_t ui_theme_idx = UI_THEME_DEFAULT;


void ui_theme_set(uint8_t theme_idx) {
  ui_theme_idx = theme_idx;
  _ui_theme_set_variable_styles(UI_VARIABLE_STYLES_MODE_FOLLOW);
}
