#pragma once

#include "types.h"
#include "code_02069ec0.h"
#include "code_02069f44.h"
#include "code_0206a11c.h"
#include "code_0206a500.h"

struct Unk0206a6e0;

struct Unk0206a6e0 {
    /* 00 */ struct Unk0206a6e0B mUnk_00;
    /* 30 */ void *mUnk_30;
    /* 34 */ NNSG2dCellDataBank *mUnk_34;
    /* 38 */ u32 mUnk_38;
    /* 3c */ NNSG2dSRTControl mUnk_3c;
};

struct Unk0206a574B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

union Unk0206a574C {
    NNSG2dAnimDataSRT mUnk_00;
    struct Unk0206a574B mUnk_00_t;
};

static inline BOOL func_0206a59c_inline(const struct Unk0206a6e0 *a0) {
    return a0->mUnk_38 != -1;
}

#ifdef __cplusplus
extern "C" {
#endif

void func_0206a574(NNSG2dSRTControl *a0);
void func_0206a59c(struct Unk0206a6e0 *a0);
void func_0206a68c(struct Unk0206a6e0 *a0, NNSG2dAnimSequenceData *a1, NNSG2dCellDataBank *a2);

#ifdef __cplusplus
}
#endif
