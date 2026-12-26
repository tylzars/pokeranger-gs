#pragma once

#include "types.h"
#include "code_02068e10.h"

struct Unk020702e4;
struct Unk020702e4B;
struct DecoderState;

struct DecoderState {
    /* 0 */ s16 mSample;
    /* 2 */ u8 mStepIndex;
    /* 3 */ u8 pad_03[0x1];
};

union Unk020702e4D {
    /* 0 */ u16 mUnk_00[2];
};

typedef enum Unk020702e4E {
    UNK_0205F2FC_E_0,
    UNK_0205F2FC_E_1,
} Unk020702e4E;

struct Unk020702e4B {
    /* 000 */ u8 pad_000[0xc0];
    /* 0c0 */ u8 mSampleFormat;
    /* 0c1 */ u8 mLoopFlag;
    /* 0c2 */ u8 mChannelCount;
    /* 0c3 */ u8 pad_0c3[0x5];
    /* 0c8 */ u32 mLoopStart;
    /* 0cc */ u8 pad_0cc[0x4];
    /* 0d0 */ u32 mDataOffset;
    /* 0d4 */ u32 mBlockCount;
    /* 0d8 */ u32 mBlockSize;
    /* 0dc */ u32 mBlockSamples;
    /* 0e0 */ u32 mLastBlockSize;
    /* 0e4 */ u32 mLastBlockSamples;
    /* 0e8 */ u8 pad_0e8[0x10];
    /* 0f8 */ struct DecoderState mDecoderState[6];
    /* 110 */ s32 mActiveFlag : 4;
    /* 110 */ s32 mUnk_110_4 : 1;
    /* 110 */ s32 mUnk_110_5 : 1;
    /* 110 */ s32 mUnk_110_6 : 1;
    /* 110 */ s32 mUnk_110_7 : 25;
    /* 114 */ s32 mFinishCounter;
    /* 118 */ s32 mPrepareFlag;
    /* 11c */ u8 pad_11c[0x18];
    /* 134 */ void (*mDataCallback)(...);
    /* 138 */ s32 mDataCallbackArg;
    /* 13c */ s32 mNextStrmCallback;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ u32 mPlayPosition;
    /* 164 */ u8 pad_164[0x8];
    /* 16c */ u32 (*mReadFunc)(...);
};

struct Unk020702e4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk020702e4B *mPlayer;
    /* 0c */ s32 mStatus;
    /* 10 */ s32 mChannelCount;
    /* 14 */ u8 *mBuffers[6];
    /* 2c */ u32 mLength;
};

extern const s8 sStepIndexDeltas[];
extern const s16 sStepSizes[];
extern OSMutex sDecodeMutex;

void ExecLoadCommand(struct Unk020702e4 *a0);
