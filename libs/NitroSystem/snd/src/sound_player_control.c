#include "sound_player_control.h"
#include "code_0206d068.h"

extern NNSSndSeqPlayer sSeqPlayer[16];

void StopSeqPlayersBySeqNoAndArc(s32 seqArcNo, s32 index, u32 fadeSteps) {
    s32 i;
    NNSSndSeqPlayer *seq;

    for (i = 0; i < 16; i++) {
        seq = &sSeqPlayer[i];
        if (seq->mStatus != 0 && seq->mSeqType == SOUND_SEQ_TYPE_ARCHIVE && seq->mSeqNo == seqArcNo &&
            seq->mSeqArcIndex == index) {
            NNSi_SndPlayerStopSeq(seq, fadeSteps);
        }
    }
}
