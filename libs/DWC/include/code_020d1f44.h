#pragma once

#include "types.h"
#include "math_rand.h"
#include "code_020d11a0.h"
#include "code_020d2934.h"

struct PlayerExchangeWork;

// The work block of the exchange of player data after a session starts.
struct PlayerExchangeWork {
    /* 000 */ s32 mContext;
    /* 004 */ MATHRandContext32 mRand;
    /* 01c */ void (*mUpdateFunc)(void);
    /* 020 */ u16 mUnused20;
    /* 022 */ u8 mIsUpdatePaused;
    /* 023 */ u8 mSenderAid;
    /* 024 */ struct PlayerProfile *mPlayerData[16];
    /* 064 */ u8 mRecvBuf[0x358];
    /* 3bc */ u8 mReceived;
    /* 3bd */ u8 mHasReplied[16];
    /* 3cd */ u8 pad_3cd[0x3];
};

#ifdef __cplusplus
extern "C" {
#endif

void SetShareUpdateFunc(void (*updateFunc)(void), s32 value);
void UpdateShareConnect(void);
void UpdateSharePlayerData(void);
void UpdateShare(void);
void StartShare(void *context, s32 mode);
void SendShareData(void *data, s32 size);
void ReceiveShareData(s32 aid);
s32 GetShareBufferSize(void);
u8 *GetShareBuffer(void);
void ReceiveShareReply(s32 aid);
void EndShare(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct PlayerExchangeWork *gShareWork;
#ifdef __cplusplus
}
#endif
