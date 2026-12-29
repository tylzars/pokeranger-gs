#include "Scene/SceneIdMethods.h"
#include "sprintf_to_buffer.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"
#include "main/alloc_memory.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0205f000.h"
#include "sound_ids.h"
#include "processor_copy_and_fill_loops.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CMultiPlayPartnerSelectScene::CMultiPlayPartnerSelectScene()
    : CMultiPlayScrollMenuScene(0), mSelectedIndex(0), mListedPokemonIds(NULL), mEntryCount(0), mListedCount(0),
      mIsListShown(FALSE), mFilterValue(-1), mListedViewKind(PARTNER_VIEW_NONE), mRestoreScroll(0), mRestoreRow(0),
      mViewKind(PARTNER_VIEW_NONE), mCursorIndex(PARTNER_RECT_NONE), mChosenTimer(0), mKeepsViewTabs(FALSE),
      mCanChoose(FALSE) {
    mNeedsPageRedraw = FALSE;
    mSkipsRowRedraw = FALSE;
    mNeedsInfoRedraw = TRUE;
    mShowsSelected = FALSE;
}

CMultiPlayPartnerSelectScene::~CMultiPlayPartnerSelectScene() {}

void CMultiPlayPartnerSelectScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
}

void CMultiPlayPartnerSelectScene::LoadMenuResource() {
    s32 rowCount;
    s32 listSize;

    gPartnerListTable.NopPartnerListTable();
    gPartnerListTable.Load(FILE_PARTNER_LIST_TABLE);
    LoadSoundGroup(GRP_COM_SYSTEM);
    LoadSoundGroup(GRP_MENU_SYSTEM);
    StartSeqIfStopped(GRP_BGM_MENU, SEQ_BGM_MENU);
    rowCount = gPartnerListTable.mRows.GetRowCount();
    mEntryCount = rowCount;
    listSize = rowCount * 0x4;
    mListedPokemonIds = (s32 *) AllocMemory(listSize, 4);
    MIi_CpuClearFast(0, mListedPokemonIds, listSize);
    mMessages->FindOrLoad(MESSAGE_FILE_PARTNER_MENU);
    mMessages->FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    mMessages->FindOrLoad(MESSAGE_FILE_ASSIST_KINDS);
    mMessages->FindOrLoad(MESSAGE_FILE_FIELD_MOVES);
    mMenuManager.StartLoadMenu(0, FILE_MULTI_PLAY_PARTNER_SELECT_MENU, 0x3000, 0x4000, 0, 1, 0);
    InitTextBoxes();
    InitTouchRects();
    mPartnerInfo.Init(&mMenuManager, 0);
    mMenuManager.CreateScrollList(7, mEntryCount, 0x100, 0x10, 0x28, 0xd0, 0x70, 2, 4, 3, 1, 2);
    mMenuManager.SetScrollButtonAnimations(
        PARTNER_SELECT_MENU_ANIM_SCROLL_UP_PRESSED, PARTNER_SELECT_MENU_ANIM_SCROLL_UP_RELEASED,
        PARTNER_SELECT_MENU_ANIM_SCROLL_UP_DISABLED, PARTNER_SELECT_MENU_ANIM_SCROLL_DOWN_PRESSED,
        PARTNER_SELECT_MENU_ANIM_SCROLL_DOWN_RELEASED, PARTNER_SELECT_MENU_ANIM_SCROLL_DOWN_DISABLED);
    mMenuManager.SetButtonPriority(0, PARTNER_SELECT_MENU_CONFIRM_BUTTON, 3);
    mMenuManager.SetButtonPriority(0, PARTNER_SELECT_MENU_GROUP_CURSOR, 3);
    mMenuManager.SetButtonPriority(0, PARTNER_SELECT_MENU_KIND_CURSOR, 3);
    PrintViewTitle(PARTNER_VIEW_LIST);
    InitListState();
    mSkipsRowRedraw = TRUE;
}

void CMultiPlayPartnerSelectScene::InitTouchRects() {
    mTouchRects[0].mX = 8;
    mTouchRects[0].mY = 0xa0;
    mTouchRects[0].mWidth = 0x60;
    mTouchRects[0].mHeight = 0x18;
    mTouchRects[1].mX = 0x98;
    mTouchRects[1].mY = 0xa0;
    mTouchRects[1].mWidth = 0x60;
    mTouchRects[1].mHeight = 0x18;
    for (s32 i = 0; i <= 8; i++) {
        mTouchRects[i + 2].mX = i % 5 * 0x20 + 0x2c;
        mTouchRects[i + 2].mY = i / 5 * 0x20 + 0x44;
        mTouchRects[i + 2].mWidth = 0x18;
        mTouchRects[i + 2].mHeight = 0x18;
    }
    for (s32 i = 0; i <= 0x11; i++) {
        mTouchRects[i + 12].mX = i % 6 * 0x20 + 0x1c;
        mTouchRects[i + 12].mY = i / 6 * 0x18 + 0x3c;
        mTouchRects[i + 12].mWidth = 0x18;
        mTouchRects[i + 12].mHeight = 0x14;
    }
}

s32 CMultiPlayPartnerSelectScene::GetTouchedRect() {
    s32 viewKind;
    s32 last;
    CTouchPanel *panel;
    s32 touchX;
    s32 touchY;
    s32 left;
    BOOL isInside;

    viewKind = mViewKind;
    s32 first = PARTNER_RECT_NONE;
    last = PARTNER_RECT_NONE;
    switch (viewKind) {
        case PARTNER_VIEW_LIST:
            if (mCanChoose != FALSE) {
                first = 0;
                last = 1;
            }
            break;
        case PARTNER_VIEW_ASSIST:
            first = 0xc;
            last = first;
            last += 0x11;
            break;
        case PARTNER_VIEW_FIELD_MOVE:
            first = 0xc;
            last = first;
            last += 7;
            break;
        case PARTNER_VIEW_GROUP:
            first = 2;
            last = 0xa;
            break;
        case PARTNER_VIEW_CHOSEN:
            break;
    }
    panel = gTouchInput.GetTouchPanel();
    if (panel->mPressed != 0) {
        touchX = panel->mX;
        touchY = panel->mY;
        while (first <= last) {
            left = mTouchRects[first].mX;
            isInside = touchX >= left && touchX < left + mTouchRects[first].mWidth && touchY >= mTouchRects[first].mY &&
                       touchY < mTouchRects[first].mY + mTouchRects[first].mHeight;
            if (isInside != FALSE) {
                return first;
            }
            first++;
        }
    }
    return PARTNER_RECT_NONE;
}

void CMultiPlayPartnerSelectScene::InitTextBoxes() {
    s32 labelX;

    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_NUMBER_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_NAME_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_VIEW_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_LEVEL_UP_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_TAKE_ALONG_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_CELL_NAME_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_CONFIRM_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_LABEL_FIRST, 5, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_2_LABEL, 6, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_3_LABEL, 7, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_4_LABEL, 8, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_5_LABEL, 9, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_6_LABEL, 0xa, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_7_LABEL, 0xb, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_8_LABEL, 0xc, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_9_LABEL, 0xd, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, PARTNER_SELECT_MENU_GROUP_10_LABEL, 0xe, FONT_FILE_15, -1, -1);
    labelX = mMenuManager.GetComponentX(0, PARTNER_SELECT_MENU_VIEW_LABEL);
    mMenuManager.SetComponentPosition(0, PARTNER_SELECT_MENU_VIEW_LABEL, labelX,
                                      mMenuManager.GetComponentY(0, 0xc) + 3);
}

void CMultiPlayPartnerSelectScene::ReleaseMenuResource() {
    mPartnerInfo.Release();
    if (mListedPokemonIds != NULL) {
        delete[] mListedPokemonIds;
        mListedPokemonIds = NULL;
    }
    gPartnerListTable.Unload();
}

s32 CMultiPlayPartnerSelectScene::Update() {
    s32 result;

    if (mNeedsInfoRedraw != FALSE) {
        mPartnerInfo.ShowPartners(mShowsSelected, mListedPokemonIds[mSelectedIndex]);
        mNeedsInfoRedraw = FALSE;
    }
    result = CMultiPlayMenuScene::Update();
    if (mSkipsRowRedraw != FALSE) {
        mSkipsRowRedraw = FALSE;
    } else {
        RedrawRows();
    }
    return result;
}

void CMultiPlayPartnerSelectScene::UpdateMenu() {
    s32 timer;
    s32 selected;

    if (mViewKind == PARTNER_VIEW_CHOSEN) {
        timer = mChosenTimer - 1;
        mChosenTimer = timer;
        if (timer != 0) {
            return;
        }
        SetView(PARTNER_VIEW_LIST);
        return;
    }
    if (mSelectedIndex != mMenuManager.GetScrollSelectedIndex()) {
        selected = mMenuManager.GetScrollSelectedIndex();
        mSelectedIndex = selected;
        if (selected < 0) {
            mSelectedIndex = 0;
        }
        RefreshSelection();
    }
    if (mNeedsPageRedraw != FALSE) {
        if (mIsListShown != FALSE) {
            if (GetPressedTabView() == 0) {
                PrintViewTitle(PARTNER_VIEW_LIST);
            }
            ClearCellName();
            ClearGroupNames();
            mMenuManager.ClearLabel(0, PARTNER_SELECT_MENU_CONFIRM_LABEL, 0);
            GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        } else {
            GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
        }
        mNeedsPageRedraw = FALSE;
    }
    if (IsMenuScreenMoving(this) != FALSE) {
        return;
    }
    if (UpdateKeyInput() != FALSE) {
        return;
    }
    OnButtonPressed(mMenuManager.GetPressedButtonId(1));
    SelectRect(GetTouchedRect());
}

BOOL CMultiPlayPartnerSelectScene::UpdateKeyInput() {
    BOOL isHandled;
    CPadKey *padKey;

    isHandled = TRUE;
    padKey = gKeyInput.GetPadKey();
    if ((u16) (padKey->mPressed & PAD_KEY_B)) {
        OnButtonPressed(PARTNER_SELECT_MENU_CLOSE_BUTTON);
    } else if ((u16) (padKey->mPressed & PAD_KEY_L)) {
        s32 tabView = GetPressedTabView();
        if (tabView == 0) {
            OnButtonPressed(PARTNER_SELECT_MENU_MOVE_TAB_BUTTON);
        } else if (tabView == 1) {
            OnButtonPressed(PARTNER_SELECT_MENU_LIST_TAB_BUTTON);
        } else if (tabView == 3) {
            OnButtonPressed(PARTNER_SELECT_MENU_GROUP_TAB_BUTTON);
        } else if (tabView == 2) {
            OnButtonPressed(PARTNER_SELECT_MENU_ASSIST_TAB_BUTTON);
        } else {
            OnButtonPressed(PARTNER_SELECT_MENU_MOVE_TAB_BUTTON);
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_R)) {
        s32 tabView = GetPressedTabView();
        if (tabView == 0) {
            OnButtonPressed(PARTNER_SELECT_MENU_GROUP_TAB_BUTTON);
        } else if (tabView == 1) {
            OnButtonPressed(PARTNER_SELECT_MENU_ASSIST_TAB_BUTTON);
        } else if (tabView == 3) {
            OnButtonPressed(PARTNER_SELECT_MENU_MOVE_TAB_BUTTON);
        } else if (tabView == 2) {
            OnButtonPressed(PARTNER_SELECT_MENU_LIST_TAB_BUTTON);
        } else {
            OnButtonPressed(PARTNER_SELECT_MENU_GROUP_TAB_BUTTON);
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_A)) {
        if (mViewKind == PARTNER_VIEW_GROUP || mViewKind == PARTNER_VIEW_FIELD_MOVE ||
            mViewKind == PARTNER_VIEW_ASSIST) {
            OnButtonPressed(PARTNER_SELECT_MENU_CONFIRM_BUTTON);
        } else if (mViewKind == PARTNER_VIEW_LIST) {
            SelectRect(0);
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_X)) {
        if (mViewKind == PARTNER_VIEW_LIST) {
            SelectRect(1);
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_UP) || (u16) (padKey->mRepeat & PAD_KEY_DIRECTION_UP)) {
        if (mViewKind == PARTNER_VIEW_GROUP) {
            if (mCursorIndex - 5 >= 2) {
                SelectRect(mCursorIndex - 5);
            }
        } else if (mViewKind == PARTNER_VIEW_FIELD_MOVE || mViewKind == PARTNER_VIEW_ASSIST) {
            if (mCursorIndex - 6 >= 0xc) {
                SelectRect(mCursorIndex - 6);
            }
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_DOWN) || (u16) (padKey->mRepeat & PAD_KEY_DIRECTION_DOWN)) {
        if (mViewKind == PARTNER_VIEW_GROUP) {
            if (mCursorIndex + 5 <= 0xa) {
                SelectRect(mCursorIndex + 5);
            }
        } else if (mViewKind == PARTNER_VIEW_FIELD_MOVE || mViewKind == PARTNER_VIEW_ASSIST) {
            if (mCursorIndex + 6 <= 0x1d) {
                SelectRect(mCursorIndex + 6);
            }
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_LEFT) || (u16) (padKey->mRepeat & PAD_KEY_DIRECTION_LEFT)) {
        if (mViewKind == PARTNER_VIEW_GROUP) {
            if ((mCursorIndex - 2) % 5 != 0) {
                SelectRect(mCursorIndex - 1);
            }
        } else if (mViewKind == PARTNER_VIEW_FIELD_MOVE || mViewKind == PARTNER_VIEW_ASSIST) {
            if ((mCursorIndex - 0xc) % 6 != 0) {
                SelectRect(mCursorIndex - 1);
            }
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_RIGHT) ||
               (u16) (padKey->mRepeat & PAD_KEY_DIRECTION_RIGHT)) {
        if (mViewKind == PARTNER_VIEW_GROUP) {
            if ((mCursorIndex - 2) % 5 != 4) {
                SelectRect(mCursorIndex + 1);
            }
        } else if (mViewKind == PARTNER_VIEW_FIELD_MOVE || mViewKind == PARTNER_VIEW_ASSIST) {
            if ((mCursorIndex - 0xc) % 6 != 5) {
                SelectRect(mCursorIndex + 1);
            }
        }
    } else {
        isHandled = FALSE;
    }
    return isHandled;
}

BOOL CMultiPlayPartnerSelectScene::OnButtonPressed(s32 buttonId) {
    BOOL isHandled;
    BOOL isOtherTab;

    isHandled = TRUE;
    switch (buttonId) {
        case PARTNER_SELECT_MENU_LIST_TAB_BUTTON:
            isOtherTab = mMenuManager.GetButtonAnimation(0, PARTNER_SELECT_MENU_LIST_TAB_BUTTON) ==
                         PARTNER_SELECT_MENU_ANIM_LIST_TAB_UNSELECTED;
            if (isOtherTab != FALSE) {
                BuildList(-1);
                ClearView();
            }
            if (SetView(PARTNER_VIEW_LIST) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            }
            break;
        case PARTNER_SELECT_MENU_GROUP_TAB_BUTTON:
            if (SetView(isHandled) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            }
            break;
        case PARTNER_SELECT_MENU_ASSIST_TAB_BUTTON:
            if (SetView(PARTNER_VIEW_ASSIST) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            }
            break;
        case PARTNER_SELECT_MENU_MOVE_TAB_BUTTON:
            if (SetView(PARTNER_VIEW_FIELD_MOVE) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            }
            break;
        case PARTNER_SELECT_MENU_CONFIRM_BUTTON:
            StartSeqArc(SE_MEN_OPEN_01);
            mMenuManager.SetButtonAnimation(0, PARTNER_SELECT_MENU_CONFIRM_BUTTON,
                                            PARTNER_SELECT_MENU_ANIM_CONFIRM_BUTTON_PRESSED);
            if (mViewKind == PARTNER_VIEW_GROUP) {
                BuildList(mCursorIndex - 2);
            } else {
                BuildList(mCursorIndex - 0xc);
            }
            SetView(PARTNER_VIEW_CHOSEN);
            break;
        case PARTNER_SELECT_MENU_CLOSE_BUTTON:
            StartSeqArc(SE_COM_NO_01);
            mMenuManager.SetButtonAnimation(0, PARTNER_SELECT_MENU_CLOSE_BUTTON,
                                            PARTNER_SELECT_MENU_ANIM_CLOSE_BUTTON_PRESSED);
            StorePartnerThirdValue();
            RequestScene(isHandled);
            break;
        case PARTNER_SELECT_MENU_ROW_CURSOR:
        case PARTNER_SELECT_MENU_UP_BUTTON:
        case PARTNER_SELECT_MENU_SCROLL_BAR_BUTTON:
        case PARTNER_SELECT_MENU_DOWN_BUTTON:
        case PARTNER_SELECT_MENU_NUMBER_LABEL:
        case PARTNER_SELECT_MENU_NAME_LABEL:
        case PARTNER_SELECT_MENU_VIEW_ICON:
        case PARTNER_SELECT_MENU_VIEW_LABEL:
        default:
            isHandled = FALSE;
            break;
    }
    return isHandled;
}

void CMultiPlayPartnerSelectScene::SelectRect(s32 rectIndex) {
    if (rectIndex == PARTNER_RECT_NONE) {
        return;
    }
    if (rectIndex == 0) {
        if (mListedCount <= 0) {
            return;
        }
        StartSeqArc(SE_COM_TOUCH_01);
        mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_LEVEL_UP_PRESSED);
        mMenuManager.SetComponentPosition(0, PARTNER_SELECT_MENU_LEVEL_UP_LABEL, 0x10, 0xa9);
        gSaveData.SetSceneArg(0, (s16) mListedPokemonIds[mSelectedIndex]);
        gSaveData.SetSceneArg(1, (s16) mMenuManager.GetListScroll());
        gSaveData.SetSceneArg(2, (s16) mMenuManager.GetListRow());
        gSaveData.SetSceneArg(3, (s16) mFilterValue);
        gSaveData.SetSceneArg(4, (s16) mListedViewKind);
        gSaveData.SetSceneArg(5, (s16) mSelectedIndex);
        RequestScene(SCENE_ID_MULTI_PLAY_LEVEL_UP);
    } else if (rectIndex == 1) {
        if (mListedCount <= 0) {
            return;
        }
        StartSeqArc(SE_COM_YES_01);
        mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_TAKE_ALONG_PRESSED);
        mMenuManager.SetComponentPosition(0, PARTNER_SELECT_MENU_TAKE_ALONG_LABEL, 0xa0, 0xa9);
        gSaveData.SetMultiPartner(FindMultiPartnerIndex(mListedPokemonIds[mSelectedIndex]));
        StorePartnerThirdValue();
        RequestScene(SCENE_ID_FIELD);
    } else if (rectIndex >= 2 && rectIndex <= 0xb) {
        if (rectIndex > 0xa) {
            return;
        }
        StartSeqArc(SE_MEN_CURSOR_01);
        MoveGroupCursor(rectIndex);
    } else if (rectIndex >= 0xc && rectIndex <= 0x1d) {
        if (mViewKind == PARTNER_VIEW_FIELD_MOVE) {
            if ((rectIndex - 0xc) >= 7) {
                return;
            }
        } else if ((rectIndex - 0xc) >= 0x11) {
            return;
        }
        StartSeqArc(SE_MEN_CURSOR_01);
        MoveKindCursor(rectIndex);
    }
}

BOOL gRestoresPartnerList;

void CMultiPlayPartnerSelectScene::InitListState() {
    class SaveData *saveData;
    s32 savedView;
    s32 filterValue;
    s32 viewKind;
    s32 partnerId;
    s32 count;
    s32 partnerPos;
    s32 i;
    s32 *listedIds;
    s32 maxScroll;

    mRestoreScroll = 0;
    mRestoreRow = 0;
    saveData = &gSaveData;
    if (gRestoresPartnerList != FALSE) {
        mRestoreScroll = saveData->GetSceneArg(1);
        mRestoreRow = saveData->GetSceneArg(2);
        savedView = saveData->GetSceneArg(4);
        mViewKind = savedView;
        if (savedView == PARTNER_VIEW_LIST) {
            mViewKind = PARTNER_VIEW_NONE;
        }
    }
    filterValue = -1;
    if (mViewKind != PARTNER_VIEW_NONE) {
        filterValue = saveData->GetSceneArg(3);
        viewKind = mViewKind;
        if (viewKind != PARTNER_VIEW_CHOSEN) {
            SetViewTabs(viewKind);
            SetViewIcon(viewKind);
            PrintViewTitle(viewKind);
            mKeepsViewTabs = TRUE;
        }
    }
    BuildList(filterValue);
    if (gRestoresPartnerList != FALSE) {
        mSelectedIndex = saveData->GetSceneArg(5);
    } else {
        partnerId = gSaveData.GetMultiPartnerPokemonId();
        count = mListedCount;
        partnerPos = 0;
        i = 0;
        if (mListedCount > 0) {
            listedIds = mListedPokemonIds;
            do {
                if (partnerId == listedIds[i]) {
                    partnerPos = i;
                    break;
                }
                i++;
            } while (i < count);
        }
        maxScroll = count - 7;
        if (maxScroll <= 0) {
            mRestoreScroll = 0;
            mRestoreRow = partnerPos;
        } else if (partnerPos > maxScroll) {
            mRestoreScroll = maxScroll;
            mRestoreRow = partnerPos - maxScroll;
        } else {
            mRestoreScroll = partnerPos;
            mRestoreRow = 0;
        }
        mSelectedIndex = partnerPos;
    }
    SetView(PARTNER_VIEW_LIST);
    gRestoresPartnerList = FALSE;
}

void CMultiPlayPartnerSelectScene::BuildList(s32 filterValue) {
    CMultiPlayPartnerSelectScene *self;
    s32 listedViewKind;
    s32 count;
    s32 i;
    s32 pokemonId;
    s32 partnerIndex;
    PokeParam *param;
    BOOL isListed;

    self = this;
    mFilterValue = filterValue;
    listedViewKind = filterValue == -1 ? PARTNER_VIEW_LIST : mViewKind;
    self->mListedViewKind = listedViewKind;
    self->mSelectedIndex = 0;
    count = 0;
    self->mListedCount = 0;
    for (i = 0; i < self->mEntryCount; i++) {
        struct PartnerListRow *row = gPartnerListTable.GetEntry(i);
        pokemonId =
            (filterValue != -1 && self->mViewKind == PARTNER_VIEW_GROUP) ? row->mGroupPokemonId : row->mPokemonId;
        partnerIndex = FindMultiPartnerIndex(pokemonId);
        param = gPokeParamTable.GetEntry(pokemonId);
        isListed = (filterValue == -1 || (self->mViewKind == PARTNER_VIEW_GROUP && filterValue == row->mGroup) ||
                    (self->mViewKind == PARTNER_VIEW_ASSIST && filterValue == param->mAssistKind) ||
                    (self->mViewKind == PARTNER_VIEW_FIELD_MOVE && filterValue + 1 == param->mFieldMoveKind))
                       ? TRUE
                       : FALSE;
        if (gSaveData.IsMultiPartnerUnlocked(partnerIndex) != 0) {
            if (isListed) {
                count = self->mListedCount + 1;
            }
        } else {
            isListed = FALSE;
        }
        if (isListed) {
            self->mListedPokemonIds[self->mListedCount] = pokemonId;
            *(&self->mListedCount) = *(&self->mListedCount) + 1;
        }
    }
    self->mListedCount = count;
}

void CMultiPlayPartnerSelectScene::RedrawRows() {
    struct Vec2 *rowToRedraw;

    if (mMenuManager.IsScrollListEnabled() == 0) {
        return;
    }
    rowToRedraw = mMenuManager.GetScrollRowToRedraw();
    if (rowToRedraw == NULL) {
        return;
    }
    do {
        DrawRow(rowToRedraw->mX, rowToRedraw->mY);
        rowToRedraw->mX = -1;
        rowToRedraw->mY = -1;
        rowToRedraw = mMenuManager.GetScrollRowToRedraw();
    } while (rowToRedraw != NULL);
}

void CMultiPlayPartnerSelectScene::DrawRow(s32 row, s32 listIndex) {
    SaveData *saveData;
    s32 pokemonId;
    s32 partnerIndex;
    const char *prefix;
    s32 number;
    s32 textY;
    s32 firstLevel;
    s32 secondLevel;
    s32 thirdLevel;
    s32 level;
    s32 markY;
    s32 emptyLevel;
    s32 emptyMarkY;
    char numberText[24];

    mMenuManager.ClearLabelArea(0, PARTNER_SELECT_MENU_NUMBER_LABEL, 0, 0, row << 4, 0x40, 0x10);
    mMenuManager.ClearLabelArea(0, PARTNER_SELECT_MENU_NAME_LABEL, 0, 0, row << 4, 0x40, 0x10);
    if (listIndex < mListedCount) {
        saveData = &gSaveData;
        pokemonId = mListedPokemonIds[listIndex];
        partnerIndex = FindMultiPartnerIndex(pokemonId);
        if (pokemonId == POKEMON_ID_DEOXYS) {
            prefix = mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_X_PREFIX);
            number = 1;
        } else {
            prefix = mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_N_PREFIX);
            number = partnerIndex + 1;
        }
        OS_SPrintf(numberText, "%s%03d", prefix, number);
        textY = (row << 4) + 1;
        mMenuManager.PrintLabelText(0, PARTNER_SELECT_MENU_NUMBER_LABEL, numberText, 5, textY, TEXT_COLOR_WHITE, 0,
                                    FALSE);
        if (saveData->IsMultiPartnerUnlocked(partnerIndex) != 0) {
            mMenuManager.PrintLabelText(
                0, PARTNER_SELECT_MENU_NAME_LABEL,
                (mMessages->GetMessage(MESSAGE_FILE_POKEMON_NAMES,
                                       gPokeParamTable.GetEntry(mListedPokemonIds[listIndex])->mBrowserNumber)),
                0, textY, TEXT_COLOR_WHITE, 0, TRUE);
        } else {
            mMenuManager.PrintLabelText(0, PARTNER_SELECT_MENU_NAME_LABEL,
                                        mMessages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, MSG_POKEMON_NAMES_NONE), 0,
                                        textY, TEXT_COLOR_WHITE, 0, FALSE);
        }
        firstLevel = saveData->GetMultiPartnerFirstLevel(partnerIndex);
        secondLevel = saveData->GetMultiPartnerSecondLevel(partnerIndex);
        thirdLevel = saveData->GetMultiPartnerThirdLevel(partnerIndex);
        markY = row << 1;
        for (level = 0; level < 5; level++) {
            DrawLevelMark(level + 0x16, markY, firstLevel > 0, secondLevel > 0, thirdLevel > 0);
            firstLevel--;
            secondLevel--;
            thirdLevel--;
        }
        return;
    }
    emptyMarkY = row << 1;
    for (emptyLevel = 0; emptyLevel < 5; emptyLevel++) {
        DrawLevelMark(emptyLevel + 0x16, emptyMarkY, FALSE, FALSE, FALSE);
    }
}

void CMultiPlayPartnerSelectScene::RefreshSelection() {
    RequestInfoRedraw();
    RefreshChoiceButtons();
}

void CMultiPlayPartnerSelectScene::RequestInfoRedraw() {
    BOOL showsSelected = mViewKind == PARTNER_VIEW_LIST && mListedCount > 0;

    if (showsSelected) {
        u32 isUnlocked = gSaveData.IsMultiPartnerUnlocked(FindMultiPartnerIndex(mListedPokemonIds[mSelectedIndex]));
        showsSelected = showsSelected && isUnlocked != 0;
    }
    mNeedsInfoRedraw = TRUE;
    mShowsSelected = showsSelected;
    mPartnerInfo.HideSelectedImages();
}

void CMultiPlayPartnerSelectScene::RefreshChoiceButtons() {
    BOOL hasEntries;
    BOOL canChoose;
    class MenuManager *unlockedOrManager;

    hasEntries = mListedCount > 0;
    if (mViewKind == PARTNER_VIEW_LIST && hasEntries) {
        canChoose = TRUE;
    } else {
        canChoose = FALSE;
    }
    if (hasEntries) {
        unlockedOrManager =
            (MenuManager *) gSaveData.IsMultiPartnerUnlocked(FindMultiPartnerIndex(mListedPokemonIds[mSelectedIndex]));
        if (canChoose && unlockedOrManager) {
            canChoose = TRUE;
        } else {
            canChoose = FALSE;
        }
    }
    if (mCanChoose == canChoose) {
        return;
    }
    mMenuManager.ClearLabel(0, PARTNER_SELECT_MENU_LEVEL_UP_LABEL, 0);
    mMenuManager.ClearLabel(0, PARTNER_SELECT_MENU_TAKE_ALONG_LABEL, 0);
    unlockedOrManager = &mMenuManager;
    if (canChoose != 0) {
        unlockedOrManager->QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_LEVEL_UP_ENABLED);
        mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_TAKE_ALONG_ENABLED);
        mMenuManager.PrintLabelText(0, PARTNER_SELECT_MENU_LEVEL_UP_LABEL,
                                    (mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_LEVEL_UP)), 0x28,
                                    0, TEXT_COLOR_WHITE, 1, FALSE);
        mMenuManager.PrintLabelText(0, PARTNER_SELECT_MENU_TAKE_ALONG_LABEL,
                                    (mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_TAKE_ALONG)),
                                    0x28, 0, TEXT_COLOR_WHITE, 1, FALSE);
    } else {
        unlockedOrManager->QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_LEVEL_UP_DISABLED);
        mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_TAKE_ALONG_DISABLED);
    }
    mCanChoose = canChoose;
}

BOOL CMultiPlayPartnerSelectScene::SetView(s32 viewKind) {
    BOOL isChanged;

    isChanged = FALSE;
    if (mViewKind != viewKind) {
        mViewKind = viewKind;
        isChanged = TRUE;
        switch (viewKind) {
            case PARTNER_VIEW_LIST:
                SetVisibleCellCursor(2);
                if (mKeepsViewTabs != FALSE) {
                    DrawView(PARTNER_VIEW_CHOSEN);
                    mKeepsViewTabs = FALSE;
                } else {
                    DrawView(PARTNER_VIEW_LIST);
                    SetViewTabs(PARTNER_VIEW_LIST);
                }
                mMenuManager.SetButtonAnimation(0, PARTNER_SELECT_MENU_CONFIRM_BUTTON,
                                                PARTNER_SELECT_MENU_ANIM_CONFIRM_BUTTON_RELEASED);
                SetListShown(TRUE);
                break;
            case PARTNER_VIEW_GROUP:
                SetListShown(FALSE);
                SetVisibleCellCursor(0);
                DrawView(isChanged);
                MoveGroupCursor(2);
                SetViewTabs(isChanged);
                break;
            case PARTNER_VIEW_ASSIST:
                SetListShown(FALSE);
                SetVisibleCellCursor(isChanged);
                DrawView(PARTNER_VIEW_ASSIST);
                MoveKindCursor(0xc);
                SetViewTabs(PARTNER_VIEW_ASSIST);
                break;
            case PARTNER_VIEW_FIELD_MOVE:
                SetListShown(FALSE);
                SetVisibleCellCursor(isChanged);
                DrawView(PARTNER_VIEW_FIELD_MOVE);
                MoveKindCursor(0xc);
                SetViewTabs(PARTNER_VIEW_FIELD_MOVE);
                break;
            case PARTNER_VIEW_CHOSEN:
                mChosenTimer = 0xa;
                mKeepsViewTabs = isChanged;
                break;
        }
    }
    return isChanged;
}

void CMultiPlayPartnerSelectScene::ClearView() {
    mViewKind = PARTNER_VIEW_NONE;
}

void CMultiPlayPartnerSelectScene::SetListShown(BOOL isShown) {
    BOOL hasEntries;
    BOOL needsScrollBar;

    mIsListShown = isShown;
    hasEntries = mListedCount > 0;
    needsScrollBar = mListedCount > 7;
    mMenuManager.SetScrollListEnabled(isShown && hasEntries);
    mMenuManager.SetButtonVisible(0, PARTNER_SELECT_MENU_UP_BUTTON, isShown && needsScrollBar);
    mMenuManager.SetButtonVisible(0, PARTNER_SELECT_MENU_DOWN_BUTTON, isShown && needsScrollBar);
    mMenuManager.SetButtonVisible(0, PARTNER_SELECT_MENU_SCROLL_BAR_BUTTON, isShown && needsScrollBar);
    mMenuManager.SetButtonVisible(0, PARTNER_SELECT_MENU_ROW_CURSOR, isShown && hasEntries);
    mMenuManager.SetButtonVisible(0, PARTNER_SELECT_MENU_CONFIRM_BUTTON, !isShown);
    if (isShown) {
        if (needsScrollBar) {
            mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_SCROLL_SHOWN_1);
            mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_SCROLL_SHOWN_2);
        } else {
            mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_SCROLL_HIDDEN_1);
            mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_SCROLL_HIDDEN_2);
        }
        mMenuManager.ResetScrollList(mListedCount);
        for (s32 i = mRestoreScroll; i < 7; i++) {
            DrawRow(i, i);
        }
        mMenuManager.SetListScrollAndRow(mRestoreScroll, mRestoreRow);
        mRestoreScroll = 0;
        mRestoreRow = 0;
        mNeedsPageRedraw = TRUE;
    } else {
        mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_SCROLL_HIDDEN_1);
        mMenuManager.QueueScreenCopy(0, PARTNER_SELECT_MENU_COPY_SCROLL_HIDDEN_2);
        mMenuManager.PrintLabelText(0, PARTNER_SELECT_MENU_CONFIRM_LABEL,
                                    (mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_CONFIRM)), 0x38,
                                    0, TEXT_COLOR_WHITE, 1, FALSE);
        GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    }
    RefreshSelection();
}

void CMultiPlayPartnerSelectScene::SetVisibleCellCursor(s32 cursorKind) {
    BOOL showsGroup;
    BOOL showsKind;

    showsGroup = cursorKind == 0;
    mMenuManager.SetButtonVisible(0, PARTNER_SELECT_MENU_GROUP_CURSOR, showsGroup);
    showsKind = cursorKind == 1;
    mMenuManager.SetButtonVisible(0, PARTNER_SELECT_MENU_KIND_CURSOR, showsKind);
}

void CMultiPlayPartnerSelectScene::DrawView(s32 viewKind) {
    switch (viewKind) {
        case PARTNER_VIEW_GROUP:
            ClearCellName();
            HideKindCells();
            ShowGroupCells();
            SetViewIcon(viewKind);
            PrintViewTitle(viewKind);
            break;
        case PARTNER_VIEW_ASSIST:
            HideGroupCells();
            ClearGroupNames();
            ClearCellName();
            ShowAssistCells();
            SetViewIcon(viewKind);
            PrintViewTitle(viewKind);
            break;
        case PARTNER_VIEW_FIELD_MOVE:
            HideGroupCells();
            ClearGroupNames();
            ClearCellName();
            ShowFieldMoveCells();
            SetViewIcon(viewKind);
            PrintViewTitle(viewKind);
            break;
        case PARTNER_VIEW_LIST:
        case PARTNER_VIEW_CHOSEN:
            HideGroupCells();
            HideKindCells();
            SetViewIcon(viewKind);
            break;
    }
}

void CMultiPlayPartnerSelectScene::SetViewIcon(s32 viewKind) {
    if (viewKind == PARTNER_VIEW_CHOSEN) {
        return;
    }
    mMenuManager.SetButtonAnimation(0, PARTNER_SELECT_MENU_VIEW_ICON,
                                    viewKind + PARTNER_SELECT_MENU_ANIM_VIEW_ICON_FIRST);
}

void CMultiPlayPartnerSelectScene::PrintViewTitle(s32 viewKind) {
    if (viewKind == PARTNER_VIEW_CHOSEN) {
        return;
    }
    mMenuManager.ClearLabel(0, PARTNER_SELECT_MENU_VIEW_LABEL, 0);
    mMenuManager.PrintLabelText(
        0, PARTNER_SELECT_MENU_VIEW_LABEL,
        (mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, viewKind + MSG_PARTNER_MENU_VIEW_NAME_FIRST)), 0x28, 1,
        TEXT_COLOR_ORANGE, 1, FALSE);
}

s32 CMultiPlayPartnerSelectScene::GetPressedTabView() {
    if (mMenuManager.GetButtonAnimation(0, PARTNER_SELECT_MENU_LIST_TAB_BUTTON) ==
        PARTNER_SELECT_MENU_ANIM_LIST_TAB_SELECTED) {
        return 0;
    }
    if (mMenuManager.GetButtonAnimation(0, PARTNER_SELECT_MENU_GROUP_TAB_BUTTON) ==
        PARTNER_SELECT_MENU_ANIM_GROUP_TAB_SELECTED) {
        return 1;
    }
    if (mMenuManager.GetButtonAnimation(0, PARTNER_SELECT_MENU_ASSIST_TAB_BUTTON) ==
        PARTNER_SELECT_MENU_ANIM_ASSIST_TAB_SELECTED) {
        return 3;
    }
    return mMenuManager.GetButtonAnimation(0, PARTNER_SELECT_MENU_MOVE_TAB_BUTTON) ==
                   PARTNER_SELECT_MENU_ANIM_MOVE_TAB_SELECTED
               ? 2
               : 4;
}

void CMultiPlayPartnerSelectScene::SetViewTabs(s32 viewKind) {
    s32 listAnim;
    s32 groupAnim;
    s32 assistAnim;
    s32 fieldMoveAnim __attribute__((aligned(4)));

    listAnim = viewKind == PARTNER_VIEW_LIST ? PARTNER_SELECT_MENU_ANIM_LIST_TAB_SELECTED
                                             : PARTNER_SELECT_MENU_ANIM_LIST_TAB_UNSELECTED;
    mMenuManager.SetButtonAnimation(0, PARTNER_SELECT_MENU_LIST_TAB_BUTTON, listAnim);
    groupAnim = viewKind == PARTNER_VIEW_GROUP ? PARTNER_SELECT_MENU_ANIM_GROUP_TAB_SELECTED
                                               : PARTNER_SELECT_MENU_ANIM_GROUP_TAB_UNSELECTED;
    mMenuManager.SetButtonAnimation(0, PARTNER_SELECT_MENU_GROUP_TAB_BUTTON, groupAnim);
    assistAnim = viewKind == PARTNER_VIEW_ASSIST ? PARTNER_SELECT_MENU_ANIM_ASSIST_TAB_SELECTED
                                                 : PARTNER_SELECT_MENU_ANIM_ASSIST_TAB_UNSELECTED;
    mMenuManager.SetButtonAnimation(0, PARTNER_SELECT_MENU_ASSIST_TAB_BUTTON, assistAnim);
    fieldMoveAnim = viewKind == PARTNER_VIEW_FIELD_MOVE ? PARTNER_SELECT_MENU_ANIM_MOVE_TAB_SELECTED
                                                        : PARTNER_SELECT_MENU_ANIM_MOVE_TAB_UNSELECTED;
    mMenuManager.SetButtonAnimation(0, PARTNER_SELECT_MENU_MOVE_TAB_BUTTON, fieldMoveAnim);
}

void CMultiPlayPartnerSelectScene::ShowGroupCells() {
    s32 i;

    for (i = 0; i < 9; i++) {
        mMenuManager.QueueScreenCopy(0, i + PARTNER_SELECT_MENU_COPY_GROUP_CELL_FIRST);
        mMenuManager.PrintLabelText(
            0, i + PARTNER_SELECT_MENU_GROUP_LABEL_FIRST,
            (mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, i + MSG_PARTNER_MENU_INITIALS_FIRST)), 8, 0,
            TEXT_COLOR_WHITE, 1, FALSE);
    }
}

void CMultiPlayPartnerSelectScene::HideGroupCells() {
    s32 i;

    for (i = 0; i < 9; i++) {
        mMenuManager.QueueScreenCopy(0, i + PARTNER_SELECT_MENU_COPY_GROUP_BLANK_FIRST);
    }
}

void CMultiPlayPartnerSelectScene::ClearGroupNames() {
    s32 i;

    for (i = 0; i < 9; i++) {
        mMenuManager.ClearLabel(0, i + PARTNER_SELECT_MENU_GROUP_LABEL_FIRST, 0);
    }
}

void CMultiPlayPartnerSelectScene::ShowAssistCells() {
    s32 i;

    for (i = 0; i < 0x11; i++) {
        mMenuManager.QueueScreenCopy(0, i + PARTNER_SELECT_MENU_COPY_ASSIST_CELL_FIRST);
    }
}

void CMultiPlayPartnerSelectScene::ShowFieldMoveCells() {
    s32 i;
    s32 j;

    for (i = 0; i < 7; i++) {
        mMenuManager.QueueScreenCopy(0, i + PARTNER_SELECT_MENU_COPY_MOVE_CELL_FIRST);
    }
    for (j = 7; j < 0x11; j++) {
        mMenuManager.QueueScreenCopy(0, j + PARTNER_SELECT_MENU_COPY_KIND_BLANK_FIRST);
    }
}

void CMultiPlayPartnerSelectScene::HideKindCells() {
    s32 i;

    for (i = 0; i < 0x11; i++) {
        mMenuManager.QueueScreenCopy(0, i + PARTNER_SELECT_MENU_COPY_KIND_BLANK_FIRST);
    }
}

void CMultiPlayPartnerSelectScene::ClearCellName() {
    mMenuManager.ClearLabel(0, PARTNER_SELECT_MENU_CELL_NAME_LABEL, 0);
}

void CMultiPlayPartnerSelectScene::MoveGroupCursor(s32 rectIndex) {
    s32 cell;

    if (rectIndex == mCursorIndex) {
        return;
    }
    cell = rectIndex - 2;
    mCursorIndex = rectIndex;
    mMenuManager.StartComponentMove(0, PARTNER_SELECT_MENU_GROUP_CURSOR, (cell % 5 << 5) + 0x28, (cell / 5 << 5) + 0x40,
                                    1);
}

void CMultiPlayPartnerSelectScene::MoveKindCursor(s32 rectIndex) {
    s32 cell;
    s32 cursorIndex;

    cell = rectIndex - 0xc;
    mCursorIndex = rectIndex;
    mMenuManager.StartComponentMove(0, PARTNER_SELECT_MENU_KIND_CURSOR, (cell % 6 << 5) + 0x18, cell / 6 * 0x18 + 0x38,
                                    1);
    mMenuManager.ClearLabel(0, PARTNER_SELECT_MENU_CELL_NAME_LABEL, 0);
    cursorIndex = mCursorIndex;
    if (mViewKind == PARTNER_VIEW_ASSIST) {
        mMenuManager.PrintLabelText(0, PARTNER_SELECT_MENU_CELL_NAME_LABEL,
                                    mMessages->GetMessage(MESSAGE_FILE_ASSIST_KINDS, cursorIndex - 0xb), 0x28, 0,
                                    TEXT_COLOR_WHITE, 1, FALSE);
        return;
    }
    mMenuManager.PrintLabelText(0, PARTNER_SELECT_MENU_CELL_NAME_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_FIELD_MOVES, cursorIndex - 0xa), 0x28, 0,
                                TEXT_COLOR_WHITE, 1, FALSE);
}

s32 CMultiPlayPartnerSelectScene::DrawLevelMark(u16 x, u16 y, BOOL hasFirst, BOOL hasSecond, BOOL hasThird) {
    s32 tileX;
    u16 tileY;

    tileX = hasThird;
    if (hasFirst != 0) {
        if (hasSecond != 0) {
            tileY = 0x18;
            tileX = tileX != 0 ? 0x1c : 0x1d;
        } else if (tileX != 0) {
            tileX = 0x1f;
            tileY = 0x18;
        } else {
            tileX = 0x1c;
            tileY = 0x1a;
        }
    } else if (hasSecond != 0) {
        if (tileX != 0) {
            tileX = 0x1e;
            tileY = 0x18;
        } else {
            tileX = 0x1d;
            tileY = 0x1a;
        }
    } else {
        tileY = 0x1a;
        tileX = tileX != 0 ? 0x1e : 0x1f;
    }
    mScreenCopy.Init(0, 2, tileX, tileY, 1, 2, x, y);
    mScreenCopy.Queue();
}

void CMultiPlayPartnerSelectScene::StorePartnerThirdValue() {
    u16 value = mPartnerInfo.GetCurrentThirdValue();

    gSaveData.GetBlock()->mMultiPartnerThirdValue = value;
}
