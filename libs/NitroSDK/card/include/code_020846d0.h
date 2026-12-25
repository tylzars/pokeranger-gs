#pragma once

#include "types.h"
#include "code_020848b4.h"

struct Unk02084f80Y;
struct Unk02084f80Z;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02084f80Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unk02084f80Z *mUnk_04;
};

struct Unk02084f80Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

extern struct Unk02084f80Y wmInitialized;

#ifdef __cplusplus
}
#endif
