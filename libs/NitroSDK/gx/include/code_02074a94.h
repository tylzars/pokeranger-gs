#pragma once

#include "types.h"

struct Unk02074ddc;

struct Unk02074ddc {
    /* 00 */ u8 *mCurrent;
    /* 04 */ s32 *mNextWord;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mNeedsZeroParam;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_02074a94(struct Unk02074ddc *a0, s32 a1);
void func_02074ab8(struct Unk02074ddc *a0, s32 a1, s32 a2);
void func_02074ad4(struct Unk02074ddc *a0, s32 a1, s32 a2, s32 a3);

#ifdef __cplusplus
}
#endif
