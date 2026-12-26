#include "code_020897c0.h"
#include "code_0208ba38.h"
#include "code_02087184.h"
#include "code_02089514.h"
#include "mi_memory.h"

struct Unk02089b68 {
    /* 00 */ u8 pad_00[0x16];
};

struct Unk020897c0 {
    /* 000 */ u8 pad_00[0x358];
    /* 358 */ u8 mNowPlayerNum;
    /* 359 */ u8 pad_359[0x1];
    /* 35a */ u16 mNowPlayerFlag;
    /* 35c */ u16 mChangePlayerFlag;
    /* 35e */ struct Unk02089b68 mMember[15];
    /* 4a8 */ u8 mUserVolatData[8];
    /* 4b0 */ u16 mBroadcastedPlayerFlag;
    /* 4b2 */ u8 mDataAttr;
    /* 4b3 */ u8 mSeqNoFixed;
    /* 4b4 */ u8 mSeqNoVolat;
    /* 4b5 */ u8 mFileNo;
    /* 4b6 */ u8 pad_4b6[0x2];
    /* 4b8 */ s32 mGgid;
    /* 4bc */ struct Unk020897c0 *mNext;
};

struct Unk020c9a60 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ struct Unk020897c0 *volatile mUnk_18;
    /* 1c */ struct Unk020897c0 *mUnk_1c;
    /* 20 */ u8 *mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
};

// What one beacon carries: a piece of the game's description, or the players that take part now.
struct Unk020c9aa0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04_0 : 2;
    /* 04 */ u8 mUnk_04_2 : 6;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    union {
        struct {
            /* 0c */ u8 mUnk_0c;
            /* 0d */ u8 pad_0d[0x1];
            /* 0e */ u8 mUnk_0e[0x62];
        } mData;
        struct {
            /* 0c */ u16 mUnk_0c;
            /* 0e */ u16 mUnk_0e;
            /* 10 */ struct Unk02089b68 mUnk_10[4];
            /* 68 */ u8 mUnk_68[8];
        } mPlayers;
    };
};

struct Unk020c9a60 data_020c9a60;
struct Unk020c9aa0 data_020c9aa0 __attribute__((aligned(32)));
u8 data_020c9b10[0x59f0];

void func_020897c0(struct Unk020897c0 *a0) {
    struct Unk020897c0 *v1;
    struct Unk020897c0 *v2;

    v1 = data_020c9a60.mUnk_18;
    if (v1 == 0) {
        data_020c9a60.mUnk_18 = a0;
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

void func_02089804(void) {
    data_020c9a60.mUnk_18 = 0;
    data_020c9a60.mUnk_1c = 0;
    data_020c9a60.mUnk_24 = 1;
    data_020c9a60.mUnk_14 = 0;
    func_02089830();
}

void func_02089830(void) {
    data_020c9a60.mUnk_25 = 0;
    data_020c9a60.mUnk_26 = 0;
    data_020c9a60.mUnk_27 = 0;
    data_020c9a60.mUnk_28 = 0;
    data_020c9a60.mUnk_29 = 0;
}

void func_020899d4(u32 a0, u16 a1, u8 a2);
void func_02089b68(u32 a0, u16 a1, u8 a2);
s32 func_020898e0();

void func_02089854(u32 a0, u16 a1, u8 a2) {
    while (TRUE) {
        switch (data_020c9a60.mUnk_24) {
            case 0:
            case 1:
                if (func_020898e0() == 0) {
                    return;
                }
                break;
            case 2:
                func_02089980();
                break;
            case 3:
                func_020899d4(a0, a1, a2);
                return;
            case 4:
                func_02089b38();
                break;
            case 5:
                func_02089b68(a0, a1, a2);
                return;
            case 6:
                continue;
            default:
                break;
        }
    }
}

s32 func_020898e0(void) {
    struct Unk020897c0 *v1;
    struct Unk020897c0 *v2;
    s32 v3;

    v1 = data_020c9a60.mUnk_18;
    if (v1 == 0) {
        v3 = func_0208ba38();
        WM_SetGameInfo(0, &data_020c9aa0, sizeof(data_020c9aa0), v3, func_0208ba4c(), 8);
        return 0;
    }
    v2 = data_020c9a60.mUnk_1c;
    if (v2 == 0 || (v1 = v2->mNext) == 0) {
        v1 = data_020c9a60.mUnk_18;
    }
    data_020c9a60.mUnk_1c = v1;
    func_02089830();
    data_020c9a60.mUnk_26 = data_020c9a60.mUnk_1c->mSeqNoVolat;
    data_020c9a60.mUnk_24 = 2;
    return 1;
}

void func_02089980(void) {
    struct Unk020897c0 *v1;

    if (data_020c9a60.mUnk_24 != 2) {
        return;
    }
    v1 = data_020c9a60.mUnk_1c;
    if (v1->mDataAttr == 0) {
        data_020c9a60.mUnk_28 = 9;
        data_020c9a60.mUnk_20 = (u8 *) v1;
    } else {
        data_020c9a60.mUnk_28 = 4;
        data_020c9a60.mUnk_20 = (u8 *) v1 + 0x220;
    }
    data_020c9a60.mUnk_24 = 3;
}

void func_020899d4(u32 a0, u16 a1, u8 a2) {
    u8 *v1;

    v1 = &data_020c9a60.mUnk_1c->mNowPlayerNum;
    if (data_020c9a60.mUnk_20 + 0x62 <= v1) {
        data_020c9aa0.mData.mUnk_0c = 0x62;
    } else {
        data_020c9aa0.mData.mUnk_0c = v1 - data_020c9a60.mUnk_20;
        {
            u8 n = data_020c9aa0.mData.mUnk_0c;
            MIi_CpuClear16(0, data_020c9aa0.mData.mUnk_0e + n, 0x62 - n);
        }
    }
    MIi_CpuCopy16(data_020c9a60.mUnk_20, data_020c9aa0.mData.mUnk_0e, data_020c9aa0.mData.mUnk_0c);
    data_020c9aa0.mUnk_0a = data_020c9a60.mUnk_27;
    data_020c9aa0.mUnk_0b = data_020c9a60.mUnk_28;
    data_020c9aa0.mUnk_04_0 = data_020c9a60.mUnk_1c->mDataAttr;
    data_020c9aa0.mUnk_05 = data_020c9a60.mUnk_1c->mSeqNoFixed;
    data_020c9aa0.mUnk_06 = data_020c9a60.mUnk_26;
    data_020c9aa0.mUnk_00 = data_020c9a60.mUnk_1c->mGgid;
    data_020c9aa0.mUnk_04_2 = data_020c9a60.mUnk_1c->mFileNo;
    data_020c9aa0.mUnk_07 = data_020c9a60.mUnk_29++;
    data_020c9aa0.mUnk_08 = 0;
    data_020c9aa0.mUnk_08 = MBi_calc_cksum(&data_020c9aa0.mUnk_08, 0x68);
    data_020c9a60.mUnk_27++;
    if (data_020c9a60.mUnk_27 < data_020c9a60.mUnk_28) {
        data_020c9a60.mUnk_20 = data_020c9a60.mUnk_20 + 0x62;
    } else {
        data_020c9a60.mUnk_24 = 4;
    }
    WM_SetGameInfo(0, &data_020c9aa0, sizeof(data_020c9aa0), a0, a1, (u8) (a2 | 3));
}

void func_02089b38(void) {
    data_020c9a60.mUnk_1c->mBroadcastedPlayerFlag = 1;
    data_020c9a60.mUnk_26 = data_020c9a60.mUnk_1c->mSeqNoVolat;
    data_020c9a60.mUnk_24 = 5;
}

void func_02089b68(u32 a0, u16 a1, u8 a2) {
    s32 i;
    s32 v1;
    u16 v2;

    if (data_020c9a60.mUnk_26 != data_020c9a60.mUnk_1c->mSeqNoVolat) {
        func_02089b38();
    }
    data_020c9aa0.mUnk_04_0 = 2;
    data_020c9aa0.mUnk_05 = data_020c9a60.mUnk_1c->mSeqNoFixed;
    data_020c9aa0.mUnk_06 = data_020c9a60.mUnk_26;
    data_020c9aa0.mUnk_00 = data_020c9a60.mUnk_1c->mGgid;
    data_020c9aa0.mUnk_04_2 = data_020c9a60.mUnk_1c->mFileNo;
    data_020c9aa0.mUnk_07 = data_020c9a60.mUnk_29++;
    data_020c9aa0.mUnk_0a = data_020c9a60.mUnk_1c->mNowPlayerNum;
    data_020c9aa0.mPlayers.mUnk_0c = data_020c9a60.mUnk_1c->mNowPlayerFlag;
    data_020c9aa0.mPlayers.mUnk_0e = data_020c9a60.mUnk_1c->mChangePlayerFlag;
    if (data_020c9a60.mUnk_10 == 0 && data_020c9a60.mUnk_14 != NULL) {
        data_020c9a60.mUnk_14(data_020c9a60.mUnk_1c->mGgid);
    }
    for (i = 0; i < 8; i++) {
        data_020c9aa0.mPlayers.mUnk_68[i] = data_020c9a60.mUnk_1c->mUserVolatData[i];
    }
    MIi_CpuClear16(0, data_020c9aa0.mPlayers.mUnk_10, 0x58);
    v1 = 0;
    v2 = data_020c9a60.mUnk_1c->mBroadcastedPlayerFlag ^ data_020c9a60.mUnk_1c->mNowPlayerFlag;
    for (i = 0; i < 15; i++) {
        if (v2 & (2 << i)) {
            MIi_CpuCopy16(&data_020c9a60.mUnk_1c->mMember[i], &data_020c9aa0.mPlayers.mUnk_10[v1],
                          sizeof(struct Unk02089b68));
            v1++;
            data_020c9a60.mUnk_1c->mBroadcastedPlayerFlag |= 2U << i;
            if (v1 == 4) {
                break;
            }
        }
    }
    if ((u32) v1 < 4) {
        data_020c9aa0.mPlayers.mUnk_10[v1].pad_00[0] &= ~0xf0;
    }
    data_020c9aa0.mUnk_08 = 0;
    data_020c9aa0.mUnk_08 = MBi_calc_cksum(&data_020c9aa0.mUnk_08, 0x68);
    if (data_020c9a60.mUnk_1c->mBroadcastedPlayerFlag == data_020c9a60.mUnk_1c->mNowPlayerFlag) {
        data_020c9a60.mUnk_24 = 1;
    }
    WM_SetGameInfo(NULL, &data_020c9aa0, sizeof(data_020c9aa0), a0, a1, (u8) (a2 | 3));
    if (data_020c9a60.mUnk_10 == 1 && data_020c9a60.mUnk_14 != NULL) {
        data_020c9a60.mUnk_14(data_020c9a60.mUnk_1c->mGgid);
    }
}
