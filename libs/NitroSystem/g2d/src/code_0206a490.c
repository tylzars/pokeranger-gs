#include "code_0206a490.h"

s32 func_0206a284(struct NNSG2dAnimController *a0, s32 a1);

s32 func_0206a490(struct NNSG2dAnimController *a0) {
    if (((a0->mSpeed > 0) ^ a0->mReverse) != 0) {
        a0->mPCurrent = a0->mPAnimSequence->mPAnmFrameArray + a0->mPAnimSequence->mLoopStartFrameIdx;
    } else {
        a0->mPCurrent = a0->mPAnimSequence->mPAnmFrameArray + a0->mPAnimSequence->mNumFrames - 1;
    }
    a0->mShownFrame = a0->mPCurrent;
    a0->mCurrentTime = 0;
    return func_0206a284(a0, 0);
}

void func_0206a4f0(struct NNSG2dAnimController *a0, NNSG2dAnimSequenceData *a1) {
    a0->mPAnimSequence = a1;
    func_0206a490(a0);
}
