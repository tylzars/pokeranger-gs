#include "ov004/code_0228c6c0.h"
#include "code_020757a8.h"
#include "ov004/code_0228cba4.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/ap_store.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_0227e120.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_022890c0.h"
#include "ov004/code_0228e9b0.h"
#include "ov004/code_02290fa8.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02282364.h"
#include "ov004/code_0227da14.h"
#include "ov004/code_02285530.h"
#include "ov004/code_0228bbd4.h"
#include "ov004/code_0228f544.h"

const u8 gApEntryImageIds[4] = {0x13, 0x14, 0x12, 0x56};

void CreateAp(void) {
    struct Ap *v1;

    v1 = (struct Ap *) AllocZeroedExpHeapBlock(0x20, 4);
    gApState.mAp = v1;
    v1->mCloseKind = 0;
    LoadApFilesAndSetBgCnt();
    LoadHlScr(1);
    ShowSubScreenMessage(0x2f, -1, 0);
    CreateObjectsForMenuPair(0);
    CreateApEntryObjects();
    PlaceApSelection();
    SetUpdateFunction(StartApFadeIn);
}

void LoadApFilesAndSetBgCnt(void) {
    char b0[] = "char/ybBgStep11.ncl.l";

    LoadFileToVram("char/ybObjWay.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep1.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/jbBgStep1.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb2Ap.nsc.l", GX_LoadBG2Scr);
    gApState.mAp->mYbBgStep11Ncl = LoadFile(BuildFilePathWithLanguage(b0), 0, 4);
    CombineDispcntBits(1, 0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void CreateApEntryObjects(void) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v2 = 0;
    for (v1 = 0; v1 < 3; v1++) {
        v3 = GetApEntrySetType(v1);
        if (v3 == 0xff) {
            v3 = 3;
        } else {
            v4 = v1 + 3;
            gApState.mAp->mResetButtonObjects[v1] = CreateOamRangeFromNceImage(v2, 0x11, 1);
            SetOamRangePosition(gApState.mAp->mResetButtonObjects[v1], -1, gApObjectPositions[v4].mX,
                                gApObjectPositions[v4].mY);
            SetOamRangePriority(gApState.mAp->mResetButtonObjects[v1], -1, 3);
        }
        gApState.mAp->mEntryIconObjects[v1] = CreateOamRangeFromNceImage(0, gApEntryImageIds[v3], 1);
        SetOamRangePosition(gApState.mAp->mEntryIconObjects[v1], -1, gApObjectPositions[v1].mX,
                            gApObjectPositions[v1].mY);
        SetOamRangePriority(gApState.mAp->mEntryIconObjects[v1], -1, 3);
    }
}

void StartApFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    SetUpdateFunction(UpdateApFadeIn);
}

void UpdateApFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(0);
    SetUpdateFunction(UpdateApButtonsIn);
}

const struct Unkov004_022afbda gApObjectPositions[6] = {{0x8, 0x30}, {0x5a, 0x30}, {0xac, 0x30},
                                                        {0xc, 0x58}, {0x5e, 0x58}, {0xb0, 0x58}};

int GetButtonResult(void);
void UpdateAp(void);
void EnableButtonTouch(void);
BOOL IsMenuPairObjectsSliding(void);

void UpdateApButtonsIn(void) {
    if (GetButtonResult() != -2 && IsMenuPairObjectsSliding() != 1) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateAp);
    }
}

const Rect gApTouchRects[7] = {{8, 0x20, 0x54, 0x56},   {0x5a, 0x20, 0xa6, 0x56}, {0xac, 0x20, 0xf8, 0x56},
                               {8, 0x78, 0xf8, 0xa0},   {8, 0x54, 0x54, 0x70},    {0x5a, 0x54, 0xa6, 0x70},
                               {0xac, 0x54, 0xf8, 0x70}};
const Rect gApSelectionRects[7] = {{6, 0x1e, 0x46, 0x48},   {0x58, 0x1e, 0x98, 0x48}, {0xaa, 0x1e, 0xea, 0x48},
                                   {6, 0x76, 0xea, 0x92},   {9, 0x54, 0x43, 0x70},    {0x5b, 0x54, 0x95, 0x70},
                                   {0xad, 0x54, 0xe7, 0x70}};
const s8 gApMessageDigitColumns[8] = {3, 0x2d, 0x27, 0x1d, 0x32, 0x30, 6, 0};

void UpdateAp(void) {
    UpdateApInput();
    UpdateApNop();
    UpdateApResult();
}

void UpdateApInput(void) {
    u32 v1;

    for (v1 = 0; v1 < 7; v1++) {
        if (IsTouchPressedInRect(&gApTouchRects[v1])) {
            SetButtonResultIfNone(1);
            gApState.mSelectedIndex = v1;
            PlaceApSelection();
            return;
        }
    }
    if (AreKeysPressed(1) != 0) {
        SetButtonResultIfNone(1);
        return;
    }
    if (AreKeysPressed(2) != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    if (AreKeysPressedOrRepeated(0x40) != 0) {
        MoveApSelection(1);
        return;
    }
    if (AreKeysPressedOrRepeated(0x80) != 0) {
        MoveApSelection(3);
        return;
    }
    if (AreKeysPressedOrRepeated(0x20) != 0) {
        MoveApSelection(0);
        return;
    }
    if (AreKeysPressedOrRepeated(0x10) == 0) {
        return;
    }
    MoveApSelection(2);
}

void UpdateApNop(void) {}

void UpdateApResult(void) {
    u32 v3;
    s32 v4;

    switch (GetButtonResult()) {
        default:
            return;
        case 0:
            switch (GetMode()) {
                case 0:
                    StartSoundSeq(7);
                    gApState.mAp->mCloseKind = 2;
                    break;
                case 1:
                    DisableButtonTouch();
                    SetUpdateFunction(StartMainFadeOut);
                    return;
            }
            break;
        case 1:
            gApState.mAp->mCloseKind = 1;
            v3 = gApState.mSelectedIndex;
            if (v3 >= 4) {
                v4 = v3 - 4;
                if (GetApEntrySetType(v4) == 0xff) {
                    StartSoundSeq(9);
                    SetButtonResult(-1);
                    return;
                }
                StartSoundSeq(6);
                {
                    s32 v2 = gApMessageDigitColumns[GetLanguageIndex()];
                    CreateMessageBox(0x46, 0, 1, v2, v4 + 1);
                }
                SetApSelectedButtonImage();
                DisableButtonTouch();
                SetUpdateFunction(UpdateApMessageResult);
                return;
            }
            if (v3 <= 2) {
                CopyApEntryToWorkCopy(v3);
            }
            StartSoundSeq(6);
            RequestApSelectionPalette();
            break;
    }
    SetUpdateFunction(StartApClose);
}

void StartApClose(void) {
    if (gApState.mAp->mCloseKind == 2) {
        StartMenuPairObjectsSlideOut();
    }
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateApFadeOut);
}

void UpdateApFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (gApState.mAp->mCloseKind == 1 && (gApState.mSelectedIndex == 3 || GetApWorkCopy()->mEntry.mSetType != 0xff)) {
        StartSlideButtonsOut();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x14, 8);
    SetUpdateFunction(UpdateApRelease);
}

void UpdateApRelease(void) {
    u32 v1;
    OamRange *v2;
    u32 v3;
    OamRange *v4;
    s32 v5;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (IsMenuPairObjectsNotSlidingOut() == 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == 0) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = gApState.mAp->mEntryIconObjects[v1];
        if (v2 != 0) {
            DeleteOamRange(v2);
        }
    }
    for (v3 = 0; v3 < 3; v3++) {
        v4 = gApState.mAp->mResetButtonObjects[v3];
        if (v4 != 0) {
            DeleteOamRange(v4);
        }
    }
    ReleaseSelectionObjectSlots();
    HideSubScreenMessage();
    DeleteLoadedFile(gApState.mAp->mYbBgStep11Ncl);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    if (gApState.mAp->mCloseKind == 2) {
        SetPrimaryMenuPair(0, 0);
        SetUpdateFunction(SetupJb2Menu);
    } else {
        v5 = gApState.mSelectedIndex;
        switch (v5) {
            case 0:
            case 1:
            case 2:
                SetPrimaryMenuPair(2, 0);
                if (GetApWorkCopy()->mEntry.mSetType == 0xff) {
                    SetUpdateFunction(SetupWay);
                } else {
                    SetSecondaryMenuPair(0, 0);
                    SetJb3ListMode(0);
                    SetUpdateFunction(CreateJb3List);
                }
                break;
            case 3:
                SetPrimaryMenuPair(2, 1);
                SetUpdateFunction(SetupXb3Multi);
                break;
        }
    }
    FreeExpHeapBlockAndClearPointer((u8 *) &gApState.mAp);
}

void PlaceApSelection(void) {
    u32 v1;

    v1 = gApState.mSelectedIndex;
    if (v1 < 4) {
        PlaceSelectionCorners(gApSelectionRects[v1].mX, gApSelectionRects[v1].mRight, gApSelectionRects[v1].mY,
                              gApSelectionRects[v1].mBottom);
        return;
    }
    PlaceSelectionPair(0, gApSelectionRects[v1].mX, gApSelectionRects[v1].mRight, gApSelectionRects[v1].mY);
}

struct ApState gApState;

void MoveApSelection(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 1;
    v2 = gApState.mSelectedIndex;
    switch (v2) {
        case 0:
            gApState.mAp->mRememberedEntryIndex = 0;
            if (a0 == 0) {
                gApState.mSelectedIndex = 2;
            } else if (a0 == 2) {
                gApState.mSelectedIndex = v1;
            } else if (a0 == 1) {
                gApState.mSelectedIndex = 3;
            } else {
                gApState.mSelectedIndex = 4;
            }
            break;
        case 1:
            gApState.mAp->mRememberedEntryIndex = v1;
            if (a0 == 0) {
                gApState.mSelectedIndex = 0;
            } else if (a0 == 2) {
                gApState.mSelectedIndex = 2;
            } else if (a0 == 1) {
                gApState.mSelectedIndex = 3;
            } else {
                gApState.mSelectedIndex = 5;
            }
            break;
        case 2:
            gApState.mAp->mRememberedEntryIndex = 2;
            if (a0 == 0) {
                gApState.mSelectedIndex = v1;
            } else if (a0 == 2) {
                gApState.mSelectedIndex = 0;
            } else if (a0 == 1) {
                gApState.mSelectedIndex = 3;
            } else {
                gApState.mSelectedIndex = 6;
            }
            break;
        case 3:
            v3 = gApState.mAp->mRememberedEntryIndex;
            v4 = v3 + 4;
            if (a0 == 1) {
                gApState.mSelectedIndex = v4;
            } else if (a0 == 3) {
                gApState.mSelectedIndex = v3;
            } else {
                v1 = 0;
            }
            break;
        case 4:
            gApState.mAp->mRememberedEntryIndex = 0;
            if (a0 == 0) {
                gApState.mSelectedIndex = 6;
            } else if (a0 == 2) {
                gApState.mSelectedIndex = 5;
            } else if (a0 == 1) {
                gApState.mSelectedIndex = 0;
            } else {
                gApState.mSelectedIndex = 3;
            }
            break;
        case 5:
            gApState.mAp->mRememberedEntryIndex = v1;
            if (a0 == 0) {
                gApState.mSelectedIndex = 4;
            } else if (a0 == 2) {
                gApState.mSelectedIndex = 6;
            } else if (a0 == 1) {
                gApState.mSelectedIndex = v1;
            } else {
                gApState.mSelectedIndex = 3;
            }
            break;
        case 6:
            gApState.mAp->mRememberedEntryIndex = 2;
            if (a0 == 0) {
                gApState.mSelectedIndex = 5;
            } else if (a0 == 2) {
                gApState.mSelectedIndex = 4;
            } else if (a0 == 1) {
                gApState.mSelectedIndex = 2;
            } else {
                gApState.mSelectedIndex = 3;
            }
            break;
    }
    if (v1 == 0) {
        return;
    }
    StartSoundSeq(8);
    PlaceApSelection();
}

void SetApSelectedButtonImage(void) {
    s32 v1;

    v1 = gApState.mSelectedIndex - 4;
    CopyNceImageToOamEntries(0, 0x32, GetOamRangeEntry(gApState.mAp->mResetButtonObjects[v1], 0));
    SetOamRangePosition(gApState.mAp->mResetButtonObjects[v1], -1, gApObjectPositions[v1 + 3].mX,
                        gApObjectPositions[v1 + 3].mY);
    SetOamRangePriority(gApState.mAp->mResetButtonObjects[v1], -1, 3);
}

// after them
void UpdateApMessageResult(void) {
    s32 v1;
    s32 v2;

    v1 = gApState.mSelectedIndex - 4;
    v2 = GetMessageBoxResult();
    switch (v2) {
        case 1:
            StartSoundSeq(0xe);
            ResetApEntry(v1);
            CopyNceImageToOamEntries(0, 0x56, GetOamRangeEntry(gApState.mAp->mEntryIconObjects[v1], 0));
            SetOamRangePosition(gApState.mAp->mEntryIconObjects[v1], -1, gApObjectPositions[v1].mX,
                                gApObjectPositions[v1].mY);
            SetOamRangePriority(gApState.mAp->mEntryIconObjects[v1], -1, 3);
            DeleteOamRange(gApState.mAp->mResetButtonObjects[v1]);
            gApState.mAp->mResetButtonObjects[v1] = 0;
            break;
        case 0:
            StartSoundSeq(7);
            CopyNceImageToOamEntries(0, 0x11, GetOamRangeEntry(gApState.mAp->mResetButtonObjects[v1], 0));
            SetOamRangePosition(gApState.mAp->mResetButtonObjects[v1], -1, gApObjectPositions[v1 + 3].mX,
                                gApObjectPositions[v1 + 3].mY);
            SetOamRangePriority(gApState.mAp->mResetButtonObjects[v1], -1, 3);
            break;
        default:
            return;
    }
    CloseMessageBox();
    SetUpdateFunction(UpdateApMessageClose);
}

void UpdateApMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateAp);
}

// non-matching: order
void RequestApSelectionPalette(void) {
    u8 b4[4] = {3, 4, 5, 7};
    u8 b0[4] = {0xa, 9, 0xb, 6};
    u32 v1 = gApState.mSelectedIndex;
    s32 v10;
    s32 v11;
    s32 v12;

    if (v1 > 3) {
        return;
    }
    v10 = b4[v1];
    RequestBgPaletteRowCopy(gApState.mAp->mYbBgStep11Ncl, v10, v10);
    v11 = gApState.mSelectedIndex;
    if (v11 == 3) {
        return;
    }
    v12 = GetApEntrySetType(v11);
    if (v12 > 2) {
        v12 = 3;
    }
    SetOamRangeMode(gApState.mAp->mEntryIconObjects[gApState.mSelectedIndex], -1, 0, b0[v12]);
}
