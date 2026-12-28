#include "unk_plain_types.h"
#include "ov026/code_020e35ac.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020096fc.h"
#include "main/code_020620e8.h"
#include "main/code_020422a4.h"
#include "code_02079d64.h"
#include "code_020744a4.h"
#include "gx_inlines.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_02006cf8.h"
#include "main/code_02008470.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/oam_entry.h"
#include "ov026/code_020e2a08_ov026.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "message_files.h"

#define TRADE_CURSOR_LAST_CATCH 0xa
#define TRADE_CURSOR_SEND 0xb
#define TRADE_CURSOR_FINISH 0xc
#define TRADE_CURSOR_NONE 0xe
// CMultiPlayTradeScene::SetCursorShape
#define TRADE_CURSOR_SHAPE_MEMBER 0
#define TRADE_CURSOR_SHAPE_CATCH 1
#define TRADE_CURSOR_SHAPE_BOTTOM_BUTTON 2
// CMultiPlayTradeScene::MoveCursor
#define TRADE_MOVE_LEFT 0
#define TRADE_MOVE_RIGHT 1
#define TRADE_MOVE_UP 2
#define TRADE_MOVE_DOWN 3
// CMultiPlayTradeScene::mCursorIndex
#define TRADE_CURSOR_FIRST_CATCH 3
CMultiPlayTradeScene::CMultiPlayTradeScene()
    : CMultiPlayTransmissionMenuScene(COMMU_EXIT_KIND_ERROR), mNeedsCatchUpdate(FALSE), mOtherMemberCount(0),
      mOwnAid(-1) {
    mNeedsListRedraw = TRUE;
    mSelectedMemberIndex = 5;
    mIsFinished = FALSE;
    mIsCancelPending = FALSE;
    mCursorIndex = TRADE_CURSOR_NONE;
    mNeedsSealInfoRedraw = FALSE;
    MI_CpuFill8(mOtherMemberAids, 0, sizeof(mOtherMemberAids));
    MI_CpuFill8(mIconFiles, 0, sizeof(mIconFiles));
    MI_CpuFill8(mAssistIconFiles, 0, sizeof(mAssistIconFiles));
    mLabelPositions[0] = 0;
    mLabelPositions[1] = 1;
    mLabelPositions[2] = 0x20;
    mLabelPositions[3] = 1;
    mLabelPositions[4] = 0x1f;
    mLabelPositions[5] = 1;
    mLabelPositions[6] = 0x1e;
    mLabelPositions[7] = 1;
    mLabelPositions[8] = 0x60;
    mLabelPositions[9] = 2;
    mLabelPositions[10] = 0x24;
    mLabelPositions[11] = 5;
    mLabelPositions[12] = 0x24;
    mLabelPositions[13] = 5;
    mLabelPositions[14] = 0x24;
    mLabelPositions[15] = 5;
    mLabelPositions[16] = 0x24;
    mLabelPositions[17] = 5;
    mLabelPositions[18] = 0x24;
    mLabelPositions[19] = 5;
    mLabelPositions[20] = 0x24;
    mLabelPositions[21] = 5;
    mLabelPositions[22] = 0x24;
    mLabelPositions[23] = 5;
    mLabelPositions[24] = 0x24;
    mLabelPositions[25] = 5;
    mLabelPositions[26] = 0x3c;
    mLabelPositions[27] = 4;
    mLabelPositions[28] = 0x3c;
    mLabelPositions[29] = 4;
}

CMultiPlayTradeScene::~CMultiPlayTradeScene() {}

void CMultiPlayTradeScene::SetMemberMask(s32 connectedMask, s32 ownAid) {
    s32 count;
    s32 aid;

    count = 0;
    for (aid = 0; aid < 4; aid++) {
        if (aid != ownAid && (connectedMask & (1 << aid)) != 0) {
            mOtherMemberAids[count] = aid;
            count++;
        }
    }
    mOtherMemberCount = count;
    mOwnAid = ownAid;
}

BOOL CMultiPlayTradeScene::UpdateCatches(struct ResultCatches catches) {
    ResultCatch *shownCatches = mSealInfo.GetCatches();

    if (mNeedsCatchUpdate != FALSE) {
        mNeedsCatchUpdate = FALSE;
    } else {
        s32 i;

        for (i = 0; i < 8; i++) {
            if (shownCatches[i].mAid != catches.mEntries[i].mAid ||
                shownCatches[i].mPokemonId != catches.mEntries[i].mPokemonId) {
                break;
            }
        }
        if (i >= 8) {
            return FALSE;
        }
    }
    mSealInfo.SetCatches(catches);
    CatchList ownCatches = catches.CollectPlayerCatches(mOwnAid);
    mOwnCatches.SyncCounts(&ownCatches);
    mNeedsListRedraw = TRUE;
    return TRUE;
}

void CMultiPlayTradeScene::RefreshView(s32 redrawsSealInfo) {
    if (redrawsSealInfo != FALSE) {
        mSealInfo.HideCatches();
        mNeedsSealInfoRedraw = TRUE;
    }
    if (mNeedsListRedraw != FALSE) {
        ShowCatches();
    }
    RefreshMemberButtons();
    RefreshCatchRows();
    RefreshButtonsAndGuide();
    RefreshLockedMarks();
    mNeedsListRedraw = FALSE;
}

s32 CMultiPlayTradeScene::GetSelectedAid() {
    return mOtherMemberAids[mSelectedMemberIndex];
}

void CMultiPlayTradeScene::SetMainBgControls() {
    BgControl bgControl;
    struct BgControlParams params;

    bgControl.SetBg(0);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0;
    params.mCharBase = 3;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(1);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 1;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(2);
    params.SetDefaults();
    params.mColorMode = 0;
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_512X256;
    params.mScreenBase = 2;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(3);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 4;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
}

void CMultiPlayTradeScene::SetSubBgControls() {
    BgControl bgControl;
    struct BgControlParams params;

    bgControl.SetBg(4);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0;
    params.mCharBase = 3;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(5);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 1;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(6);
    params.SetDefaults();
    params.mColorMode = 0;
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_512X256;
    params.mScreenBase = 2;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(7);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 4;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
}

void CMultiPlayTradeScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0x1f);
    SetSealInfoVisiblePlanes(&mSealInfo);
}

void CMultiPlayTradeScene::LoadMenuResource() {
    LoadSoundGroup(GRP_COM_SYSTEM);
    StartSeqIfStopped(GRP_BGM_RANGERNET, SEQ_BGM_RANGERNET);
    mMessages->FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    mMessages->FindOrLoad(MESSAGE_FILE_MULTI_QUEST_SCORE);
    mMenuManager.StartLoadMenu(0, 0x1388, 0x3000, 0x1000, 0, 1, 0);
    InitTextBoxes();
    LoadIconObjects();
    InitMemberButtons();
    InitTouchRects();
    InitLockedMarks();
    mSealInfo.Init(&mMenuManager, mOtherMemberAids, mOtherMemberCount);
    mMenuManager.SetButtonPriority(0, 5, 1);
    mMenuManager.SetButtonPriority(0, 6, 1);
    mMenuManager.SetButtonPriority(0, 0x28, 1);
    mMenuManager.SetButtonPriority(0, 0x34, 1);
    PrintFixedLabels();
    ShowCatches();
    ClearCursor();
    SetLinkLevelButton(1, mSealInfo.GetLinkLevelButtonId(), LINK_LEVEL_SOURCE_COMMU);
    SelectMember(TRADE_MEMBER_NONE, TRUE);
    mIsCancelPending = FALSE;
    mNeedsListRedraw = TRUE;
}

void CMultiPlayTradeScene::ReleaseMenuResource() {
    mSealInfo.NopSealInfo();
}

void CMultiPlayTradeScene::InitTextBoxes() {
    s32 i;
    s32 textBox = 0;

    mMenuManager.InitLabelTextBox(0, 0x17, textBox++, FONT_FILE_15, -1, -1);
    for (i = 0; i < 3; i++) {
        mMenuManager.InitLabelTextBox(0, i + 0x18, textBox++, FONT_FILE_15, -1, -1);
    }
    mMenuManager.InitLabelTextBox(0, 0x1b, textBox++, FONT_FILE_15, -1, -1);
    for (i = 0; i < 8; i++) {
        mMenuManager.InitLabelTextBox(0, i + 0x1c, textBox++, FONT_FILE_15, -1, -1);
    }
    mMenuManager.InitLabelTextBox(0, 0x24, textBox++, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x25, textBox, FONT_FILE_15, -1, -1);
}

void CMultiPlayTradeScene::LoadIconObjects() {
    s32 i;
    s32 j = 0;
    s32 k;
    s32 assistOffset;

    for (i = 0, j = 0; i < 8; i++) {
        mIconFiles[i] = mMenuManager.LoadObjFiles(0, j + 0xe7a, j + 0xe79, j + 0xe7b, j + 0xe7c, 1, 1);
        mMenuManager.SetExtObjAnimation(0, i + 7, mIconFiles[i], 0);
        mMenuManager.SetExtObjVisible(0, i + 7, FALSE);
        mMenuManager.EnableExtObjBlend(0, i + 7);
        j += 4;
    }
    for (k = 0, assistOffset = 0; k < 8; k++) {
        mAssistIconFiles[k] = mMenuManager.LoadObjFiles(0, assistOffset + 0xe02, assistOffset + 0xe01,
                                                        assistOffset + 0xe03, assistOffset + 0xe04, k == 0 ? 2 : -2, 1);
        mMenuManager.SetExtObjAnimation(0, k + 0xf, mAssistIconFiles[k], 0);
        mMenuManager.SetExtObjVisible(0, k + 0xf, FALSE);
        mMenuManager.EnableExtObjBlend(0, k + 0xf);
        assistOffset += 4;
    }
}

void CMultiPlayTradeScene::InitMemberButtons() {
    s32 j;
    s32 i;

    for (i = 0, j = 2; i < 3; j += 2, i++) {
        if (i < mOtherMemberCount) {
            mMenuManager.SetButtonVisible(0, i, TRUE);
            mMenuManager.SetButtonAnimation(0, i, mOtherMemberAids[i]);
            mMenuManager.ClearLabel(0, i + 0x18, 0);
            if (i < mOtherMemberCount) {
                mMenuManager.PrintLabelText(0, i + 0x18, gCommuDataManager->GetPlayerName(mOtherMemberAids[i]),
                                            mLabelPositions[j], mLabelPositions[j + 1], 1, 1, FALSE);
            }
            mMenuManager.SetButtonPriority(0, i, 1);
        } else {
            mMenuManager.SetButtonVisible(0, i, FALSE);
        }
    }
}

void CMultiPlayTradeScene::InitTouchRects() {
    s32 rectX;
    s32 row;

    for (s32 i = 0; i < 8; i++) {
        rectX = i % 2 * 0x70 + 0x10;
        row = i / 2 + 1;
        mTouchRects[i].mX = rectX;
        mTouchRects[i].mY = row * 0x18;
        mTouchRects[i].mWidth = 0x70;
        mTouchRects[i].mHeight = 0x18;
    }
}

void CMultiPlayTradeScene::InitLockedMarks() {
    s32 i;

    for (i = 0; i < 8; i++) {
        mMenuManager.EnableButtonBlend(0, i + 0x2c);
    }
}

void CMultiPlayTradeScene::PrintFixedLabels() {
    mMenuManager.ClearLabel(0, 0x1b, 0);
    mMenuManager.PrintLabelText(0, 0x1b, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, 0xc), mLabelPositions[8],
                                mLabelPositions[9], 3, 1, FALSE);
}

void CMultiPlayTradeScene::ShowCatches() {
    s32 i;
    s32 count;

    count = mOwnCatches.GetCount();
    for (i = 0; i < count; i++) {
        s32 j = i * 2 + 10;
        PokeParam *pokeParam = gPokeParamTable.GetEntry(mOwnCatches.Get(i));
        mMenuManager.ClearLabel(0, i + 0x1c, 0);
        mMenuManager.SetExtObjVisible(0, i + 7, TRUE);
        mMenuManager.SetExtObjVisible(0, i + 0xf, TRUE);
        s32 iconOffset = pokeParam->mIconNumber << 2;
        mMenuManager.ReloadObjFiles(0, mIconFiles[i], iconOffset + 0xe7a, iconOffset + 0xe79, iconOffset + 0xe7b,
                                    iconOffset + 0xe7c, 1);
        s32 assistOffset = pokeParam->mAssistKind << 2;
        mMenuManager.ReloadObjFiles(0, mAssistIconFiles[i], assistOffset + 0xe02, assistOffset + 0xe01,
                                    assistOffset + 0xe03, assistOffset + 0xe04, -2);
        mMenuManager.PrintLabelText(0, i + 0x1c,
                                    mMessages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, pokeParam->mBrowserNumber),
                                    mLabelPositions[j], mLabelPositions[j + 1], 1, 1, TRUE);
    }
    for (; count < 8; count++) {
        mMenuManager.ClearLabel(0, count + 0x1c, 0);
        mMenuManager.SetExtObjVisible(0, count + 7, FALSE);
        mMenuManager.SetExtObjVisible(0, count + 0xf, FALSE);
    }
}

void CMultiPlayTradeScene::RefreshMemberButtons() {
    s32 i;
    s32 j;

    if (mIsFinished != FALSE || mOwnCatches.GetCount() <= 0) {
        for (i = 0; i < 3; i++) {
            mMenuManager.SetButtonAnimation(0, i, mOtherMemberAids[i] + 8);
        }
        return;
    }
    for (j = 0; j < 3; j++) {
        if (j < mOtherMemberCount) {
            if (j == mSelectedMemberIndex) {
                mMenuManager.SetButtonAnimation(0, j, mOtherMemberAids[j] + 4);
            } else {
                mMenuManager.SetButtonAnimation(0, j, mOtherMemberAids[j]);
            }
        } else {
            mMenuManager.SetButtonAnimation(0, j, mOtherMemberAids[j] + 8);
        }
    }
}

void CMultiPlayTradeScene::RefreshCatchRows() {
    s32 i;
    s32 memberOffset;

    for (i = 0; i < 8; i++) {
        if (mSelectedMemberIndex == TRADE_MEMBER_NONE) {
            if (i < mOwnCatches.GetCount()) {
                mMenuManager.QueueScreenCopy(0, i);
            } else {
                mMenuManager.QueueScreenCopy(0, i + 0x30);
            }
        } else if (i < mOwnCatches.GetCount()) {
            if (mSelectFlags.Get(i) != FALSE) {
                memberOffset = GetSelectedAid() << 3;
                mMenuManager.QueueScreenCopy(0, memberOffset + 0x10 + i);
            } else {
                mMenuManager.QueueScreenCopy(0, i);
            }
        } else {
            mMenuManager.QueueScreenCopy(0, i + 0x30);
        }
    }
}

void CMultiPlayTradeScene::RefreshButtonsAndGuide() {
    mMenuManager.ClearLabel(0, 0x24, 0);
    mMenuManager.ClearLabel(0, 0x25, 0);
    mMenuManager.ClearLabel(0, 0x17, 0);
    mMenuManager.SetButtonVisible(0, 5, FALSE);
    mMenuManager.SetButtonVisible(0, 6, FALSE);
    mMenuManager.SetButtonVisible(0, 0x28, FALSE);
    mMenuManager.SetButtonAnimation(0, 5, 0);
    mMenuManager.SetButtonAnimation(0, 6, 0);
    mMenuManager.SetButtonAnimation(0, 0x28, 0);
    if (mSelectFlags.HasAny()) {
        mMenuManager.SetButtonVisible(0, 5, TRUE);
        mMenuManager.PrintLabelText(0, 0x24, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, 0xf),
                                    mLabelPositions[26], mLabelPositions[27], 1, 1, FALSE);
        mMenuManager.SetButtonVisible(0, 6, TRUE);
        mMenuManager.PrintLabelText(0, 0x25, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, 0xd),
                                    mLabelPositions[28], mLabelPositions[29], 1, 1, FALSE);
        mMenuManager.PrintLabelText(0, 0x17, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, 0xa),
                                    mLabelPositions[0], mLabelPositions[1], 0xb, 0, FALSE);
    } else if (mIsFinished != FALSE) {
        mMenuManager.SetButtonVisible(0, 0x28, TRUE);
        mMenuManager.PrintLabelText(0, 0x25, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, 0xe),
                                    mLabelPositions[28], mLabelPositions[29], 1, 1, FALSE);
        mMenuManager.PrintLabelText(0, 0x17, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, 9),
                                    mLabelPositions[0], mLabelPositions[1], 0xb, 0, FALSE);
    } else {
        s32 messageIndex;

        mMenuManager.SetButtonVisible(0, 6, TRUE);
        mMenuManager.PrintLabelText(0, 0x25, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, 0xd),
                                    mLabelPositions[28], mLabelPositions[29], 1, 1, FALSE);
        messageIndex = 8;
        if (mOwnCatches.GetCount() == 0) {
            messageIndex = 0xb;
        } else if (mSelectedMemberIndex != TRADE_MEMBER_NONE) {
            messageIndex = 0xa;
        }
        mMenuManager.PrintLabelText(0, 0x17, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, messageIndex),
                                    mLabelPositions[0], mLabelPositions[1], 0xb, 0, FALSE);
    }
}

void CMultiPlayTradeScene::RefreshLockedMarks() {
    s32 i;
    BOOL isLocked;

    i = 0;
    if (mOwnCatches.GetCount() > 0) {
        do {
            isLocked = gSaveData.IsMultiPartnerUnlocked(FindMultiPartnerIndex(mOwnCatches.Get(i))) == FALSE;
            mMenuManager.SetButtonVisible(0, i + 0x2c, isLocked);
            i++;
        } while (i < mOwnCatches.GetCount());
    }
    if (i >= 8) {
        return;
    }
    do {
        mMenuManager.SetButtonVisible(0, i + 0x2c, FALSE);
        i++;
    } while (i < 8);
}

BOOL CMultiPlayTradeScene::SelectMember(s32 memberIndex, s32 redrawsSealInfo) {
    BOOL isNone;
    s32 prevIndex;
    BOOL hasCatches;
    BOOL canSelect;
    s32 selectedIndex;
    BOOL clearsCursor;
    BOOL isChanged;

    prevIndex = mSelectedMemberIndex;
    isNone = memberIndex == TRADE_MEMBER_NONE;
    if (isNone != FALSE || (memberIndex != prevIndex && memberIndex < mOtherMemberCount)) {
        if (mOwnCatches.GetCount() <= 0) {
            hasCatches = FALSE;
        } else {
            hasCatches = TRUE;
        }
        canSelect = mIsFinished == FALSE && hasCatches != FALSE;
        if (isNone != FALSE || canSelect != FALSE) {
            mSelectedMemberIndex = memberIndex;
        }
        mSelectFlags.Clear();
        selectedIndex = mSelectedMemberIndex;
        if (selectedIndex == TRADE_MEMBER_NONE) {
            if (!(memberIndex != TRADE_MEMBER_NONE && hasCatches == FALSE)) {
                clearsCursor = TRUE;
            } else {
                clearsCursor = FALSE;
            }
            if (clearsCursor != FALSE) {
                ClearCursor();
            }
            GX_SetVisiblePlane(0x1f);
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 3, 0xe, 9, 7);
        } else {
            SetCursor(selectedIndex);
            GX_SetVisiblePlane(0x1d);
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
        }
        RefreshView(redrawsSealInfo);
    }
    if (prevIndex == mSelectedMemberIndex) {
        isChanged = FALSE;
    } else {
        isChanged = TRUE;
    }
    return isChanged;
}

s32 CMultiPlayTradeScene::Update() {
    if (mNeedsSealInfoRedraw != FALSE) {
        mSealInfo.ShowCatches(mSelectedMemberIndex);
        mNeedsSealInfoRedraw = FALSE;
    }
    CMultiPlayTransmissionMenuScene::Update();
}

void CMultiPlayTradeScene::UpdateMenu() {
    if (UpdateSync() != FALSE) {
        return;
    }
    if (mIsCancelPending != FALSE && IsSceneChangeRequested() == FALSE) {
        StartSeqArc(SE_COM_NO_01);
        mMenuManager.SetButtonAnimation(0, 0x28, 1);
        if (SelectMember(TRADE_MEMBER_NONE, FALSE) != FALSE) {
            mSealInfo.ShowCatches(mSelectedMemberIndex);
        }
        mIsCancelPending = FALSE;
    }
    if (UpdateKeyInput() != FALSE) {
        return;
    }
    if (OnButtonPressed(mMenuManager.GetPressedButtonId(1)) != FALSE) {
        return;
    }
    ToggleCatch(GetTouchedCatch());
}

BOOL CMultiPlayTradeScene::UpdateSync() {
    s32 ownAid;
    s32 otherAid;
    CCommuDataManager *commuDataManager;
    s32 *syncSteps;
    u8 *changeCounts;
    s32 *steps;
    s32 memberAid;
    s32 memberStepAid;
    s32 otherStepAid;

    ownAid = mOwnAid;
    commuDataManager = gCommuDataManager;
    if (ownAid != 0) {
        syncSteps = gCommuData.mSyncSteps;
        if (*syncSteps == COMMU_SYNC_STEP_FINISH) {
            syncSteps[commuDataManager->GetAid()] = COMMU_SYNC_STEP_FINISH_ACK;
            gCommuData.mQuestState = COMMU_QUEST_STATE_ENDED;
            RequestScene(-3);
            PrintCancelFinishLabel();
            return TRUE;
        }
        changeCounts = gCommuData.mListChangeCounts;
        if (*changeCounts != changeCounts[ownAid]) {
            return TRUE;
        }
        if (mIsFinished != FALSE) {
            syncSteps[commuDataManager->GetAid()] = COMMU_SYNC_STEP_FINISH;
        } else {
            syncSteps[commuDataManager->GetAid()] = COMMU_SYNC_STEP_NONE;
        }
    } else {
        if ((steps = gCommuData.mSyncSteps)[commuDataManager->GetAid()] == COMMU_SYNC_STEP_FINISH) {
            for (memberAid = 1; memberAid < 4; memberAid++) {
                if (commuDataManager->IsConnected(memberAid) != 0) {
                    if (commuDataManager->GetPlayerMode(memberAid & 0xff) == COMMU_MODE_SYNC) {
                        memberStepAid = memberAid;
                        if (memberAid < 0) {
                            memberStepAid = commuDataManager->GetAid();
                        }
                        if (gCommuData.mSyncSteps[memberStepAid] != COMMU_SYNC_STEP_FINISH_ACK) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            if (memberAid >= 4) {
                RequestScene(-3);
                PrintCancelFinishLabel();
                return TRUE;
            }
        } else {
            if (mIsFinished != FALSE) {
                if (commuDataManager->IsDisconnected() == 0) {
                    for (otherAid = 1; otherAid < 4; otherAid++) {
                        if (commuDataManager->IsConnected(otherAid) != 0) {
                            otherStepAid = otherAid;
                            if (otherAid < 0) {
                                otherStepAid = commuDataManager->GetAid();
                            }
                            if (gCommuData.mSyncSteps[otherStepAid] != COMMU_SYNC_STEP_FINISH) {
                                break;
                            }
                        }
                    }
                    if (otherAid >= 4) {
                        gCommuData.mQuestState = COMMU_QUEST_STATE_ENDED;
                        steps[commuDataManager->GetAid()] = COMMU_SYNC_STEP_FINISH;
                        return TRUE;
                    }
                } else {
                    goto l_end;
                }
            }
            steps[commuDataManager->GetAid()] = COMMU_SYNC_STEP_SEND_LIST;
        }
    }
l_end:
    SyncCatches();
    return FALSE;
}

void CMultiPlayTradeScene::PrintCancelFinishLabel() {
    mMenuManager.ClearLabel(0, 0x25, 0);
    mMenuManager.PrintLabelText(0, 0x25, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, 0xe),
                                mLabelPositions[28], mLabelPositions[29], 1, 1, FALSE);
}

BOOL CMultiPlayTradeScene::UpdateKeyInput() {
    s32 handled;
    s32 pressed;
    s32 cursor;

    handled = 1;
    pressed = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (pressed & PAD_KEY_A) != 0) {
        cursor = mCursorIndex;
        if (cursor != TRADE_CURSOR_NONE) {
            if (IsMemberCursor(cursor) != FALSE) {
                OnButtonPressed(mCursorIndex);
            } else {
                if (IsCatchCursor(mCursorIndex) != FALSE) {
                    ToggleCatch(mCursorIndex - TRADE_CURSOR_FIRST_CATCH);
                } else if (mCursorIndex == TRADE_CURSOR_SEND) {
                    OnButtonPressed(5);
                } else if (mIsFinished != FALSE) {
                    OnButtonPressed(0x28);
                } else {
                    OnButtonPressed(6);
                }
            }
        }
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_LEFT) != 0) {
        MoveCursor(TRADE_MOVE_LEFT);
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_RIGHT) != 0) {
        MoveCursor(handled);
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_UP) != 0) {
        MoveCursor(TRADE_MOVE_UP);
    } else if ((u16) (pressed & PAD_KEY_DIRECTION_DOWN) == 0) {
        handled = 0;
    } else {
        MoveCursor(TRADE_MOVE_DOWN);
    }
    return handled;
}

BOOL CMultiPlayTradeScene::OnButtonPressed(s32 buttonId) {
    BOOL handled = TRUE;

    if (mIsFinished != FALSE && buttonId != 0x28) {
        buttonId = -1;
    }
    switch (buttonId) {
        case 0:
            if (SelectMember(0, FALSE)) {
                StartSeqArc(SE_COM_TOUCH_01);
                mSealInfo.ShowCatches(mSelectedMemberIndex);
            }
            break;
        case 1:
            if (SelectMember(1, FALSE)) {
                StartSeqArc(SE_COM_TOUCH_01);
                mSealInfo.ShowCatches(mSelectedMemberIndex);
            }
            break;
        case 2:
            if (SelectMember(2, FALSE)) {
                StartSeqArc(SE_COM_TOUCH_01);
                mSealInfo.ShowCatches(mSelectedMemberIndex);
            }
            break;
        case 5: {
            CCommuDataManager *commuDataManager;
            s32 sentCount;
            s32 targetAid;

            StartSeqArc(SE_COM_YES_01);
            mNeedsCatchUpdate = TRUE;
            mSentCatches.Clear();
            commuDataManager = gCommuDataManager;
            for (s32 i = mOwnCatches.GetCount() - 1; i >= 0; i--) {
                if (mSelectFlags.Get(i)) {
                    mSentCatches.Add(mOwnCatches.Get(i));
                }
            }
            sentCount = mSentCatches.GetCount();
            for (s32 i = 0; i < sentCount; i++) {
                s32 pokemonId = mSentCatches.Get(i);
                s32 fromAid = mOwnAid;

                gCommuData.mMovedPokemon.mPokemonIds[i] = pokemonId;
                gCommuData.mMovedPokemon.mOwners[i] = fromAid;
            }
            gCommuData.mMovedPokemon.mCount = sentCount;
            mOwnCatches.Clear();
            targetAid = GetSelectedAid();
            if (mOwnAid == 0) {
                commuDataManager->MovePokemonIds(mOwnAid, &gCommuData.mMovedPokemon, targetAid);
            } else {
                s32 step = COMMU_SYNC_STEP_NONE;

                switch (targetAid) {
                    case 0:
                        step = COMMU_SYNC_STEP_GIVE_TO_0;
                        break;
                    case 1:
                        step = COMMU_SYNC_STEP_GIVE_TO_1;
                        break;
                    case 2:
                        step = COMMU_SYNC_STEP_GIVE_TO_2;
                        break;
                    case 3:
                        step = COMMU_SYNC_STEP_GIVE_TO_3;
                        break;
                }
                gCommuData.mSyncSteps[commuDataManager->GetAid()] = step;
                gCommuData.mListChangeCounts[mOwnAid]++;
            }
            mNeedsListRedraw = TRUE;
            mMenuManager.SetButtonAnimation(0, 5, 1);
            SelectMember(TRADE_MEMBER_NONE, TRUE);
            break;
        }
        case 6:
            StartSeqArc(SE_COM_YES_01);
            mIsFinished = TRUE;
            mIsCancelPending = FALSE;
            mMenuManager.SetButtonAnimation(0, 6, 1);
            if (SelectMember(TRADE_MEMBER_NONE, FALSE)) {
                mSealInfo.ShowCatches(mSelectedMemberIndex);
            }
            break;
        case 0x28:
            if (IsSceneChangeRequested() == FALSE) {
                mIsFinished = FALSE;
                mIsCancelPending = TRUE;
            }
            break;
        default:
            handled = FALSE;
            break;
    }
    return handled;
}

void CMultiPlayTradeScene::ToggleCatch(s32 catchIndex) {
    if (catchIndex == -1) {
        return;
    }
    StartSeqArc(SE_COM_TOUCH_01);
    mSelectFlags.Toggle(catchIndex);
    SetCursor(catchIndex + TRADE_CURSOR_FIRST_CATCH);
    RefreshCatchRows();
    RefreshButtonsAndGuide();
}

static inline s32 RectContainsXYTwin(RectS32 *rect, s32 x, s32 y) {
    if (x >= rect->mX && x < rect->mX + rect->mWidth && y >= rect->mY && y < rect->mY + rect->mHeight) {
        return 1;
    }
    return 0;
}
s32 CMultiPlayTradeScene::GetTouchedCatch() {
    struct CTouchPanel *panel = gTouchInput.GetTouchPanel();
    if (mSelectedMemberIndex != TRADE_MEMBER_NONE && panel->mPressed != 0) {
        s32 i;
        s32 x = panel->mX;
        s32 y = panel->mY;
        for (i = 0; i < mOwnCatches.GetCount(); i++) {
            if (RectContainsXYTwin(&mTouchRects[i], x, y)) {
                return i;
            }
        }
    }
    return -1;
}

void CMultiPlayTradeScene::MoveCursor(s32 direction) {
    s32 newCursor;

    if (mIsFinished != FALSE || mOwnCatches.GetCount() <= 0) {
        SetCursor(TRADE_CURSOR_FINISH);
        return;
    }
    if (IsCursorVisible() != FALSE) {
        SetCursor(GetNextCursor(direction, mCursorIndex));
        return;
    }
    if (mSelectedMemberIndex == TRADE_MEMBER_NONE) {
        if (direction == TRADE_MOVE_LEFT) {
            SetCursor(mOtherMemberCount - 1);
            return;
        }
        SetCursor(0);
        return;
    }
    if (direction == TRADE_MOVE_LEFT) {
        newCursor = mOwnCatches.GetCount() > 1 ? 4 : TRADE_CURSOR_FIRST_CATCH;
        SetCursor(newCursor);
        return;
    }
    if (direction != TRADE_MOVE_RIGHT) {
        return;
    }
    SetCursor(TRADE_CURSOR_FIRST_CATCH);
}

void CMultiPlayTradeScene::SetCursor(s32 cursor) {
    s32 catchIndex;

    mCursorIndex = cursor;
    if (cursor >= 0 && cursor <= 2) {
        SetCursorShape(TRADE_CURSOR_SHAPE_MEMBER);
        mMenuManager.SetComponentPosition(0, 0x29, cursor * 0x4f + 8, 0);
        return;
    }
    if (cursor >= TRADE_CURSOR_FIRST_CATCH && cursor <= TRADE_CURSOR_LAST_CATCH) {
        SetCursorShape(TRADE_CURSOR_SHAPE_CATCH);
        catchIndex = cursor - TRADE_CURSOR_FIRST_CATCH;
        mMenuManager.SetComponentPosition(0, 0x2a, catchIndex % 2 * 0x78 + 8, catchIndex / 2 * 0x18 + 0x17);
        return;
    }
    if (cursor < TRADE_CURSOR_SEND) {
        return;
    }
    if (cursor > TRADE_CURSOR_FINISH) {
        return;
    }
    SetCursorShape(TRADE_CURSOR_SHAPE_BOTTOM_BUTTON);
    mMenuManager.SetComponentPosition(0, 0x2b, (cursor - TRADE_CURSOR_SEND) * 0x78 + 0xa, 0x87);
}

s32 CMultiPlayTradeScene::GetNextCursor(s32 direction, u32 cursor) {
    s32 nextCursor;
    s32 downIndex;
    s32 catchCount;
    s32 upIndex;
    s32 rightIndex;
    s32 lastMember;
    s32 leftIndex;

    nextCursor = cursor;
    if (direction == TRADE_MOVE_LEFT) {
        if (IsMemberCursor(cursor) != FALSE) {
            nextCursor = cursor - 1;
            if (nextCursor < 0) {
                nextCursor = 0;
            }
        } else if (IsCatchCursor(cursor) != FALSE) {
            leftIndex = cursor - TRADE_CURSOR_FIRST_CATCH;
            if (leftIndex % 2 != 0) {
                nextCursor = cursor - 1;
            }
        } else if (cursor == TRADE_CURSOR_FINISH && mSelectFlags.HasAny() != FALSE) {
            nextCursor = TRADE_CURSOR_SEND;
        }
    } else if (direction == TRADE_MOVE_RIGHT) {
        if (IsMemberCursor(cursor) != FALSE) {
            nextCursor = cursor + 1;
            lastMember = mOtherMemberCount - 1;
            if (nextCursor > lastMember) {
                nextCursor = lastMember;
            }
        } else if (IsCatchCursor(cursor) != FALSE) {
            rightIndex = cursor - TRADE_CURSOR_FIRST_CATCH;
            if (rightIndex % 2 == 0 && rightIndex < mOwnCatches.GetCount() - 1) {
                nextCursor = cursor + 1;
            }
        } else {
            nextCursor = TRADE_CURSOR_FINISH;
        }
    } else if (direction == TRADE_MOVE_UP) {
        if (IsCatchCursor(cursor) != FALSE) {
            nextCursor = cursor - 2;
            if (nextCursor < TRADE_CURSOR_FIRST_CATCH) {
                upIndex = cursor - TRADE_CURSOR_FIRST_CATCH;
                nextCursor = upIndex % 2 != 0 ? mOtherMemberCount - 1 : 0;
            }
        } else if (IsBottomButtonCursor(cursor) != FALSE) {
            if (cursor == TRADE_CURSOR_SEND) {
                catchCount = mOwnCatches.GetCount();
                if (catchCount % 2 == 0) {
                    nextCursor = mOwnCatches.GetCount() + 1;
                } else {
                    nextCursor = mOwnCatches.GetCount() + 2;
                }
            } else if (mSelectedMemberIndex == TRADE_MEMBER_NONE) {
                nextCursor = 0;
            } else {
                mOwnCatches.GetCount();
                nextCursor = mOwnCatches.GetCount() + 2;
            }
        }
    } else if (IsMemberCursor(cursor) != FALSE) {
        if (mSelectedMemberIndex == TRADE_MEMBER_NONE) {
            nextCursor = TRADE_CURSOR_FINISH;
        } else if (cursor <= 1) {
            nextCursor = TRADE_CURSOR_FIRST_CATCH;
        } else if (mOwnCatches.GetCount() > 1) {
            nextCursor = 4;
        } else {
            nextCursor = TRADE_CURSOR_FIRST_CATCH;
        }
    } else if (IsCatchCursor(cursor) != FALSE) {
        nextCursor = cursor + 2;
        if (nextCursor - TRADE_CURSOR_FIRST_CATCH >= mOwnCatches.GetCount()) {
            downIndex = cursor - TRADE_CURSOR_FIRST_CATCH;
            if (downIndex % 2 == 0) {
                if (mSelectFlags.HasAny() != FALSE) {
                    nextCursor = TRADE_CURSOR_SEND;
                } else {
                    nextCursor = TRADE_CURSOR_FINISH;
                }
            } else {
                nextCursor = TRADE_CURSOR_FINISH;
            }
        }
    }
    return nextCursor;
}

BOOL CMultiPlayTradeScene::IsMemberCursor(s32 cursor) {
    if (cursor >= 0 && cursor <= 2) {
        return TRUE;
    }
    return FALSE;
}

BOOL CMultiPlayTradeScene::IsCatchCursor(s32 cursor) {
    if (cursor >= TRADE_CURSOR_FIRST_CATCH && cursor <= TRADE_CURSOR_LAST_CATCH) {
        return TRUE;
    }
    return FALSE;
}

BOOL CMultiPlayTradeScene::IsBottomButtonCursor(s32 cursor) {
    if (cursor >= TRADE_CURSOR_SEND && cursor <= TRADE_CURSOR_FINISH) {
        return TRUE;
    }
    return FALSE;
}

BOOL CMultiPlayTradeScene::IsCursorVisible() {
    if (mMenuManager.IsButtonVisible(0, 0x29) != FALSE || mMenuManager.IsButtonVisible(0, 0x2a) != FALSE ||
        mMenuManager.IsButtonVisible(0, 0x2b) != FALSE) {
        return TRUE;
    }
    return FALSE;
}

void CMultiPlayTradeScene::HideCursors() {
    mMenuManager.SetButtonVisible(0, 0x29, FALSE);
    mMenuManager.SetButtonVisible(0, 0x2a, FALSE);
    mMenuManager.SetButtonVisible(0, 0x2b, FALSE);
}

void CMultiPlayTradeScene::ClearCursor() {
    HideCursors();
    mCursorIndex = TRADE_CURSOR_NONE;
}

void CMultiPlayTradeScene::SetCursorShape(s32 shape) {
    HideCursors();
    mMenuManager.SetButtonVisible(0, shape + 0x29, TRUE);
}

void CMultiPlayTradeScene::SyncCatches() {
    CCommuDataManager *commuDataManager;
    s32 aid;
    s32 count;
    s32 i;
    struct ResultCatches list;

    count = 0;
    commuDataManager = gCommuDataManager;
    for (aid = 0; aid < 4; aid++) {
        if (commuDataManager->IsConnected(aid) != 0) {
            for (i = 0; i < gCommuData.mPlayerPokemon[aid].mCount; i++) {
                list.mEntries[count].mPokemonId = gCommuData.mPlayerPokemon[aid].mPokemonIds[i];
                list.mEntries[count].mAid = aid;
                count++;
            }
        }
    }
    for (; count < 8; count++) {
        list.mEntries[count].mPokemonId = -1;
        list.mEntries[count].mAid = -1;
    }
    if (UpdateCatches(list) == FALSE) {
        return;
    }
    if (IsResourceLoaded() == FALSE) {
        return;
    }
    RefreshView(TRUE);
}
