#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02069ec0.h"
#include "code_02069f6c.h"
#include "sprite_animation_control.h"

struct Unk0206a6e0B;

struct Unk0206a6e0B {
    /* 00 */ NNSG2dAnimFrameData *mUnk_00;
    /* 04 */ NNSG2dAnimFrameData *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ NNSG2dAnimSequenceData *mUnk_1c;
    /* 20 */ NNSG2dCallBackFunctor mUnk_20;
};

static inline BOOL func_0206a284_inline(struct Unk0206a6e0B *a0) {
    if (a0->mUnk_0c != 0 && a0->mUnk_10 >= a0->mUnk_00->mFrames << 12) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0206a284_inline2(struct Unk0206a6e0B *a0) {
    NNSG2dAnimFrameData *v1;

    v1 = a0->mUnk_00;
    if (((a0->mUnk_14 > 0) ^ a0->mUnk_08) != 0) {
        return v1 >= a0->mUnk_1c->mPAnmFrameArray + a0->mUnk_1c->mNumFrames;
    }
    return v1 <= a0->mUnk_1c->mPAnmFrameArray + a0->mUnk_1c->mLoopStartFrameIdx - 1;
}

#ifdef __cplusplus
extern "C" {
#endif

void func_0206a11c(struct Unk0206a11cB *a0);
void func_0206a164(struct Unk0206a6e0B *a0);
void *func_0206a278(struct Unk0206a6e0B *a0);
s32 func_0206a284(struct Unk0206a6e0B *a0, s32 a1);
void func_0206a438(struct Unk0206a6e0B *a0);

#ifdef __cplusplus
}
#endif
