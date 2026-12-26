#include "code_0206d068.h"
#include "code_0206cb98.h"

extern NNSFndList sFreeList;
void NNS_FndRemoveListObject(NNSFndList *list, void *object);
void *NNS_FndGetNextListObject(NNSFndList *list, void *object);
void ShutdownPlayer(NNSSndSeqPlayer *seq);
void SND_StopSeq(int playerNo);
void SND_SetPlayerVolume(int playerNo, int volume);
void NNS_FndInsertListObject(NNSFndList *list, void *target, void *object);
void NNSi_SndFaderInit(NNSSndFader *fader);
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);
s32 NNS_SndHeapClear(NNSSndHeap *a0);
extern NNSSndPlayer sPlayer[32];
void SetPlayerPriority(NNSSndSeqPlayer *seq, u32 priority);
void SND_PrepareSeq(int playerNo, const void *base, u32 offset, const void *bank);
void SND_SetTrackAllocatableChannel(int playerNo, u32 trackBitMask, u32 chBitMask);
u32 SND_GetCurrentCommandTag(void);

// Prepares the sequence at offset of data on the sequence player, restricts its tracks to the channels
// of the player when it has any, and marks it as playing.
void NNSi_SndPlayerStartSeq(NNSSndSeqPlayer *seq, void *data, u32 offset, SNDBankData *bank) {
    NNSSndPlayer *playerSlot = seq->mPlayer;

    SND_PrepareSeq(seq->mPlayerNo, data, offset, bank);
    if (playerSlot->mAllocChBitFlag != 0) {
        SND_SetTrackAllocatableChannel(seq->mPlayerNo, 0xffff, playerSlot->mAllocChBitFlag);
    }
    InitPlayer(seq);
    seq->mCommandTag = SND_GetCurrentCommandTag();
    seq->mPrepareFlag = 1;
    seq->mStatus = SEQ_PLAYER_ACTIVE;
}

// Stops a playing sequence player at once for a fade of 0; otherwise starts the fade out and lowers its priority.
void NNSi_SndPlayerStopSeq(NNSSndSeqPlayer *seq, int fadeSteps) {
    if (seq == 0) {
        return;
    }
    if (seq->mStatus == SEQ_PLAYER_FREE) {
        return;
    }
    if (fadeSteps == 0) {
        ForceStopSeq(seq);
        return;
    }
    NNSi_SndFaderSet(&seq->mFader, 0, fadeSteps);
    SetPlayerPriority(seq, 0);
    seq->mStatus = SEQ_PLAYER_FADING_OUT;
}

void *NNSi_SndPlayerAllocHeap(s32 index, NNSSndSeqPlayer *seq) {
    NNSSndPlayer *g = &sPlayer[index];
    NNSSndPlayerHeap *p = NNS_FndGetNextListObject(&g->mHeapList, 0);

    if (p == 0) {
        return 0;
    }
    NNS_FndRemoveListObject(&g->mHeapList, p);
    p->mPlayer = seq;
    seq->mHeap = p;
    NNS_SndHeapClear(p->mHandle);
    return p->mHandle;
}

void InitPlayer(NNSSndSeqPlayer *seq) {
    seq->mPauseFlag = 0;
    seq->mStartFlag = 0;
    seq->mPrepareFlag = 0;
    seq->mSeqType = 0;
    seq->mVolume = 0;
    seq->mInitVolume = 127;
    seq->mExtVolume = 127;
    NNSi_SndFaderInit(&seq->mFader);
    NNSi_SndFaderSet(&seq->mFader, 32512, 1);
}

// Inserts seq into the sequence player list of player, ordered by priority.
void InsertPlayerList(NNSSndPlayer *player, NNSSndSeqPlayer *seq) {
    NNSSndSeqPlayer *next;

    for (next = NNS_FndGetNextListObject(&player->mPlayerList, 0); next != 0;
         next = NNS_FndGetNextListObject(&player->mPlayerList, next)) {
        if (seq->mPrio < next->mPrio) {
            break;
        }
    }
    NNS_FndInsertListObject(&player->mPlayerList, next, seq);
    seq->mPlayer = player;
}

// Inserts seq into the list of all busy sequence players, ordered by priority.
void InsertPrioList(NNSSndSeqPlayer *seq) {
    NNSSndSeqPlayer *next;

    for (next = NNS_FndGetNextListObject(&sPrioList, 0); next != 0; next = NNS_FndGetNextListObject(&sPrioList, next)) {
        if (seq->mPrio < next->mPrio) {
            break;
        }
    }
    NNS_FndInsertListObject(&sPrioList, next, seq);
}

void ForceStopSeq(NNSSndSeqPlayer *seq) {
    if (seq->mStatus == 2) {
        SND_SetPlayerVolume(seq->mPlayerNo, -723);
    }
    SND_StopSeq(seq->mPlayerNo);
    ShutdownPlayer(seq);
}

// Takes the first free sequence player, or stops the lowest priority busy one when priority is not lower than its
// priority, and puts it into the busy list with priority priority. Returns 0 when none could be taken.
NNSSndSeqPlayer *AllocSeqPlayer(int priority) {
    NNSSndSeqPlayer *seq = NNS_FndGetNextListObject(&sFreeList, 0);

    if (seq == 0) {
        seq = NNS_FndGetNextListObject(&sPrioList, 0);
        if (priority < seq->mPrio) {
            return 0;
        }
        ForceStopSeq(seq);
    }
    NNS_FndRemoveListObject(&sFreeList, seq);
    seq->mPrio = priority;
    InsertPrioList(seq);
    return seq;
}
