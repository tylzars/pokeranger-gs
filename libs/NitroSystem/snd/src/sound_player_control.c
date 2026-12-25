#include "sound_player_control.h"
#include "code_0206d068.h"

extern NNSSndSeqPlayer sSeqPlayer[16];

void StopSeqPlayersBySeqNoAndArc(s32 a, s32 b, s32 c) {
    s32 i;
    NNSSndSeqPlayer *p = sSeqPlayer;

    for (i = 0; i < 16; i++, p++) {
        if (p->mStatus != 0 && p->mSeqType == 2 && p->mSeqNo == a && p->mSeqArcIndex == b) {
            NNSi_SndPlayerStopSeq(p, c);
        }
    }
}
