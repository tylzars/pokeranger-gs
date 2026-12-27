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
void FreeMemory(void *a0);

void ReleasePlayerTable(void) {
    s32 i;

    if (gPlayerTable == 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        gPlayerTable->mPlayerData[i] = 0;
    }
    if (gPlayerTable != 0) {
        FreeMemory(gPlayerTable);
    }
    gPlayerTable = 0;
}

void SendOwnPlayerRecord(void) {
    s32 aid;

    aid = GetOwnAid();
    OS_GetMacAddress(gPlayerTable->mPlayers[aid].mMacAddress);
    QueueCommandCopy(3, gPlayerTable->mPlayers[aid].pad_00, sizeof(struct PlayerEntry));
}

s32 GetPlayerRecordSize(void) {
    return sizeof(struct PlayerEntry);
}

void ReceiveUnusedFlag(void) {
    if (gPlayerTable != 0) {
        gPlayerTable->mUnused398 = 1;
    }
}

void ReceivePlayerRecordForAid(s32 aid, s32 size, struct PlayerEntry *player) {
    if (gPlayerTable == 0) {
        return;
    }
    if (player->mData.mProtocolVersion != 2) {
        WM_Disconnect(0, (u16) aid);
        return;
    }
    MI_CpuCopy8(player, &gPlayerTable->mPlayers[player->mAid], sizeof(struct PlayerEntry));
    gPlayerTable->mLastAid = player->mAid;
    if (gPlayerTable->mPlayerState[gPlayerTable->mLastAid] < 2) {
        gPlayerTable->mPlayerState[gPlayerTable->mLastAid] = 1;
        if (gPlayerTable->mLastAid == GetOwnAid()) {
            gPlayerTable->mPlayerState[gPlayerTable->mLastAid] = 3;
        }
    }
}

void ReceivePlayerRecord(s32 aid, s32 size, struct PlayerEntry *player) {
    if (gPlayerTable == 0) {
        return;
    }
    if (player->mData.mProtocolVersion != 2) {
        WM_Disconnect(0, (u16) aid);
        return;
    }
    MI_CpuCopy8(player, &gPlayerTable->mPlayers[aid], sizeof(struct PlayerEntry));
    SetLinkMacAddress(gPlayerTable->mPlayers[aid].mMacAddress, aid);
    gPlayerTable->mPlayerState[aid] = 1;
    if (aid == GetOwnAid()) {
        gPlayerTable->mPlayerState[aid] = 3;
    } else {
        gPlayerTable->mHasOtherPlayer = 1;
    }
}

void ResetPlayerSlot(s32 aid) {
    InitPlayerData(gPlayerTable->mPlayerData[aid]);
    gPlayerTable->mPlayerState[aid] = 0;
}

void ResetDisconnectedPlayerSlots(void) {
    u16 i;

    if (gPlayerTable != 0 && CountConnectedAids() != 0) {
        for (i = 0; i < 8; i++) {
            if (IsAidConnected(i) == 0 && (i != 0 || IsAlone() == 0) &&
                gPlayerTable->mPlayerState[i] != 0) {
                ResetPlayerSlot(i);
            }
        }
    }
}
