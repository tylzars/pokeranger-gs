#include "animation_controller_reset_and_bind.h"

s32 NNS_G2dResetAnimCtrlState(struct NNSG2dAnimController *animCtrl) {
    if (((animCtrl->mSpeed > 0) ^ animCtrl->mReverse) != 0) {
        animCtrl->mPCurrent = animCtrl->mPAnimSequence->mPAnmFrameArray + animCtrl->mPAnimSequence->mLoopStartFrameIdx;
    } else {
        animCtrl->mPCurrent = animCtrl->mPAnimSequence->mPAnmFrameArray + animCtrl->mPAnimSequence->mNumFrames - 1;
    }
    animCtrl->mShownFrame = animCtrl->mPCurrent;
    animCtrl->mCurrentTime = 0;
    return NNS_G2dTickAnimCtrl(animCtrl, 0);
}

void NNS_G2dBindAnimCtrl(struct NNSG2dAnimController *animCtrl, NNSG2dAnimSequenceData *animSequence) {
    animCtrl->mPAnimSequence = animSequence;
    NNS_G2dResetAnimCtrlState(animCtrl);
}
