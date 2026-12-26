#pragma once

#include "types.h"

struct Unk02089f38Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ union {
        void *mUnk_08;
        u16 mUnk_08h[2];
    };
    /* 0c */ s32 pad_0c[1];
    /* 10 */ u16 mUnk_10;
};

#ifdef __cplusplus
extern "C" {
#endif

void MBi_ParentCallback(struct Unk02089f38Z *a0);

#ifdef __cplusplus
}
#endif
