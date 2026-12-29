#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"

// Values of NNSSndSeqPlayer.mSeqType; NONE: the player has no sequence
#define SOUND_SEQ_TYPE_NONE 0
#define SOUND_SEQ_TYPE_ARCHIVE 2

typedef struct NNSSndPlayer NNSSndPlayer;

typedef struct NNSSndSeqPlayer NNSSndSeqPlayer;

typedef struct NNSSndPlayerHeap NNSSndPlayerHeap;

typedef struct NNSSndHeap {
    /* 00 */ void *mHandle;
    /* 04 */ NNSFndList mSectionList;
} NNSSndHeap;

typedef struct NNSSndHandle {
    /* 00 */ struct NNSSndSeqPlayer *mPlayer;
} NNSSndHandle;

// A fader: it fades a value from mOrigin to mTarget over mFrame steps.
typedef struct NNSSndFader {
    /* 00 */ s32 mOrigin;
    /* 04 */ s32 mTarget;
    /* 08 */ s32 mCounter;
    /* 0c */ s32 mFrame;
} NNSSndFader;

struct NNSSndSeqPlayer {
    /* 00 */ NNSSndHandle *mHandle;
    /* 04 */ struct NNSSndPlayer *mPlayer;
    /* 08 */ NNSSndPlayerHeap *mHeap;
    /* 0c */ NNSFndLink mPlayerLink;
    /* 14 */ NNSFndLink mPrioLink;
    /* 1c */ NNSSndFader mFader;
    /* 2c */ u8 mStatus;
    /* 2d */ u8 mStartFlag;
    /* 2e */ u8 mPauseFlag;
    /* 2f */ u8 mPrepareFlag;
    /* 30 */ s32 mCommandTag;
    /* 34 */ u16 mSeqType;
    /* 36 */ u8 mPad2[2];
    /* 38 */ u16 mSeqNo;
    /* 3a */ u16 mSeqArcIndex;
    /* 3c */ u8 mPlayerNo;
    /* 3d */ u8 mPrio;
    /* 3e */ s16 mVolume;
    /* 40 */ u8 mInitVolume;
    /* 41 */ u8 mExtVolume;
    /* 42 */ u8 mPad3[2];
};

struct NNSSndPlayerHeap {
    /* 00 */ NNSFndLink mLink;
    /* 08 */ NNSSndHeap *mHandle;
    /* 0c */ NNSSndSeqPlayer *mPlayer;
    /* 10 */ s32 mPlayerNo;
    /* 14 */ u8 mHeapStorage[1];
};

typedef void (*NNSSndHeapDisposeCallback)(void *mem, u32 size, void *data1, u32 data2);

struct NNSSndPlayer {
    /* 00 */ NNSFndList mPlayerList;
    /* 0c */ NNSFndList mHeapList;
    /* 18 */ u32 mPlayableSeqCount;
    /* 1c */ s32 mAllocChBitFlag;
    /* 20 */ u8 mVolume;
    /* 21 */ u8 mUnk_21[3];
};

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount);
void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels);
BOOL NNS_SndPlayerCreateHeap(int index, NNSSndHeap *heap, u32 size);

#ifdef __cplusplus
}
#endif
