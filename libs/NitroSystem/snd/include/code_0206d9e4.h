#pragma once

#include "types.h"
#include "code_020846d0.h"
#include "code_0206ca58.h"

struct Unk0206d9e4B;

struct Unk020c4ffc {
    /* 00 */ OSMessageQueue mQueue;
    /* 20 */ void *mMessages[8];
};

struct Unk0206d9e4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[3];
    /* 3c */ NNSSndFader mUnk_3c;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u8 pad_54[0x560];
};

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_SndCaptureInit(void);
void NNSi_SndCaptureMain(void);
void NNSi_SndCaptureStop(void);
void NNSi_SndCaptureBeginSleep(void);
void NNSi_SndCaptureEndSleep(void);

#ifdef __cplusplus
}
#endif
