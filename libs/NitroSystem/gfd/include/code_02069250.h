#pragma once

#include "types.h"
#include "code_02069274.h"

struct Unk020c21ec;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020c21ec {
    /* 00 */ void *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
};

void NNS_GfdInitVramTransferManager(void *a0, s32 a1);

#ifdef __cplusplus
}
#endif
