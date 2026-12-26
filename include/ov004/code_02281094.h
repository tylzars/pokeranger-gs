#pragma once

#include "types.h"

struct Unkov004_022af892;

struct Unkov004_022af892 {
    /* 0 */ s8 mNextKeyIndex[4];
};

extern const struct ObjectPosition gEditAddrKeyboardCursorPositions[14];
extern const struct Unkov004_022af892 gEditAddrKeyboardCursorMoves[];

void PlaceEditAddrKeyboardCursor(void);
void MoveEditAddrKeyboardCursor(s32 direction);
