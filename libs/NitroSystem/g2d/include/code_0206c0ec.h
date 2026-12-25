#pragma once

#include "types.h"
#include "code_0206abb0.h"

struct Unk0206af0cC;

struct Unk0206af0cD;

typedef struct Unk0206af0cC {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ const struct Unk0206af0cD *mUnk_14;
} Unk0206af0cC;

typedef struct NNSG2dGlyph {
    /* 00 */ NNSG2dCharWidths *mPWidths;
    /* 04 */ u8 *mImage;
} NNSG2dGlyph;

struct Unk0206af0cD {
    /* 0 */ void (*mUnk_00)(Unk0206af0cC *, NNSG2dFont *, s32, s32, u32, NNSG2dGlyph *);
    /* 4 */ void (*mUnk_04)(Unk0206af0cC *, u32);
    /* 8 */ void (*mUnk_08)(Unk0206af0cC *, u32, s32, s32, s32, s32);
};

typedef struct Unk0206c42c {
    /* 00 */ Unk0206af0cC *mUnk_00;
    /* 04 */ NNSG2dFont *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk0206c42c;

typedef struct Unk0206c42cB {
    /* 00 */ s8 mUnk_00;
    /* 01 */ s8 mUnk_01;
} Unk0206c42cB;

#ifdef __cplusplus
extern "C" {
#endif

void func_0206c0ec(Unk0206c42c *a0, s32 a1, s32 a2, s32 a3, u8 *a4, u8 **a5, Unk0206c42cB a6);
void func_0206c1a0(Unk0206c42c *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, u8 *a6, Unk0206c42cB a7);

#ifdef __cplusplus
}
#endif
