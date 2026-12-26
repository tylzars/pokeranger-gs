#include "code_0206d368.h"
#include "code_0206cb98.h"

void InsertPrioList(NNSSndSeqPlayer *seq);
void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq);
void NNS_FndRemoveListObject(NNSFndList *list, void *object);
void NNS_SndHeapDestroy(NNSSndHeap *heap);
extern NNSSndPlayer sPlayer[32];

void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    NNSSndPlayerHeap *a = mem;
    NNSSndSeqPlayer *n;

    if (a->mHandle == 0) {
        return;
    }
    NNS_SndHeapDestroy(a->mHandle);
    n = a->mPlayer;
    if (n != NULL) {
        n->mHeap = 0;
        return;
    }
    NNS_FndRemoveListObject(&sPlayer[a->mPlayerNo].mHeapList, a);
}

void SetPlayerPriority(NNSSndSeqPlayer *seq, u32 priority) {
    NNSSndPlayer *p;

    p = seq->mPlayer;
    if (p != NULL) {
        NNS_FndRemoveListObject(&p->mPlayerList, seq);
        seq->mPlayer = NULL;
    }
    NNS_FndRemoveListObject(&sPrioList, seq);
    seq->mPrio = priority;
    if (p != NULL) {
        InsertPlayerList(p, seq);
    }
    InsertPrioList(seq);
}
