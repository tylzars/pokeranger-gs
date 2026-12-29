#include "sequence_player_heap_dispose_and_priority.h"
#include "sound_handle_init_and_count.h"
#include "sequence_player_control.h"
#include "sound_heap_create_and_destroy.h"
#include "sound_player_init.h"

void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    NNSSndPlayerHeap *heap = mem;
    NNSSndSeqPlayer *seq;

    if (heap->mHandle == 0) {
        return;
    }
    NNS_SndHeapDestroy(heap->mHandle);
    seq = heap->mPlayer;
    if (seq != NULL) {
        seq->mHeap = 0;
        return;
    }
    NNS_FndRemoveListObject(&sPlayer[heap->mPlayerNo].mHeapList, heap);
}

void SetPlayerPriority(NNSSndSeqPlayer *seq, u32 priority) {
    NNSSndPlayer *playerSlot;

    playerSlot = seq->mPlayer;
    if (playerSlot != NULL) {
        NNS_FndRemoveListObject(&playerSlot->mPlayerList, seq);
        seq->mPlayer = NULL;
    }
    NNS_FndRemoveListObject(&sPrioList, seq);
    seq->mPrio = priority;
    if (playerSlot != NULL) {
        InsertPlayerList(playerSlot, seq);
    }
    InsertPrioList(seq);
}
