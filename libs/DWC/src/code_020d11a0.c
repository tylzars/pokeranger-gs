#include "code_020d11a0.h"
#include "code_020790cc.h"
#include "code_02079d64.h"
#include "code_02085d68.h"

s32 CountConnectedAids(void);
s32 IsAlone(void);
s32 IsAidConnected(s32 a0);
void InitPlayerData(struct PlayerProfile *a0);
s32 GetOwnAid(void);
void SetLinkMacAddress(void *a0, s32 a1);
s32 QueueCommandCopy(s32 a0, u8 *a1, s32 a2);
void func_02001124(void *a0);

void ReleasePlayerTable(void) {
    s32 i;

    if (data_ov027_020eac90 == 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        data_ov027_020eac90->mPlayerData[i] = 0;
    }
    if (data_ov027_020eac90 != 0) {
        func_02001124(data_ov027_020eac90);
    }
    data_ov027_020eac90 = 0;
}

void SendOwnPlayerRecord(void) {
    s32 v1;

    v1 = GetOwnAid();
    OS_GetMacAddress(data_ov027_020eac90->mPlayers[v1].mMacAddress);
    QueueCommandCopy(3, data_ov027_020eac90->mPlayers[v1].pad_00, sizeof(struct PlayerEntry));
}

s32 GetPlayerRecordSize(void) {
    return sizeof(struct PlayerEntry);
}

void func_ov027_020d1248(void) {
    if (data_ov027_020eac90 != 0) {
        data_ov027_020eac90->mUnk_398 = 1;
    }
}

void ReceivePlayerRecordForAid(s32 aid, s32 size, struct PlayerEntry *player) {
    if (data_ov027_020eac90 == 0) {
        return;
    }
    if (player->mData.mUnk_19 != 2) {
        WM_Disconnect(0, (u16) aid);
        return;
    }
    MI_CpuCopy8(player, &data_ov027_020eac90->mPlayers[player->mAid], sizeof(struct PlayerEntry));
    data_ov027_020eac90->mLastAid = player->mAid;
    if (data_ov027_020eac90->mPlayerState[data_ov027_020eac90->mLastAid] < 2) {
        data_ov027_020eac90->mPlayerState[data_ov027_020eac90->mLastAid] = 1;
        if (data_ov027_020eac90->mLastAid == GetOwnAid()) {
            data_ov027_020eac90->mPlayerState[data_ov027_020eac90->mLastAid] = 3;
        }
    }
}

void ReceivePlayerRecord(s32 aid, s32 size, struct PlayerEntry *player) {
    if (data_ov027_020eac90 == 0) {
        return;
    }
    if (player->mData.mUnk_19 != 2) {
        WM_Disconnect(0, (u16) aid);
        return;
    }
    MI_CpuCopy8(player, &data_ov027_020eac90->mPlayers[aid], sizeof(struct PlayerEntry));
    SetLinkMacAddress(data_ov027_020eac90->mPlayers[aid].mMacAddress, aid);
    data_ov027_020eac90->mPlayerState[aid] = 1;
    if (aid == GetOwnAid()) {
        data_ov027_020eac90->mPlayerState[aid] = 3;
    } else {
        data_ov027_020eac90->mHasOtherPlayer = 1;
    }
}

void ResetPlayerSlot(s32 aid) {
    InitPlayerData(data_ov027_020eac90->mPlayerData[aid]);
    data_ov027_020eac90->mPlayerState[aid] = 0;
}

void ResetDisconnectedPlayerSlots(void) {
    u16 i;

    if (data_ov027_020eac90 != 0 && CountConnectedAids() != 0) {
        for (i = 0; i < 8; i++) {
            if (IsAidConnected(i) == 0 && (i != 0 || IsAlone() == 0) &&
                data_ov027_020eac90->mPlayerState[i] != 0) {
                ResetPlayerSlot(i);
            }
        }
    }
}
