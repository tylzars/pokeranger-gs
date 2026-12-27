#pragma once

#include "types.h"

struct PokeAssistIconPosition {
    PokeAssistIconPosition(s32 a1, s32 a2) : mX(a1), mY(a2) {}

    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};
