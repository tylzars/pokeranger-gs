#include "multiboot_game_info_beacons.h"
#include "multiboot_parent_control.h"
#include "wireless_parameter_requests.h"
#include "multiboot_block_header_checksum.h"
#include "mi_memory.h"

struct GameInfoList {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mSendVolatCallbackTimming;
    /* 14 */ s32 (*mSendVolatCallback)();
    /* 18 */ GameInfoEntry *volatile mFirst;
    /* 1c */ GameInfoEntry *mCurrent;
    /* 20 */ u8 *mSrcp;
    /* 24 */ u8 mState;
    /* 25 */ u8 mSeqNoFixed;
    /* 26 */ u8 mSeqNoVolat;
    /* 27 */ u8 mFlagmentNo;
    /* 28 */ u8 mFlagmentMaxNum;
    /* 29 */ u8 mNextSequence;
};

// What one beacon carries: a piece of the game's description, or the players that take part now.
struct GameInfoBlock {
    /* 00 */ s32 mGgid;
    /* 04 */ u8 mDataAttr : 2;
    /* 04 */ u8 mFileNo : 6;
    /* 05 */ u8 mSeqNoFixed;
    /* 06 */ u8 mSeqNoVolat;
    /* 07 */ u8 mSequence;
    /* 08 */ u16 mChecksum;
    /* 0a */ u8 mFlagmentNoOrPlayerNum;
    /* 0b */ u8 mFlagmentMaxNum;
    union {
        /* 0c */ u16 mNowPlayerFlag;
        /* 0c */ u8 mSize;
    };
    union {
        struct {
            /* 0e */ u16 mChangePlayerFlag;
            /* 10 */ MBUserInfo mMember[4];
            /* 68 */ u8 mUserVolatData[8];
        };
        /* 0e */ u8 mData[MULTIBOOT_GAME_INFO_BLOCK_SIZE];
    };
};

struct GameInfoList mbss;
struct GameInfoBlock gGameInfoBlock __attribute__((aligned(32)));
u8 gUnusedGameInfoBuffer[0x59f0];

void MB_AddGameInfo(GameInfoEntry *newEntry) {
    GameInfoEntry *lastEntry;
    GameInfoEntry *nextEntry;

    lastEntry = mbss.mFirst;
    if (lastEntry == 0) {
        mbss.mFirst = newEntry;
    } else {
        nextEntry = lastEntry->mNext;
        if (nextEntry != 0) {
            do {
                lastEntry = nextEntry;
                nextEntry = lastEntry->mNext;
            } while (nextEntry != 0);
        }
        lastEntry->mNext = newEntry;
    }
    newEntry->mNext = 0;
}

void MB_InitSendGameInfoStatus(void) {
    mbss.mFirst = 0;
    mbss.mCurrent = 0;
    mbss.mState = MULTIBOOT_BEACON_STATE_NEXT_GAME;
    mbss.mSendVolatCallback = 0;
    MBi_ClearSendStatus();
}

void MBi_ClearSendStatus(void) {
    mbss.mSeqNoFixed = 0;
    mbss.mSeqNoVolat = 0;
    mbss.mFlagmentNo = 0;
    mbss.mFlagmentMaxNum = 0;
    mbss.mNextSequence = 0;
}

void MB_SendGameInfoBeacon(u32 ggid, u16 tgid, u8 attr) {
    while (TRUE) {
        switch (mbss.mState) {
            case MULTIBOOT_BEACON_STATE_UNSET:
            case MULTIBOOT_BEACON_STATE_NEXT_GAME:
                if (MBi_ReadyBeaconSendStatus() == 0) {
                    return;
                }
                break;
            case MULTIBOOT_BEACON_STATE_FIXED_START:
                MBi_InitSendFixedBeacon();
                break;
            case MULTIBOOT_BEACON_STATE_FIXED_SEND:
                MBi_SendFixedBeacon(ggid, tgid, attr);
                return;
            case MULTIBOOT_BEACON_STATE_VOLATILE_START:
                MBi_InitSendVolatBeacon();
                break;
            case MULTIBOOT_BEACON_STATE_VOLATILE_SEND:
                MBi_SendVolatBeacon(ggid, tgid, attr);
                return;
            case MULTIBOOT_BEACON_STATE_WAIT:
                continue;
            default:
                break;
        }
    }
}

s32 MBi_ReadyBeaconSendStatus(void) {
    GameInfoEntry *entry;
    GameInfoEntry *currentEntry;
    s32 ggid;

    entry = mbss.mFirst;
    if (entry == 0) {
        ggid = MBi_GetGgid();
        WM_SetGameInfo(0, &gGameInfoBlock, sizeof(gGameInfoBlock), ggid, MBi_GetTgid(), WIRELESS_ATTRIBUTE_CS_FLAG);
        return 0;
    }
    currentEntry = mbss.mCurrent;
    if (currentEntry == 0 || (entry = currentEntry->mNext) == 0) {
        entry = mbss.mFirst;
    }
    mbss.mCurrent = entry;
    MBi_ClearSendStatus();
    mbss.mSeqNoVolat = mbss.mCurrent->mSeqNoVolat;
    mbss.mState = MULTIBOOT_BEACON_STATE_FIXED_START;
    return 1;
}

void MBi_InitSendFixedBeacon(void) {
    GameInfoEntry *entry;

    if (mbss.mState != MULTIBOOT_BEACON_STATE_FIXED_START) {
        return;
    }
    entry = mbss.mCurrent;
    if (entry->mDataAttr == MULTIBOOT_GAME_INFO_FIXED_WITH_ICON) {
        mbss.mFlagmentMaxNum = MULTIBOOT_FIXED_BLOCK_COUNT_WITH_ICON;
        mbss.mSrcp = (u8 *) entry;
    } else {
        mbss.mFlagmentMaxNum = MULTIBOOT_FIXED_BLOCK_COUNT_NO_ICON;
        mbss.mSrcp = (u8 *) &entry->mParent;
    }
    mbss.mState = MULTIBOOT_BEACON_STATE_FIXED_SEND;
}

void MBi_SendFixedBeacon(u32 ggid, u16 tgid, u8 attr) {
    u8 *dataEnd;

    dataEnd = &mbss.mCurrent->mNowPlayerNum;
    if (mbss.mSrcp + MULTIBOOT_GAME_INFO_BLOCK_SIZE <= dataEnd) {
        gGameInfoBlock.mSize = MULTIBOOT_GAME_INFO_BLOCK_SIZE;
    } else {
        gGameInfoBlock.mSize = dataEnd - mbss.mSrcp;
        {
            u8 copiedSize = gGameInfoBlock.mSize;
            MIi_CpuClear16(0, gGameInfoBlock.mData + copiedSize, MULTIBOOT_GAME_INFO_BLOCK_SIZE - copiedSize);
        }
    }
    MIi_CpuCopy16(mbss.mSrcp, gGameInfoBlock.mData, gGameInfoBlock.mSize);
    gGameInfoBlock.mFlagmentNoOrPlayerNum = mbss.mFlagmentNo;
    gGameInfoBlock.mFlagmentMaxNum = mbss.mFlagmentMaxNum;
    gGameInfoBlock.mDataAttr = mbss.mCurrent->mDataAttr;
    gGameInfoBlock.mSeqNoFixed = mbss.mCurrent->mSeqNoFixed;
    gGameInfoBlock.mSeqNoVolat = mbss.mSeqNoVolat;
    gGameInfoBlock.mGgid = mbss.mCurrent->mGgid;
    gGameInfoBlock.mFileNo = mbss.mCurrent->mFileNo;
    gGameInfoBlock.mSequence = mbss.mNextSequence++;
    gGameInfoBlock.mChecksum = 0;
    gGameInfoBlock.mChecksum = MBi_calc_cksum(&gGameInfoBlock.mChecksum, 0x68);
    mbss.mFlagmentNo++;
    if (mbss.mFlagmentNo < mbss.mFlagmentMaxNum) {
        mbss.mSrcp = mbss.mSrcp + MULTIBOOT_GAME_INFO_BLOCK_SIZE;
    } else {
        mbss.mState = MULTIBOOT_BEACON_STATE_VOLATILE_START;
    }
    WM_SetGameInfo(0, &gGameInfoBlock, sizeof(gGameInfoBlock), ggid, tgid,
                   attr | (WIRELESS_ATTRIBUTE_ENTRY | WIRELESS_ATTRIBUTE_MULTIBOOT));
}

void MBi_InitSendVolatBeacon(void) {
    mbss.mCurrent->mBroadcastedPlayerFlag = 1;
    mbss.mSeqNoVolat = mbss.mCurrent->mSeqNoVolat;
    mbss.mState = MULTIBOOT_BEACON_STATE_VOLATILE_SEND;
}

void MBi_SendVolatBeacon(u32 ggid, u16 tgid, u8 attr) {
    s32 i;
    s32 recordCount;
    u16 pendingMask;

    if (mbss.mSeqNoVolat != mbss.mCurrent->mSeqNoVolat) {
        MBi_InitSendVolatBeacon();
    }
    gGameInfoBlock.mDataAttr = MULTIBOOT_GAME_INFO_VOLATILE;
    gGameInfoBlock.mSeqNoFixed = mbss.mCurrent->mSeqNoFixed;
    gGameInfoBlock.mSeqNoVolat = mbss.mSeqNoVolat;
    gGameInfoBlock.mGgid = mbss.mCurrent->mGgid;
    gGameInfoBlock.mFileNo = mbss.mCurrent->mFileNo;
    gGameInfoBlock.mSequence = mbss.mNextSequence++;
    gGameInfoBlock.mFlagmentNoOrPlayerNum = mbss.mCurrent->mNowPlayerNum;
    gGameInfoBlock.mNowPlayerFlag = mbss.mCurrent->mNowPlayerFlag;
    gGameInfoBlock.mChangePlayerFlag = mbss.mCurrent->mChangePlayerFlag;
    if (mbss.mSendVolatCallbackTimming == 0 && mbss.mSendVolatCallback != NULL) {
        mbss.mSendVolatCallback(mbss.mCurrent->mGgid);
    }
    for (i = 0; i < 8; i++) {
        gGameInfoBlock.mUserVolatData[i] = mbss.mCurrent->mUserVolatData[i];
    }
    MIi_CpuClear16(0, gGameInfoBlock.mMember, 0x58);
    recordCount = 0;
    pendingMask = mbss.mCurrent->mBroadcastedPlayerFlag ^ mbss.mCurrent->mNowPlayerFlag;
    for (i = 0; i < MULTIBOOT_MAX_CHILDREN; i++) {
        if (pendingMask & (2 << i)) {
            MIi_CpuCopy16(&mbss.mCurrent->mMember[i], &gGameInfoBlock.mMember[recordCount], sizeof(MBUserInfo));
            recordCount++;
            mbss.mCurrent->mBroadcastedPlayerFlag |= 2U << i;
            if (recordCount == 4) {
                break;
            }
        }
    }
    if ((u32) recordCount < 4) {
        gGameInfoBlock.mMember[recordCount].mPlayerNo = 0;
    }
    gGameInfoBlock.mChecksum = 0;
    gGameInfoBlock.mChecksum = MBi_calc_cksum(&gGameInfoBlock.mChecksum, 0x68);
    if (mbss.mCurrent->mBroadcastedPlayerFlag == mbss.mCurrent->mNowPlayerFlag) {
        mbss.mState = MULTIBOOT_BEACON_STATE_NEXT_GAME;
    }
    WM_SetGameInfo(NULL, &gGameInfoBlock, sizeof(gGameInfoBlock), ggid, tgid,
                   attr | (WIRELESS_ATTRIBUTE_ENTRY | WIRELESS_ATTRIBUTE_MULTIBOOT));
    if (mbss.mSendVolatCallbackTimming == 1 && mbss.mSendVolatCallback != NULL) {
        mbss.mSendVolatCallback(mbss.mCurrent->mGgid);
    }
}
