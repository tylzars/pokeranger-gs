#pragma once

#include "types.h"

struct Unkov003_020e0934;
class CCapturePlayer;
class CSkyCapturePlayer;
struct Unkov003_020da348;
struct Unkov003_020e0978Y;
struct Unkov003_020e0978Z;

struct Unkov003_020e0978Y {
    /* 0000 */ s32 pad_00[3307];
    /* 33ac */ struct Unkov003_020e0978Z *mUnk_33ac;
};

struct Unkov003_020e0978Z {
    /* 000 */ s32 pad_00[948];
    /* ed0 */ s32 mUnk_ed0;
};

s32 func_ov003_020e0934(struct Unkov003_020e0934 *a0);
s32 func_ov003_020e0978(struct Unkov003_020e0978Y *a0);
