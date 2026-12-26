#include "code_0206cc18.h"
#include "code_020680f0.h"
#include "code_02070cf4.h"
#include "code_0206cb98.h"

s32 CountSeqArcPlayers(s32 a0, s32 a1) {
    s32 v1;
    NNSSndSeqPlayer *v2;

    v1 = 0;
    for (v2 = NNS_FndGetNextListObject(&sPrioList, 0); v2 != 0; v2 = NNS_FndGetNextListObject(&sPrioList, v2)) {
        if (v2->mSeqType == SOUND_SEQ_TYPE_ARCHIVE && v2->mSeqNo == a0 && v2->mSeqArcIndex == a1) {
            v1++;
        }
    }
    return v1;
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
