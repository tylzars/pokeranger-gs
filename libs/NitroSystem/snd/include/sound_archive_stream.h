#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02068e10.h"
#include "code_0206ca58.h"
#include "sound_stream_control.h"
#include "code_0206ef2c.h"

// A command in a list: its link and mPlayer, the stream player it belongs to.
typedef struct LoadCommand {
    /* 00 */ u8 mLink[8];
    /* 08 */ void *mPlayer;
    /* 0c */ u8 pad_0c[0x24];
} LoadCommand;

// A stream player: its stream, file, fader and the active, play, start and fade out flags.
typedef struct NNSSndStrmPlayer {
    /* 00 */ NNSSndStrm mStream;
    /* 5c */ FSFile mFile;
    /* a4 */ u32 mUnk_a4;
    /* a8 */ u8 mHeader[0x18];
    /* c0 */ u8 mSampleFormat;
    /* c1 */ u8 mLoopFlag;
    /* c2 */ u8 mChannelCount;
    /* c3 */ u8 mUnk_c3;
    /* c4 */ u16 mSampleRate;
    /* c6 */ u16 mChannelTimer;
    /* c8 */ u8 mLoopStart[0x20];
    /* e8 */ NNSSndFader mFader;
    /* f8 */ u8 mDecoderState[0x18];
    /* 110 */ s32 mActiveFlag : 1;
    /* 110 */ s32 mPlayFlag : 1;
    /* 110 */ s32 mStartFlag : 1;
    /* 110 */ s32 mFadeOutFlag : 1;
    /* 110 */ s32 mUnk_110_4 : 1;
    /* 110 */ s32 mUnk_110_5 : 1;
    /* 110 */ s32 mUnk_110_6 : 1;
    /* 110 */ s32 mUnk_110_7 : 25;
    /* 114 */ s32 mFinishCounter;
    /* 118 */ s32 mPrepareFlag;
    /* 11c */ s32 mCommandCount;
    /* 120 */ s32 mAllocChannelCount;
    /* 124 */ u8 mChannelCapacity;
    /* 125 */ u8 mUnk_125;
    /* 126 */ u8 mPlayerChannelNo[6];
    /* 12c */ void *mBuffer;
    /* 130 */ u32 mBufferSize;
    /* 134 */ s32 mDataCallback;
    /* 138 */ s32 mDataCallbackArg;
    /* 13c */ s32 (*mNextStrmCallback)(s32 a, void *b, void *c, s32 d);
    /* 140 */ s32 mNextStrmArg;
    /* 144 */ s32 mStrmNo;
    /* 148 */ s32 mPlayerNo;
    /* 14c */ struct NNSSndStrmPlayer **mHandle;
    /* 150 */ s32 mPrio;
    /* 154 */ s32 mInitVolume;
    /* 158 */ s32 mVolume;
    /* 15c */ s32 mAppliedVolume;
    /* 160 */ u32 mPlayPosition;
    /* 164 */ s32 (*mOpenFunc)(struct NNSSndStrmPlayer *a, u32 b);
    /* 168 */ void (*mCloseFunc)(struct NNSSndStrmPlayer *a);
    /* 16c */ u32 (*mReadFunc)(struct NNSSndStrmPlayer *a, void *b, u32 c, u32 d);
    /* 170 */ void (*mStopFunc)(struct NNSSndStrmPlayer *a);
} NNSSndStrmPlayer;

#ifdef __cplusplus
extern "C" {
#endif

void RemoveCommandByPlayer(NNSFndList *commandList, NNSSndStrmPlayer *player);

#ifdef __cplusplus
}
#endif
