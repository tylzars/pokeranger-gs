#pragma once

#include "System/types.h"

typedef void (*PMSleepCallback)(void *arg);

typedef struct PMSleepCallbackInfo {
    /* 00 */ PMSleepCallback mCallback;
    /* 04 */ void *mArg;
    /* 08 */ struct PMSleepCallbackInfo *mNext;
} PMSleepCallbackInfo;

// 0x5c bytes: a stream. mActiveFlag is set while it is set up, mStartFlag while its timers run.
typedef void (*NNSSndStrmCallback)(s32 status, s32 numChannels, void *buffer[], u32 len, u32 format, void *arg);

typedef struct NNSSndStrm {
    /* 00 */ u8 mLink[8];
    /* 08 */ PMSleepCallbackInfo mPreSleepInfo;
    /* 14 */ PMSleepCallbackInfo mPostSleepInfo;
    /* 20 */ u32 mFormat;
    /* 24 */ s32 mActiveFlag : 1;
    /* 24 */ s32 mStartFlag : 1;
    /* 24 */ s32 mUnusedFlagBits : 30;
    /* 28 */ u32 mChBufLen;
    /* 2c */ s32 mInterval;
    /* 30 */ NNSSndStrmCallback mCallback;
    /* 34 */ void *mCallbackArg;
    /* 38 */ s32 mCurBuffer;
    /* 3c */ s32 mVolume;
    /* 40 */ s32 mAlarmNo;
    /* 44 */ u32 mChBitMask;
    /* 48 */ s32 mNumChannels;
    /* 4c */ u8 mChannelNo[0x10];
} NNSSndStrm;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndStrmFreeChannel(NNSSndStrm *stream);

#ifdef __cplusplus
}
#endif
