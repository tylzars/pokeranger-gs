#pragma once

#include "types.h"
#include "code_02073038.h"

struct Unk020a9810;
struct Unk020c64a0;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020a9810 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unk020c64a0 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern struct Unk020a9810 data_020a9810;
extern struct Unk020c64a0 gSavedDispMode;

void func_02072fbc(void);
s32 func_02072fc0(s32 a0, s32 a1);

#ifdef __cplusplus
}
#endif
