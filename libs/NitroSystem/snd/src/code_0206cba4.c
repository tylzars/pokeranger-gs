#include "code_0206cba4.h"

void NNS_SndHandleReleaseSeq(NNSSndHandle *a0) {
    if (!NNS_SndPlayerSetVolume_inline(&a0->mPlayer)) {
        return;
    }
    a0->mPlayer->mHandle = 0;
    a0->mPlayer = 0;
}
