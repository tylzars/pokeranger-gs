#include "sound_fader_target_value.h"

s32 NNSi_SndFaderGet(NNSSndFader *fade) {
    s32 start;

    if (fade->mCounter >= fade->mFrame) {
        return fade->mTarget;
    }
    start = fade->mOrigin;
    return start + fade->mCounter * (fade->mTarget - start) / fade->mFrame;
}
