#pragma once

#include "types.h"

extern const u8 gEditKeyboardKeyPalettes[2];
extern const u8 gEditKeyboardRow4HighlightValues[2];
extern const u16 gEditKeyboardCursorPositions[53][2];
extern const s8 gEditKeyboardCursorMoves[53][4];

void CreateEditKeyboard(void);
