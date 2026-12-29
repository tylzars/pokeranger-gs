#pragma once

#include "System/types.h"
#include "tick.h"

struct OSVAlarm;

struct VAlarmState;

struct OSVAlarm {
    /* 00 */ void (*mHandler)(...);
    /* 04 */ void *mArg;
    /* 08 */ s32 mTag;
    /* 0c */ s32 mDueFrame;
    /* 10 */ s16 mScanLine;
    /* 12 */ s16 mMaxLateLines;
    /* 14 */ struct OSVAlarm *mPrev;
    /* 18 */ struct OSVAlarm *mNext;
    /* 1c */ s32 mPeriodic;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mCanceled;
};

struct VAlarmState {
    /* 00 */ u16 mUseVAlarm;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mPreviousVCount;
    /* 08 */ s32 mVFrameCount;
    /* 0c */ struct OSVAlarm *mHead;
    /* 10 */ struct OSVAlarm *mTail;
};

#ifdef __cplusplus
extern "C" {
#endif

void OS_CancelAlarm(OSAlarm *alarm);
asm void AlarmTimerEntry(void *arg);
void OSi_AlarmHandler(void);
void OS_InitVAlarm(void);

#ifdef __cplusplus
}
#endif

struct AlarmState;

struct AlarmState {
    /* 0 */ u16 initialized;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ OSAlarm *head;
    /* 8 */ OSAlarm *tail;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct AlarmState sAlarmQueue;

void OS_CreateAlarm(OSAlarm *alarm);
void OSi_InsertAlarm(OSAlarm *alarm, OSTick fire);
void OS_SetAlarm(OSAlarm *alarm, OSTick tick, void (*handler)(void *), void *arg);

#ifdef __cplusplus
}
#endif
