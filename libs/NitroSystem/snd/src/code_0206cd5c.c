#include "code_0206cd5c.h"

void func_0206cd5c(NNSSndHandle *a0, s32 a1) {
    if (!func_0206cd5c_inline(&a0->mPlayer)) {
        return;
    }
    a0->mPlayer->mSeqType = 1;
    a0->mPlayer->mSeqNo = a1;
}

void func_0206cd80(NNSSndHandle *a0, s32 a1, s32 a2) {
    if (!func_0206cd5c_inline(&a0->mPlayer)) {
        return;
    }
    a0->mPlayer->mSeqType = SOUND_SEQ_TYPE_ARCHIVE;
    a0->mPlayer->mSeqNo = a1;
    a0->mPlayer->mSeqArcIndex = a2;
}
