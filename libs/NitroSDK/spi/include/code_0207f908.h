#pragma once

#include "types.h"
#include "sound_stream_control.h"

typedef struct {
    /* 00 */ u16 init;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ PMSleepCallbackInfo *postList;
    /* 18 */ PMSleepCallbackInfo *preList;
    /* 1c */ u32 lock;
    /* 20 */ void (*cb)(u32 result, void *arg);
    /* 24 */ void *cbArg;
    /* 28 */ u16 *resultPtr;
} PMWork;

#ifdef __cplusplus
extern "C" {
#endif

extern PMWork gPowerCommand;

BOOL PMi_Lock(void);

#ifdef __cplusplus
}
#endif
