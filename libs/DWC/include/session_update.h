#pragma once

#include "System/types.h"
#include "math_rand.h"
#include "wvr_start.h"

struct SessionControlWork;

// SessionControlWork.mParentReply: what the parent answered to a join request
#define PARENT_REPLY_NONE 0
#define PARENT_REPLY_ACCEPTED 1
#define PARENT_REPLY_FULL 2
struct SessionControlWork {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ MATHRandContext32 mRand;
    /* 20 */ void (*mUpdateFunc)(void);
    /* 24 */ struct SessionOpenData *mOpenData;
    /* 28 */ u8 pad_28[0x6];
    /* 2e */ u16 mWaitTimer;
    /* 30 */ u8 mUnused30;
    /* 31 */ u8 mParentReply;
    /* 32 */ u8 pad_32;
    /* 33 */ u8 mMode;
    /* 34 */ u8 mUserGameInfoByte;
    /* 35 */ u8 pad_35[0x2];
    /* 37 */ u8 mUnused37;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ u8 mIsJoinClosed;
    /* 3d */ u8 pad_3d[0x7];
};

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseSessionWork(void);
void StartSession(s32 mode);
void EndSession(void);
void UpdateSession(void);
void SetSessionUpdateFunc(void (*updateFunc)(void), s32 waitTimer);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct SessionControlWork *gSessionWork;
#ifdef __cplusplus
}
#endif
