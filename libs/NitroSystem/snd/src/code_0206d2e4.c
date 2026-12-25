#include "code_0206d2e4.h"
#include "code_020680f0.h"

extern NNSFndList sPrioList;
extern NNSFndList sFreeList;

void ShutdownPlayer(NNSSndSeqPlayer *seq) {
    NNSSndHandle *h = seq->mHandle;
    NNSSndPlayer *g;

    if (h != 0) {
        h->mPlayer = 0;
        seq->mHandle = 0;
    }
    g = seq->mPlayer;
    NNS_FndRemoveListObject(&g->mPlayerList, seq);
    seq->mPlayer = 0;
    if (seq->mHeap != 0) {
        NNS_FndAppendListObject(&g->mHeapList, seq->mHeap);
        seq->mHeap->mUnk_0c = 0;
        seq->mHeap = 0;
    }
    NNS_FndRemoveListObject(&sPrioList, seq);
    NNS_FndAppendListObject(&sFreeList, seq);
    seq->mStatus = 0;
}
