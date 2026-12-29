#pragma once

#include "System/types.h"

struct PlayerProfile;

// PlayerProfile.mProtocolVersion
#define PLAYER_PROTOCOL_VERSION 2
// The name and number that a player sends to the others.
struct PlayerProfile {
    /* 00 */ u16 mName[0x8];
    /* 10 */ s32 mNumber;
    /* 14 */ u8 pad_14[0x5];
    /* 19 */ u8 mProtocolVersion;
    /* 1a */ u8 pad_1a[0x6];
};

struct PlayerTable;

// The entry of one player of the session.
struct PlayerEntry {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct PlayerProfile mData;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u8 mMacAddress[6];
    /* 62 */ u8 mAid;
    /* 63 */ u8 pad_63[0x5];
};

// PlayerTable.mPlayerState
#define PLAYER_STATE_EMPTY 0
#define PLAYER_STATE_JOINED 1
#define PLAYER_STATE_OWN 3
// The entries of all players and their states.
struct PlayerTable {
    /* 000 */ struct PlayerEntry mPlayers[8];
    /* 340 */ struct PlayerProfile *mPlayerData[20];
    /* 390 */ u8 mPlayerState[8];
    /* 398 */ u8 mUnused398;
    /* 399 */ u8 mHasOtherPlayer;
    /* 39a */ u8 mLastAid;
};

#ifdef __cplusplus
extern "C" {
#endif

void ReleasePlayerTable(void);
void SendOwnPlayerRecord(void);
s32 GetPlayerRecordSize(void);
void ReceiveUnusedFlag(void);
void ReceivePlayerRecordForAid(s32 aid, s32 size, struct PlayerEntry *player);
void ReceivePlayerRecord(s32 aid, s32 size, struct PlayerEntry *player);
void ResetPlayerSlot(s32 aid);
void ResetDisconnectedPlayerSlots(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct PlayerTable *gPlayerTable;
#ifdef __cplusplus
}
#endif
