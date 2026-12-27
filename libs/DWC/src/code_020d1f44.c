#include "code_020d1f44.h"

void FreeMemory(void *a0);
s32 QueueParentCommand(s32 a0, u8 *a1, s32 a2);
s32 IsLinkActive(void);
void CreateShareWork(s32 a0);
struct PlayerProfile *GetPlayerData(s32 a0);
s32 IsAidConnected(s32 a0);
s32 GetOwnAid(void);

void SetShareUpdateFunc(void (*updateFunc)(void), s32 value) {
    gShareWork->mUpdateFunc = updateFunc;
    gShareWork->mUnused20 = value;
}

void UpdateShareConnect(void) {
    s32 i;
    s32 clearValue;

    if (IsAidConnected(GetOwnAid()) == 0) {
        return;
    }
    clearValue = 0;
    for (i = 0; i < 0x10; i++) {
        gShareWork->mHasReplied[i] = clearValue;
    }
    SendOwnPlayerRecord();
    SetShareUpdateFunc(UpdateSharePlayerData, 0);
}

void UpdateSharePlayerData(void) {
    u16 aid;

    for (aid = 0; aid < 0x10; aid++) {
        if (gShareWork->mPlayerData[aid] == 0 && IsAidConnected(aid) == 1) {
            gShareWork->mPlayerData[aid] = GetPlayerData(aid);
        }
    }
}

void UpdateShare(void) {
    struct PlayerExchangeWork *work;
    void (*updateFunc)(void);

    work = gShareWork;
    if (work != 0 && (updateFunc = work->mUpdateFunc) != 0 && work->mIsUpdatePaused == 0) {
        updateFunc();
    }
}

void StartShare(void *context, s32 mode) {
    if (IsLinkActive() != 0) {
        return;
    }
    StartSession(mode);
    CreateShareWork((s32) context);
    SetShareUpdateFunc(UpdateShareConnect, 0);
}

void SendShareData(void *data, s32 size) {
    QueueParentCommand(0x16, data, size);
}

void ReceiveShareData(s32 aid) {
    if (gShareWork->mSenderAid != aid) {
        return;
    }
    gShareWork->mReceived = 1;
}

s32 GetShareBufferSize(void) {
    return sizeof(gShareWork->mRecvBuf);
}

u8 *GetShareBuffer(void) {
    return gShareWork->mRecvBuf;
}

void ReceiveShareReply(s32 aid) {
    gShareWork->mHasReplied[aid] = 1;
}

void EndShare(void) {
    if (gShareWork != 0) {
        FreeMemory(gShareWork);
    }
    gShareWork = 0;
    EndSession();
}
