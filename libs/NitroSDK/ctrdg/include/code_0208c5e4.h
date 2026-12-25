#pragma once

#include "types.h"

struct Unk020cf560;
struct Unk020cf640;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020cf560 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unk020cf640 {
    /* 00 */ u8 pad_00[0xc0];
    /* c0 */ s32 mUnk_c0;
    /* c4 */ u8 pad_c4[0x24];
};

extern struct Unk020cf560 data_020cf560;
extern struct Unk020cf640 data_020cf640;

void CTRDG_Init(void);
void func_0208c698(void);

#ifdef __cplusplus
}
#endif
