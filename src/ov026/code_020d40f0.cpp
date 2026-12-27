#include "unk_plain_types.h"
#include "ov026/code_020d1898_ov026.h"
#include "code_02073038.h"
#include "code_0208d04c.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov016/code_020d0b0c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200148c.h"
#include "ov026/code_020d2530.h"
#include "graphics_hardware_startup.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006cf8.h"
#include "ov026/code_020d3204.h"
#include "registers.h"
#include "ov015/code_020d0c0c.h"
#include "code_02076ecc.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d3e60.h"
#include "main/code_02013b3c.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d6390.h"
#include "ov026/code_020d4b14.h"
#include "code_02079d64.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009000.h"
#include "main/code_02018650.h"
#include "ov002/code_02108724.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov026/code_020d6ee4.h"
#include "main/code_0205f000.h"
#include "ov026/code_020d70c8.h"
#include "main/code_02019218.h"
#include "fx_mtx44.h"
#include "main/scene_ids.h"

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
    GX_SetVisiblePlane(0x17);
}

void CMultiPlayPartnerSelectScene::LoadMenuResource() {
    s32 rowCount;
    s32 listSize;

    gPartnerListTable.NopPartnerListTable();
    gPartnerListTable.Load(0x100011a);
    LoadSoundGroup(GRP_COM_SYSTEM);
    LoadSoundGroup(GRP_MENU_SYSTEM);
    StartSeqIfStopped(GRP_BGM_MENU, SEQ_BGM_MENU);
    rowCount = gPartnerListTable.mRows.GetRowCount();
    mEntryCount = rowCount;
    listSize = rowCount * 0x4;
    mListedPokemonIds = (s32 *) AllocMemory(listSize, 4);
    MIi_CpuClearFast(0, mListedPokemonIds, listSize);
    mMessages->FindOrLoad(0x10000fe);
    mMessages->FindOrLoad(0x100010c);
    mMessages->FindOrLoad(0x1000106);
    mMessages->FindOrLoad(0x1000108);
    mMenuManager.StartLoadMenu(0, 0x1385, 0x3000, 0x4000, 0, 1, 0);
    InitTextBoxes();
    InitTouchRects();
    mPartnerInfo.Init(&mMenuManager, 0);
    mMenuManager.CreateScrollList(7, mEntryCount, 0x100, 0x10, 0x28, 0xd0, 0x70, 2, 4, 3, 1, 2);
    mMenuManager.SetScrollButtonAnimations(2, 1, 0, 5, 4, 3);
    mMenuManager.SetButtonPriority(0, 0xd, 3);
    mMenuManager.SetButtonPriority(0, 0xe, 3);
    mMenuManager.SetButtonPriority(0, 0xf, 3);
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

    mMenuManager.InitLabelTextBox(0, 5, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 6, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0xc, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x10, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x11, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x12, 3, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x13, 4, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x14, 5, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x15, 6, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x16, 7, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x17, 8, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x18, 9, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x19, 0xa, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x1a, 0xb, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x1b, 0xc, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x1c, 0xd, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x1d, 0xe, 0x1000115, -1, -1);
    labelX = mMenuManager.GetComponentX(0, 0xc);
    mMenuManager.SetComponentPosition(0, 0xc, labelX, mMenuManager.GetComponentY(0, 0xc) + 3);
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
            mMenuManager.ClearLabel(0, 0x13, 0);
            GX_SetVisiblePlane(0x17);
        } else {
            GX_SetVisiblePlane(0x1a);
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
        OnButtonPressed(0);
    } else if ((u16) (padKey->mPressed & PAD_KEY_L)) {
        s32 tabView = GetPressedTabView();
        if (tabView == 0) {
            OnButtonPressed(0xa);
        } else if (tabView == 1) {
            OnButtonPressed(7);
        } else if (tabView == 3) {
            OnButtonPressed(8);
        } else if (tabView == 2) {
            OnButtonPressed(9);
        } else {
            OnButtonPressed(0xa);
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_R)) {
        s32 tabView = GetPressedTabView();
        if (tabView == 0) {
            OnButtonPressed(8);
        } else if (tabView == 1) {
            OnButtonPressed(9);
        } else if (tabView == 3) {
            OnButtonPressed(0xa);
        } else if (tabView == 2) {
            OnButtonPressed(7);
        } else {
            OnButtonPressed(8);
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_A)) {
        if (mViewKind == PARTNER_VIEW_GROUP || mViewKind == PARTNER_VIEW_FIELD_MOVE ||
            mViewKind == PARTNER_VIEW_ASSIST) {
            OnButtonPressed(0xd);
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
        case 7:
            isOtherTab = mMenuManager.GetButtonAnimation(0, 7) == 1;
            if (isOtherTab != FALSE) {
                BuildList(-1);
                ClearView();
            }
            if (SetView(PARTNER_VIEW_LIST) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            }
            break;
        case 8:
            if (SetView(isHandled) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            }
            break;
        case 9:
            if (SetView(PARTNER_VIEW_ASSIST) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            }
            break;
        case 0xa:
            if (SetView(PARTNER_VIEW_FIELD_MOVE) != FALSE) {
                StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            }
            break;
        case 0xd:
            StartSeqArc(SE_MEN_OPEN_01);
            mMenuManager.SetButtonAnimation(0, 0xd, isHandled);
            if (mViewKind == PARTNER_VIEW_GROUP) {
                BuildList(mCursorIndex - 2);
            } else {
                BuildList(mCursorIndex - 0xc);
            }
            SetView(PARTNER_VIEW_CHOSEN);
            break;
        case 0:
            StartSeqArc(SE_COM_NO_01);
            mMenuManager.SetButtonAnimation(0, 0, isHandled);
            StorePartnerThirdValue();
            RequestScene(isHandled);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 0xb:
        case 0xc:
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
        mMenuManager.QueueScreenCopy(0, 0x4f);
        mMenuManager.SetComponentPosition(0, 0x10, 0x10, 0xa9);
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
        mMenuManager.QueueScreenCopy(0, 0x52);
        mMenuManager.SetComponentPosition(0, 0x11, 0xa0, 0xa9);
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

    mMenuManager.ClearLabelArea(0, 5, 0, 0, row << 4, 0x40, 0x10);
    mMenuManager.ClearLabelArea(0, 6, 0, 0, row << 4, 0x40, 0x10);
    if (listIndex < mListedCount) {
        saveData = &gSaveData;
        pokemonId = mListedPokemonIds[listIndex];
        partnerIndex = FindMultiPartnerIndex(pokemonId);
        if (pokemonId == 0x301) {
            prefix = mMessages->GetMessage(0x10000fe, 0x26);
            number = 1;
        } else {
            prefix = mMessages->GetMessage(0x10000fe, 7);
            number = partnerIndex + 1;
        }
        OS_SPrintf(numberText, "%s%03d", prefix, number);
        textY = (row << 4) + 1;
        mMenuManager.PrintLabelText(0, 5, numberText, 5, textY, 1, 0, FALSE);
        if (saveData->IsMultiPartnerUnlocked(partnerIndex) != 0) {
            mMenuManager.PrintLabelText(
                0, 6,
                (mMessages->GetMessage(0x100010c,
                                       gPokeParamTable.GetEntry(mListedPokemonIds[listIndex])->mBrowserNumber)),
                0, textY, 1, 0, TRUE);
        } else {
            mMenuManager.PrintLabelText(0, 6, mMessages->GetMessage(0x100010c, 0), 0, textY, 1, 0, FALSE);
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
    mMenuManager.ClearLabel(0, 0x10, 0);
    mMenuManager.ClearLabel(0, 0x11, 0);
    unlockedOrManager = &mMenuManager;
    if (canChoose != 0) {
        unlockedOrManager->QueueScreenCopy(0, 0x4e);
        mMenuManager.QueueScreenCopy(0, 0x51);
        mMenuManager.PrintLabelText(0, 0x10, (mMessages->GetMessage(0x10000fe, 0x17)), 0x28, 0, 1, 1, FALSE);
        mMenuManager.PrintLabelText(0, 0x11, (mMessages->GetMessage(0x10000fe, 0x18)), 0x28, 0, 1, 1, FALSE);
    } else {
        unlockedOrManager->QueueScreenCopy(0, 0x50);
        mMenuManager.QueueScreenCopy(0, 0x53);
    }
    mCanChoose = canChoose;
}

void SetListShown(CMultiPlayPartnerSelectScene *scene, s32 isShown);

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
                mMenuManager.SetButtonAnimation(0, 0xd, 0);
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
    mMenuManager.SetButtonVisible(0, 2, isShown && needsScrollBar);
    mMenuManager.SetButtonVisible(0, 4, isShown && needsScrollBar);
    mMenuManager.SetButtonVisible(0, 3, isShown && needsScrollBar);
    mMenuManager.SetButtonVisible(0, 1, isShown && hasEntries);
    mMenuManager.SetButtonVisible(0, 0xd, !isShown);
    if (isShown) {
        if (needsScrollBar) {
            mMenuManager.QueueScreenCopy(0, 0);
            mMenuManager.QueueScreenCopy(0, 1);
        } else {
            mMenuManager.QueueScreenCopy(0, 2);
            mMenuManager.QueueScreenCopy(0, 3);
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
        mMenuManager.QueueScreenCopy(0, 2);
        mMenuManager.QueueScreenCopy(0, 3);
        mMenuManager.PrintLabelText(0, 0x13, (mMessages->GetMessage(0x10000fe, 0xc)), 0x38, 0, 1, 1, FALSE);
        GX_SetVisiblePlane(0x1a);
    }
    RefreshSelection();
}

void CMultiPlayPartnerSelectScene::SetVisibleCellCursor(s32 cursorKind) {
    BOOL showsGroup;
    BOOL showsKind;

    showsGroup = cursorKind == 0;
    mMenuManager.SetButtonVisible(0, 0xe, showsGroup);
    showsKind = cursorKind == 1;
    mMenuManager.SetButtonVisible(0, 0xf, showsKind);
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
    mMenuManager.SetButtonAnimation(0, 0xb, viewKind + 0xc);
}

void CMultiPlayPartnerSelectScene::PrintViewTitle(s32 viewKind) {
    if (viewKind == PARTNER_VIEW_CHOSEN) {
        return;
    }
    mMenuManager.ClearLabel(0, 0xc, 0);
    mMenuManager.PrintLabelText(0, 0xc, (mMessages->GetMessage(0x10000fe, viewKind + 8)), 0x28, 1, 3, 1, FALSE);
}

s32 CMultiPlayPartnerSelectScene::GetPressedTabView() {
    if (mMenuManager.GetButtonAnimation(0, 7) == 0) {
        return 0;
    }
    if (mMenuManager.GetButtonAnimation(0, 8) == 3) {
        return 1;
    }
    if (mMenuManager.GetButtonAnimation(0, 9) == 6) {
        return 3;
    }
    return mMenuManager.GetButtonAnimation(0, 0xa) == 9 ? 2 : 4;
}

void CMultiPlayPartnerSelectScene::SetViewTabs(s32 viewKind) {
    s32 listAnim;
    s32 groupAnim;
    s32 assistAnim;
    s32 fieldMoveAnim __attribute__((aligned(4)));

    listAnim = viewKind == PARTNER_VIEW_LIST ? 0 : 1;
    mMenuManager.SetButtonAnimation(0, 7, listAnim);
    groupAnim = viewKind == PARTNER_VIEW_GROUP ? 3 : 4;
    mMenuManager.SetButtonAnimation(0, 8, groupAnim);
    assistAnim = viewKind == PARTNER_VIEW_ASSIST ? 6 : 7;
    mMenuManager.SetButtonAnimation(0, 9, assistAnim);
    fieldMoveAnim = viewKind == PARTNER_VIEW_FIELD_MOVE ? 9 : 0xa;
    mMenuManager.SetButtonAnimation(0, 0xa, fieldMoveAnim);
}

void CMultiPlayPartnerSelectScene::ShowGroupCells() {
    s32 i;

    for (i = 0; i < 9; i++) {
        mMenuManager.QueueScreenCopy(0, i + 4);
        mMenuManager.PrintLabelText(0, i + 0x14, (mMessages->GetMessage(0x10000fe, i + 0xd)), 8, 0, 1, 1, FALSE);
    }
}

void CMultiPlayPartnerSelectScene::HideGroupCells() {
    s32 i;

    for (i = 0; i < 9; i++) {
        mMenuManager.QueueScreenCopy(0, i + 0xe);
    }
}

void CMultiPlayPartnerSelectScene::ClearGroupNames() {
    s32 i;

    for (i = 0; i < 9; i++) {
        mMenuManager.ClearLabel(0, i + 0x14, 0);
    }
}

void CMultiPlayPartnerSelectScene::ShowAssistCells() {
    s32 i;

    for (i = 0; i < 0x11; i++) {
        mMenuManager.QueueScreenCopy(0, i + 0x2a);
    }
}

void CMultiPlayPartnerSelectScene::ShowFieldMoveCells() {
    s32 i;
    s32 j;

    for (i = 0; i < 7; i++) {
        mMenuManager.QueueScreenCopy(0, i + 0x18);
    }
    for (j = 7; j < 0x11; j++) {
        mMenuManager.QueueScreenCopy(0, j + 0x3c);
    }
}

void CMultiPlayPartnerSelectScene::HideKindCells() {
    s32 i;

    for (i = 0; i < 0x11; i++) {
        mMenuManager.QueueScreenCopy(0, i + 0x3c);
    }
}

void CMultiPlayPartnerSelectScene::ClearCellName() {
    mMenuManager.ClearLabel(0, 0x12, 0);
}

void CMultiPlayPartnerSelectScene::MoveGroupCursor(s32 rectIndex) {
    s32 cell;

    if (rectIndex == mCursorIndex) {
        return;
    }
    cell = rectIndex - 2;
    mCursorIndex = rectIndex;
    mMenuManager.StartComponentMove(0, 0xe, (cell % 5 << 5) + 0x28, (cell / 5 << 5) + 0x40, 1);
}

void CMultiPlayPartnerSelectScene::MoveKindCursor(s32 rectIndex) {
    s32 cell;
    s32 cursorIndex;

    cell = rectIndex - 0xc;
    mCursorIndex = rectIndex;
    mMenuManager.StartComponentMove(0, 0xf, (cell % 6 << 5) + 0x18, cell / 6 * 0x18 + 0x38, 1);
    mMenuManager.ClearLabel(0, 0x12, 0);
    cursorIndex = mCursorIndex;
    if (mViewKind == PARTNER_VIEW_ASSIST) {
        mMenuManager.PrintLabelText(0, 0x12, mMessages->GetMessage(0x1000106, cursorIndex - 0xb), 0x28, 0, 1, 1, FALSE);
        return;
    }
    mMenuManager.PrintLabelText(0, 0x12, mMessages->GetMessage(0x1000108, cursorIndex - 0xa), 0x28, 0, 1, 1, FALSE);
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
