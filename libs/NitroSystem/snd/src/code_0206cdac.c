#include "code_0206cdac.h"

extern NNSFndList sFreeList;
extern NNSFndList sPrioList;
void NNS_FndInitList(NNSFndList *list, u16 offset);
void NNS_FndAppendListObject(NNSFndList *list, void *object);
extern NNSSndPlayer sPlayer[32];
extern NNSSndSeqPlayer sSeqPlayer[16];

// Sets up the lists of busy and free sequence players, and the player objects.
void NNSi_SndPlayerInit(void) {
    s32 index;
    NNSSndSeqPlayer *seq;
    NNSSndPlayer *playerSlot;

    NNS_FndInitList(&sPrioList, 0x14);
    NNS_FndInitList(&sFreeList, 0x14);
    for (index = 0, seq = sSeqPlayer; index < 16; index++, seq++) {
        seq->mStatus = SEQ_PLAYER_FREE;
        seq->mPlayerNo = index;
        NNS_FndAppendListObject(&sFreeList, seq);
    }
    for (index = 0, playerSlot = sPlayer; index < 32; index++, playerSlot++) {
        NNS_FndInitList(&playerSlot->mPlayerList, 0xc);
        NNS_FndInitList(&playerSlot->mHeapList, 0);
        playerSlot->mVolume = SOUND_PLAYER_VOLUME_MAX;
        playerSlot->mPlayableSeqCount = 1;
        playerSlot->mAllocChBitFlag = 0;
    }
}
