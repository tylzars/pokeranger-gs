#include "player_records.h"
#include "mac_address_getter.h"
#include "cpu_byte_fill_copy.h"
#include "wireless_scan_and_connect.h"
#include "command_table_release.h"
#include "player_data_init.h"
#include "link_beacon_setup.h"
#include "command_queueing.h"
#include "received_commands.h"
#include "end_request_and_transfer_error.h"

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
    QueueCommandCopy(SESSION_COMMAND_PLAYER_RECORD, &gPlayerTable->mPlayers[aid], sizeof(struct PlayerEntry));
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
    if (player->mData.mProtocolVersion != PLAYER_PROTOCOL_VERSION) {
        WM_Disconnect(0, (u16) aid);
        return;
    }
    MI_CpuCopy8(player, &gPlayerTable->mPlayers[player->mAid], sizeof(struct PlayerEntry));
    gPlayerTable->mLastAid = player->mAid;
    if (gPlayerTable->mPlayerState[gPlayerTable->mLastAid] < 2) {
        gPlayerTable->mPlayerState[gPlayerTable->mLastAid] = PLAYER_STATE_JOINED;
        if (gPlayerTable->mLastAid == GetOwnAid()) {
            gPlayerTable->mPlayerState[gPlayerTable->mLastAid] = PLAYER_STATE_OWN;
        }
    }
}

void ReceivePlayerRecord(s32 aid, s32 size, struct PlayerEntry *player) {
    if (gPlayerTable == 0) {
        return;
    }
    if (player->mData.mProtocolVersion != PLAYER_PROTOCOL_VERSION) {
        WM_Disconnect(0, (u16) aid);
        return;
    }
    MI_CpuCopy8(player, &gPlayerTable->mPlayers[aid], sizeof(struct PlayerEntry));
    SetLinkMacAddress(gPlayerTable->mPlayers[aid].mMacAddress, aid);
    gPlayerTable->mPlayerState[aid] = PLAYER_STATE_JOINED;
    if (aid == GetOwnAid()) {
        gPlayerTable->mPlayerState[aid] = PLAYER_STATE_OWN;
    } else {
        gPlayerTable->mHasOtherPlayer = 1;
    }
}

void ResetPlayerSlot(s32 aid) {
    InitPlayerData(gPlayerTable->mPlayerData[aid]);
    gPlayerTable->mPlayerState[aid] = PLAYER_STATE_EMPTY;
}

void ResetDisconnectedPlayerSlots(void) {
    u16 i;

    if (gPlayerTable != 0 && CountConnectedAids() != 0) {
        for (i = 0; i < 8; i++) {
            if (IsAidConnected(i) == 0 && (i != 0 || IsAlone() == 0) &&
                gPlayerTable->mPlayerState[i] != PLAYER_STATE_EMPTY) {
                ResetPlayerSlot(i);
            }
        }
    }
}
