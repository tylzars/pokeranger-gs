#include "code_0206d2e4.h"
#include "code_020680f0.h"
#include "code_0206cb98.h"

extern NNSFndList sFreeList;

void ShutdownPlayer(NNSSndSeqPlayer *seq) {
    NNSSndPlayer *playerSlot;

    if (seq->mHandle != 0) {
        seq->mHandle->mPlayer = 0;
        seq->mHandle = 0;
    }
    playerSlot = seq->mPlayer;
    NNS_FndRemoveListObject(&playerSlot->mPlayerList, seq);
    seq->mPlayer = 0;
    if (seq->mHeap != 0) {
        NNS_FndAppendListObject(&playerSlot->mHeapList, seq->mHeap);
        seq->mHeap->mPlayer = 0;
        seq->mHeap = 0;
    }
    NNS_FndRemoveListObject(&sPrioList, seq);
    NNS_FndAppendListObject(&sFreeList, seq);
    seq->mStatus = 0;
}
