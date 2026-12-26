#pragma once

#include "registers.h"
#include "types.h"
#include "code_02075ff8.h"

struct Unk020761cc;

struct Unk0207638cB;

struct Unk020761cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0207638cB {
    /* 00 */ u8 *mCurrent;
    /* 04 */ u32 *mNextWord;
    /* 08 */ u8 *mStart;
    /* 0c */ s32 mLength;
    /* 10 */ BOOL mNeedsZeroParam;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_0207638c(const void *a0, u32 a1, u32 a2);
void func_020763f8(void);
void func_0207643c(void);
void func_020764cc(const void *a0, u32 a1);
void func_02076534(const void *a0, u32 a1);
void func_020765a0(void);
void func_020765e4(struct Unk0207638cB *a0, void *a1, s32 a2);
s32 func_02076604(struct Unk0207638cB *a0);

#ifdef __cplusplus
}
#endif
