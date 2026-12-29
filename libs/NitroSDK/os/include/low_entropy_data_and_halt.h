#pragma once

#include "System/registers.h"
#include "arena_main_init.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_GetLowEntropyData(void *buffer);
void OS_Terminate(void);

#ifdef __cplusplus
}
#endif

// The entropy words gathered for seeding a random generator.
typedef struct LowEntropyData {
    /* 00 */ u32 mTickAndVcount;
    /* 04 */ u32 mMacAddressAndTickOverflow;
    /* 08 */ u32 mTickOverflowMacAddressVblankAndGxStat;
    /* 0c */ u32 mRealTimeClockFirstWord;
    /* 10 */ u32 mClockSecond;
    /* 14 */ u32 mMicrophone;
    /* 18 */ u32 mTouchPanel;
    /* 1c */ u32 mWmRssiPoolAndButtons;
} LowEntropyData;
