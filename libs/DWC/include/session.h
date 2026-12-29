#pragma once

#include "System/types.h"
#include "math_util.h"
#include "wvr.h"

#ifdef __cplusplus
extern "C" {
#endif

void WaitSessionConnection(void);
void WaitSessionDisconnection(void);
void UpdateSessionStart(void);
s32 GetSessionMode(void);
s32 GetSessionUserGameInfoByte(void);

#ifdef __cplusplus
}
#endif

static inline s32 IsSameSixBytes(u8 *first, u8 *second) {
    s32 isSame = 1;
    u32 i;

    for (i = 0; i < 6; i++) {
        if (first[i] != second[i]) {
            isSame = 0;
            break;
        }
    }
    return isSame;
}

#ifdef __cplusplus
extern "C" {
#endif
extern u8 gJoinRequestText[];

void UpdateSessionShutDown(void);
void ReceiveJoinRequest(s32 aid, s32 size, u8 *data);
void ReceiveJoinReply(s32 aid, s32 size, u8 *data);

extern u8 gJoinFullText[6];
extern u8 gJoinAcceptText[6];
#ifdef __cplusplus
}
#endif

struct SessionOpenData;

#ifdef __cplusplus
extern "C" {
#endif

struct SessionOpenData *GetSessionOpenData(void);

#ifdef __cplusplus
}
#endif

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

extern struct SessionControlWork *gSessionWork;
#ifdef __cplusplus
}
#endif
