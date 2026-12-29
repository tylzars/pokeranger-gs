#pragma once

#include "System/types.h"

struct KeyboardCursorMoves;

struct KeyboardCursorMoves {
    /* 0 */ s8 mNextKeyIndex[4];
};

extern const struct ObjectPosition gEditAddrKeyboardCursorPositions[14];
extern const struct KeyboardCursorMoves gEditAddrKeyboardCursorMoves[];

void PlaceEditAddrKeyboardCursor(void);
void MoveEditAddrKeyboardCursor(s32 direction);
