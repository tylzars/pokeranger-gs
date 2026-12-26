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

const s8 gJb3ListDigitColumns[8] = {-1, 0x23, 0x27, -1, 0x23, 0x2f, -1, 0};

void CreateJb3List(void) {
    ApWorkCopy *v1;
    struct Jb3List *v2;
    s32 v3;
    s32 v5;
    s32 v7;
    OamEntry *v8;
    OamEntry *v9;
    s32 v4;

    v1 = GetApWorkCopy();
    v2 = (struct Jb3List *) AllocZeroedExpHeapBlock(0x48, 4);
    gJb3ListState.mList = v2;
    v2->mDnsNoneCopy = v1->mDnsNone;
    gJb3ListState.mList->mReturnId = 0xc;
    ResetJb3ListScrollAndSelection();
    LoadJb3ListFilesAndSetBgCnt();
    if (gJb3ListState.mMode == 0) {
        ShowSubScreenMessage(0x30, gJb3ListDigitColumns[GetLanguageIndex()], v1->mEntryIndex + 1);
    } else {
        ShowSubScreenMessage(0x45, -1, 0);
    }
    CreateObjectsForMenuPair(1);
    LoadHlListScr();
    v3 = gJb3ListState.mScrollY * 0x37;
    CreateScrollBar(2, 0x55, 0xf1, 0x41, v3 / 0x91);
    gJb3ListState.mList->mBgTextCanvas = InitBgTextCanvas(0, 1);
    v5 = 0;
    for (v4 = 0; v4 < 7; v4++) {
        (&gJb3ListState.mList->mFirstCellOamEntry)[v4] = CreateOamEntryFromNceImage(v5, 0x29);
    }
    v7 = v1->mEntry.mSetType;
    switch (v7) {
        case 1:
            gJb3ListState.mList->mSetTypeOamEntry = CreateOamEntryFromNceImage(0, 0x50);
            v8 = gJb3ListState.mList->mSetTypeOamEntry;
            v8->mAttr2 = (v8->mAttr2 & ~0xc00) | 0xc00;
            break;
        case 2:
            gJb3ListState.mList->mSetTypeOamEntry = CreateOamEntryFromNceImage(0, 0x51);
            v9 = gJb3ListState.mList->mSetTypeOamEntry;
            v9->mAttr2 = (v9->mAttr2 & ~0xc00) | 0xc00;
            break;
    }
    gJb3ListState.mList->mBgOffsetTask = AddTask(1, WriteJb3ListBgOffset, NULL, 0x6e);
    gJb3ListState.mList->mIdTimerTask = AddTask(0, AdvanceJb3ListIdTimers, NULL, 0x78);
    RefreshJb3List();
    PlaceJb3ListSelectionPair();
    SetUpdateFunction(StartJb3ListFadeIn);
}

struct Jb3ListState gJb3ListState;

void LoadJb3ListFilesAndSetBgCnt(void) {
    char s1[] = "char/jb3ListBack.nsc.l";
    char s2[] = "char/ybBgStep2.ncl.l";
    char s3[] = "char/ybBgStep21.ncl.l";

    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x218 | 0xc00;
    LoadFileToVram("char/ybObjKb.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep2.ncg.l", GX_LoadBG3Char);
    LoadFileToVram("char/jbBgStep21.ncg.l", GX_LoadBG2Char);
    LoadFileToVram(s2, GX_LoadBGPltt);
    LoadFileToVram("char/jb3List.nsc.l", GX_LoadBG3Scr);
    gJb3ListState.mList->mJb3ListBackNsc = (u8 *) LoadFile(BuildFilePathWithLanguage(s1), 0, 4);
    CreateBg2ScrBuffer(gJb3ListState.mList->mJb3ListBackNsc);
    RequestBg2ScrUpload();
    gJb3ListState.mList->mYbBgStep2Ncl = LoadFile(BuildFilePathWithLanguage(s2), 0, 4);
    gJb3ListState.mList->mYbBgStep21Ncl = LoadFile(BuildFilePathWithLanguage(s3), 0, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
}

void ResetJb3ListScrollAndSelection(void) {
    s32 sp0;

    GetApWorkCopy();
    GetSecondaryMenuPair(0, &sp0);
    if (sp0 != 0) {
        return;
    }
    gJb3ListState.mScrollY = 0;
    gJb3ListState.mSelectedId = 0;
    gJb3ListState.mSelectedRow = 0;
}

void StartJb3ListFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x1d, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x1d);
    SetUpdateFunction(UpdateJb3ListFadeIn);
}

void UpdateJb3ListFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    SetUpdateFunction(UpdateJb3List);
}

void UpdateJb3List(void) {
    UpdateJb3ListInput();
    UpdateJb3ListScrollInput();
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

struct Unkov004_02297a30_2 *UpdateJb3ListInput(void) {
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

    v1 = (*(struct Unkov004_022f1a2c_2 *) &gJb3ListState).mUnk_08;
    v2 = v1->mUnk_38;
    if (v2 || (v2 = (Unkov004_02297a30_2 *) (v1->mUnk_45))) {
        return v2;
    }
    v3 = (struct Unkov004_02297a30_2 *) UpdateJb3ListHit();
    if (v3) {
        return v3;
    }
    if (AreKeysPressed(1) != 0) {
        return ((struct Unkov004_02297a30_2 * (*) (...)) StartJb3ListIdAction)(gJb3ListState.mSelectedId);
    }
    if (AreKeysPressed(2) != 0) {
        StartSoundSeq(7);
        gJb3ListState.mList->mChosenId = 0xd;
        return ((struct Unkov004_02297a30_2 * (*) (...)) SetUpdateFunction)(StartJb3ListClose);
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x200)) {
        if (gJb3ListState.mScrollY == 0x91) {
            v4 = (Unkov004_02297a30_2 *) (gJb3ListState.mList->mKeyLimitSoundPlayed);
            if (v4) {
                return v4;
            }
            StartSoundSeq(9);
            v5 = (*(struct Unkov004_022f1a2c_2 *) &gJb3ListState).mUnk_08;
            v5->mUnk_47 = (unsigned char) ((struct Unkov004_02297a30_2 *) 0x1);
            return v5;
        }
        StartSoundSeq(0x13);
        v6 = (struct Unkov004_02297a30_2 *) AddTask(0, AdvanceJb3ListScrollYIncrease, NULL, 0x78);
        (*(struct Unkov004_022f1a2c_2 *) &gJb3ListState).mUnk_08->mUnk_38 = v6;
        return v6;
    }
    if (((Unkov004_02297a70 * (*) (...)) AreKeysReleased)(0x200)) {
        v7 = (*(struct Unkov004_022f1a2c_2 *) &gJb3ListState).mUnk_08;
        v7->mUnk_47 = 0;
        return v7;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x100)) {
        if (gJb3ListState.mScrollY == 0) {
            v8 = (Unkov004_02297a30_2 *) (gJb3ListState.mList->mKeyLimitSoundPlayed);
            if (v8) {
                return v8;
            }
            StartSoundSeq(9);
            v9 = (*(struct Unkov004_022f1a2c_2 *) &gJb3ListState).mUnk_08;
            v9->mUnk_47 = (unsigned char) ((struct Unkov004_02297a30_2 *) 0x1);
            return v9;
        }
        StartSoundSeq(0x13);
        v10 = (struct Unkov004_02297a30_2 *) AddTask(0, AdvanceJb3ListScrollYDecrease, NULL, 0x78);
        (*(struct Unkov004_022f1a2c_2 *) &gJb3ListState).mUnk_08->mUnk_38 = v10;
        return v10;
    }
    if (((Unkov004_02297a70 * (*) (...)) AreKeysReleased)(0x100)) {
        v11 = (*(struct Unkov004_022f1a2c_2 *) &gJb3ListState).mUnk_08;
        v11->mUnk_47 = 0;
        return v11;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x40)) {
        return ((struct Unkov004_02297a30_2 * (*) (...)) MoveJb3ListSelection)(1);
    }
    if (((Unkov004_02297a70 * (*) (...)) AreKeysReleased)(0x40)) {
        v12 = (*(struct Unkov004_022f1a2c_2 *) &gJb3ListState).mUnk_08;
        v12->mUnk_47 = 0;
        return v12;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x80)) {
        return ((struct Unkov004_02297a30_2 * (*) (...)) MoveJb3ListSelection)(3);
    }
    if (((Unkov004_02297a70 * (*) (...)) AreKeysReleased)(0x80)) {
        v13 = (*(struct Unkov004_022f1a2c_2 *) &gJb3ListState).mUnk_08;
        v13->mUnk_47 = 0;
        return v13;
    }
    if (((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x20)) {
        return ((struct Unkov004_02297a30_2 * (*) (...)) MoveJb3ListSelection)(0);
    }
    v14 = ((struct Unkov004_02297a30_2 * (*) (...)) AreKeysPressedOrRepeated)(0x10);
    if (!v14) {
        return v14;
    }
    return ((struct Unkov004_02297a30_2 * (*) (...)) MoveJb3ListSelection)(2);
}

void StartSoundSeq(u32 index);
u32 GetJb3ListHitId(void);
BOOL IsJb3ListIdEnabled(u32 listId);
void SetJb3ListSelectedId(u32 listId);
void StartJb3ListIdTimer(void);
ApWorkCopy *GetApWorkCopy(void);

BOOL UpdateJb3ListHit(void) {
    int hitId;
    int idEnabled;
    GetApWorkCopy();
    hitId = GetJb3ListHitId();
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
            StartJb3ListIdTimer();
    }
    StartJb3ListIdAction(hitId);
    return 1;
}

const u8 gJb3ListEntryIndexById[11] = {0x0, 0x1, 0x2, 0x2, 0x3, 0x4, 0x5, 0x6, 0x6, 0x7, 0x8};

void StartJb3ListIdAction(u32 a0) {
    if (!IsJb3ListIdEnabled(a0)) {
        StartSoundSeq(9);
        return;
    }
    switch (a0) {
        case 2:
        case 3:
            StartSoundSeq(6);
            SetJb3ListIpNone(((a0 - 2) ^ 1) != 0);
            return;
        case 7:
        case 8:
            StartSoundSeq(6);
            SetJb3ListDnsNone(((a0 - 7) ^ 1) != 0);
            return;
    }
    gJb3ListState.mList->mChosenId = a0;
    if (a0 == 0xb || a0 == 0xc) {
        RequestJb3ListPaletteRowCopy();
        if (!IsJb3ListRecordValid()) {
            StartSoundSeq(9);
            CreateMessageBox(6, 1, 1, -1, 0);
            SetUpdateFunction(UpdateJb3ListMessageResult);
            return;
        }
        if (a0 == 0xb) {
            StartSoundSeq(6);
        } else {
            StartSoundSeq(0xe);
        }
    } else if (a0 == 0xd) {
        RequestJb3ListPaletteRowCopy();
        StartSoundSeq(7);
    } else {
        StartSoundSeq(6);
        SetupJb3ListCell(0, 1, GetJb3ListRowOfEntryIndex(gJb3ListEntryIndexById[a0]));
        RefreshJb3ListRowPositions();
    }
    DisableScrollBarInput();
    SetUpdateFunction(StartJb3ListClose);
}

void SetJb3ListIpNone(s32 a0) {
    ApWorkCopy *v1;
    s32 v2;

    v1 = GetApWorkCopy();
    if (v1->mIpNone == a0) {
        return;
    }
    if (a0 != 0) {
        v2 = gJb3ListState.mList->mDnsNoneCopy != 0;
    } else {
        v2 = 0;
        gJb3ListState.mList->mDnsNoneCopy = v1->mDnsNone;
    }
    SetApWorkIpNone(a0);
    SetApWorkDnsNone(v2);
    RefreshJb3List();
}

void SetJb3ListDnsNone(s32 a0) {
    s32 v1;

    v1 = GetApWorkCopy()->mDnsNone;
    if (v1 == a0) {
        return;
    }
    gJb3ListState.mList->mDnsNoneCopy = a0;
    SetApWorkDnsNone(a0);
    RefreshJb3List();
}

void UpdateJb3ListScrollInput(void) {
    struct Jb3List *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = gJb3ListState.mList;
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
            gJb3ListState.mList->mScrollBarDragging = 1;
            break;
        case 2:
            if (gJb3ListState.mList->mScrollTimer != 0) {
                break;
            }
            ReleaseSelectionObjectSlots();
            v4 = GetScrollBarOffset() * 0x91;
            gJb3ListState.mScrollY = v4 / 0x37;
            RefreshJb3List();
            gJb3ListState.mList->mScrollTimer = 4;
            break;
        case 3:
            gJb3ListState.mList->mScrollBarDragging = 0;
            v5 = GetScrollBarOffset() * 0x91;
            gJb3ListState.mScrollY = v5 / 0x37;
            StartSoundSeq(0x13);
            RefreshJb3List();
            v6 = FX_ModS32(gJb3ListState.mScrollY, 0x1d);
            if (v6 == 0) {
                SetJb3ListSelectedIdFromRow();
                break;
            }
            if (v6 < 0x10) {
                gJb3ListState.mList->mScrollTask = AddTask(0, AdvanceJb3ListScrollYDecrease, NULL, 0x78);
                break;
            }
            gJb3ListState.mList->mScrollTask = AddTask(0, AdvanceJb3ListScrollYIncrease, NULL, 0x78);
            break;
        case 4:
            if (gJb3ListState.mScrollY == 0) {
                if (gJb3ListState.mList->mScrollBarLimitSoundPlayed != 0) {
                    break;
                }
                StartSoundSeq(9);
                gJb3ListState.mList->mScrollBarLimitSoundPlayed = 1;
                break;
            }
            StartSoundSeq(0x13);
            gJb3ListState.mList->mScrollTask = AddTask(0, AdvanceJb3ListScrollYDecrease, NULL, 0x78);
            break;
        case 6:
            if (gJb3ListState.mScrollY == 0x91) {
                if (gJb3ListState.mList->mScrollBarLimitSoundPlayed != 0) {
                    break;
                }
                StartSoundSeq(9);
                gJb3ListState.mList->mScrollBarLimitSoundPlayed = 1;
                break;
            }
            StartSoundSeq(0x13);
            gJb3ListState.mList->mScrollTask = AddTask(0, AdvanceJb3ListScrollYIncrease, NULL, 0x78);
            break;
        case 5:
        case 7:
            gJb3ListState.mList->mScrollBarLimitSoundPlayed = 0;
            break;
    }
}

void StartJb3ListClose(void) {
    DisableScrollBarInput();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateJb3ListFadeOut);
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
        SetUpdateFunction(UpdateJb3ListRelease);
    }
}

const u16 gJb3ListBackNscOffsets[9] = {0, 0x60, 0xe0, 0x140, 0x1c0, 0x240, 0x2a0, 0x320, 0x3a0};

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
    RemoveTaskEntryWrapper(0, gJb3ListState.mList->mIdTimerTask);
    RemoveTaskEntryWrapper(1, gJb3ListState.mList->mBgOffsetTask);
    for (i = 0; i < 7; i++) {
        DeleteOamEntry((&gJb3ListState.mList->mFirstCellOamEntry)[i]);
    }
    if (gJb3ListState.mList->mSetTypeOamEntry) {
        DeleteOamEntry(gJb3ListState.mList->mSetTypeOamEntry);
    }
    ReleaseScrollBar();
    ReleaseBgTextCanvasOfScreen(0);
    ReleaseSelectionObjectSlots();
    if (gJb3ListState.mList->mChosenId != 0xc) {
        HideSubScreenMessage();
    }
    ReleaseBg2ScrBuffer();
    DeleteLoadedFile(gJb3ListState.mList->mJb3ListBackNsc);
    for (i = 0; i < 2; i++) {
        DeleteLoadedFile((&gJb3ListState.mList->mYbBgStep2Ncl)[i]);
    }
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x1d);
    reg_G2_BG0OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xe10;
    v2 = gJb3ListState.mList->mChosenId;
    switch (v2) {
        case 0:
        case 1:
            SetSecondaryMenuPair(v2, 0);
            SetPrimaryMenuPair(2, 0);
            SetUpdateFunction(CreateEdit);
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
            SetPrimaryMenuPair(2, 0);
            SetSecondaryMenuPair(i, 0);
            SetUpdateFunction(CreateEditAddr);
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
            SetPrimaryMenuPair(2, 0);
            SetSecondaryMenuPair(0, 0);
            SetUpdateFunction(SetupConnect);
            break;
        case 12:
            SetPrimaryMenuPair(0, 0);
            SetUpdateFunction(SetupRecordSaved);
            break;
        case 13:
            if (gJb3ListState.mMode == 0) {
                SetPrimaryMenuPair(2, 1);
                SetUpdateFunction(CreateAp);
            } else {
                CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
                SetPrimaryMenuPair(0, 1);
                SetUpdateFunction(SetupWay);
            }
            break;
    }
    FreeExpHeapBlockAndClearPointer(&gJb3ListState.mList);
}

void RefreshJb3List(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    ClearBgTextCanvas(gJb3ListState.mList->mBgTextCanvas, 0);
    v2 = v1;
    v3 = 0;
    do {
        PrintJb3ListEntryText(v2, v3);
        v3++;
        v2++;
    } while (v3 < 5);
    CopyBg2ScrBufferRect(gJb3ListState.mList->mJb3ListBackNsc + (gJb3ListBackNscOffsets[v1] << 1), 0, 0x1e, 0x13);
    v4 = 0;
    do {
        SetupJb3ListEntryCells(v1, v4);
        v4++;
        v1++;
    } while (v4 < 5);
    RequestBg2ScrUpload();
    RequestBgTextCanvasUpload((Unkov004_02296dfc *) gJb3ListState.mList->mBgTextCanvas);
    RefreshJb3ListRowPositions();
}

void PrintJb3ListEntryText(s32 a0, s32 a1) {
    ApWorkCopy *v1;
    s32 v2;
    s32 v3;
    u8 b0[36];

    v1 = GetApWorkCopy();
    switch (a0) {
        case 0:
            PrintJb3ListEntryString(v1->mEntry.mSsids[0], a1);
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
            memset(b0, 0x2a, v3);
            PrintJb3ListEntryString(b0, a1);
            return;
        case 3:
            if (v1->mIpNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(v1->mEntry.mIp, a1);
            return;
        case 4:
            if (v1->mIpNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(v1->mNetmask, a1);
            return;
        case 5:
            if (v1->mIpNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(v1->mEntry.mGateway, a1);
            return;
        case 7:
            if (v1->mDnsNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(v1->mEntry.mDns, a1);
            return;
        case 8:
            if (v1->mDnsNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(&v1->mEntry.mDns[4], a1);
            return;
        case 2:
        case 6:
        default:
            return;
    }
}

void SetupJb3ListEntryCells(s32 a0, s32 a1) {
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
            v4 = gJb3ListState.mList;
            if (v4->mIdTimer[0] != 0) {
                v3 = 1;
            }
            if (v4->mIdTimer[1] != 0) {
                v5 = 1;
            }
            SetupJb3ListCell(v7, v5, a1);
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
            v11 = gJb3ListState.mList;
            if (v11->mIdTimer[2] != 0) {
                v3 = 1;
            }
            if (v11->mIdTimer[3] != 0) {
                v9 = 1;
            }
            SetupJb3ListCell(v10, v9, a1);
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
    SetupJb3ListCell(v2, v3, a1);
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

void CopyNceImageToOamEntries(u32 a0, u32 a1, OamEntry *a2);
s32 GetJb3ListEntryIndexOfRow(s32 a0);
const u8 gJb3ListCellImageIds[5][3] = {
    {0, 0x29, 0x2c}, {0x52, 0x53, 0x30}, {0, 0x2a, 0x30}, {0x54, 0x55, 0}, {0, 0x2b, 0}};
u8 data_ov004_022b22c8[16] = "%3d.%3d.%3d.%3d";

void DrawCharsCentered(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 *a5, s32 a6);
s32 func_ov004_022983fc(u16 *a0, u8 *a1, s32 a2);

extern const u8 gJb3ListCellImageIds[][3];
extern u8 data_ov004_022b22c8[];

static inline void SetupJb3ListCell_inline2(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((u32) (a1 << 23) >> 7);
}

void SetupJb3ListCell(s32 a0, s32 a1, s32 a2) {
    u16 sp0[5];
    OamEntry **v1;

    sp0[0] = 0xcc;
    sp0[1] = 0xc0;
    sp0[2] = 0xc0;
    sp0[3] = 0x8f;
    sp0[4] = 0x8f;
    v1 = &(&gJb3ListState.mList->mFirstCellOamEntry)[a2];
    if (a0 == 1 || a0 == 2) {
        if (GetJb3ListEntryIndexOfRow(a2) == 2) {
            v1 = &gJb3ListState.mList->mIpModeCellOamEntry;
        } else {
            v1 = &gJb3ListState.mList->mDnsModeCellOamEntry;
        }
    }
    if (gJb3ListCellImageIds[a0][a1] != 0) {
        CopyNceImageToOamEntries(0, gJb3ListCellImageIds[a0][a1], *v1);
        SetupJb3ListCell_inline2(*v1, sp0[a0], 0);
        (*v1)->mAttr2 = ((*v1)->mAttr2 & ~0xc00) | 0xc00;
    } else {
        SetupJb3ListCell_inline2(*v1, 0x100, 0);
    }
}

void PrintJb3ListEntryString(u8 *a0, s32 a1) {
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
    DrawCharsCentered(gJb3ListState.mList->mBgTextCanvas, 0x48, y, 2, 8, sp0, 1);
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
    DrawCharsCentered(gJb3ListState.mList->mBgTextCanvas, 0x48, y + 0xc, 2, 8, sp0, 1);
}

void PrintJb3ListEntryBytes(u8 *a0, s32 a1) {
    u16 sp1c[16];
    u8 spc[16];

    OS_SNPrintf(spc, 0x10, data_ov004_022b22c8, a0[0], a0[1], a0[2], a0[3]);
    func_ov004_022983fc(sp1c, spc, 0x10);
    DrawCharsCentered(gJb3ListState.mList->mBgTextCanvas, 0x5f, a1 * 29 + 8, 2, 7, sp1c, 1);
}

static inline void RefreshJb3ListRowPositions_inline2(OamEntry *v1, u32 x, u32 y) {
    v1->mAttr01 = (v1->mAttr01 & 0xfe00ff00) | (y & 0xff) | (u32) (x << 0x17) >> 7;
}

static inline void RefreshJb3ListRowPositions_inline(const OamEntry *v1, u32 *x, u32 *y) {
    *x = (v1->mAttr01 & 0x1ff0000) >> 16;
    *y = v1->mAttr01 & 0xff;
}

void RefreshJb3ListRowPositions(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v5;

    v1 = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    v2 = 0x34 - FX_ModS32(gJb3ListState.mScrollY, 0x1d);
    if (gJb3ListState.mList->mSetTypeOamEntry != 0) {
        if (v1 == 0) {
            v3 = 0x26;
        } else {
            v3 = 0x100;
        }
        RefreshJb3ListRowPositions_inline2(gJb3ListState.mList->mSetTypeOamEntry, v3, v2);
    }
    for (v5 = 0, v8 = v2; v5 < 5; v5++, v8 += 0x1d) {
        OamEntry *v6 = (&gJb3ListState.mList->mFirstCellOamEntry)[v5];
        RefreshJb3ListRowPositions_inline(v6, (u32 *) &v3, (u32 *) &v4);
        RefreshJb3ListRowPositions_inline2(v6, v3, v8);
    }
    if (v1 <= 2) {
        RefreshJb3ListRowPositions_inline(gJb3ListState.mList->mIpModeCellOamEntry, (u32 *) &v3, (u32 *) &v4);
        RefreshJb3ListRowPositions_inline2(gJb3ListState.mList->mIpModeCellOamEntry, v3, v2 + (2 - v1) * 0x1d);
    } else {
        gJb3ListState.mList->mIpModeCellOamEntry->mAttr01 =
            (gJb3ListState.mList->mIpModeCellOamEntry->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    if (v1 >= 2 && v1 <= 6) {
        RefreshJb3ListRowPositions_inline(gJb3ListState.mList->mDnsModeCellOamEntry, (u32 *) &v3, (u32 *) &v4);
        RefreshJb3ListRowPositions_inline2(gJb3ListState.mList->mDnsModeCellOamEntry, v3, v2 + (6 - v1) * 0x1d);
    } else {
        gJb3ListState.mList->mDnsModeCellOamEntry->mAttr01 =
            (gJb3ListState.mList->mDnsModeCellOamEntry->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    gJb3ListState.mList->mBgOffsetPending = 1;
}

const u8 gJb3ListIdByEntryIndex[9] = {0, 1, 14, 4, 5, 6, 14, 9, 10};
const Rect gJb3ListFixedRects[3] = {{0x84, 0x1b, 0xfc, 0x2c}, {0x84, 0xac, 0xfc, 0xbd}, {4, 0xac, 0x7c, 0xbd}};

const u8 gJb3ListBg2OffsetByEntry[9] = {0, 5, 2, 7, 4, 1, 6, 3, 0};
const struct Unkov004_022afab4B data_ov004_022afab8 = {{0xcc, 0x34, 0x1c, 0x18}};
const struct Unkov004_022afab4B data_ov004_022afac8 = {{0xc0, 0x34, 0x2c, 0x18}};
const struct Unkov004_022afab4B data_ov004_022afac0 = {{0x8f, 0x34, 0x2c, 0x18}};

u32 GetJb3ListHitId(void) {
    s32 v;
    s32 i;
    struct Unkov004_022afab4B b;

    if (!IsTouchPressedInRect(&gTouchScreenRect)) {
        return JB3_ID_NONE;
    }
    v = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    {
        b = data_ov004_022afab8;
        for (i = 0; i < 4; i++) {
            if (v != 2 && v != 6) {
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &b)) {
                    return gJb3ListIdByEntryIndex[v];
                }
            }
            b.mUnk_00[1] += 0x1d;
            v++;
        }
    }
    v = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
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
    v = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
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
        if (IsTouchPressedInRect(&gJb3ListFixedRects[i])) {
            return i + 0xb;
        }
    }
    return JB3_ID_NONE;
}

s32 GetJb3ListRowOfEntryIndex(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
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

s32 GetJb3ListEntryIndexOfRow(s32 a0) {
    s32 v1 = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    v1 += a0;
    return v1;
}

void AdvanceJb3ListScrollYDecrease(TaskEntry *a0, void *a1) {
    s32 v4;
    s32 v7;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    if (gJb3ListState.mScrollY > 6) {
        gJb3ListState.mScrollY -= 6;
    } else {
        gJb3ListState.mScrollY = 0;
    }
    v4 = FX_ModS32(gJb3ListState.mScrollY, 0x1d);
    if (v4 == 0x17) {
        RefreshJb3List();
        return;
    }
    if (v4 > 0x17) {
        gJb3ListState.mScrollY += 0x1d - v4;
        v4 = 0;
    }
    RefreshJb3ListRowPositions();
    if (v4 != 0) {
        return;
    }
    v7 = gJb3ListState.mScrollY * 0x37;
    PlaceScrollBarWrapper(v7 / 0x91);
    EnableScrollBarInput();
    SetJb3ListSelectedIdFromRow();
    gJb3ListState.mList->mScrollTask = 0;
    RequestTaskRemoval(0, a0);
}

void AdvanceJb3ListScrollYIncrease(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    gJb3ListState.mScrollY = gJb3ListState.mScrollY + 6;
    v1 = FX_ModS32(gJb3ListState.mScrollY, 0x1d);
    if (v1 >= 6) {
        RefreshJb3ListRowPositions();
        return;
    }
    gJb3ListState.mScrollY = gJb3ListState.mScrollY - v1;
    RefreshJb3List();
    v2 = gJb3ListState.mScrollY * 0x37;
    PlaceScrollBarWrapper(v2 / 0x91);
    EnableScrollBarInput();
    SetJb3ListSelectedIdFromRow();
    gJb3ListState.mList->mScrollTask = 0;
    RequestTaskRemoval(0, a0);
}

void WriteJb3ListBgOffset(TaskEntry *task, void *arg) {
    s32 v1;
    s32 v2;

    if (gJb3ListState.mList->mBgOffsetPending == 0) {
        return;
    }
    v1 = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    v2 = FX_ModS32(gJb3ListState.mScrollY, 0x1d) - 0x33;
    v1 = gJb3ListBg2OffsetByEntry[v1];
    reg_G2_BG0OFS = (v2 << 0x10) & 0x1ff0000;
    reg_G2_BG2OFS = ((v2 + v1) << 0x10) & 0x1ff0000;
    gJb3ListState.mList->mBgOffsetPending = 0;
}

void PlaceJb3ListSelectionPair(void) {
    u8 b8[14] = {0, 0, 1, 2, 0, 0, 0, 1, 2, 0, 0, 3, 4, 5};
    s32 v6 = b8[gJb3ListState.mSelectedId];

    if (v6 >= 3) {
        PlaceSelectionPair(3, gJb3ListSelectionRects[v6].mX, gJb3ListSelectionRects[v6].mRight,
                           gJb3ListSelectionRects[v6].mY);
    } else {
        struct Unkov004_022afb5a b0 = gJb3ListSelectionRects[v6];

        b0.mY += gJb3ListState.mSelectedRow * 0x1d;
        PlaceSelectionPair(1, b0.mX, b0.mRight, b0.mY);
    }
}

void SetJb3ListSelectedIdFromRow(void) {
    ApWorkCopy *v1;
    s32 v2;

    if ((u32) ((gJb3ListState.mSelectedId + 0xf5) & 0xff) <= 2) {
        PlaceJb3ListSelectionPair();
        return;
    }
    v1 = GetApWorkCopy();
    v2 = gJb3ListState.mSelectedRow + FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    switch (v2) {
        case 2:
            if (v1->mIpNone != 0) {
                gJb3ListState.mSelectedId = 2;
            } else {
                gJb3ListState.mSelectedId = 3;
            }
            break;
        case 6:
            if (v1->mDnsNone != 0) {
                gJb3ListState.mSelectedId = 7;
            } else {
                gJb3ListState.mSelectedId = 8;
            }
            break;
        default:
            gJb3ListState.mSelectedId = gJb3ListIdByEntryIndex[v2];
            break;
    }
    PlaceJb3ListSelectionPair();
}

void SetJb3ListSelectedId(u32 a0) {
    gJb3ListState.mSelectedId = a0;
    gJb3ListState.mSelectedRow = GetJb3ListRowOfEntryIndex(gJb3ListEntryIndexById[a0]);
    PlaceJb3ListSelectionPair();
}

void MoveJb3ListSelection(s32 a0) {
    ApWorkCopy *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = GetApWorkCopy();
    v2 = 0;
    v3 = gJb3ListState.mSelectedId;
    if (v3 == 8) {
        v4 = v1->mIpNone;
        if (v4 == 0 && (a0 == 0 || a0 == 2)) {
            return;
        }
    }
    switch (v3) {
        case 0:
            if (a0 == 1) {
                gJb3ListState.mSelectedId = 0xb;
            } else if (a0 != 3) {
                v2 = 2;
            } else {
                gJb3ListState.mSelectedRow = gJb3ListState.mSelectedRow + 1;
            }
            break;
        case 0xa:
            if (a0 == 1) {
                gJb3ListState.mSelectedRow = gJb3ListState.mSelectedRow - 1;
            } else if (a0 != 3) {
                v2 = 2;
            } else {
                gJb3ListState.mSelectedId = gJb3ListState.mList->mReturnId;
            }
            break;
        case 0xb:
            if (a0 == 1) {
                if (gJb3ListState.mList->mKeyLimitSoundPlayed != 0) {
                    return;
                }
                StartSoundSeq(9);
                gJb3ListState.mList->mKeyLimitSoundPlayed = 1;
                return;
            }
            if (a0 != 3) {
                v2 = 2;
            } else {
                gJb3ListState.mSelectedId = 0;
                gJb3ListState.mSelectedRow = 0;
                gJb3ListState.mScrollY = 0;
                RefreshJb3List();
                PlaceScrollBarWrapper(0);
            }
            break;
        case 0xc:
        case 0xd:
            gJb3ListState.mList->mReturnId = v3;
            if (a0 == 1) {
                gJb3ListState.mSelectedId = 0xa;
                gJb3ListState.mSelectedRow = 3;
                gJb3ListState.mScrollY = 0x91;
                RefreshJb3List();
                PlaceScrollBarWrapper(0x37);
            } else {
                if (a0 == 3) {
                    if (gJb3ListState.mList->mKeyLimitSoundPlayed != 0) {
                        return;
                    }
                    StartSoundSeq(9);
                    gJb3ListState.mList->mKeyLimitSoundPlayed = 1;
                    return;
                }
                if (v3 == 0xc) {
                    gJb3ListState.mSelectedId = 0xd;
                } else {
                    gJb3ListState.mSelectedId = 0xc;
                }
            }
            break;
        default:
            if (a0 == 1) {
                if (gJb3ListState.mSelectedRow != 0) {
                    gJb3ListState.mSelectedRow--;
                } else {
                    StartSoundSeq(0x13);
                    gJb3ListState.mList->mScrollTask = AddTask(0, AdvanceJb3ListScrollYDecrease, NULL, 0x78);
                    return;
                }
            } else if (a0 == 3) {
                if (gJb3ListState.mSelectedRow < 3) {
                    gJb3ListState.mSelectedRow++;
                } else {
                    StartSoundSeq(0x13);
                    gJb3ListState.mList->mScrollTask = AddTask(0, AdvanceJb3ListScrollYIncrease, NULL, 0x78);
                    return;
                }
            } else {
                v2 = 2;
                if (v3 == 2) {
                    gJb3ListState.mSelectedId = 3;
                } else if (v3 == 3) {
                    gJb3ListState.mSelectedId = v2;
                } else if (v3 == 7) {
                    gJb3ListState.mSelectedId = 8;
                } else if (v3 == 8) {
                    gJb3ListState.mSelectedId = 7;
                } else {
                    break;
                }
                StartSoundSeq(8);
                PlaceJb3ListSelectionPair();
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
    SetJb3ListSelectedIdFromRow();
}

TaskEntry *RequestJb3ListPaletteRowCopy(void) {
    s32 v1;

    v1 = gJb3ListPaletteRows[gJb3ListState.mSelectedId - 0xb];
    return RequestBgPaletteRowCopy(gJb3ListState.mList->mYbBgStep21Ncl, v1, v1);
}

void AdvanceJb3ListIdTimers(TaskEntry *task, void *arg) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        if (gJb3ListState.mList->mIdTimer[v1] != 0) {
            gJb3ListState.mList->mIdTimer[v1]--;
            if (gJb3ListState.mList->mIdTimer[v1] == 0) {
                RefreshJb3List();
            }
        }
    }
}

void StartJb3ListIdTimer(void) {
    s32 i;
    u8 b[4] = {2, 3, 7, 8};

    for (i = 0; i < 4; i++) {
        if (gJb3ListState.mSelectedId == b[i]) {
            gJb3ListState.mList->mIdTimer[i] = 0x14;
            if (i & 1) {
                gJb3ListState.mList->mIdTimer[i - 1] = 0;
                return;
            }
            gJb3ListState.mList->mIdTimer[i + 1] = 0;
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
        if (DWC_BACKUPlCheckIp(record->mEntry.mIp, record->mNetmask) == 0) {
            return 0;
        }
    }
    return 1;
}

void UpdateJb3ListMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    RequestBgPaletteCopy(gJb3ListState.mList->mYbBgStep2Ncl);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateJb3ListMessageClose));
}

void UpdateJb3ListMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateJb3List));
}

void SetJb3ListMode(u8 a0) {
    gJb3ListState.mMode = a0;
}
