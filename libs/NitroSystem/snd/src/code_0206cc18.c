#include "code_0206cc18.h"
#include "code_020680f0.h"
#include "code_02070cf4.h"
#include "code_0206cb98.h"

s32 CountSeqArcPlayers(s32 seqArcNo, s32 index) {
    s32 count;
    NNSSndSeqPlayer *seq;

    count = 0;
    for (seq = NNS_FndGetNextListObject(&sPrioList, 0); seq != 0; seq = NNS_FndGetNextListObject(&sPrioList, seq)) {
        if (seq->mSeqType == SOUND_SEQ_TYPE_ARCHIVE && seq->mSeqNo == seqArcNo && seq->mSeqArcIndex == index) {
            count++;
        }
    }
    return count;
}

void NNS_SndPlayerSetVolume(NNSSndSeqPlayer **a0, int a1) {
    if (NNS_SndPlayerSetVolume_inline(a0)) {
        (*a0)->mExtVolume = a1;
    }
}

void NNS_SndPlayerSetInitialVolume(NNSSndHandle *a0, s32 a1) {
    if (NNS_SndPlayerSetVolume_inline(&a0->mPlayer)) {
        a0->mPlayer->mInitVolume = a1;
    }
}

void NNS_SndPlayerMoveVolume(NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    if (!NNS_SndPlayerSetVolume_inline(a0) || (*a0)->mStatus == 2) {
        return;
    }
    NNSi_SndFaderSet(&(*a0)->mFader, a1 << 8, a2);
}
