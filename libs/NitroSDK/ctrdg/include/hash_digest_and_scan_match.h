#pragma once

#include "types.h"

typedef struct Unk0208ceac {
    /* 00 */ u8 mUnk_00[0x3c];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e[6];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 mUnk_48[8];
    /* 50 */ u8 mUnk_50[8];
} Unk0208ceac;

#ifdef __cplusplus
extern "C" {
#endif

s32 IsScanGameInfoMatch(Unk0208ceac *a);

#ifdef __cplusplus
}
#endif
