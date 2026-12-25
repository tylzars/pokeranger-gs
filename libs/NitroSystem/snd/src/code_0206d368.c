#include "code_0206d368.h"

void InsertPrioList(NNSSndSeqPlayer *seq);
void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq);
extern NNSFndList sPrioList;
void NNS_FndRemoveListObject(NNSFndList *list, void *object);
void NNS_SndHeapDestroy(NNSSndHeap *heap);
extern NNSSndPlayer sPlayer[32];

void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    Unk0206d368 *a = mem;
    NNSSndSeqPlayer *n;

    if (a->mUnk_08 == 0) {
        return;
    }
    NNS_SndHeapDestroy(a->mUnk_08);
    n = a->mUnk_0c;
    if (n != NULL) {
        n->mHeap = 0;
        return;
    }
    NNS_FndRemoveListObject(&sPlayer[a->mUnk_10].mHeapList, a);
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
