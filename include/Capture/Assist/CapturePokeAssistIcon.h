#pragma once

#include "System/types.h"

struct PokeAssistIconPosition {
    PokeAssistIconPosition(s32 x, s32 y) : mX(x), mY(y) {}

    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};
