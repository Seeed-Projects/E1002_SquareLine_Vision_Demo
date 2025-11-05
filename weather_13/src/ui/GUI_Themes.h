#ifndef _UI_THEMES_H
#define _UI_THEMES_H

#ifdef __cplusplus
extern "C" {
#endif


#define UI_THEME_COLOR_WHITE 0
#define UI_THEME_COLOR_GREEN 1
#define UI_THEME_COLOR_YELLOW 2
#define UI_THEME_COLOR_BLACK 3
#define UI_THEME_COLOR_RED 4
#define UI_THEME_COLOR_BLUE 5

#define UI_THEME_DEFAULT 0

// Declarations for gradient style 'White'
extern const ui_theme_variable_t _ui_theme_bg_color_white[1];
extern const ui_style_variable_t _ui_theme_bg_opa_white[1];
extern const ui_style_variable_t _ui_theme_grad_color_white[1];
extern const ui_style_variable_t _ui_theme_grad_opa_white[1];
extern const ui_style_variable_t _ui_theme_grad_dir_white[1];
extern const ui_style_variable_t _ui_theme_main_stop_white[1];
extern const ui_style_variable_t _ui_theme_grad_stop_white[1];

// Declarations for gradient style 'Green'
extern const ui_theme_variable_t _ui_theme_bg_color_green[1];
extern const ui_style_variable_t _ui_theme_bg_opa_green[1];
extern const ui_style_variable_t _ui_theme_grad_color_green[1];
extern const ui_style_variable_t _ui_theme_grad_opa_green[1];
extern const ui_style_variable_t _ui_theme_grad_dir_green[1];
extern const ui_style_variable_t _ui_theme_main_stop_green[1];
extern const ui_style_variable_t _ui_theme_grad_stop_green[1];

// Declarations for gradient style 'Yellow'
extern const ui_theme_variable_t _ui_theme_bg_color_yellow[1];
extern const ui_style_variable_t _ui_theme_bg_opa_yellow[1];
extern const ui_style_variable_t _ui_theme_grad_color_yellow[1];
extern const ui_style_variable_t _ui_theme_grad_opa_yellow[1];
extern const ui_style_variable_t _ui_theme_grad_dir_yellow[1];
extern const ui_style_variable_t _ui_theme_main_stop_yellow[1];
extern const ui_style_variable_t _ui_theme_grad_stop_yellow[1];

// Declarations for gradient style 'Black'
extern const ui_theme_variable_t _ui_theme_bg_color_black[1];
extern const ui_style_variable_t _ui_theme_bg_opa_black[1];
extern const ui_style_variable_t _ui_theme_grad_color_black[1];
extern const ui_style_variable_t _ui_theme_grad_opa_black[1];
extern const ui_style_variable_t _ui_theme_grad_dir_black[1];
extern const ui_style_variable_t _ui_theme_main_stop_black[1];
extern const ui_style_variable_t _ui_theme_grad_stop_black[1];

// Declarations for gradient style 'Red'
extern const ui_theme_variable_t _ui_theme_bg_color_red[1];
extern const ui_style_variable_t _ui_theme_bg_opa_red[1];
extern const ui_style_variable_t _ui_theme_grad_color_red[1];
extern const ui_style_variable_t _ui_theme_grad_opa_red[1];
extern const ui_style_variable_t _ui_theme_grad_dir_red[1];
extern const ui_style_variable_t _ui_theme_main_stop_red[1];
extern const ui_style_variable_t _ui_theme_grad_stop_red[1];

// Declarations for gradient style 'Blue'
extern const ui_theme_variable_t _ui_theme_bg_color_blue[1];
extern const ui_style_variable_t _ui_theme_bg_opa_blue[1];
extern const ui_style_variable_t _ui_theme_grad_color_blue[1];
extern const ui_style_variable_t _ui_theme_grad_opa_blue[1];
extern const ui_style_variable_t _ui_theme_grad_dir_blue[1];
extern const ui_style_variable_t _ui_theme_main_stop_blue[1];
extern const ui_style_variable_t _ui_theme_grad_stop_blue[1];

extern uint8_t ui_theme_idx;

void ui_theme_set(uint8_t theme_idx);


#ifdef __cplusplus
} //extern "C"
#endif

#endif //_UI_THEMES_H

