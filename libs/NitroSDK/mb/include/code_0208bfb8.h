#pragma once

#include "types.h"
#include "code_02087454.h"

struct Unk0208c0d0B;

struct Unk0208c0d0B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ MbRequestPieceBuf *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_0208bfb8(s32 a0);
void func_0208bfe8(MbRequestPieceBuf *a0);
void MBi_ClearParentPieceBuffer(s32 a0);

#ifdef __cplusplus
}
#endif
