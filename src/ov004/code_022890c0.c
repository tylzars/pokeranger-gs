#include "ov004/code_022890c0.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022816a0.h"
#include "ov004/jb4_error.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/ap_store.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02298698.h"
#include "ov004/code_0227dfc8.h"
#include "types.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_0228ef48.h"
#include "ov004/code_022971ac.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "registers.h"
#include "ov004/code_0227e2c4.h"
#include "ov004/code_0228f758.h"
#include "ov004/code_02291ae4.h"
#include "code_020724c8.h"
#include "code_0208e290.h"
#include "code_022745c8.h"
#include "ov004/code_0228727c.h"
#include "ov004/code_0228cba4.h"
#include "ov004/code_0228e09c.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/record_saved.h"
#include "ov004/code_0227da14.h"
#include "code_02074f54.h"
#include "code_02079d64.h"
#include "code_0208e2dc.h"
#include "ov004/code_02298158.h"
#include "code_02076f0c.h"
#include "ov004/task_input.h"
#include "code_022746e0.h"
#include "code_0227467c.h"
#include "ov004/code_022921c8.h"

const s8 data_ov004_022afb8c[8] = {-1, 0x23, 0x27, -1, 0x23, 0x2f, -1, 0};

void func_ov004_022890c0(void) {
    ApWorkCopy *v1;
    struct Jb3List *v2;
    s32 v3;
    s32 v5;
    s32 v7;
    OamEntry *v8;
    OamEntry *v9;
    s32 v4;

    v1 = GetApWorkCopy();
    v2 = (struct Jb3List *) func_ov004_022975e8(0x48, 4);
    data_ov004_022f1a2c.mList = v2;
    v2->mDnsNoneCopy = v1->mDnsNone;
    data_ov004_022f1a2c.mList->mReturnId = 0xc;
    func_ov004_022894d0();
    func_ov004_022892bc();
    if (data_ov004_022f1a2c.mMode == 0) {
        func_ov004_0227da28(0x30, data_ov004_022afb8c[func_ov004_02281be4()], v1->mEntryIndex + 1);
    } else {
        func_ov004_0227da28(0x45, -1, 0);
    }
    func_ov004_0227dbd4(1);
    LoadHlListScr();
    v3 = data_ov004_022f1a2c.mScrollY * 0x37;
    func_ov004_0228f758(2, 0x55, 0xf1, 0x41, v3 / 0x91);
    data_ov004_022f1a2c.mList->mBgTextCanvas = func_ov004_02296bfc(0, 1);
    v5 = 0;
    for (v4 = 0; v4 < 7; v4++) {
        (&data_ov004_022f1a2c.mList->mFirstCellOamEntry)[v4] = func_ov004_022964e0(v5, 0x29);
    }
    v7 = v1->mEntry.mSetType;
    switch (v7) {
        case 1:
            data_ov004_022f1a2c.mList->mSetTypeOamEntry = func_ov004_022964e0(0, 0x50);
            v8 = data_ov004_022f1a2c.mList->mSetTypeOamEntry;
            v8->mAttr2 = (v8->mAttr2 & ~0xc00) | 0xc00;
            break;
        case 2:
            data_ov004_022f1a2c.mList->mSetTypeOamEntry = func_ov004_022964e0(0, 0x51);
            v9 = data_ov004_022f1a2c.mList->mSetTypeOamEntry;
            v9->mAttr2 = (v9->mAttr2 & ~0xc00) | 0xc00;
            break;
    }
    data_ov004_022f1a2c.mList->mBgOffsetTask = func_ov004_022988b4(1, func_ov004_0228ae14, NULL, 0x6e);
    data_ov004_022f1a2c.mList->mIdTimerTask = func_ov004_022988b4(0, func_ov004_0228b374, NULL, 0x78);
    func_ov004_0228a088();
    func_ov004_0228ae98();
    func_ov004_02281b5c(func_ov004_0228950c);
}

struct Jb3ListState data_ov004_022f1a2c;

void func_ov004_022892bc(void) {
    char s1[] = "char/jb3ListBack.nsc.l";
    char s2[] = "char/ybBgStep2.ncl.l";
    char s3[] = "char/ybBgStep21.ncl.l";

    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x218 | 0xc00;
    LoadFileToVram("char/ybObjKb.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep2.ncg.l", func_02075ce8);
    LoadFileToVram("char/jbBgStep21.ncg.l", func_02075c28);
    LoadFileToVram(s2, GX_LoadBGPltt);
    LoadFileToVram("char/jb3List.nsc.l", func_020759e8);
    data_ov004_022f1a2c.mList->mJb3ListBackNsc = (u8 *) LoadFile(BuildFilePathWithLanguage(s1), 0, 4);
    CreateBg2ScrBuffer(data_ov004_022f1a2c.mList->mJb3ListBackNsc);
    RequestBg2ScrUpload();
    data_ov004_022f1a2c.mList->mYbBgStep2Ncl = LoadFile(BuildFilePathWithLanguage(s2), 0, 4);
    data_ov004_022f1a2c.mList->mYbBgStep21Ncl = LoadFile(BuildFilePathWithLanguage(s3), 0, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
}

void func_ov004_022894d0(void) {
    s32 sp0;

    GetApWorkCopy();
    func_ov004_02281bbc(0, &sp0);
    if (sp0 != 0) {
        return;
    }
    data_ov004_022f1a2c.mScrollY = 0;
    data_ov004_022f1a2c.mSelectedId = 0;
    data_ov004_022f1a2c.mSelectedRow = 0;
}

void func_ov004_0228950c(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x1d, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x1d);
    func_ov004_02281b5c(func_ov004_02289560);
}

void func_ov004_02289560(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02289594);
}

void func_ov004_02289594(void) {
    func_ov004_022895a4();
    func_ov004_02289acc();
}

typedef struct Unkov004_022f1a2c_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unkov004_02297a30_2 *mUnk_08;
} Unkov004_022f1a2c_2;

typedef struct Unkov004_02297a30_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unkov004_02296dfc *mUnk_14;
    /* 18 */ s32 *mUnk_18[5];
    /* 2c */ s32 *mUnk_2c;
    /* 30 */ s32 *mUnk_30;
    /* 34 */ struct Unkov004_022980f4 *mUnk_34;
    /* 38 */ struct Unkov004_02297a30_2 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 mUnk_45;
    /* 46 */ u8 mUnk_46;
    /* 47 */ u8 mUnk_47;
} Unkov004_02297a30_2;

struct Unkov004_02297a30_2 *func_ov004_022895a4(void) {
    struct Unkov004_02297a30_2 *v1;
    struct Unkov004_02297a30_2 *v2;
    struct Unkov004_02297a30_2 *v3;
    struct Unkov004_02297a30_2 *v4;
    struct Unkov004_02297a30_2 *v5;
    struct Unkov004_02297a30_2 *v6;
    struct Unkov004_02297a30_2 *v7;
    struct Unkov004_02297a30_2 *v8;
    struct Unkov004_02297a30_2 *v9;
    struct Unkov004_02297a30_2 *v10;
    struct Unkov004_02297a30_2 *v11;
    struct Unkov004_02297a30_2 *v12;
    struct Unkov004_02297a30_2 *v13;
    struct Unkov004_02297a30_2 *v14;

    v1 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
    v2 = v1->mUnk_38;
    if (v2 || (v2 = (Unkov004_02297a30_2 *) (v1->mUnk_45))) {
        return v2;
    }
    v3 = (struct Unkov004_02297a30_2 *) UpdateJb3ListHit();
    if (v3) {
        return v3;
    }
    if (AreKeysPressed(1) != 0) {
        return ((struct Unkov004_02297a30_2 * (*) (...)) func_ov004_022898a8)(data_ov004_022f1a2c.mSelectedId);
    }
    if (AreKeysPressed(2) != 0) {
        StartSoundSeq(7);
        data_ov004_022f1a2c.mList->mChosenId = 0xd;
        return ((struct Unkov004_02297a30_2 * (*) (...)) func_ov004_02281b5c)(func_ov004_02289d28);
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x200)) {
        if (data_ov004_022f1a2c.mScrollY == 0x91) {
            v4 = (Unkov004_02297a30_2 *) (data_ov004_022f1a2c.mList->mKeyLimitSoundPlayed);
            if (v4) {
                return v4;
            }
            StartSoundSeq(9);
            v5 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
            v5->mUnk_47 = (unsigned char) ((struct Unkov004_02297a30_2 *) 0x1);
            return v5;
        }
        StartSoundSeq(0x13);
        v6 = (struct Unkov004_02297a30_2 *) func_ov004_022988b4(0, func_ov004_0228ad70, NULL, 0x78);
        (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08->mUnk_38 = v6;
        return v6;
    }
    if (((Unkov004_02297a70 * (*) (...)) AreKeysReleased)(0x200)) {
        v7 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
        v7->mUnk_47 = 0;
        return v7;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x100)) {
        if (data_ov004_022f1a2c.mScrollY == 0) {
            v8 = (Unkov004_02297a30_2 *) (data_ov004_022f1a2c.mList->mKeyLimitSoundPlayed);
            if (v8) {
                return v8;
            }
            StartSoundSeq(9);
            v9 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
            v9->mUnk_47 = (unsigned char) ((struct Unkov004_02297a30_2 *) 0x1);
            return v9;
        }
        StartSoundSeq(0x13);
        v10 = (struct Unkov004_02297a30_2 *) func_ov004_022988b4(0, func_ov004_0228aca8, NULL, 0x78);
        (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08->mUnk_38 = v10;
        return v10;
    }
    if (((Unkov004_02297a70 * (*) (...)) AreKeysReleased)(0x100)) {
        v11 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
        v11->mUnk_47 = 0;
        return v11;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x40)) {
        return ((struct Unkov004_02297a30_2 * (*) (...)) func_ov004_0228b050)(1);
    }
    if (((Unkov004_02297a70 * (*) (...)) AreKeysReleased)(0x40)) {
        v12 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
        v12->mUnk_47 = 0;
        return v12;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x80)) {
        return ((struct Unkov004_02297a30_2 * (*) (...)) func_ov004_0228b050)(3);
    }
    if (((Unkov004_02297a70 * (*) (...)) AreKeysReleased)(0x80)) {
        v13 = (*(struct Unkov004_022f1a2c_2 *) &data_ov004_022f1a2c).mUnk_08;
        v13->mUnk_47 = 0;
        return v13;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x20)) {
        return ((struct Unkov004_02297a30_2 * (*) (...)) func_ov004_0228b050)(0);
    }
    v14 = ((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x10);
    if (!v14) {
        return v14;
    }
    return ((struct Unkov004_02297a30_2 * (*) (...)) func_ov004_0228b050)(2);
}

void StartSoundSeq(u32 index);
u32 func_ov004_0228a9cc(void);
BOOL IsJb3ListIdEnabled(u32 listId);
void SetJb3ListSelectedId(u32 listId);
void func_ov004_0228b3c8(void);
ApWorkCopy *GetApWorkCopy(void);

BOOL UpdateJb3ListHit(void) {
    int hitId;
    int idEnabled;
    GetApWorkCopy();
    hitId = func_ov004_0228a9cc();
    if (hitId == JB3_ID_NONE) {
        return 0;
    }
    idEnabled = IsJb3ListIdEnabled(hitId);
    if (idEnabled == 0) {
        StartSoundSeq(9);
        return 1;
    }
    SetJb3ListSelectedId(hitId);
    switch (hitId) {
        case JB3_ID_IP_NONE:
        case JB3_ID_IP_NOT_NONE:
        case JB3_ID_DNS_NONE:
        case JB3_ID_DNS_NOT_NONE:
            func_ov004_0228b3c8();
    }
    func_ov004_022898a8(hitId);
    return 1;
}

const u8 data_ov004_022afbac[11] = {0x0, 0x1, 0x2, 0x2, 0x3, 0x4, 0x5, 0x6, 0x6, 0x7, 0x8};

void func_ov004_022898a8(u32 a0) {
    if (!IsJb3ListIdEnabled(a0)) {
        StartSoundSeq(9);
        return;
    }
    switch (a0) {
        case 2:
        case 3:
            StartSoundSeq(6);
            func_ov004_02289a28(((a0 - 2) ^ 1) != 0);
            return;
        case 7:
        case 8:
            StartSoundSeq(6);
            func_ov004_02289a94(((a0 - 7) ^ 1) != 0);
            return;
    }
    data_ov004_022f1a2c.mList->mChosenId = a0;
    if (a0 == 0xb || a0 == 0xc) {
        func_ov004_0228b340();
        if (!IsJb3ListRecordValid()) {
            StartSoundSeq(9);
            func_ov004_022921c8(6, 1, 1, -1, 0);
            func_ov004_02281b5c(func_ov004_0228b52c);
            return;
        }
        if (a0 == 0xb) {
            StartSoundSeq(6);
        } else {
            StartSoundSeq(0xe);
        }
    } else if (a0 == 0xd) {
        func_ov004_0228b340();
        StartSoundSeq(7);
    } else {
        StartSoundSeq(6);
        func_ov004_0228a4cc(0, 1, func_ov004_0228ac40(data_ov004_022afbac[a0]));
        func_ov004_0228a7bc();
    }
    DisableScrollBarInput();
    func_ov004_02281b5c(func_ov004_02289d28);
}

void func_ov004_02289a28(s32 a0) {
    ApWorkCopy *v1;
    s32 v2;

    v1 = GetApWorkCopy();
    if (v1->mIpNone == a0) {
        return;
    }
    if (a0 != 0) {
        v2 = data_ov004_022f1a2c.mList->mDnsNoneCopy != 0;
    } else {
        v2 = 0;
        data_ov004_022f1a2c.mList->mDnsNoneCopy = v1->mDnsNone;
    }
    SetApWorkIpNone(a0);
    SetApWorkDnsNone(v2);
    func_ov004_0228a088();
}

void func_ov004_02289a94(s32 a0) {
    s32 v1;

    v1 = GetApWorkCopy()->mDnsNone;
    if (v1 == a0) {
        return;
    }
    data_ov004_022f1a2c.mList->mDnsNoneCopy = a0;
    SetApWorkDnsNone(a0);
    func_ov004_0228a088();
}

void func_ov004_02289acc(void) {
    struct Jb3List *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = data_ov004_022f1a2c.mList;
    if (v1->mScrollTask != 0) {
        return;
    }
    v2 = v1->mScrollTimer;
    if (v2 != 0) {
        v1->mScrollTimer = v2 - 1;
    }
    v3 = GetScrollBarEvent();
    switch (v3) {
        default:
            break;
        case 0:
            break;
        case 1:
            data_ov004_022f1a2c.mList->mScrollBarDragging = 1;
            break;
        case 2:
            if (data_ov004_022f1a2c.mList->mScrollTimer != 0) {
                break;
            }
            func_ov004_0227df88();
            v4 = GetScrollBarOffset() * 0x91;
            data_ov004_022f1a2c.mScrollY = v4 / 0x37;
            func_ov004_0228a088();
            data_ov004_022f1a2c.mList->mScrollTimer = 4;
            break;
        case 3:
            data_ov004_022f1a2c.mList->mScrollBarDragging = 0;
            v5 = GetScrollBarOffset() * 0x91;
            data_ov004_022f1a2c.mScrollY = v5 / 0x37;
            StartSoundSeq(0x13);
            func_ov004_0228a088();
            v6 = FX_ModS32(data_ov004_022f1a2c.mScrollY, 0x1d);
            if (v6 == 0) {
                func_ov004_0228af70();
                break;
            }
            if (v6 < 0x10) {
                data_ov004_022f1a2c.mList->mScrollTask = func_ov004_022988b4(0, func_ov004_0228aca8, NULL, 0x78);
                break;
            }
            data_ov004_022f1a2c.mList->mScrollTask = func_ov004_022988b4(0, func_ov004_0228ad70, NULL, 0x78);
            break;
        case 4:
            if (data_ov004_022f1a2c.mScrollY == 0) {
                if (data_ov004_022f1a2c.mList->mScrollBarLimitSoundPlayed != 0) {
                    break;
                }
                StartSoundSeq(9);
                data_ov004_022f1a2c.mList->mScrollBarLimitSoundPlayed = 1;
                break;
            }
            StartSoundSeq(0x13);
            data_ov004_022f1a2c.mList->mScrollTask = func_ov004_022988b4(0, func_ov004_0228aca8, NULL, 0x78);
            break;
        case 6:
            if (data_ov004_022f1a2c.mScrollY == 0x91) {
                if (data_ov004_022f1a2c.mList->mScrollBarLimitSoundPlayed != 0) {
                    break;
                }
                StartSoundSeq(9);
                data_ov004_022f1a2c.mList->mScrollBarLimitSoundPlayed = 1;
                break;
            }
            StartSoundSeq(0x13);
            data_ov004_022f1a2c.mList->mScrollTask = func_ov004_022988b4(0, func_ov004_0228ad70, NULL, 0x78);
            break;
        case 5:
        case 7:
            data_ov004_022f1a2c.mList->mScrollBarLimitSoundPlayed = 0;
            break;
    }
}

void func_ov004_02289d28(void) {
    DisableScrollBarInput();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(UpdateJb3ListFadeOut);
}

u8 IsBlendBrightnessFadeSlotBusy(int screen);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void UpdateJb3ListRelease(void);

void UpdateJb3ListFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
        StartBlendBrightnessFade(3, 0, 0x1d, 8);
        func_ov004_02281b5c(UpdateJb3ListRelease);
    }
}

const u16 data_ov004_022afaee[9] = {0, 0x60, 0xe0, 0x140, 0x1c0, 0x240, 0x2a0, 0x320, 0x3a0};

void UpdateJb3ListRelease(void) {
    s32 i;
    ApWorkCopy *v1;
    s32 v2;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0229897c(0, data_ov004_022f1a2c.mList->mIdTimerTask);
    func_ov004_0229897c(1, data_ov004_022f1a2c.mList->mBgOffsetTask);
    for (i = 0; i < 7; i++) {
        DeleteOamEntry((&data_ov004_022f1a2c.mList->mFirstCellOamEntry)[i]);
    }
    if (data_ov004_022f1a2c.mList->mSetTypeOamEntry) {
        DeleteOamEntry(data_ov004_022f1a2c.mList->mSetTypeOamEntry);
    }
    func_ov004_0228f830();
    func_ov004_02296e60(0);
    func_ov004_0227df88();
    if (data_ov004_022f1a2c.mList->mChosenId != 0xc) {
        HideSubScreenMessage();
    }
    func_ov004_0228f5a4();
    DeleteLoadedFile(data_ov004_022f1a2c.mList->mJb3ListBackNsc);
    for (i = 0; i < 2; i++) {
        DeleteLoadedFile((&data_ov004_022f1a2c.mList->mYbBgStep2Ncl)[i]);
    }
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x1d);
    reg_G2_BG0OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xe10;
    v2 = data_ov004_022f1a2c.mList->mChosenId;
    switch (v2) {
        case 0:
        case 1:
            func_ov004_02281ba8(v2, 0);
            func_ov004_02281b6c(2, 0);
            func_ov004_02281b5c(func_ov004_0228727c);
            break;
        case 4:
        case 5:
        case 6:
        case 9:
        case 10:
            i = v2 - 4;
            if ((u32) v2 >= 9) {
                i -= 2;
            }
            func_ov004_02281b6c(2, 0);
            func_ov004_02281ba8(i, 0);
            func_ov004_02281b5c(func_ov004_02287dbc);
            break;
        case 11:
            v1 = GetApWorkCopy();
            v1->mEntry.mNetmaskCidr = DWCi_BACKUPlConvMaskCidr(v1->mNetmask);
            if (v1->mIpNone != 0) {
                MI_CpuFill8(v1->mEntry.mIp, 0, 4);
                MI_CpuFill8(v1->mEntry.mGateway, 0, 4);
                MI_CpuFill8(v1->mNetmask, 0, 4);
                v1->mEntry.mNetmaskCidr = 0;
            }
            if (v1->mDnsNone != 0) {
                MI_CpuFill8(v1->mEntry.mDns, 0, 8);
            }
            func_ov004_02281b6c(2, 0);
            func_ov004_02281ba8(0, 0);
            func_ov004_02281b5c(func_ov004_0228e09c);
            break;
        case 12:
            func_ov004_02281b6c(0, 0);
            func_ov004_02281b5c(SetupRecordSaved);
            break;
        case 13:
            if (data_ov004_022f1a2c.mMode == 0) {
                func_ov004_02281b6c(2, 1);
                func_ov004_02281b5c(func_ov004_0228cba4);
            } else {
                CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
                func_ov004_02281b6c(0, 1);
                func_ov004_02281b5c(func_ov004_0228d8e4);
            }
            break;
    }
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1a2c.mList);
}

void func_ov004_0228a088(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = FX_DivS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    func_ov004_022970dc(data_ov004_022f1a2c.mList->mBgTextCanvas, 0);
    v2 = v1;
    v3 = 0;
    do {
        func_ov004_0228a148(v2, v3);
        v3++;
        v2++;
    } while (v3 < 5);
    CopyBg2ScrBufferRect(data_ov004_022f1a2c.mList->mJb3ListBackNsc + (data_ov004_022afaee[v1] << 1), 0, 0x1e, 0x13);
    v4 = 0;
    do {
        func_ov004_0228a2e4(v1, v4);
        v4++;
        v1++;
    } while (v4 < 5);
    RequestBg2ScrUpload();
    func_ov004_02297188((Unkov004_02296dfc *) data_ov004_022f1a2c.mList->mBgTextCanvas);
    func_ov004_0228a7bc();
}

void func_ov004_0228a148(s32 a0, s32 a1) {
    ApWorkCopy *v1;
    s32 v2;
    s32 v3;
    u8 b0[36];

    v1 = GetApWorkCopy();
    switch (a0) {
        case 0:
            func_ov004_0228a5d0(v1->mEntry.mSsids[0], a1);
            return;
        case 1:
            v2 = v1->mEntry.mWepMode;
            switch (v2) {
                case 0:
                    return;
                case 1:
                    v3 = 0xa;
                    break;
                case 2:
                    v3 = 0x1a;
                    break;
                case 3:
                    v3 = 0x20;
                    break;
            }
            if (v1->mEntry.mWepNotation == 1) {
                v3 = v3 / 2;
            }
            MI_CpuFill8(b0, 0, 0x21);
            func_0208e2dc(b0, 0x2a, v3);
            func_ov004_0228a5d0(b0, a1);
            return;
        case 3:
            if (v1->mIpNone != 0) {
                return;
            }
            func_ov004_0228a724(v1->mEntry.mIp, a1);
            return;
        case 4:
            if (v1->mIpNone != 0) {
                return;
            }
            func_ov004_0228a724(v1->mNetmask, a1);
            return;
        case 5:
            if (v1->mIpNone != 0) {
                return;
            }
            func_ov004_0228a724(v1->mEntry.mGateway, a1);
            return;
        case 7:
            if (v1->mDnsNone != 0) {
                return;
            }
            func_ov004_0228a724(v1->mEntry.mDns, a1);
            return;
        case 8:
            if (v1->mDnsNone != 0) {
                return;
            }
            func_ov004_0228a724(&v1->mEntry.mDns[4], a1);
            return;
        case 2:
        case 6:
        default:
            return;
    }
}

void func_ov004_0228a2e4(s32 a0, s32 a1) {
    struct Jb3List *v11;
    s32 v10;
    s32 v9;
    s32 v7;
    s32 v5;
    struct Jb3List *v4;
    s32 v3;
    s32 v2;
    ApWorkCopy *v1;

    v1 = GetApWorkCopy();
    switch (a0) {
        case 0:
        case 1:
            v2 = 0;
            v3 = 0;
            if (IsJb3ListIdEnabled(v2) == 0) {
                v3 = 2;
            }
            break;
        case 2:
            v5 = 0;
            v3 = 0;
            if (v1->mIpNone != 0) {
                v2 = 1;
                v7 = 4;
            } else {
                v2 = 2;
                v7 = 3;
            }
            v4 = data_ov004_022f1a2c.mList;
            if (v4->mIdTimer[0] != 0) {
                v3 = 1;
            }
            if (v4->mIdTimer[1] != 0) {
                v5 = 1;
            }
            func_ov004_0228a4cc(v7, v5, a1);
            break;
        case 3:
        case 4:
        case 5:
            v2 = 0;
            v3 = v1->mIpNone != 0 ? 2 : 0;
            break;
        case 6:
            v9 = 0;
            v3 = 0;
            if (v1->mDnsNone != 0) {
                v2 = 1;
                v10 = 4;
            } else {
                if (v1->mIpNone == 0) {
                    v3 = 2;
                }
                v2 = 2;
                v10 = 3;
            }
            v11 = data_ov004_022f1a2c.mList;
            if (v11->mIdTimer[2] != 0) {
                v3 = 1;
            }
            if (v11->mIdTimer[3] != 0) {
                v9 = 1;
            }
            func_ov004_0228a4cc(v10, v9, a1);
            break;
        case 7:
        case 8:
            v2 = 0;
            v3 = v1->mDnsNone != 0 ? 2 : 0;
            break;
        default:
            v2 = 0;
            v3 = 2;
            break;
    }
    func_ov004_0228a4cc(v2, v3, a1);
}

ApWorkCopy *GetApWorkCopy(void);

BOOL IsJb3ListIdEnabled(u32 listId) {
    ApWorkCopy *record;
    u32 enabled;
    record = GetApWorkCopy();
    enabled = 1;
    switch (listId) {
        case JB3_ID_DNS_NONE:
            if (record->mIpNone == 0) {
                enabled = 0;
            }
            break;
        case JB3_ID_SSID:
        case JB3_ID_WEP_KEY:
            if ((u8) (record->mEntry.mSetType + 0xff) <= 1) {
                enabled = 0;
            }
            break;
        case JB3_ID_IP_ADDRESS:
        case JB3_ID_NETMASK:
        case JB3_ID_GATEWAY:
            if (record->mIpNone != 0) {
                enabled = 0;
            }
            break;
        case JB3_ID_DNS_FIRST:
        case JB3_ID_DNS_SECOND:
            if (record->mDnsNone != 0) {
                enabled = 0;
            }
            break;
    }
    return enabled;
}

void func_ov004_0229644c(u32 a0, u32 a1, OamEntry *a2);
s32 func_ov004_0228ac84(s32 a0);
const u8 data_ov004_022afade[5][3] = {
    {0, 0x29, 0x2c}, {0x52, 0x53, 0x30}, {0, 0x2a, 0x30}, {0x54, 0x55, 0}, {0, 0x2b, 0}};
u8 data_ov004_022b22c8[16] = "%3d.%3d.%3d.%3d";

void func_ov004_02296f70(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 *a5, s32 a6);
s32 func_ov004_022983fc(u16 *a0, u8 *a1, s32 a2);

extern const u8 data_ov004_022afade[][3];
extern u8 data_ov004_022b22c8[];

static inline void func_ov004_0228a4cc_inline2(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((u32) (a1 << 23) >> 7);
}

void func_ov004_0228a4cc(s32 a0, s32 a1, s32 a2) {
    u16 sp0[5];
    OamEntry **v1;

    sp0[0] = 0xcc;
    sp0[1] = 0xc0;
    sp0[2] = 0xc0;
    sp0[3] = 0x8f;
    sp0[4] = 0x8f;
    v1 = &(&data_ov004_022f1a2c.mList->mFirstCellOamEntry)[a2];
    if (a0 == 1 || a0 == 2) {
        if (func_ov004_0228ac84(a2) == 2) {
            v1 = &data_ov004_022f1a2c.mList->mIpModeCellOamEntry;
        } else {
            v1 = &data_ov004_022f1a2c.mList->mDnsModeCellOamEntry;
        }
    }
    if (data_ov004_022afade[a0][a1] != 0) {
        func_ov004_0229644c(0, data_ov004_022afade[a0][a1], *v1);
        func_ov004_0228a4cc_inline2(*v1, sp0[a0], 0);
        (*v1)->mAttr2 = ((*v1)->mAttr2 & ~0xc00) | 0xc00;
    } else {
        func_ov004_0228a4cc_inline2(*v1, 0x100, 0);
    }
}

void func_ov004_0228a5d0(u8 *a0, s32 a1) {
    u16 sp0[17];
    s32 n;
    s32 m;
    s32 i;
    s32 y;

    MI_CpuFill8(sp0, 0, 0x22);
    n = GetStringLengthWithLimit(a0, 0x20);
    m = n <= 0x10 ? n : 0x10;
    for (i = 0; i < m; i++) {
        if (a0[i] == 0x20) {
            sp0[i] = 0xe01d;
        } else {
            sp0[i] = a0[i];
        }
    }
    y = a1 * 29 + 2;
    if (n <= 0x10) {
        y += 5;
    }
    func_ov004_02296f70(data_ov004_022f1a2c.mList->mBgTextCanvas, 0x48, y, 2, 8, sp0, 1);
    if (n <= 0x10) {
        return;
    }
    MI_CpuFill8(sp0, 0, 0x22);
    n -= 0x10;
    for (i = 0; i < n; i++) {
        if (a0[i + 0x10] == 0x20) {
            sp0[i] = 0xe01d;
        } else {
            sp0[i] = a0[i + 0x10];
        }
    }
    func_ov004_02296f70(data_ov004_022f1a2c.mList->mBgTextCanvas, 0x48, y + 0xc, 2, 8, sp0, 1);
}

void func_ov004_0228a724(u8 *a0, s32 a1) {
    u16 sp1c[16];
    u8 spc[16];

    func_02076f0c(spc, 0x10, data_ov004_022b22c8, a0[0], a0[1], a0[2], a0[3]);
    func_ov004_022983fc(sp1c, spc, 0x10);
    func_ov004_02296f70(data_ov004_022f1a2c.mList->mBgTextCanvas, 0x5f, a1 * 29 + 8, 2, 7, sp1c, 1);
}

static inline void func_ov004_0228a7bc_inline2(OamEntry *v1, u32 x, u32 y) {
    v1->mAttr01 = (v1->mAttr01 & 0xfe00ff00) | (y & 0xff) | (u32) (x << 0x17) >> 7;
}

static inline void func_ov004_0228a7bc_inline(const OamEntry *v1, u32 *x, u32 *y) {
    *x = (v1->mAttr01 & 0x1ff0000) >> 16;
    *y = v1->mAttr01 & 0xff;
}

void func_ov004_0228a7bc(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v5;

    v1 = FX_DivS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    v2 = 0x34 - FX_ModS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    if (data_ov004_022f1a2c.mList->mSetTypeOamEntry != 0) {
        if (v1 == 0) {
            v3 = 0x26;
        } else {
            v3 = 0x100;
        }
        func_ov004_0228a7bc_inline2(data_ov004_022f1a2c.mList->mSetTypeOamEntry, v3, v2);
    }
    for (v5 = 0, v8 = v2; v5 < 5; v5++, v8 += 0x1d) {
        OamEntry *v6 = (&data_ov004_022f1a2c.mList->mFirstCellOamEntry)[v5];
        func_ov004_0228a7bc_inline(v6, (u32 *) &v3, (u32 *) &v4);
        func_ov004_0228a7bc_inline2(v6, v3, v8);
    }
    if (v1 <= 2) {
        func_ov004_0228a7bc_inline(data_ov004_022f1a2c.mList->mIpModeCellOamEntry, (u32 *) &v3, (u32 *) &v4);
        func_ov004_0228a7bc_inline2(data_ov004_022f1a2c.mList->mIpModeCellOamEntry, v3, v2 + (2 - v1) * 0x1d);
    } else {
        data_ov004_022f1a2c.mList->mIpModeCellOamEntry->mAttr01 =
            (data_ov004_022f1a2c.mList->mIpModeCellOamEntry->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    if (v1 >= 2 && v1 <= 6) {
        func_ov004_0228a7bc_inline(data_ov004_022f1a2c.mList->mDnsModeCellOamEntry, (u32 *) &v3, (u32 *) &v4);
        func_ov004_0228a7bc_inline2(data_ov004_022f1a2c.mList->mDnsModeCellOamEntry, v3, v2 + (6 - v1) * 0x1d);
    } else {
        data_ov004_022f1a2c.mList->mDnsModeCellOamEntry->mAttr01 =
            (data_ov004_022f1a2c.mList->mDnsModeCellOamEntry->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    data_ov004_022f1a2c.mList->mBgOffsetPending = 1;
}

const u8 data_ov004_022afb94[9] = {0, 1, 14, 4, 5, 6, 14, 9, 10};
const Rect data_ov004_022afb42[3] = {{0x84, 0x1b, 0xfc, 0x2c}, {0x84, 0xac, 0xfc, 0xbd}, {4, 0xac, 0x7c, 0xbd}};

const u8 data_ov004_022afba0[9] = {0, 5, 2, 7, 4, 1, 6, 3, 0};
const struct Unkov004_022afab4B data_ov004_022afab8 = {{0xcc, 0x34, 0x1c, 0x18}};
const struct Unkov004_022afab4B data_ov004_022afac8 = {{0xc0, 0x34, 0x2c, 0x18}};
const struct Unkov004_022afab4B data_ov004_022afac0 = {{0x8f, 0x34, 0x2c, 0x18}};

u32 func_ov004_0228a9cc(void) {
    s32 v;
    s32 i;
    struct Unkov004_022afab4B b;

    if (!IsTouchPressedInRect(&data_ov004_022aff10)) {
        return JB3_ID_NONE;
    }
    v = FX_DivS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    {
        b = data_ov004_022afab8;
        for (i = 0; i < 4; i++) {
            if (v != 2 && v != 6) {
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return data_ov004_022afb94[v];
                }
            }
            b.mUnk_00[1] += 0x1d;
            v++;
        }
    }
    v = FX_DivS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    for (i = 0; i < 4; i++) {
        if (v == 2) {
            {
                b = data_ov004_022afac8;
                b.mUnk_00[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return JB3_ID_IP_NONE;
                }
            }
            {
                b = data_ov004_022afac0;
                b.mUnk_00[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return JB3_ID_IP_NOT_NONE;
                }
            }
            break;
        }
        v++;
    }
    v = FX_DivS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    for (i = 0; i < 4; i++) {
        if (v == 6) {
            {
                b = data_ov004_022afac8;
                b.mUnk_00[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return JB3_ID_DNS_NONE;
                }
            }
            {
                b = data_ov004_022afac0;
                b.mUnk_00[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return JB3_ID_DNS_NOT_NONE;
                }
            }
            break;
        }
        v++;
    }
    for (i = 0; i < 3; i++) {
        if (IsTouchPressedInRect(&data_ov004_022afb42[i])) {
            return i + 0xb;
        }
    }
    return JB3_ID_NONE;
}

s32 func_ov004_0228ac40(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = FX_DivS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    v2 = 0;
    do {
        if (v1 == a0) {
            return v2;
        }
        v2++;
        v1++;
    } while (v2 < 4);
    return -1;
}

s32 func_ov004_0228ac84(s32 a0) {
    s32 v1 = FX_DivS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    v1 += a0;
    return v1;
}

void func_ov004_0228aca8(TaskEntry *a0, void *a1) {
    s32 v4;
    s32 v7;

    DisableScrollBarInput();
    func_ov004_0227df88();
    if (data_ov004_022f1a2c.mScrollY > 6) {
        data_ov004_022f1a2c.mScrollY -= 6;
    } else {
        data_ov004_022f1a2c.mScrollY = 0;
    }
    v4 = FX_ModS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    if (v4 == 0x17) {
        func_ov004_0228a088();
        return;
    }
    if (v4 > 0x17) {
        data_ov004_022f1a2c.mScrollY += 0x1d - v4;
        v4 = 0;
    }
    func_ov004_0228a7bc();
    if (v4 != 0) {
        return;
    }
    v7 = data_ov004_022f1a2c.mScrollY * 0x37;
    func_ov004_0228f894(v7 / 0x91);
    EnableScrollBarInput();
    func_ov004_0228af70();
    data_ov004_022f1a2c.mList->mScrollTask = 0;
    func_ov004_0229895c(0, a0);
}

void func_ov004_0228ad70(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    DisableScrollBarInput();
    func_ov004_0227df88();
    data_ov004_022f1a2c.mScrollY = data_ov004_022f1a2c.mScrollY + 6;
    v1 = FX_ModS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    if (v1 >= 6) {
        func_ov004_0228a7bc();
        return;
    }
    data_ov004_022f1a2c.mScrollY = data_ov004_022f1a2c.mScrollY - v1;
    func_ov004_0228a088();
    v2 = data_ov004_022f1a2c.mScrollY * 0x37;
    func_ov004_0228f894(v2 / 0x91);
    EnableScrollBarInput();
    func_ov004_0228af70();
    data_ov004_022f1a2c.mList->mScrollTask = 0;
    func_ov004_0229895c(0, a0);
}

void func_ov004_0228ae14(TaskEntry *task, void *arg) {
    s32 v1;
    s32 v2;

    if (data_ov004_022f1a2c.mList->mBgOffsetPending == 0) {
        return;
    }
    v1 = FX_DivS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    v2 = FX_ModS32(data_ov004_022f1a2c.mScrollY, 0x1d) - 0x33;
    v1 = data_ov004_022afba0[v1];
    reg_G2_BG0OFS = (v2 << 0x10) & 0x1ff0000;
    reg_G2_BG2OFS = ((v2 + v1) << 0x10) & 0x1ff0000;
    data_ov004_022f1a2c.mList->mBgOffsetPending = 0;
}

void func_ov004_0228ae98(void) {
    u8 b8[14] = {0, 0, 1, 2, 0, 0, 0, 1, 2, 0, 0, 3, 4, 5};
    s32 v6 = b8[data_ov004_022f1a2c.mSelectedId];

    if (v6 >= 3) {
        func_ov004_0227dddc(3, data_ov004_022afb5a[v6].mX, data_ov004_022afb5a[v6].mRight, data_ov004_022afb5a[v6].mY);
    } else {
        struct Unkov004_022afb5a b0 = data_ov004_022afb5a[v6];

        b0.mY += data_ov004_022f1a2c.mSelectedRow * 0x1d;
        func_ov004_0227dddc(1, b0.mX, b0.mRight, b0.mY);
    }
}

void func_ov004_0228af70(void) {
    ApWorkCopy *v1;
    s32 v2;

    if ((u32) ((data_ov004_022f1a2c.mSelectedId + 0xf5) & 0xff) <= 2) {
        func_ov004_0228ae98();
        return;
    }
    v1 = GetApWorkCopy();
    v2 = data_ov004_022f1a2c.mSelectedRow + FX_DivS32(data_ov004_022f1a2c.mScrollY, 0x1d);
    switch (v2) {
        case 2:
            if (v1->mIpNone != 0) {
                data_ov004_022f1a2c.mSelectedId = 2;
            } else {
                data_ov004_022f1a2c.mSelectedId = 3;
            }
            break;
        case 6:
            if (v1->mDnsNone != 0) {
                data_ov004_022f1a2c.mSelectedId = 7;
            } else {
                data_ov004_022f1a2c.mSelectedId = 8;
            }
            break;
        default:
            data_ov004_022f1a2c.mSelectedId = data_ov004_022afb94[v2];
            break;
    }
    func_ov004_0228ae98();
}

void SetJb3ListSelectedId(u32 a0) {
    data_ov004_022f1a2c.mSelectedId = a0;
    data_ov004_022f1a2c.mSelectedRow = func_ov004_0228ac40(data_ov004_022afbac[a0]);
    func_ov004_0228ae98();
}

void func_ov004_0228b050(s32 a0) {
    ApWorkCopy *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = GetApWorkCopy();
    v2 = 0;
    v3 = data_ov004_022f1a2c.mSelectedId;
    if (v3 == 8) {
        v4 = v1->mIpNone;
        if (v4 == 0 && (a0 == 0 || a0 == 2)) {
            return;
        }
    }
    switch (v3) {
        case 0:
            if (a0 == 1) {
                data_ov004_022f1a2c.mSelectedId = 0xb;
            } else if (a0 != 3) {
                v2 = 2;
            } else {
                data_ov004_022f1a2c.mSelectedRow = data_ov004_022f1a2c.mSelectedRow + 1;
            }
            break;
        case 0xa:
            if (a0 == 1) {
                data_ov004_022f1a2c.mSelectedRow = data_ov004_022f1a2c.mSelectedRow - 1;
            } else if (a0 != 3) {
                v2 = 2;
            } else {
                data_ov004_022f1a2c.mSelectedId = data_ov004_022f1a2c.mList->mReturnId;
            }
            break;
        case 0xb:
            if (a0 == 1) {
                if (data_ov004_022f1a2c.mList->mKeyLimitSoundPlayed != 0) {
                    return;
                }
                StartSoundSeq(9);
                data_ov004_022f1a2c.mList->mKeyLimitSoundPlayed = 1;
                return;
            }
            if (a0 != 3) {
                v2 = 2;
            } else {
                data_ov004_022f1a2c.mSelectedId = 0;
                data_ov004_022f1a2c.mSelectedRow = 0;
                data_ov004_022f1a2c.mScrollY = 0;
                func_ov004_0228a088();
                func_ov004_0228f894(0);
            }
            break;
        case 0xc:
        case 0xd:
            data_ov004_022f1a2c.mList->mReturnId = v3;
            if (a0 == 1) {
                data_ov004_022f1a2c.mSelectedId = 0xa;
                data_ov004_022f1a2c.mSelectedRow = 3;
                data_ov004_022f1a2c.mScrollY = 0x91;
                func_ov004_0228a088();
                func_ov004_0228f894(0x37);
            } else {
                if (a0 == 3) {
                    if (data_ov004_022f1a2c.mList->mKeyLimitSoundPlayed != 0) {
                        return;
                    }
                    StartSoundSeq(9);
                    data_ov004_022f1a2c.mList->mKeyLimitSoundPlayed = 1;
                    return;
                }
                if (v3 == 0xc) {
                    data_ov004_022f1a2c.mSelectedId = 0xd;
                } else {
                    data_ov004_022f1a2c.mSelectedId = 0xc;
                }
            }
            break;
        default:
            if (a0 == 1) {
                if (data_ov004_022f1a2c.mSelectedRow != 0) {
                    data_ov004_022f1a2c.mSelectedRow--;
                } else {
                    StartSoundSeq(0x13);
                    data_ov004_022f1a2c.mList->mScrollTask = func_ov004_022988b4(0, func_ov004_0228aca8, NULL, 0x78);
                    return;
                }
            } else if (a0 == 3) {
                if (data_ov004_022f1a2c.mSelectedRow < 3) {
                    data_ov004_022f1a2c.mSelectedRow++;
                } else {
                    StartSoundSeq(0x13);
                    data_ov004_022f1a2c.mList->mScrollTask = func_ov004_022988b4(0, func_ov004_0228ad70, NULL, 0x78);
                    return;
                }
            } else {
                v2 = 2;
                if (v3 == 2) {
                    data_ov004_022f1a2c.mSelectedId = 3;
                } else if (v3 == 3) {
                    data_ov004_022f1a2c.mSelectedId = v2;
                } else if (v3 == 7) {
                    data_ov004_022f1a2c.mSelectedId = 8;
                } else if (v3 == 8) {
                    data_ov004_022f1a2c.mSelectedId = 7;
                } else {
                    break;
                }
                StartSoundSeq(8);
                func_ov004_0228ae98();
            }
            break;
    }
    if (v2 == 2) {
        return;
    }
    StartSoundSeq(8);
    if (v2 != 0) {
        return;
    }
    func_ov004_0228af70();
}

TaskEntry *func_ov004_0228b340(void) {
    s32 v1;

    v1 = data_ov004_022afab0[data_ov004_022f1a2c.mSelectedId - 0xb];
    return func_ov004_0228f694(data_ov004_022f1a2c.mList->mYbBgStep21Ncl, v1, v1);
}

void func_ov004_0228b374(TaskEntry *task, void *arg) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        if (data_ov004_022f1a2c.mList->mIdTimer[v1] != 0) {
            data_ov004_022f1a2c.mList->mIdTimer[v1]--;
            if (data_ov004_022f1a2c.mList->mIdTimer[v1] == 0) {
                func_ov004_0228a088();
            }
        }
    }
}

void func_ov004_0228b3c8(void) {
    s32 i;
    u8 b[4] = {2, 3, 7, 8};

    for (i = 0; i < 4; i++) {
        if (data_ov004_022f1a2c.mSelectedId == b[i]) {
            data_ov004_022f1a2c.mList->mIdTimer[i] = 0x14;
            if (i & 1) {
                data_ov004_022f1a2c.mList->mIdTimer[i - 1] = 0;
                return;
            }
            data_ov004_022f1a2c.mList->mIdTimer[i + 1] = 0;
            return;
        }
    }
}

ApWorkCopy *GetApWorkCopy(void);

BOOL IsJb3ListRecordValid(void) {
    ApWorkCopy *record;
    record = GetApWorkCopy();
    if (record->mEntry.mSsids[0][0] == 0) {
        return 0;
    }
    if (record->mDnsNone == 0) {
        if (DWC_BACKUPlCheckAddress(record->mEntry.mDns) == 0 &&
            DWC_BACKUPlCheckAddress(&record->mEntry.mDns[4]) == 0) {
            return 0;
        }
    }
    if (record->mIpNone == 0) {
        if (DWC_BACKUPlCheckAddress(record->mEntry.mIp) == 0) {
            return 0;
        }
        if (DWC_BACKUPlCheckAddress(record->mEntry.mGateway) == 0) {
            return 0;
        }
        if (func_ov004_0227467c(record->mEntry.mIp, record->mNetmask) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_ov004_0228b52c(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_0228f6fc(data_ov004_022f1a2c.mList->mYbBgStep2Ncl);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228b56c));
}

void func_ov004_0228b56c(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_02289594));
}

void SetJb3ListMode(u8 a0) {
    data_ov004_022f1a2c.mMode = a0;
}
