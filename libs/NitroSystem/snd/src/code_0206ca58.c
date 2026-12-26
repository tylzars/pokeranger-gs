#include "code_0206ca58.h"
#include "code_0206cb24.h"
#include "code_0206d068.h"
#include "sound_player_control.h"
#include "types.h"
#include "code_0206cb98.h"
#include "code_0206cba4.h"
#include "code_020680f0.h"
#include "code_0206cc18.h"
#include "code_02070cf4.h"
#include "code_0207a6f4.h"
#include "code_0206cccc.h"
#include "code_0206cd1c.h"
#include "code_0207a7c0.h"
#include "code_0206cd3c.h"

void NNS_FndAppendListObject(NNSFndList *list, void *object);
NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size);
extern NNSSndPlayer sPlayer[32];
void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2);
void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2);

// Sets NNSSndPlayer.mPlayableSeqCount.
void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount) {
    sPlayer[index].mPlayableSeqCount = (u16) seqCount;
}

// Sets NNSSndPlayer.mAllocChBitFlag.
void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels) {
    sPlayer[index].mAllocChBitFlag = channels;
}

BOOL NNS_SndPlayerCreateHeap(int index, NNSSndHeap *heap, u32 size) {
    NNSSndPlayerHeap *block;
    NNSSndHeap *inner;

    block = NNS_SndHeapAlloc(heap, size + 0x14, PlayerHeapDisposeCallback, 0, 0);
    if (block == 0) {
        return FALSE;
    }
    block->mPlayer = 0;
    block->mPlayerNo = index;
    block->mHandle = 0;
    inner = NNS_SndHeapCreate(block->mHeapStorage, size);
    if (inner == 0) {
        return FALSE;
    }
    block->mHandle = inner;
    NNS_FndAppendListObject(&sPlayer[index].mHeapList, block);
    return TRUE;
}

void NNS_SndPlayerStopSeq(NNSSndSeqPlayer **handle, u32 fadeSteps) {
    NNSi_SndPlayerStopSeq(*handle, fadeSteps);
}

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

static inline BOOL IsSeqHandleValid(NNSSndSeqPlayer *const *handle) {
    return *handle != 0;
}

void NNS_SndHandleInit(NNSSndSeqPlayer **handle) {
    *handle = 0;
}

void NNS_SndHandleReleaseSeq(NNSSndHandle *handle) {
    if (!IsSeqHandleValid(&handle->mPlayer)) {
        return;
    }
    handle->mPlayer->mHandle = 0;
    handle->mPlayer = 0;
}

s32 func_0206cbc4(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = NNS_FndGetNextListObject(&sPrioList, v1);
    switch (v2) {
        case 0:
            break;
        default:
            do {
                v3 = *(u16 *) ((u8 *) v2 + 0x34);
                if (v3 == 1) {
                    v4 = *(u16 *) ((u8 *) v2 + 0x38);
                    if (v4 == a0) {
                        v1++;
                    }
                }
                v2 = NNS_FndGetNextListObject(&sPrioList, v2);
            } while (v2 != 0);
            break;
    }
    return v1;
}

s32 CountSeqArcPlayers(s32 seqArcNo, s32 index) {
    s32 count;
    NNSSndSeqPlayer *seq;

    count = 0;
    for (seq = NNS_FndGetNextListObject(&sPrioList, 0); seq != 0; seq = NNS_FndGetNextListObject(&sPrioList, seq)) {
        if (seq->mSeqType == SOUND_SEQ_TYPE_ARCHIVE && seq->mSeqNo == seqArcNo && seq->mSeqArcIndex == index) {
            count++;
        }
    }
    return count;
}

void NNS_SndPlayerSetVolume(NNSSndSeqPlayer **handle, int volume) {
    if (IsSeqHandleValid(handle)) {
        (*handle)->mExtVolume = volume;
    }
}

void NNS_SndPlayerSetInitialVolume(NNSSndHandle *handle, s32 volume) {
    if (IsSeqHandleValid(&handle->mPlayer)) {
        handle->mPlayer->mInitVolume = volume;
    }
}

void NNS_SndPlayerMoveVolume(NNSSndSeqPlayer **handle, s32 target, s32 steps) {
    if (!IsSeqHandleValid(handle) || (*handle)->mStatus == 2) {
        return;
    }
    NNSi_SndFaderSet(&(*handle)->mFader, target << 8, steps);
}

void NNS_SndPlayerSetChannelPriority(NNSSndSeqPlayer **handle, s32 priority) {
    if (!IsSeqHandleValid(handle)) {
        return;
    }
    SND_SetPlayerChannelPriority((*handle)->mPlayerNo, priority);
}

s32 SND_SetTrackVolume();

void func_0206ccec(NNSSndSeqPlayer **a0, s32 a1, s32 a2) {
    if (!IsSeqHandleValid(a0)) {
        return;
    }
    SND_SetTrackVolume((*a0)->mPlayerNo, a1, data_020a0ebc[a2]);
}

void NNS_SndPlayerSetTrackPitch(NNSSndSeqPlayer **handle, u32 tracks, int pitch) {
    if (!IsSeqHandleValid(handle)) {
        return;
    }
    SND_SetTrackPitch((*handle)->mPlayerNo, tracks, pitch);
}

void NNS_SndPlayerSetTempoRatio(NNSSndSeqPlayer **handle, s32 ratio) {
    if (!IsSeqHandleValid(handle)) {
        return;
    }
    SND_SetPlayerTempoRatio((*handle)->mPlayerNo, ratio);
}
