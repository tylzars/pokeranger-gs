#pragma once

#include "System/types.h"
#include "wireless_command_messaging.h"
#include "sound_sequence_players.h"

struct CaptureWork;

struct CaptureMessageQueue {
    /* 00 */ OSMessageQueue mQueue;
    /* 20 */ void *mMessages[8];
};

// State of the capture effect.
typedef struct CaptureParam {
    /* 00 */ s32 mActiveFlag;
    /* 04 */ s32 mType;
    /* 08 */ s32 mFormat;
    /* 0c */ void *mBufferL;
    /* 10 */ void *mBufferR;
    /* 14 */ u32 mBufLen;
    /* 18 */ s32 mBlockSize;
    /* 1c */ u32 mCurBuffer;
    /* 20 */ u32 mChBitMask;
    /* 24 */ s32 mPlayChBitMask;
    /* 28 */ u32 mCapBitMask;
    /* 2c */ s32 mAlarmNo;
    /* 30 */ s32 mInterval;
    /* 34 */ void *mCallback;
    /* 38 */ void *mCallbackArg;
    /* 3c */ NNSSndFader mFader;
    /* 4c */ s32 mFadeOutFlag;
    /* 50 */ s32 mVolume;
} CaptureParam;

// The capture state, followed by the rest of its block.
struct CaptureWork {
    /* 000 */ CaptureParam mParam;
    /* 054 */ u8 pad_54[0x560];
};

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_SndCaptureInit(void);
void NNSi_SndCaptureMain(void);
void NNSi_SndCaptureStop(void);
void NNSi_SndCaptureBeginSleep(void);
void NNSi_SndCaptureEndSleep(void);

#ifdef __cplusplus
}
#endif
