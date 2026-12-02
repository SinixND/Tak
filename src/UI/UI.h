#ifndef IG20260705032717
#define IG20260705032717

#include "GameScreenElementId.h"
#include "SelectScreenElementId.h"
#include "UIElement.h"
#include "raylib.h"

typedef struct UI
{
    UIElement selectScreenElements[SELECT_SCREEN_ELEMENT_COUNT];
    UIElement gameScreenElements[GAME_SCREEN_ELEMENT_COUNT];

#ifdef BACKEND_RAYLIB
    float windowWidth;
    float windowHeight;

    Font font;
    float fontSize;
    float fontWidth;
    float fontSpacing;
#endif
} UI;

/// Set initial UIElements
UI newUI( void );

/// Update dynamic UIElement members
void updateUI(
    UI* const pUI,
    int const boardSize
);

#endif
