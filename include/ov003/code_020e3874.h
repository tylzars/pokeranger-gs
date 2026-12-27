#pragma once

#include "types.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_0210b420.h"
#include "main/code_0200910c.h"

// The arguments of a player command, seen as the command reads them
union CapturePlayerCommandArgs {
    struct {
        /* 0 */ u16 mDamage;
        /* 2 */ s16 mX;
        /* 4 */ s16 mY;
    } mHit;
    /* 0 */ u16 mHalves[4];
    /* 0 */ u8 mBytes[8];
};
