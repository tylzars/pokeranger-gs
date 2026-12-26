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

void WriteCommandListCommand(struct Unk02074ddc *a0, s32 a1);
void WriteCommandListParam(struct Unk02074ddc *a0, s32 a1, s32 a2);
void WriteCommandListTwoParams(struct Unk02074ddc *a0, s32 a1, s32 a2, s32 a3);

#ifdef __cplusplus
}
#endif
