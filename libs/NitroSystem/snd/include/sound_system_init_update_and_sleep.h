#pragma once

#include "System/types.h"
#include "sound_stream_control.h"

struct SndSystemWork;

struct SndSystemWork {
    /* 00 */ s8 mCurDriverInfo;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ s32 mDriverInfoFirstFlag;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mInitialized;
    /* 10 */ PMSleepCallbackInfo mPreSleepCallback;
    /* 1c */ PMSleepCallbackInfo mPostSleepCallback;
    /* 40 */ u8 mDriverInfo[2][0x11e0] __attribute__((aligned(32)));
};

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndInit(void);

#ifdef __cplusplus
}
#endif
