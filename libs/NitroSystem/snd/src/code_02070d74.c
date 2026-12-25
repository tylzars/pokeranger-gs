#include "code_02070d74.h"

s32 NNSi_SndFaderGet(NNSSndFader *fade) {
    s32 s;

    if (fade->mCounter >= fade->mFrame) {
        return fade->mTarget;
    }
    s = fade->mOrigin;
    return s + fade->mCounter * (fade->mTarget - s) / fade->mFrame;
}
