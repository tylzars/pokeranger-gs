#pragma once

#include "types.h"
#include "code_020939f8.h"

typedef struct Unk020954acD {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ Unk020952a0D *mUnk_0c;
    /* 10 */ Unk020952a0D *mUnk_10;
    /* 14 */ u32 mUnk_14;
} Unk020954acD;

typedef struct Unk020952a0B {
    /* 00 */ u32 mUnk_00[16];
    /* 40 */ u32 mUnk_40;
    /* 44 */ u32 mUnk_44;
    /* 48 */ u32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
} Unk020952a0B;

typedef struct Unk020954acC {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ Unk020952a0B mUnk_1c;
} Unk020954acC;

#ifdef __cplusplus
extern "C" {
#endif

BOOL MatchEncodedTypeStrings(const u8 *a, const u8 *b, u32 *c);
u32 RestoreFrameRegistersFromStack(Unk020954acC *a, Unk020954acD *b, u8 *c);

#ifdef __cplusplus
}
#endif
