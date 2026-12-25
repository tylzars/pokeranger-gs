#include "code_0206a490.h"

s32 func_0206a284(struct Unk0206a6e0B *a0, s32 a1);

s32 func_0206a490(struct Unk0206a6e0B *a0) {
    if (((a0->mUnk_14 > 0) ^ a0->mUnk_08) != 0) {
        a0->mUnk_00 = a0->mUnk_1c->mPAnmFrameArray + a0->mUnk_1c->mLoopStartFrameIdx;
    } else {
        a0->mUnk_00 = a0->mUnk_1c->mPAnmFrameArray + a0->mUnk_1c->mNumFrames - 1;
    }
    a0->mUnk_04 = a0->mUnk_00;
    a0->mUnk_10 = 0;
    return func_0206a284(a0, 0);
}

void func_0206a4f0(struct Unk0206a6e0B *a0, NNSG2dAnimSequenceData *a1) {
    a0->mUnk_1c = a1;
    func_0206a490(a0);
}
