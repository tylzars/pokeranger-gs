#include "unk_plain_types.h"
#include "ov015/code_020d00c0_ov015.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0205ea50.h"
#include "os_reset.h"
#include "main/code_02022000.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "gx_inlines.h"
#include "ov015/code_020d04c8.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "ov015/code_020d145c.h"
#include "types.h"
#include "main/code_0205b768.h"
#include "ov015/code_020d0c0c.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0200148c.h"
#include "main/code_0205c43c.h"
#include "main/code_02019218.h"
#include "main/code_02013b3c.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/scene_ids.h"

CQuestScene::CQuestScene() {
    gSoundManager.func_02021d7c();
}

CQuestScene::~CQuestScene() {}

void CQuestScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "QuestScene.cpp", 0x46, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(8);
    GX_SetOBJVRamModeChar(0x10);
    BgControl b32;
    struct BgControlParams b4;

    b32.SetBg(0);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0;
    b4.mCharBase = 3;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(1);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 1;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(2);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 2;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(3);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 3;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    SetBgPriority(1, 0);
    SetBgPriority(2, 1);
    SetBgPriority(0, 2);
    SetBgPriority(3, 3);
    GX_SetVisiblePlane(0x1f);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    b32.SetBg(4);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(5);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 1;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(6);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 2;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(7);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 3;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x1f);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CQuestScene::LoadResource() {
    MessageFiles *v1 = &gMessageFiles;
    v1->FindOrLoad(0x1000100);
    v1->FindOrLoad(0x1000101);
    v1->FindOrLoad(0x1000102);
    v1->FindOrLoad(0x1000103);
    v1->FindOrLoad(0x100010a);
    v1->FindOrLoad(0x100010b);
    mState = QUEST_SCENE_STATE_FADE_IN;
    mListKind = QUEST_LIST_ALL;
    mSelectedQuest = 0;
    mListedCount = 0;
    mOngoingCount = 0;
    mDoneCount = 0;
    for (s32 v2 = 0; v2 < 60; v2++) {
        mListedQuests[v2] = -1;
    }
    mIsQuestReloadPending = FALSE;
    mDrawnRegionNumber = -1;
    mRegionNumber = 0;
    mNeedsListRebuild = FALSE;
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, 0x1377, 0x1500, 0x800, 0, 1, 0);
    mMenuManager.StartLoadMenu(1, 0x1376, 0x300, 0x1800, 0, 1, 0);
    s32 v3 = GetQuestEntry(mSelectedQuest)->mIconNumber * 4;
    mIconFiles = mMenuManager.LoadObjFiles(1, v3 + 0xd96, v3 + 0xd95, v3 + 0xd97, v3 + 0xd98, 1, 1);
    mMenuManager.SetExtObjAnimation(1, 1, mIconFiles, 0);
    mMenuManager.InitLabelTextBox(0, 14, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 9, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 10, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 11, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 12, 3, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 13, 4, 0x1000115, -1, -1);
    mMenuManager.SetComponentPosition(0, 9, mMenuManager.GetComponentX(0, 9), mMenuManager.GetComponentY(0, 9) - 2);
    mMenuManager.SetComponentPosition(0, 10, mMenuManager.GetComponentX(0, 10), mMenuManager.GetComponentY(0, 10) - 2);
    mMenuManager.SetComponentPosition(0, 11, mMenuManager.GetComponentX(0, 11), mMenuManager.GetComponentY(0, 11) - 2);
    mMenuManager.SetComponentPosition(0, 12, mMenuManager.GetComponentX(0, 12), mMenuManager.GetComponentY(0, 12) - 2);
    mMenuManager.InitLabelTextBox(1, 2, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 3, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 4, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 5, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 6, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(1, 7, 3, 0x1000115, -1, -1);
    mMenuManager.SetComponentPosition(1, 3, mMenuManager.GetComponentX(1, 3), mMenuManager.GetComponentY(1, 3) - 1);
    BuildList(mListKind);
    mMenuManager.CreateScrollList(7, mListedCount, 0x100, 16, 40, 0xd0, 0x70, 5, 6, 7, 8, 3);
    mMenuManager.SetScrollButtonAnimations(2, 1, 0, 5, 4, 3);
    for (s32 v4 = 0; v4 < 7; v4++) {
        DrawRow(v4, v4);
    }
    mMenuManager.PrintLabelText(0, 9, v1->GetMessage(0x1000101, 2), 38, 3, 5, 1, 0);
    char v5[4];
    OS_SPrintf(v5, "%02d", mOngoingCount);
    mMenuManager.PrintLabelText(0, 10, v5, 14, 3, 5, 1, 0);
    mMenuManager.PrintLabelText(0, 11, v1->GetMessage(0x1000101, 3), 36, 3, 5, 1, 0);
    OS_SPrintf(v5, "%02d", mDoneCount);
    mMenuManager.PrintLabelText(0, 12, v5, 12, 3, 5, 1, 0);
    ShowListKind(mListKind);
    if (gSaveData.GetSaveValue(1) == 1) {
        mMenuManager.QueueScreenCopy(1, 2);
    }
    if (gSaveData.GetSaveValue(3) == 1) {
        mMenuManager.QueueScreenCopy(1, 18);
    }
    ShowQuest(0);
    mMenuManager.SetScrollListEnabled(0);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
}

void CQuestScene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
}

s32 CQuestScene::Update() {
    class SoundManager *v1;
    BOOL v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;

    v1 = &gSoundManager;
    if (mState == QUEST_SCENE_STATE_FADE_IN) {
        if (gScreenFaders.IsFading(0) != 0) {
            mMenuManager.Update(0x1000);
            return -2;
        }
        mState = QUEST_SCENE_STATE_INPUT;
        mMenuManager.SetScrollListEnabled(1);
    }
    if (mNeedsListRebuild == TRUE) {
        RebuildList();
        mNeedsListRebuild = FALSE;
        return -2;
    }
    mMenuManager.Update(0x1000);
    UpdateScrollRows();
    v2 = mIsQuestReloadPending;
    if (v2 == FALSE) {
        v3 = mListedQuests[mMenuManager.GetScrollSelectedIndex()];
        if (mSelectedQuest != v3) {
            SelectQuest(v3);
            return -2;
        }
    } else if (v2 == TRUE) {
        ReloadQuest();
    }
    if (mState == QUEST_SCENE_STATE_INPUT) {
        if (mMenuManager.IsScreenMoving(0) == 1) {
            return -2;
        }
        v4 = mMenuManager.GetPressedButtonId(1);
        switch (v4) {
            case 0:
                if (mListKind != QUEST_LIST_ALL) {
                    mListKind = QUEST_LIST_ALL;
                    RequestListRebuild();
                    return -2;
                }
                break;
            case 1:
                if (mListKind != QUEST_LIST_ONGOING) {
                    mListKind = QUEST_LIST_ONGOING;
                    RequestListRebuild();
                    return -2;
                }
                break;
            case 2:
                if (mListKind != QUEST_LIST_DONE) {
                    mListKind = QUEST_LIST_DONE;
                    RequestListRebuild();
                    return -2;
                }
                break;
            case 3:
                v1->StartSeqArc(0xe7);
                mMenuManager.SetButtonAnimation(0, 3, 1);
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mState = QUEST_SCENE_STATE_FADE_OUT;
                mMenuManager.SetScrollListEnabled(0);
                return -2;
        }
        v5 = gKeyInput.GetPadKey()->mPressed;
        if ((u16) (v5 & 2) != 0) {
            v1->StartSeqArc(0xe7);
            mMenuManager.SetButtonAnimation(0, 3, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mState = QUEST_SCENE_STATE_FADE_OUT;
            mMenuManager.SetScrollListEnabled(0);
            return -2;
        }
        if ((u16) (v5 & 0x200) != 0) {
            v6 = mListKind;
            if (v6 == QUEST_LIST_ALL) {
                mListKind = QUEST_LIST_DONE;
            } else {
                mListKind = v6 - 1;
            }
            RequestListRebuild();
            return -2;
        }
        if ((u16) (v5 & 0x100) != 0) {
            v8 = mListKind;
            if (v8 == QUEST_LIST_DONE) {
                mListKind = QUEST_LIST_ALL;
            } else {
                mListKind = v8 + 1;
            }
            RequestListRebuild();
            return -2;
        }
    }
    if (mState == QUEST_SCENE_STATE_FADE_OUT && gScreenFaders.IsFading(0) == 0) {
        gSaveData.SetSceneArg(0, 4);
        return SCENE_ID_FIELD_MENU;
    }
    return -2;
}

void CQuestScene::Draw() {
    mMenuManager.Draw();
}

void CQuestScene::func_v5() {}

void CQuestScene::UpdateAfterVBlank(s32 a1) {
    mMenuManager.ArrangeText();
}

void CQuestScene::RequestListRebuild() {
    s32 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        mMenuManager.QueueScreenCopy(0, v1);
    }
    mNeedsListRebuild = TRUE;
}

void CQuestScene::RebuildList() {
    u8 *g617c = (u8 *) &gSoundManager;

    BuildList(mListKind);
    mMenuManager.ResetScrollList(mListedCount);
    for (s32 v1 = 0; v1 < 7; v1++) {
        DrawRow(v1, v1);
    }
    ShowListKind(mListKind);
    ((SoundManager *) g617c)->StartSeqArc(0xf1);
}

void CQuestScene::DrawRow(s32 a1, s32 a2) {
    s32 v1;
    class MessageFiles *gp;

    gp = &gMessageFiles;

    v1 = mListedQuests[a2];
    mMenuManager.ClearLabelArea(0, 0xe, 0, 0, a1 << 4, 0xb0, 0x10);
    mMenuManager.QueueScreenCopy(0, a1);
    if (mListedCount > a1) {
        if (gSaveData.GetQuestValue(v1, 0) == 6) {
            mMenuManager.QueueScreenCopy(0, a1 + 0x10);
        } else {
            mMenuManager.QueueScreenCopy(0, a1);
        }
        mMenuManager.PrintLabelText(0, 0xe, (gp->GetMessage(0x1000103, v1 + 1)), 4, (a1 << 4) + 1, 1, 0, 0);
        return;
    }
    mMenuManager.QueueScreenCopy(0, a1);
}

void CQuestScene::UpdateScrollRows() {
    struct Vec2 *v1;
    s32 v2;

    while (TRUE) {
        v1 = mMenuManager.GetScrollRowToRedraw();
        if (v1) {
            DrawRow(v1->mX, v1->mY);
            v1->mX = -1;
            v1->mY = -1;
            continue;
        }
        break;
    }
    v2 = mMenuManager.TakeScrollCopyIndex();
    if (v2 < 0) {
        return;
    }
    mMenuManager.QueueScreenCopy(0, v2);
}

void CQuestScene::BuildList(s32 a1) {
    s32 i;
    s32 v;

    mListedCount = 0;
    mOngoingCount = 0;
    mDoneCount = 0;
    for (i = 0; i < 0x3c; i++) {
        mListedQuests[i] = -1;
    }
    mMenuManager.ResetPressedId();
    for (i = 0; i < 0x3c; i++) {
        v = gSaveData.GetQuestValue(i, 0);
        if (v > 1 && v < 6) {
            mOngoingCount++;
        } else if (v == 6) {
            mDoneCount++;
        }
    }
    switch (a1) {
        case QUEST_LIST_ALL:
            for (i = 0; i < 0x3c; i++) {
                if (gSaveData.GetQuestValue(i, 0) > 1) {
                    mListedQuests[mListedCount] = i;
                    mListedCount++;
                }
            }
            break;
        case QUEST_LIST_ONGOING:
            for (i = 0; i < 0x3c; i++) {
                v = gSaveData.GetQuestValue(i, 0);
                if (v > 1 && v < 6) {
                    mListedQuests[mListedCount] = i;
                    mListedCount++;
                }
            }
            break;
        case QUEST_LIST_DONE:
            for (i = 0; i < 0x3c; i++) {
                if (gSaveData.GetQuestValue(i, 0) == 6) {
                    mListedQuests[mListedCount] = i;
                    mListedCount++;
                }
            }
            break;
    }
}

void CQuestScene::ShowQuest(s32 a1) {
    mSelectedQuest = a1;
    ClearQuestDetails();
    if (mSelectedQuest < 0) {
        return;
    }
    PrintQuestDetails();
}

void CQuestScene::SelectQuest(s32 a1) {
    mSelectedQuest = a1;
    ClearQuestDetails();
    if (mSelectedQuest >= 0) {
        mIsQuestReloadPending = TRUE;
    }
}

void CQuestScene::ReloadQuest() {
    s32 v1;

    v1 = GetQuestEntry(mSelectedQuest)->mIconNumber << 2;
    mMenuManager.ReloadObjFiles(1, mIconFiles, v1 + 0xd96, v1 + 0xd95, v1 + 0xd97, v1 + 0xd98, 1);
    PrintQuestDetails();
    mIsQuestReloadPending = FALSE;
}

s32 data_ov015_020d1b4c[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x25, 0x60, 0x23, 0x5d, 0x27, 0x5e, 0x2c, 0x53, 0x24, 0x53,
    0x24, 0x4f, 0x32, 0x56, 0x2f, 0x5b, 0x2f, 0x5b, 0x37, 0x53, 0x37, 0x52, 0x37, 0x4f, 0x31, 0x4f, 0x2a, 0x4d,
    0x31, 0x4b, 0x38, 0x48, 0x3e, 0x49, 0x44, 0x48, 0x48, 0x42, 0x46, 0x3f, 0x4f, 0x3f, 0x48, 0x45, 0x54, 0x41,
    0x52, 0x46, 0x59, 0x4b, 0x59, 0x4b, 0x4c, 0x23, 0x4c, 0x1e, 0x46, 0x22, 0x48, 0x16, 0x3a, 0x1a, 0x3e, 0x24,
    0x3d, 0x21, 0x3d, 0x21, 0x61, 0x5a, 0x1c, 0x30, 0x1b, 0x20, 0xb,  0x4c, 0xb,  0x4c, 0x2c, 0x5c, 0x61, 0x18,
    0x61, 0x18, 0x38, 0x35, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void CQuestScene::ShowListKind(s32 a1) {
    mMenuManager.ClearLabel(0, 0xd, 0);
    mMenuManager.PrintLabelText(0, 0xd, (gMessageFiles.GetMessage(0x1000101, a1 + 1)), 0x28, 2, 3, 1, 0);
    switch (a1) {
        case QUEST_LIST_ALL:
            mMenuManager.SetButtonAnimation(0, 0, 0);
            mMenuManager.SetButtonAnimation(0, 1, 4);
            mMenuManager.SetButtonAnimation(0, 2, 7);
            mMenuManager.SetButtonAnimation(0, 4, 9);
            break;
        case QUEST_LIST_ONGOING:
            mMenuManager.SetButtonAnimation(0, 0, 1);
            mMenuManager.SetButtonAnimation(0, 1, 3);
            mMenuManager.SetButtonAnimation(0, 2, 7);
            mMenuManager.SetButtonAnimation(0, 4, 0xa);
            break;
        case QUEST_LIST_DONE:
            mMenuManager.SetButtonAnimation(0, 0, 1);
            mMenuManager.SetButtonAnimation(0, 1, 4);
            mMenuManager.SetButtonAnimation(0, 2, 6);
            mMenuManager.SetButtonAnimation(0, 4, 0xb);
            break;
    }
}

void CQuestScene::DrawRegion() {
    s32 v1;

    v1 = mRegionNumber;
    switch (v1) {
        case 2:
            mMenuManager.QueueScreenCopy(1, 3);
            mMenuManager.QueueScreenCopy(1, 4);
            break;
        case 3:
            mMenuManager.QueueScreenCopy(1, 7);
            break;
        case 4:
            mMenuManager.QueueScreenCopy(1, 9);
            break;
        case 5:
            mMenuManager.QueueScreenCopy(1, 0xb);
            break;
        case 6:
            mMenuManager.QueueScreenCopy(1, 0xd);
            break;
        case 7:
            mMenuManager.QueueScreenCopy(1, 0xf);
            break;
        case 9:
            break;
        case 12:
            break;
        case 14:
            break;
    }
    mDrawnRegionNumber = mRegionNumber;
}

void CQuestScene::ClearQuestDetails() {
    mMenuManager.SetExtObjVisible(1, 1, 0);
    mMenuManager.SetButtonVisible(1, 0, 0);
    mMenuManager.ClearLabel(1, 2, 0);
    mMenuManager.ClearLabel(1, 3, 0);
    mMenuManager.ClearLabel(1, 4, 0);
    mMenuManager.ClearLabel(1, 5, 0);
    mMenuManager.ClearLabel(1, 6, 0);
    mMenuManager.ClearLabel(1, 7, 0);
    mMenuManager.QueueScreenCopy(1, 5);
    mMenuManager.QueueScreenCopy(1, 6);
    mMenuManager.QueueScreenCopy(1, 8);
    mMenuManager.QueueScreenCopy(1, 0xa);
    mMenuManager.QueueScreenCopy(1, 0xc);
    mMenuManager.QueueScreenCopy(1, 0xe);
    mMenuManager.QueueScreenCopy(1, 0x10);
}

extern s32 data_ov015_020d1b4c[];

static inline s32 PrintQuestDetails_inline(MenuManager *o, s32 a1, s32 a2, const void *a3, s32 a4, s32 a5, s32 a6,
                                           s32 a7, s32 a8) {
    o->PrintLabelText(a1, a2, a3, a4, a5, a6, a7, a8);
    return 0;
}

static inline s32 PrintQuestDetails_inline2(MenuManager *o, s32 a1, s32 a2, s32 a3) {
    o->SetButtonVisible(a1, a2, a3);
    return 0;
}

// non-matching: regs, sched
void CQuestScene::PrintQuestDetails() {
    s32 v5;
    s32 *v6;
    s32 v7;
    s32 v8;
    MessageFiles *v1;
    struct QuestEntry *v2;
    s32 v3;

    if (mListedCount == 0) {
        return;
    }
    v1 = &gMessageFiles;
    v2 = GetQuestEntry(mSelectedQuest);
    v3 = gSaveData.GetQuestValue(mSelectedQuest, 0) - 2;
    if (v3 < 0) {
        return;
    }
    s32 v4 = gFieldMapDataManage.GetRow(v2->mMapId)->mUnk_1a;
    v5 = gFieldMapDataManage.GetRow(v2->mMapId)->mUnk_1c;
    mMenuManager.SetExtObjVisible(1, 1, 1);
    v6 = data_ov015_020d1b4c;
    v7 = gFieldMapDataManage.GetRow(v2->mMapId)->mUnk_1c << 1;
    mMenuManager.SetComponentPosition(1, 0, v6[v7], v6[v7 + 1] + 0x38);
    PrintQuestDetails_inline2(&mMenuManager, 1, 0, 1);
    PrintQuestDetails_inline(&mMenuManager, 1, 2, v1->GetMessage(0x1000103, mSelectedQuest + 1), 0x58, 2, 1, 1, 0);
    PrintQuestDetails_inline(&mMenuManager, 1, 3, (v1->GetMessage(0x1000100, mSelectedQuest + 1)), 4, 0, 0xb, 0, 0);
    v8 = mSelectedQuest;
    PrintQuestDetails_inline(&mMenuManager, 1, 4, (v1->GetMessage(0x1000102, v3 + (v8 + (v8 << 2) + 1))), 4, 0, 0xb, 0,
                             0);
    PrintQuestDetails_inline(&mMenuManager, 1, 5, v1->GetMessage(0x100010a, v4), 0x30, 1, 7, 1, 0);
    PrintQuestDetails_inline(&mMenuManager, 1, 6, (v1->GetMessage(0x100010a, v5 + 0xd)), 0x30, 0, 1, 1, 0);
    PrintQuestDetails_inline(&mMenuManager, 1, 7, v1->GetMessage(0x100010b, v2->mMessageNumber), 0x23, 1, 1, 1, 0);
    mRegionNumber = gFieldMapDataManage.GetRow(v2->mMapId)->mUnk_1a;
    DrawRegion();
}
