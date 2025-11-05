SET( SOURCES
    Behaviour/GUI_Animations.c
    Behaviour/GUI_Events.c
    Content/assets/fonts/display_1.c
    Content/assets/fonts/header_1.c
    Content/assets/fonts/label_1.c
    Content/assets/fonts/number_1.c
    Content/assets/fonts/subtitle_1.c
    Content/assets/fonts/title_1.c
    Content/assets/styles/GUI_GlobalStyles.c
    Content/screens/cont.c
    GUI.c
    GUI_Themes.c
    GUI_Variables.c
    ui_helpers.c
    ui_theme_manager.c
)

add_library( GUI ${SOURCES} )

