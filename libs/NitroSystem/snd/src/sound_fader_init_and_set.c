#include "sound_fader_init_and_set.h"
#include "sound_fader_target_value.h"

// Returns record number entry (12 bytes) of the sequence archive, or 0 when entry is out of range or the record's first
// word is -1.
NNSSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(NNSSndSeqArc *archive, s32 entry) {
    NNSSndSeqArcSeqInfo *record;

    if (entry < 0) {
        return 0;
    }
    if (entry >= archive->mCount) {
        return 0;
    }
    record = OFFSET_PTR(NNSSndSeqArcSeqInfo, archive->mInfo, entry * 12);
    if (record->mOffset == -1) {
        return 0;
    }
    return record;
}

void NNSi_SndFaderInit(NNSSndFader *fader) {
    NNSSndFader *unusedFader = fader;
    u32 copiedValue;
    u32 zeroValue;
    zeroValue = 0u;
    fader->mTarget = zeroValue;
    copiedValue = fader->mTarget;
    fader->mOrigin = copiedValue;
    fader->mFrame = zeroValue;
    copiedValue = fader->mFrame;
    fader->mCounter = copiedValue;
}

// Starts a fade from the current value to a new one over steps.
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps) {
    fade->mOrigin = NNSi_SndFaderGet(fade);
    fade->mTarget = target;
    fade->mFrame = steps;
    fade->mCounter = 0;
}
