SET( SOURCES
    Behaviour/GUI_Animations.c
    Behaviour/GUI_Events.c
    Content/assets/fonts/big_number_1.c
    Content/assets/fonts/header_1.c
    Content/assets/fonts/label_1.c
    Content/assets/fonts/small_titla_1.c
    Content/assets/fonts/title_1.c
    Content/assets/styles/GUI_GlobalStyles.c
    Content/screens/main_screen.c
    GUI.c
    GUI_Themes.c
    GUI_Variables.c
    ui_helpers.c
    ui_theme_manager.c
)

add_library( GUI ${SOURCES} )

