#pragma once

#include "types.h"
#include "code_02068e10.h"

typedef struct Unk0208bf70 {
    /* 00 */ struct Unk0208bf70 *mUnk_00;
    /* 04 */ u32 mUnk_04a : 1;
    /* 04 */ u32 mUnk_04b : 31;
    /* 08 */ void *mUnk_08;
    /* 0c */ void (*mUnk_0c)(void);
    /* 10 */ u8 mUnk_10[0x10];
} Unk0208bf70;

typedef struct Unk0208bf70B {
    /* 00 */ OSThread mUnk_00;
    /* c0 */ Unk0208bf70 *mUnk_c0;
    /* c4 */ Unk0208bf70 mUnk_c4;
    /* e4 */ u8 mUnk_e4[4];
} Unk0208bf70B;

#ifdef __cplusplus
extern "C" {
#endif

void MBi_EndTaskThread(void (*a)(void));

#ifdef __cplusplus
}
#endif
