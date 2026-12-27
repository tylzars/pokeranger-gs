#include "code_020d1f44.h"

void func_02001124(void *a0);
s32 QueueParentCommand(s32 a0, u8 *a1, s32 a2);
s32 IsLinkActive(void);
void CreateShareWork(s32 a0);
struct PlayerProfile *GetPlayerData(s32 a0);
s32 IsAidConnected(s32 a0);
s32 GetOwnAid(void);

void SetShareUpdateFunc(void (*updateFunc)(void), s32 a1) {
    data_ov027_020eaca0->mUpdateFunc = updateFunc;
    data_ov027_020eaca0->mUnk_20 = a1;
}

void UpdateShareConnect(void) {
    s32 v1;
    s32 v2;

    if (IsAidConnected(GetOwnAid()) == 0) {
        return;
    }
    v2 = 0;
    for (v1 = 0; v1 < 0x10; v1++) {
        data_ov027_020eaca0->mUnk_3bd[v1] = v2;
    }
    SendOwnPlayerRecord();
    SetShareUpdateFunc(UpdateSharePlayerData, 0);
}

void UpdateSharePlayerData(void) {
    u16 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        if (data_ov027_020eaca0->mPlayerData[v1] == 0 && IsAidConnected(v1) == 1) {
            data_ov027_020eaca0->mPlayerData[v1] = GetPlayerData(v1);
        }
    }
}

void UpdateShare(void) {
    struct PlayerExchangeWork *v1;
    void (*v2)(void);

    v1 = data_ov027_020eaca0;
    if (v1 != 0 && (v2 = v1->mUpdateFunc) != 0 && v1->mUnk_22 == 0) {
        v2();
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
    if (data_ov027_020eaca0->mSenderAid != aid) {
        return;
    }
    data_ov027_020eaca0->mReceived = 1;
}

s32 GetShareBufferSize(void) {
    return sizeof(data_ov027_020eaca0->mRecvBuf);
}

u8 *GetShareBuffer(void) {
    return data_ov027_020eaca0->mRecvBuf;
}

void func_ov027_020d20d8(s32 a0) {
    data_ov027_020eaca0->mUnk_3bd[a0] = 1;
}

void EndShare(void) {
    if (data_ov027_020eaca0 != 0) {
        func_02001124(data_ov027_020eaca0);
    }
    data_ov027_020eaca0 = 0;
    EndSession();
}
