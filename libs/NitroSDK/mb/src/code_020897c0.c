#include "code_020897c0.h"
#include "code_02089728.h"
#include "code_02089e44.h"
#include "code_02087184.h"
#include "code_02089514.h"
#include "mi_memory.h"

struct MBBeaconSendStatus {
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
        /* 0e */ u8 mData[0x62];
    };
};

struct MBBeaconSendStatus data_020c9a60;
struct GameInfoBlock gGameInfoBlock __attribute__((aligned(32)));
u8 data_020c9b10[0x59f0];

void MB_AddGameInfo(GameInfoEntry *a0) {
    GameInfoEntry *v1;
    GameInfoEntry *v2;

    v1 = data_020c9a60.mFirst;
    if (v1 == 0) {
        data_020c9a60.mFirst = a0;
    } else {
        v2 = v1->mNext;
        if (v2 != 0) {
            do {
                v1 = v2;
                v2 = v1->mNext;
            } while (v2 != 0);
        }
        v1->mNext = a0;
    }
    a0->mNext = 0;
}

void MB_InitSendGameInfoStatus(void) {
    data_020c9a60.mFirst = 0;
    data_020c9a60.mCurrent = 0;
    data_020c9a60.mState = 1;
    data_020c9a60.mSendVolatCallback = 0;
    MBi_ClearSendStatus();
}

void MBi_ClearSendStatus(void) {
    data_020c9a60.mSeqNoFixed = 0;
    data_020c9a60.mSeqNoVolat = 0;
    data_020c9a60.mFlagmentNo = 0;
    data_020c9a60.mFlagmentMaxNum = 0;
    data_020c9a60.mNextSequence = 0;
}

void MBi_SendFixedBeacon(u32 a0, u16 a1, u8 a2);
void MBi_SendVolatBeacon(u32 a0, u16 a1, u8 a2);
s32 MBi_ReadyBeaconSendStatus();

void MB_SendGameInfoBeacon(u32 a0, u16 a1, u8 a2) {
    while (TRUE) {
        switch (data_020c9a60.mState) {
            case 0:
            case 1:
                if (MBi_ReadyBeaconSendStatus() == 0) {
                    return;
                }
                break;
            case 2:
                MBi_InitSendFixedBeacon();
                break;
            case 3:
                MBi_SendFixedBeacon(a0, a1, a2);
                return;
            case 4:
                MBi_InitSendVolatBeacon();
                break;
            case 5:
                MBi_SendVolatBeacon(a0, a1, a2);
                return;
            case 6:
                continue;
            default:
                break;
        }
    }
}

s32 MBi_ReadyBeaconSendStatus(void) {
    GameInfoEntry *v1;
    GameInfoEntry *v2;
    s32 v3;

    v1 = data_020c9a60.mFirst;
    if (v1 == 0) {
        v3 = MBi_GetGgid();
        WM_SetGameInfo(0, &gGameInfoBlock, sizeof(gGameInfoBlock), v3, MBi_GetTgid(), 8);
        return 0;
    }
    v2 = data_020c9a60.mCurrent;
    if (v2 == 0 || (v1 = v2->mNext) == 0) {
        v1 = data_020c9a60.mFirst;
    }
    data_020c9a60.mCurrent = v1;
    MBi_ClearSendStatus();
    data_020c9a60.mSeqNoVolat = data_020c9a60.mCurrent->mSeqNoVolat;
    data_020c9a60.mState = 2;
    return 1;
}

void MBi_InitSendFixedBeacon(void) {
    GameInfoEntry *v1;

    if (data_020c9a60.mState != 2) {
        return;
    }
    v1 = data_020c9a60.mCurrent;
    if (v1->mDataAttr == 0) {
        data_020c9a60.mFlagmentMaxNum = 9;
        data_020c9a60.mSrcp = (u8 *) v1;
    } else {
        data_020c9a60.mFlagmentMaxNum = 4;
        data_020c9a60.mSrcp = (u8 *) v1 + 0x220;
    }
    data_020c9a60.mState = 3;
}

void MBi_SendFixedBeacon(u32 a0, u16 a1, u8 a2) {
    u8 *v1;

    v1 = &data_020c9a60.mCurrent->mNowPlayerNum;
    if (data_020c9a60.mSrcp + 0x62 <= v1) {
        gGameInfoBlock.mSize = 0x62;
    } else {
        gGameInfoBlock.mSize = v1 - data_020c9a60.mSrcp;
        {
            u8 n = gGameInfoBlock.mSize;
            MIi_CpuClear16(0, gGameInfoBlock.mData + n, 0x62 - n);
        }
    }
    MIi_CpuCopy16(data_020c9a60.mSrcp, gGameInfoBlock.mData, gGameInfoBlock.mSize);
    gGameInfoBlock.mFlagmentNoOrPlayerNum = data_020c9a60.mFlagmentNo;
    gGameInfoBlock.mFlagmentMaxNum = data_020c9a60.mFlagmentMaxNum;
    gGameInfoBlock.mDataAttr = data_020c9a60.mCurrent->mDataAttr;
    gGameInfoBlock.mSeqNoFixed = data_020c9a60.mCurrent->mSeqNoFixed;
    gGameInfoBlock.mSeqNoVolat = data_020c9a60.mSeqNoVolat;
    gGameInfoBlock.mGgid = data_020c9a60.mCurrent->mGgid;
    gGameInfoBlock.mFileNo = data_020c9a60.mCurrent->mFileNo;
    gGameInfoBlock.mSequence = data_020c9a60.mNextSequence++;
    gGameInfoBlock.mChecksum = 0;
    gGameInfoBlock.mChecksum = MBi_calc_cksum(&gGameInfoBlock.mChecksum, 0x68);
    data_020c9a60.mFlagmentNo++;
    if (data_020c9a60.mFlagmentNo < data_020c9a60.mFlagmentMaxNum) {
        data_020c9a60.mSrcp = data_020c9a60.mSrcp + 0x62;
    } else {
        data_020c9a60.mState = 4;
    }
    WM_SetGameInfo(0, &gGameInfoBlock, sizeof(gGameInfoBlock), a0, a1, a2 | 3);
}

void MBi_InitSendVolatBeacon(void) {
    data_020c9a60.mCurrent->mBroadcastedPlayerFlag = 1;
    data_020c9a60.mSeqNoVolat = data_020c9a60.mCurrent->mSeqNoVolat;
    data_020c9a60.mState = 5;
}

void MBi_SendVolatBeacon(u32 a0, u16 a1, u8 a2) {
    s32 i;
    s32 v1;
    u16 v2;

    if (data_020c9a60.mSeqNoVolat != data_020c9a60.mCurrent->mSeqNoVolat) {
        MBi_InitSendVolatBeacon();
    }
    gGameInfoBlock.mDataAttr = 2;
    gGameInfoBlock.mSeqNoFixed = data_020c9a60.mCurrent->mSeqNoFixed;
    gGameInfoBlock.mSeqNoVolat = data_020c9a60.mSeqNoVolat;
    gGameInfoBlock.mGgid = data_020c9a60.mCurrent->mGgid;
    gGameInfoBlock.mFileNo = data_020c9a60.mCurrent->mFileNo;
    gGameInfoBlock.mSequence = data_020c9a60.mNextSequence++;
    gGameInfoBlock.mFlagmentNoOrPlayerNum = data_020c9a60.mCurrent->mNowPlayerNum;
    gGameInfoBlock.mNowPlayerFlag = data_020c9a60.mCurrent->mNowPlayerFlag;
    gGameInfoBlock.mChangePlayerFlag = data_020c9a60.mCurrent->mChangePlayerFlag;
    if (data_020c9a60.mSendVolatCallbackTimming == 0 && data_020c9a60.mSendVolatCallback != NULL) {
        data_020c9a60.mSendVolatCallback(data_020c9a60.mCurrent->mGgid);
    }
    for (i = 0; i < 8; i++) {
        gGameInfoBlock.mUserVolatData[i] = data_020c9a60.mCurrent->mUserVolatData[i];
    }
    MIi_CpuClear16(0, gGameInfoBlock.mMember, 0x58);
    v1 = 0;
    v2 = data_020c9a60.mCurrent->mBroadcastedPlayerFlag ^ data_020c9a60.mCurrent->mNowPlayerFlag;
    for (i = 0; i < 15; i++) {
        if (v2 & (2 << i)) {
            MIi_CpuCopy16(&data_020c9a60.mCurrent->mMember[i], &gGameInfoBlock.mMember[v1],
                          sizeof(MBUserInfo));
            v1++;
            data_020c9a60.mCurrent->mBroadcastedPlayerFlag |= 2U << i;
            if (v1 == 4) {
                break;
            }
        }
    }
    if ((u32) v1 < 4) {
        gGameInfoBlock.mMember[v1].mPlayerNo = 0;
    }
    gGameInfoBlock.mChecksum = 0;
    gGameInfoBlock.mChecksum = MBi_calc_cksum(&gGameInfoBlock.mChecksum, 0x68);
    if (data_020c9a60.mCurrent->mBroadcastedPlayerFlag == data_020c9a60.mCurrent->mNowPlayerFlag) {
        data_020c9a60.mState = 1;
    }
    WM_SetGameInfo(NULL, &gGameInfoBlock, sizeof(gGameInfoBlock), a0, a1, a2 | 3);
    if (data_020c9a60.mSendVolatCallbackTimming == 1 && data_020c9a60.mSendVolatCallback != NULL) {
        data_020c9a60.mSendVolatCallback(data_020c9a60.mCurrent->mGgid);
    }
}
