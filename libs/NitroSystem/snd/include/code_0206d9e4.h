#pragma once

#include "types.h"
#include "code_02084924.h"
#include "code_0206ca58.h"

struct Unk0206d9e4;

struct Unk0206d9e4B;

struct Unk0206d9e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[17];
    /* 48 */ s32 mUnk_48;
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
};

#ifdef __cplusplus
extern "C" {
#endif

void func_0206d9e4(void);
void func_0206d9fc(void);
void func_0206da84(void);
void func_0206db74(void);
void func_0206dbd4(void);

#ifdef __cplusplus
}
#endif
