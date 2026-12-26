#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02069ec0.h"
#include "code_02069f6c.h"
#include "sprite_animation_control.h"

struct NNSG2dAnimController;

struct NNSG2dAnimController {
    /* 00 */ NNSG2dAnimFrameData *mPCurrent;
    /* 04 */ NNSG2dAnimFrameData *mShownFrame;
    /* 08 */ s32 mReverse;
    /* 0c */ s32 mActive;
    /* 10 */ s32 mCurrentTime;
    /* 14 */ s32 mSpeed;
    /* 18 */ s32 mOverriddenPlayMode;
    /* 1c */ NNSG2dAnimSequenceData *mPAnimSequence;
    /* 20 */ NNSG2dCallBackFunctor mCallbackFunctor;
};

static inline BOOL func_0206a284_inline(struct NNSG2dAnimController *a0) {
    if (a0->mActive != 0 && a0->mCurrentTime >= a0->mPCurrent->mFrames << 12) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0206a284_inline2(struct NNSG2dAnimController *a0) {
    NNSG2dAnimFrameData *v1;

    v1 = a0->mPCurrent;
    if (((a0->mSpeed > 0) ^ a0->mReverse) != 0) {
        return v1 >= a0->mPAnimSequence->mPAnmFrameArray + a0->mPAnimSequence->mNumFrames;
    }
    return v1 <= a0->mPAnimSequence->mPAnmFrameArray + a0->mPAnimSequence->mLoopStartFrameIdx - 1;
}

#ifdef __cplusplus
extern "C" {
#endif

void func_0206a11c(struct Unk0206a11cB *a0);
void func_0206a164(struct NNSG2dAnimController *a0);
void *func_0206a278(struct NNSG2dAnimController *a0);
s32 func_0206a284(struct NNSG2dAnimController *a0, s32 a1);
void func_0206a438(struct NNSG2dAnimController *a0);

#ifdef __cplusplus
}
#endif
