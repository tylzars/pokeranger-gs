#include "sequence_player_shutdown.h"
#include "sound_handle_init_and_count.h"
#include "sound_player_init.h"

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
    seq->mStatus = SEQ_PLAYER_FREE;
}
