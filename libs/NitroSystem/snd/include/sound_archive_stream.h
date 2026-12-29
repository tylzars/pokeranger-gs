#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"
#include "mounted_archive_unmount.h"
#include "sound_sequence_players.h"
#include "sound_stream_control.h"

struct DecoderState {
    /* 0 */ s16 mSample;
    /* 2 */ u8 mStepIndex;
    /* 3 */ u8 pad_03[0x1];
};

// A command in a list: its link and mPlayer, the stream player it belongs to.
typedef struct LoadCommand {
    /* 00 */ u8 mLink[8];
    /* 08 */ struct NNSSndStrmPlayer *mPlayer;
    /* 0c */ s32 mStatus;
    /* 10 */ s32 mChannelCount;
    /* 14 */ u8 *mBuffers[6];
    /* 2c */ u32 mLength;
} LoadCommand;

// The start of a STRM file, as read into the player: its headers and the data they describe.
typedef struct NNSSndStrmHeader {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ u8 mSampleFormat;
    /* 19 */ u8 mLoopFlag;
    /* 1a */ u8 mChannelCount;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u16 mSampleRate;
    /* 1e */ u16 mChannelTimer;
    /* 20 */ u32 mLoopStart;
    /* 24 */ u8 mUnk_24[0x4];
    /* 28 */ u32 mDataOffset;
    /* 2c */ u32 mBlockCount;
    /* 30 */ u32 mBlockSize;
    /* 34 */ u32 mBlockSamples;
    /* 38 */ u32 mLastBlockSize;
    /* 3c */ u32 mLastBlockSamples;
} NNSSndStrmHeader;

// A stream player: its stream, file, fader and the active, play, start and fade out flags.
typedef struct NNSSndStrmPlayer {
    /* 00 */ NNSSndStrm mStream;
    /* 5c */ FSFile mFile;
    /* a4 */ u32 mFileStart;
    /* a8 */ NNSSndStrmHeader mHeader;
    /* e8 */ NNSSndFader mFader;
    /* f8 */ struct DecoderState mDecoderState[6];
    /* 110 */ s32 mActiveFlag : 1;
    /* 110 */ s32 mPlayFlag : 1;
    /* 110 */ s32 mStartFlag : 1;
    /* 110 */ s32 mFadeOutFlag : 1;
    /* 110 */ s32 mSkipPending : 1;
    /* 110 */ s32 mEndFlag : 1;
    /* 110 */ s32 mMonoFlag : 1;
    /* 110 */ s32 mUnusedFlagBits : 25;
    /* 114 */ s32 mFinishCounter;
    /* 118 */ s32 mPrepareFlag;
    /* 11c */ s32 mCommandCount;
    /* 120 */ s32 mAllocChannelCount;
    /* 124 */ u8 mChannelCapacity;
    /* 125 */ u8 mUnk_125;
    /* 126 */ u8 mPlayerChannelNo[6];
    /* 12c */ void *mBuffer;
    /* 130 */ u32 mBufferSize;
    /* 134 */ void (*mDataCallback)(s32 status, s32 channelCount, u8 **buffers, u32 length, s32 format, s32 arg);
    /* 138 */ s32 mDataCallbackArg;
    /* 13c */ s32 (*mNextStrmCallback)(s32 status, void *current, void *next, s32 userArg);
    /* 140 */ s32 mNextStrmArg;
    /* 144 */ s32 mStrmNo;
    /* 148 */ s32 mPlayerNo;
    /* 14c */ struct NNSSndStrmPlayer **mHandle;
    /* 150 */ s32 mPrio;
    /* 154 */ s32 mInitVolume;
    /* 158 */ s32 mVolume;
    /* 15c */ s32 mAppliedVolume;
    /* 160 */ u32 mPlayPosition;
    /* 164 */ s32 (*mOpenFunc)(struct NNSSndStrmPlayer *player, u32 fileId);
    /* 168 */ void (*mCloseFunc)(struct NNSSndStrmPlayer *player);
    /* 16c */ u32 (*mReadFunc)(struct NNSSndStrmPlayer *player, void *dest, u32 size, u32 position);
    /* 170 */ void (*mStopFunc)(struct NNSSndStrmPlayer *player);
} NNSSndStrmPlayer;

#ifdef __cplusplus
extern "C" {
#endif

void RemoveCommandByPlayer(NNSFndList *commandList, NNSSndStrmPlayer *player);

#ifdef __cplusplus
}
#endif
