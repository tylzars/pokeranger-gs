#include "code_0206cfc4.h"
#include "code_020680f0.h"
#include "code_0206d068.h"

void NNS_SndHandleReleaseSeq(NNSSndHandle *handle);
extern NNSSndPlayer sPlayer[32];

NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndHandle *handle, s32 index, s32 priority) {
    NNSSndPlayer *playerSlot;
    NNSSndSeqPlayer *lowestSeq;
    s32 lowestPrio;
    NNSSndSeqPlayer *seqPlayer;

    playerSlot = &sPlayer[index];
    if (handle->mPlayer != 0) {
        NNS_SndHandleReleaseSeq(handle);
    }
    if (playerSlot->mPlayerList.mCount >= playerSlot->mPlayableSeqCount) {
        lowestSeq = NNS_FndGetNextListObject(&playerSlot->mPlayerList, 0);
        if (lowestSeq == 0) {
            return 0;
        }
        lowestPrio = lowestSeq->mPrio;
        if (priority < lowestPrio) {
            return 0;
        }
        ForceStopSeq(lowestSeq);
    }
    seqPlayer = AllocSeqPlayer(priority);
    if (seqPlayer == 0) {
        return 0;
    }
    InsertPlayerList(playerSlot, seqPlayer);
    seqPlayer->mHandle = handle;
    handle->mPlayer = seqPlayer;
    return seqPlayer;
}
