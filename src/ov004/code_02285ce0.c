#include "ov004/code_02285aec.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0228ef48.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/selection_objects.h"
#include "ov004/code_0227e2c4.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_0228f758.h"
#include "ov004/code_0228fe1c.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02298698.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_02075988.h"
#include "ov004/code_0228727c.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228cba4.h"
#include "ov004/ap_store.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02298158.h"
#include "ov004/code_02285ce0.h"
#include "code_02074f54.h"
#include "code_02079d64.h"

const Rect gApListSelectionRects[5] = {{4, 0x2e, 0xdb, 0x3f},
                                       {4, 0x4a, 0xdb, 0x5b},
                                       {4, 0x66, 0xdb, 0x77},
                                       {4, 0x82, 0xdb, 0x93},
                                       {0x82, 0x18, 0xf0, 0x2c}};
const Rect gApListRowRects[5] = {{7, 0x32, 0xd0, 0x4c},
                                 {7, 0x4e, 0xd0, 0x68},
                                 {7, 0x6a, 0xd0, 0x84},
                                 {7, 0x86, 0xd0, 0xa0},
                                 {0x85, 0x1b, 0xfd, 0x2c}};
const u8 gApListRowLeftImageIndices[4] = {0x2e, 0x2d, 0x33, 0};
const u8 gApListRowRightImageIndices[4] = {0x18, 0x17, 0x16, 0x15};

void CreateApList(void) {
    s32 b0;

    gApListSelectedRow.mUnk_04 = (struct Unkov004_02297a70 *) AllocZeroedExpHeapBlock(0x5c, 4);
    GetSecondaryMenuPair(&b0, 0);
    if (b0 == 0) {
        gApListSelectedRow.mUnk_00 = 0;
        gApListSelectedRow.mUnk_02 = 0;
    }
    gApListSelectedRow.mUnk_04->mUnk_51 = CountApScanEntries(&gApListSelectedRow.mUnk_04->mUnk_00);
    LoadApListFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(0x34, -1, 0);
    CreateObjectsForMenuPair(2);
    SetupApListScroll();
    CreateApListRowObjects();
    gApListSelectedRow.mUnk_04->mUnk_0c = InitBgTextCanvas(0, 0);
    gApListSelectedRow.mUnk_04->mUnk_3c = AddTask(1, WriteApListBgOffset, NULL, 0x6e);
    RefreshApList();
    PlaceApListSelection();
    SetUpdateFunction(StartApListFadeIn);
}

void LoadApListFilesAndSetBgCnt(void) {
    char b22[] = "char/xb4ApListBack.nsc.l";
    char b0[] = "char/ybBgStep31.ncl.l";

    LoadFileToVram("char/jb4ApList.nsc.l", GX_LoadBG3Scr);
    gApListSelectedRow.mUnk_04->mUnk_04 = LoadFile(BuildFilePathWithLanguage(b22), 0, 4);
    CreateBg2ScrBuffer(gApListSelectedRow.mUnk_04->mUnk_04);
    RequestBg2ScrUpload();
    gApListSelectedRow.mUnk_04->mUnk_08 = LoadFile(BuildFilePathWithLanguage(b0), 0, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
}

void SetupApListScroll(void) {
    s32 v1;
    s32 v2;

    v2 = 0;
    gApListSelectedRow.mUnk_04->mUnk_40 = (gApListSelectedRow.mUnk_04->mUnk_51 - 4) * 0x1c;
    if ((u32) gApListSelectedRow.mUnk_04->mUnk_51 <= 4) {
        v1 = 0;
        gApListSelectedRow.mUnk_04->mUnk_53 = 0;
    } else if ((u32) gApListSelectedRow.mUnk_04->mUnk_51 <= 8) {
        gApListSelectedRow.mUnk_04->mUnk_53 = 0x1f;
        v1 = 1;
    } else {
        gApListSelectedRow.mUnk_04->mUnk_53 = 0x37;
        v1 = 2;
    }
    if (v1 != 0) {
        v2 = FX_DivS32(gApListSelectedRow.mUnk_02 * gApListSelectedRow.mUnk_04->mUnk_53,
                       gApListSelectedRow.mUnk_04->mUnk_40);
    }
    CreateScrollBar(v1, 0x55, 0xec, 0x3f, v2);
}

void CreateApListRowObjects(void) {
    s32 v2;
    s32 v1;

    v2 = gApListSelectedRow.mUnk_04->mUnk_51;
    if (v2 > 5) {
        v2 = 5;
    }
    for (v1 = 0; v1 < v2; v1++) {
        gApListSelectedRow.mUnk_04->mUnk_10[v1] = CreateOamEntryFromNceImage(0, 0x2e);
        gApListSelectedRow.mUnk_04->mUnk_24[v1] = CreateOamEntryFromNceImage(0, 0x18);
    }
    for (v1 = 0; v1 < 3u; v1++) {
        CopyNceImageToOamEntries(0, gApListRowLeftImageIndices[v1], gApListSelectedRow.mUnk_04->mUnk_10[0]);
        gApListSelectedRow.mUnk_04->mUnk_42[v1] = gApListSelectedRow.mUnk_04->mUnk_10[0]->mAttr2 & 0x3ff;
    }
    for (v1 = 0; v1 < 4u; v1++) {
        CopyNceImageToOamEntries(0, gApListRowRightImageIndices[v1], gApListSelectedRow.mUnk_04->mUnk_24[0]);
        gApListSelectedRow.mUnk_04->mUnk_48[v1] = gApListSelectedRow.mUnk_04->mUnk_24[0]->mAttr2 & 0x3ff;
    }
    for (v1 = 0; v1 < v2; v1++) {
        gApListSelectedRow.mUnk_04->mUnk_10[v1]->mAttr2 =
            (gApListSelectedRow.mUnk_04->mUnk_10[v1]->mAttr2 & ~0xc00) | 0xc00;
        gApListSelectedRow.mUnk_04->mUnk_24[v1]->mAttr2 =
            (gApListSelectedRow.mUnk_04->mUnk_24[v1]->mAttr2 & ~0xc00) | 0xc00;
    }
}

void StartApListFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x1d, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x1d);
    SetUpdateFunction(UpdateApListFadeIn);
}

void UpdateApListFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(0);
    SetUpdateFunction(UpdateApListButtonsIn);
}

void UpdateApListButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateApList);
}

void UpdateApList(void) {
    UpdateApListInput();
    UpdateApListScroll();
    UpdateApListResult();
}

void UpdateApListInput(void) {
    s32 v1;

    if (gApListSelectedRow.mUnk_04->mUnk_38 != 0 || gApListSelectedRow.mUnk_04->mUnk_57 != 0) {
        return;
    }
    if (IsTouchPressedInRect(&gTouchScreenRect)) {
        gApListSelectedRow.mUnk_04->mUnk_50 = -1;
        for (v1 = 0; (u32) v1 < 5; v1++) {
            if (IsTouchPressedInRect(&gApListRowRects[v1])) {
                if (v1 < 4) {
                    gApListSelectedRow.mUnk_04->mUnk_50 = v1;
                    break;
                }
                SetButtonResultIfNone(1);
                gApListSelectedRow.mUnk_00 = v1;
                PlaceApListSelection();
                return;
            }
        }
    }
    if (IsTouchReleasedInRect(&gTouchScreenRect)) {
        for (v1 = 0; v1 < 4; v1++) {
            if (IsTouchReleasedInRect(&gApListRowRects[v1])) {
                if (gApListSelectedRow.mUnk_04->mUnk_50 != v1) {
                    break;
                }
                if (v1 >= gApListSelectedRow.mUnk_04->mUnk_51) {
                    StartSoundSeq(9);
                    break;
                }
                SetButtonResultIfNone(1);
                gApListSelectedRow.mUnk_00 = v1;
                PlaceApListSelection();
                return;
            }
        }
    }
    if (AreKeysPressed(1)) {
        SetButtonResultIfNone(1);
        DisableScrollBarInput();
    } else if (AreKeysPressed(2)) {
        SetButtonResultIfNone(0);
    } else if (AreKeysPressedOrRepeated(0x200)) {
        StartApListScrollYIncrease();
    } else if (AreKeysReleased(0x200)) {
        gApListSelectedRow.mUnk_04->mUnk_59 = 0;
    } else if (AreKeysPressedOrRepeated(0x100)) {
        StartApListScrollYDecrease();
    } else if (AreKeysReleased(0x100)) {
        gApListSelectedRow.mUnk_04->mUnk_59 = 0;
    } else if (AreKeysPressedOrRepeated(0x40)) {
        MoveApListSelectedRow(1);
    } else if (AreKeysReleased(0x40)) {
        gApListSelectedRow.mUnk_04->mUnk_59 = 0;
    } else if (AreKeysPressedOrRepeated(0x80)) {
        MoveApListSelectedRow(3);
    } else if (AreKeysReleased(0x80)) {
        gApListSelectedRow.mUnk_04->mUnk_59 = 0;
    }
}

void UpdateApListScroll(void) {
    s32 v1;

    if (gApListSelectedRow.mUnk_04->mUnk_38 != 0) {
        return;
    }
    if (gApListSelectedRow.mUnk_04->mUnk_55 != 0) {
        gApListSelectedRow.mUnk_04->mUnk_55--;
    }
    switch (GetScrollBarEvent()) {
        case 1:
            gApListSelectedRow.mUnk_04->mUnk_57 = 1;
            DisableButtonTouch();
            return;
        case 2:
            if (gApListSelectedRow.mUnk_04->mUnk_55 != 0) {
                return;
            }
            ReleaseSelectionObjectSlots();
            gApListSelectedRow.mUnk_02 = FX_DivS32(gApListSelectedRow.mUnk_04->mUnk_40 * GetScrollBarOffset(),
                                                   gApListSelectedRow.mUnk_04->mUnk_53);
            RefreshApList();
            gApListSelectedRow.mUnk_04->mUnk_55 = 4;
            return;
        case 3:
            gApListSelectedRow.mUnk_04->mUnk_57 = 0;
            EnableButtonTouch();
            gApListSelectedRow.mUnk_02 = FX_DivS32(gApListSelectedRow.mUnk_04->mUnk_40 * GetScrollBarOffset(),
                                                   gApListSelectedRow.mUnk_04->mUnk_53);
            StartSoundSeq(0x13);
            RefreshApList();
            v1 = FX_ModS32(gApListSelectedRow.mUnk_02, 0x1c);
            if (v1 == 0) {
                PlaceApListSelection();
                return;
            }
            if (v1 < 0xe) {
                gApListSelectedRow.mUnk_04->mUnk_38 = AddTask(0, AdvanceApListScrollYDecrease, NULL, 0x78);
                return;
            }
            gApListSelectedRow.mUnk_04->mUnk_38 = AddTask(0, AdvanceApListScrollYIncrease, NULL, 0x78);
            return;
        case 4:
            if (gApListSelectedRow.mUnk_02 == 0) {
                if (gApListSelectedRow.mUnk_04->mUnk_58 != 0) {
                    return;
                }
                StartSoundSeq(9);
                gApListSelectedRow.mUnk_04->mUnk_58 = 1;
                return;
            }
            StartSoundSeq(0x13);
            gApListSelectedRow.mUnk_04->mUnk_38 = AddTask(0, AdvanceApListScrollYDecrease, NULL, 0x78);
            return;
        case 6:
            if (gApListSelectedRow.mUnk_04->mUnk_51 <= 4 ||
                gApListSelectedRow.mUnk_02 == gApListSelectedRow.mUnk_04->mUnk_40) {
                if (gApListSelectedRow.mUnk_04->mUnk_58 != 0) {
                    return;
                }
                StartSoundSeq(9);
                gApListSelectedRow.mUnk_04->mUnk_58 = 1;
                return;
            }
            StartSoundSeq(0x13);
            gApListSelectedRow.mUnk_04->mUnk_38 = AddTask(0, AdvanceApListScrollYIncrease, NULL, 0x78);
            return;
        case 5:
        case 7:
            gApListSelectedRow.mUnk_04->mUnk_58 = 0;
            break;
    }
}

void UpdateApListResult(void) {
    s32 v1;

    if (gApListSelectedRow.mUnk_04->mUnk_38 != 0 || gApListSelectedRow.mUnk_04->mUnk_57 != 0) {
        return;
    }
    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            if (gApListSelectedRow.mUnk_00 == 4) {
                gApListSelectedRow.mUnk_04->mUnk_54 = 1;
                StartSoundSeq(6);
                RequestApListPaletteRowCopy();
                break;
            }
            v1 = gApListSelectedRow.mUnk_00 + FX_DivS32(gApListSelectedRow.mUnk_02, 0x1c);
            if (gApListSelectedRow.mUnk_04->mUnk_00[v1].mCapaLevel == 2) {
                StartSoundSeq(9);
                DisableScrollBarInput();
                DisableButtonTouch();
                CreateMessageBox(0xe, 1, 1, -1, 0);
                SetUpdateFunction(UpdateApListMessageResult);
                return;
            }
            gApListSelectedRow.mUnk_04->mUnk_54 = 1;
            gApListSelectedRow.mUnk_04->mUnk_52 = v1;
            StartSoundSeq(6);
            break;
        default:
            return;
    }
    SetUpdateFunction(StartApListClose);
}

void StartApListClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateApListFadeOut);
}

void UpdateApListFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (gApListSelectedRow.mUnk_04->mUnk_54 != 0) {
        StartSlideButtonsOut();
    } else {
        DisableButtonTouch();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x1d, 8);
    SetUpdateFunction(UpdateApListRelease);
}

const u8 data_ov004_022af984 = 2;

void UpdateApListRelease(void) {
    s32 v1;
    OamEntry *v2;
    OamEntry *v3;
    struct Unkov004_02297a70 *v4;
    struct Unkov004_02297a70 *v5;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == 0) {
        return;
    }
    RemoveTaskEntryWrapper(1, gApListSelectedRow.mUnk_04->mUnk_3c);
    for (v1 = 0; v1 < 5; v1++) {
        v2 = gApListSelectedRow.mUnk_04->mUnk_10[v1];
        if (v2 != 0) {
            DeleteOamEntry(v2);
        }
        v3 = gApListSelectedRow.mUnk_04->mUnk_24[v1];
        if (v3 != 0) {
            DeleteOamEntry(v3);
        }
    }
    ReleaseBgTextCanvas(gApListSelectedRow.mUnk_04->mUnk_0c);
    ReleaseScrollBar();
    ReleaseSelectionObjectSlots();
    HideSubScreenMessage();
    ReleaseBg2ScrBuffer();
    DeleteLoadedFile(gApListSelectedRow.mUnk_04->mUnk_04);
    DeleteLoadedFile(gApListSelectedRow.mUnk_04->mUnk_08);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x1d);
    reg_G2_BG0OFS = 0;
    reg_G2_BG2OFS = 0;
    v4 = gApListSelectedRow.mUnk_04;
    if (v4->mUnk_54 == 0) {
        ReleaseApScan();
        CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
        SetPrimaryMenuPair(2, 0);
        SetUpdateFunction(SetupWay);
    } else if (gApListSelectedRow.mUnk_00 == 4) {
        ReleaseApScan();
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupApScan);
    } else {
        StoreApWorkSsid(v4->mUnk_00[v4->mUnk_52].mSsid);
        SetPrimaryMenuPair(0, 0);
        v5 = gApListSelectedRow.mUnk_04;
        if (v5->mUnk_00[v5->mUnk_52].mCapaLevel != 0) {
            SetPrimaryMenuPair(0, 1);
            SetSecondaryMenuPair(1, 1);
            SetUpdateFunction(CreateEdit);
        } else {
            SetPrimaryMenuPair(0, 1);
            SetSecondaryMenuPair(0, 1);
            SetUpdateFunction(SetupConnectMessage);
        }
    }
    FreeExpHeapBlockAndClearPointer((void **) &gApListSelectedRow.mUnk_04);
}

void RefreshApList(void) {
    s32 v3;
    s32 v4;
    struct Unkov004_02297a70 *v2;
    s32 v5;
    s32 v6;
    s32 v1;

    v1 = FX_DivS32(gApListSelectedRow.mUnk_02, 0x1c);
    v2 = gApListSelectedRow.mUnk_04;
    v3 = v2->mUnk_51;
    ClearBgTextCanvas(v2->mUnk_0c, 0);
    if (v3 > 5) {
        v3 = 5;
    }
    v4 = v1;
    v5 = 0;
    if (v3 > 0) {
        do {
            PrintApListEntryText(v4, v5);
            v5++;
            v4++;
        } while (v5 < v3);
    }
    v6 = 0;
    if (v3 > 0) {
        do {
            SetApListRowTiles(v1, v6);
            v6++;
            v1++;
        } while (v6 < v3);
    }
    RequestBgTextCanvasUpload((Unkov004_02296dfc *) gApListSelectedRow.mUnk_04->mUnk_0c);
    RefreshApListRowPositions();
}

void PrintApListEntryText(s32 a0, s32 a1) {
    u16 b12[17];
    s32 v2;
    s32 v1;
    s32 v5;
    s32 v6;

    v2 = GetStringLengthWithLimit(gApListSelectedRow.mUnk_04->mUnk_00[a0].mSsid, 0x20);
    v1 = a1 * 0x1c;
    if (a0 >= gApListSelectedRow.mUnk_04->mUnk_51) {
        return;
    }
    if (v2 <= 0x10) {
        v1 += 6;
    }
    MI_CpuFill8(b12, 0, 0x22);
    v5 = v2 <= 0x10 ? v2 : 0x10;
    for (v6 = 0; v6 < v5; v6++) {
        b12[v6] = gApListSelectedRow.mUnk_04->mUnk_00[a0].mSsid[v6];
    }
    DrawCharsCentered(gApListSelectedRow.mUnk_04->mUnk_0c, 0xa, v1, 2, 0xa, b12, 1);
    if (v2 <= 0x10) {
        return;
    }
    MI_CpuFill8(b12, 0, 0x22);
    v5 = v2 - 0x10;
    for (v6 = 0; v6 < v5; v6++) {
        b12[v6] = gApListSelectedRow.mUnk_04->mUnk_00[a0].mSsid[v6 + 0x10];
    }
    DrawCharsCentered(gApListSelectedRow.mUnk_04->mUnk_0c, 0xa, v1 + 0xc, 2, 0xa, b12, 1);
}

void SetApListRowTiles(s32 a0, s32 a1) {
    struct Unkov004_02297a70 *v1;
    OamEntry *v3;
    struct Unkov004_02297a70 *v4;
    OamEntry *v5;

    v1 = gApListSelectedRow.mUnk_04;
    if (a0 >= v1->mUnk_51) {
        return;
    }
    v3 = v1->mUnk_10[a1];
    v3->mAttr2 = (v3->mAttr2 & ~0x3ff) | v1->mUnk_42[v1->mUnk_00[a0].mCapaLevel];
    v4 = gApListSelectedRow.mUnk_04;
    v5 = v4->mUnk_24[a1];
    v5->mAttr2 = (v5->mAttr2 & ~0x3ff) | v4->mUnk_48[v4->mUnk_00[a0].mLinkLevel];
}

void RefreshApListRowPositions(void) {
    s32 v1;
    s32 v3;
    u32 *v4;
    u32 *v5;
    s32 v2;

    v1 = 0x36 - FX_ModS32(gApListSelectedRow.mUnk_02, 0x1c);
    v2 = 0;
    v3 = gApListSelectedRow.mUnk_04->mUnk_51;
    if (v3 > 5) {
        v3 = 5;
    }
    if (v3 > 0) {
        do {
            v4 = &gApListSelectedRow.mUnk_04->mUnk_10[v2]->mAttr01;
            *v4 = (*v4 & 0xfe00ff00) | (v1 - 2) & 0xff | 0xb30000;
            v5 = &gApListSelectedRow.mUnk_04->mUnk_24[v2]->mAttr01;
            v2++;
            *v5 = (*v5 & 0xfe00ff00) | (v1 + 1) & 0xff | 0xd20000;
            v1 += 0x1c;
        } while (v2 < v3);
    }
    gApListSelectedRow.mUnk_04->mUnk_56 = 1;
}

void AdvanceApListScrollYDecrease(TaskEntry *a0, void *a1) {
    s32 v1;
    struct Unkov004_02297a70 *v2;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    if (gApListSelectedRow.mUnk_02 > 4) {
        gApListSelectedRow.mUnk_02 -= 4;
    } else {
        gApListSelectedRow.mUnk_02 = 0;
    }
    v1 = FX_ModS32(gApListSelectedRow.mUnk_02, 0x1c);
    if (v1 == 0x18) {
        RefreshApList();
        return;
    }
    if (v1 > 0x18) {
        gApListSelectedRow.mUnk_02 = gApListSelectedRow.mUnk_02 + (0x1c - v1);
        v1 = 0;
    }
    RefreshApListRowPositions();
    if (v1 != 0) {
        return;
    }
    v2 = gApListSelectedRow.mUnk_04;
    PlaceScrollBarWrapper(FX_DivS32(gApListSelectedRow.mUnk_02 * v2->mUnk_53, v2->mUnk_40));
    EnableScrollBarInput();
    PlaceApListSelection();
    gApListSelectedRow.mUnk_04->mUnk_38 = 0;
    RequestTaskRemoval(0, a0);
}

void AdvanceApListScrollYIncrease(TaskEntry *a0, void *a1) {
    s32 v1;
    struct Unkov004_02297a70 *v2;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    gApListSelectedRow.mUnk_02 = gApListSelectedRow.mUnk_02 + 4;
    v1 = FX_ModS32(gApListSelectedRow.mUnk_02, 0x1c);
    if (v1 >= 4) {
        RefreshApListRowPositions();
        return;
    }
    gApListSelectedRow.mUnk_02 = gApListSelectedRow.mUnk_02 - v1;
    RefreshApList();
    v2 = gApListSelectedRow.mUnk_04;
    PlaceScrollBarWrapper(FX_DivS32(gApListSelectedRow.mUnk_02 * v2->mUnk_53, v2->mUnk_40));
    EnableScrollBarInput();
    PlaceApListSelection();
    gApListSelectedRow.mUnk_04->mUnk_38 = 0;
    RequestTaskRemoval(0, a0);
}

void WriteApListBgOffset(TaskEntry *task, void *arg) {
    s32 v1;

    if (gApListSelectedRow.mUnk_04->mUnk_56 == 0) {
        return;
    }
    v1 = 0x1ff0000 & (FX_ModS32(gApListSelectedRow.mUnk_02, 0x1c) - 0x32 << 0x10);
    reg_G2_BG0OFS = v1;
    reg_G2_BG2OFS = v1;
    gApListSelectedRow.mUnk_04->mUnk_56 = 0;
}

void PlaceApListSelection(void) {
    u32 v1;

    v1 = gApListSelectedRow.mUnk_00;
    PlaceSelectionPair(v1 < 4 ? 2 : 3, gApListSelectionRects[v1].mX, gApListSelectionRects[v1].mRight,
                       gApListSelectionRects[v1].mY);
}

void MoveApListSelectedRow(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = gApListSelectedRow.mUnk_00;
    switch (v2) {
        case 0:
            if (a0 == 1) {
                if (gApListSelectedRow.mUnk_02 == 0) {
                    gApListSelectedRow.mUnk_00 = 4;
                } else {
                    StartSoundSeq(0x13);
                    gApListSelectedRow.mUnk_04->mUnk_38 = AddTask(0, AdvanceApListScrollYDecrease, NULL, 0x78);
                    return;
                }
            } else if (gApListSelectedRow.mUnk_04->mUnk_51 > 1) {
                gApListSelectedRow.mUnk_00 = v2 + 1;
            } else {
                v1 = 0;
            }
            break;
        case 1:
        case 2:
            if (a0 == 1) {
                gApListSelectedRow.mUnk_00 = v2 - 1;
            } else if (gApListSelectedRow.mUnk_04->mUnk_51 > gApListSelectedRow.mUnk_00 + 1) {
                gApListSelectedRow.mUnk_00 = v2 + 1;
            } else {
                v1 = 0;
            }
            break;
        case 3:
            if (a0 == 1) {
                gApListSelectedRow.mUnk_00 = v2 - 1;
                break;
            }
            StartApListScrollYIncrease();
            return;
        case 4:
            if (a0 == 1) {
                v1 = 0;
            } else {
                gApListSelectedRow.mUnk_02 = 0;
                gApListSelectedRow.mUnk_00 = 0;
                RefreshApList();
                PlaceScrollBarWrapper(0);
            }
            break;
    }
    if (v1 == 0) {
        if (gApListSelectedRow.mUnk_04->mUnk_59 != 0) {
            return;
        }
        StartSoundSeq(9);
        gApListSelectedRow.mUnk_04->mUnk_59 = 1;
    } else {
        StartSoundSeq(8);
        PlaceApListSelection();
    }
}

void StartApListScrollYDecrease(void) {
    if (gApListSelectedRow.mUnk_02 == 0) {
        if (gApListSelectedRow.mUnk_04->mUnk_59 != 0) {
            return;
        }
        StartSoundSeq(9);
        gApListSelectedRow.mUnk_04->mUnk_59 = 1;
        return;
    }
    StartSoundSeq(0x13);
    gApListSelectedRow.mUnk_04->mUnk_38 = AddTask(0, AdvanceApListScrollYDecrease, NULL, 0x78);
}

void StartApListScrollYIncrease(void) {
    struct Unkov004_02297a70 *v1;

    v1 = gApListSelectedRow.mUnk_04;
    if (gApListSelectedRow.mUnk_02 == v1->mUnk_40 || v1->mUnk_51 <= 4) {
        if (v1->mUnk_59 != 0) {
            return;
        }
        StartSoundSeq(9);
        gApListSelectedRow.mUnk_04->mUnk_59 = 1;
        return;
    }
    StartSoundSeq(0x13);
    gApListSelectedRow.mUnk_04->mUnk_38 = AddTask(0, AdvanceApListScrollYIncrease, NULL, 0x78);
}

void RequestApListPaletteRowCopy(void) {
    struct Unkov004_022af984 b0 = {2};

    RequestBgPaletteRowCopy(gApListSelectedRow.mUnk_04->mUnk_08, b0.mUnk_00, b0.mUnk_00);
}

struct Unkov004_022f1a18 gApListSelectedRow;

void UpdateApListMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    SetUpdateFunction(UpdateApListMessageClose);
}

BOOL IsMessageBoxOpen(void);
void EnableScrollBarInput(void);
void UpdateApList(void);
void EnableButtonTouch(void);

void UpdateApListMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        EnableButtonTouch();
        EnableScrollBarInput();
        SetUpdateFunction(UpdateApList);
    }
}
