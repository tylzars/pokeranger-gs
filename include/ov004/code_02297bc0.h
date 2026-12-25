#pragma once

#include "types.h"
#include "ov004/code_02297ef4.h"

struct Unk02076ae4;
struct Unk027e0000;

struct Unk02076ae4 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk027e0000 {
    /* 0000 */ s32 mUnk_00[3552];
    /* 3780 */ s32 mUnk_3780;
    /* 3784 */ u8 pad_3784[0x7f8];
    /* 3f7c */ s32 mUnk_3f7c;
    /* 3f80 */ struct Unk02076ae4 mUnk_3f80;
    /* 3f81 */ u8 pad_3f81[0x77];
    /* 3ff8 */ s32 mUnk_3ff8;
};

extern struct Unk027e0000 SDK_AUTOLOAD_DTCM_START;
