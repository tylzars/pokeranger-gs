#pragma once

#include "types.h"
#include "code_0206abb0.h"
#include "code_0206c0ec.h"
#include "code_0206c660.h"

struct Unk0206af0c;

struct Unk0206af0c {
    /* 00 */ u32 *mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
};

union Unk0206af0cB {
    /* 0 */ u32 mUnk_00;
    struct {
        u32 mUnk_00 : 8;
        u32 mUnk_01 : 8;
    } mUnk_00_bits;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_0206af0c(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, s32 a6);
void func_0206b044(struct Unk0206af0c *a0);
void func_0206b284(Unk0206af0cC *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, NNSG2dGlyph *a5);
void func_0206b41c(Unk0206af0cC *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, NNSG2dGlyph *a5);
void func_0206b62c(Unk0206af0cC *v2, u32 a1);
void func_0206b67c(Unk0206af0cC *v6, u32 a1);
void func_0206b6fc(Unk0206af0cC *v17, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_0206b898(Unk0206af0cC *v12, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_0206ba8c(Unk0206af0cC *v1, u8 *a1, s32 a2, s32 a3, s32 a4, const struct Unk0206af0cD *a5, u32 a6);
s32 func_0206bab4(Unk0206af0cC *v4, NNSG2dFont *v5, s32 a2, s32 a3, u32 a4, s32 a5);

#ifdef __cplusplus
}
#endif
