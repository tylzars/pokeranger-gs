#pragma once

#include "types.h"
#include "sound_stream_control.h"

struct Unk0206c82c;

struct Unk0206c82c {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ PMSleepCallbackInfo mUnk_10;
    /* 1c */ PMSleepCallbackInfo mUnk_1c;
};

struct Unk020c2280 {
    /* 000 */ u8 pad_000[0x11e0];
};

struct Unk0206c9bc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0206c9bc;

#ifdef __cplusplus
extern "C" {
#endif

void func_0206c82c(void);

#ifdef __cplusplus
}
#endif
