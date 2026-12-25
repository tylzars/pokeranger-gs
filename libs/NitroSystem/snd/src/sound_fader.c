#include "sound_fader.h"

void NNSi_SndFaderUpdate(NNSSndFader *fade) {
    if (fade->mCounter < fade->mFrame) {
        fade->mCounter++;
    }
}

// Returns whether NNSSndFader.mCounter has reached NNSSndFader.mFrame.
u32 NNSi_SndFaderIsFinished(NNSSndFader *fade) {
    return fade->mCounter >= fade->mFrame;
}
