#include "code_0206a490.h"

s32 NNS_G2dTickAnimCtrl(struct NNSG2dAnimController *a0, s32 a1);

s32 NNS_G2dResetAnimCtrlState(struct NNSG2dAnimController *a0) {
    if (((a0->mSpeed > 0) ^ a0->mReverse) != 0) {
        a0->mPCurrent = a0->mPAnimSequence->mPAnmFrameArray + a0->mPAnimSequence->mLoopStartFrameIdx;
    } else {
        a0->mPCurrent = a0->mPAnimSequence->mPAnmFrameArray + a0->mPAnimSequence->mNumFrames - 1;
    }
    a0->mShownFrame = a0->mPCurrent;
    a0->mCurrentTime = 0;
    return NNS_G2dTickAnimCtrl(a0, 0);
}

void NNS_G2dBindAnimCtrl(struct NNSG2dAnimController *a0, NNSG2dAnimSequenceData *a1) {
    a0->mPAnimSequence = a1;
    NNS_G2dResetAnimCtrlState(a0);
}
