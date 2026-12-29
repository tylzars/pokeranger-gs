#include "Commu/Field/CommuFieldUpper.h"
#include "Commu/Field/CommuMessageBar.h"
#include "graphics_hardware_startup.h"
#include "Graphics/DisplaySystem.h"
#include "Graphics/BgPriority.h"
#include "gx_inlines.h"
#include "Param/CapturePokemonTable.h"
#include "vram_transfer_task_register_and_run.h"
#include "Commu/CommuMenu.h"
#include "display_and_blank_interrupts.h"
#include "Graphics/LargeBmpMap.h"
#include "Field/Upper/FieldUpperMap.h"
#include "Save/SaveData.h"
#include "Field/FieldCollisionLists.h"
#include "cache_flush_and_invalidate.h"
#include "mi_memory.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "text_colors.h"
#include "vram_transfer_queue.h"

s32 gCommuMapRight = 254;
s32 gCommuMapLeft = 105;
s32 gCommuMapBottom = 174;
s32 gCommuMapCenterX = 179;
s32 gCommuMapTop = 41;
s32 gCommuMapCenterY = 107;
s32 gCommuStateButtonIds[3] = {0x12, 0x13, 0x14};
s32 gCommuEmptySlotCopies[3] = {7, 8, 9};
s32 gCommuUsedSlotCopies[3] = {0x10, 0x11, 0x12};
s32 gUnusedCommuSlotIds[4] = {4, 5, 6, 7};
s32 gCommuPlayerMapIconIds[4] = {6, 7, 8, 9};
s32 gCommuKindIconIds[4] = {0x1b, 0x1d, 0x1f, 0x21};
s32 gCommuNameLabelIds[4] = {0x15, 0x17, 0x18, 0x19};
s32 gCommuValueMarkIds[4] = {0x3b, 0x3e, 0x41, 0x44};
s32 gCommuPokemonIconIds[4] = {0x1a, 0x1c, 0x1e, 0x20};
s32 gCommuLevelButtonIds[4] = {0x27, 0x47, 0x4a, 0x4d};
s32 gCommuGaugeButtonIds[8] = {0x25, 0x26, 0, 1, 2, 3, 4, 5};
s32 gCommuExitMarkerIds[9] = {0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x22};
s32 gCommuSlotCopies[4][4] = {{0, 1, 2, 3}, {4, 0xe, 0xa, 0xb}, {-1, 5, 0xd, 0xc}, {-1, -1, 6, 0xf}};

CCommuFieldUpperNormal gCommuFieldUpperNormal;

CCommuFieldUpperNormal::CCommuFieldUpperNormal() {
    mLoadStep = COMMU_UPPER_STEP_START;
    mMenuManager = NULL;
    mLinkLevelButton = NULL;
}

CCommuFieldUpperNormal::~CCommuFieldUpperNormal() {
    if (mMenuManager) {
        delete mMenuManager;
        mMenuManager = NULL;
    }
}

void CCommuFieldUpperNormal::InitScreen() {
    s32 i;
    s32 j;

    InitDisplay();
    for (i = 0; i < 4; i++) {
        mPokemonIconFiles[i] = NULL;
        mIconFiles[i] = NULL;
        mPokemonIconNumbers[i] = -1;
        mKindIconNumbers[i] = -1;
        for (j = 0; j < 6; j++) {
            mUnused284[i][j] = 0xff;
        }
    }
    mIconFiles[4] = NULL;
    mLoadedConnectedMask = 0;
    mPendingIconMask = 0;
    mLoadedIconMask = 0;
    mCommuDataManager = gCommuDataManager;
}

void CCommuFieldUpperNormal::InitDisplay() {
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_SUB_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_512X256;
    bgParams.mScreenBase = 12;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 14;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 15;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_ALL);
    OS_WaitVBlankIntr();
}

void CCommuFieldUpperNormal::SetupWindows() {
    reg_G2S_DB_WIN0H = 0x6dfa;
    reg_G2S_DB_WIN0V = 0x2daa;
    reg_G2S_DB_WIN1H = 0x6500;
    reg_G2S_DB_WIN1V = 0x25b2;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x3f;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x3b00;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x3b;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

static inline BOOL IsPaletteFileLoaded(ObjFiles *files) {
    return files->mPaletteFile.mFileLoadState == FILE_LOAD_LOADED;
}

s32 CCommuFieldUpperNormal::LoadScreen() {
    s32 buttonId;
    CMenuButton *button;
    class MenuManager *unused;
    ObjFiles *files;
    CCommuDataManager *manager;

    switch (mLoadStep) {
        case COMMU_UPPER_STEP_START: {
            mUnused30C = -1;
            mUnused310 = -1;
            DC_StoreAll();
            s32 heapIndex = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            if (!mMenuManager) {
                mMenuManager = new MenuManager();
            }
            if (mMessageBar) {
                delete mMessageBar;
                mMessageBar = NULL;
            }
            mMessageBar = new CommuMessageBar;
            gHeaps.SetCurrent(heapIndex);
        }
        case COMMU_UPPER_STEP_LOAD_MESSAGES: {
            s32 heapIndex = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            mKindIconNumbers[4] = (s32) gMessageFiles.FindOrLoad(MESSAGE_FILE_COMMU_FIELD);
            mLoadStep = COMMU_UPPER_STEP_WAIT_MESSAGES;
            gHeaps.SetCurrent(heapIndex);
        }
        case COMMU_UPPER_STEP_WAIT_MESSAGES: {
            if (((LoadedMessageFile *) mKindIconNumbers[4])->TryFinishLoad() == 0) {
                break;
            }
            mLoadStep = COMMU_UPPER_STEP_WAIT_MENU;
            s32 heapIndex = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            mMenuManager->Init(1, 0);
            mMenuManager->StartLoadMenu(1, FILE_COMMU_FIELD_UPPER_NORMAL_MENU, 0x3800, 0x1c00, 7, 0, 0);
            gHeaps.SetCurrent(heapIndex);
            files = new ObjFiles;
            mPaletteFiles = files;
            LoadBinaryFile(&mPaletteFiles->mPaletteFile, FILE_COMMU_UPPER_STATE_ICON_PALETTE);
        }
        case COMMU_UPPER_STEP_WAIT_MENU: {
            if (mMenuManager->AdvanceMenuLoad() == 0) {
                break;
            }
            s32 heapIndex = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            mMessageBar->Init(mMenuManager, mCommuDataManager);
            mLoadStep = COMMU_UPPER_STEP_WAIT_MAP;
            if (mMap) {
                delete mMap;
                mMap = NULL;
            }
            mMap = new CCommuFieldUpperMap();
            mMap->InitShownArea(99, 35, 160, 144);
            gHeaps.SetCurrent(heapIndex);
        }
        case COMMU_UPPER_STEP_WAIT_MAP: {
            if (mMap && mMap->Load(1, 2, 8) == 0) {
                break;
            }
            files = mPaletteFiles;
            if (!IsPaletteFileLoaded(files)) {
                break;
            }
            DC_FlushRange(files->mPaletteFile.GetRawData(), files->mPaletteFile.GetDataSize());
            MIi_CpuCopy16(mPaletteFiles->mPaletteFile.GetRawData(), mStateIconPalettes, 0x100);
            mPaletteFiles->UnloadPaletteFile();
            if (mPaletteFiles) {
                delete mPaletteFiles;
                mPaletteFiles = NULL;
            }
            s32 heapIndex = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            s32 i;
            CMenu *menu = mMenuManager->mScreens[1].mCurrentMenu;
            mLinkLevelButton = (CMenuButton *) menu->FindComponent(55);
            if (mCommuDataManager) {
                for (i = 0; i < 4; i++) {
                    if (i > 0) {
                        mStateButtons[i] = (CMenuButton *) menu->FindComponent(gCommuStateButtonIds[i - 1]);
                        mStateButtons[i]->mVisible = FALSE;
                    }
                    mShownPlayerSexes[i] = 0;
                    mGaugeButtons[i] = (CMenuButton *) menu->FindComponent(gCommuGaugeButtonIds[i * 2]);
                    mGaugeEndButtons[i] = (CMenuButton *) menu->FindComponent(gCommuGaugeButtonIds[i * 2 + 1]);
                    mGaugeButtons[i]->mCell.mPriority = 2;
                    mGaugeEndButtons[i]->mCell.mPriority = 2;
                    mMenuManager->InitLabelTextBox(1, gCommuNameLabelIds[i], i, FONT_FILE_15, -1, -1);
                    mMapButtons[i] = (CMenuButton *) menu->FindComponent(gCommuPlayerMapIconIds[i]);
                    mMapButtons[i]->mCell.mPriority = 2;
                    mMapButtons[i]->mVisible = FALSE;
                    mShownSlotAids[i] = SHOWN_SLOT_AID_NOT_SET;
                }
                for (i = 0; i < 9; i++) {
                    mMapButtons[i + 4] = (CMenuButton *) menu->FindComponent(gCommuExitMarkerIds[i]);
                    mMapButtons[i + 4]->mCell.mPriority = 2;
                }
                for (i = 0; i < 3; i++) {
                    mMenuManager->SetButtonVisible(1, i + 43, FALSE);
                }
                for (s32 i = 0; i < 8; i++) {
                    button = (CMenuButton *) menu->FindComponent(i + 46);
                    button->mCell.mPriority = 2;
                    button->mVisible = FALSE;
                }
                for (s32 i = 0; i < 4; i++) {
                    buttonId = gCommuValueMarkIds[i];
                    for (s32 j = 0; j < 3; j++) {
                        mMenuManager->SetButtonPriority(1, buttonId + j, 2);
                    }
                }
            }
            LoadTargetPokemonIcon();
            mLoadStep = COMMU_UPPER_STEP_WAIT_TARGET_ICON;
            gHeaps.SetCurrent(heapIndex);
        }
        case COMMU_UPPER_STEP_WAIT_TARGET_ICON: {
            s32 i;
            s32 heapIndex = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            if (TryShowTargetIcon()) {
                manager = mCommuDataManager;
                for (i = 0; i < 4; i++) {
                    if (manager->IsConnected(i) &&
                        (gCommuData.mPlayers[i].mIsReceived != FALSE || i == manager->GetAid())) {
                        LoadPlayerIcons(i);
                    }
                }
                mLoadStep = COMMU_UPPER_STEP_WAIT_PLAYER_ICONS;
            }
            gHeaps.SetCurrent(heapIndex);
            break;
        }
        case COMMU_UPPER_STEP_WAIT_PLAYER_ICONS: {
            s32 heapIndex = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            if (TryFinishIconLoads()) {
                SetupWindows();
                mLoadStep = COMMU_UPPER_STEP_DONE;
                AssignSlotAids();
                UpdatePlayerSlots();
            }
            gHeaps.SetCurrent(heapIndex);
            break;
        }
        case COMMU_UPPER_STEP_WAIT_MAP_SCREEN: {
            s32 heapIndex = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            if (mMap->TryLocateScreen() == 0) {
                break;
            }
            Vec2 *pos = gFieldContext->GetPlayer(-1)->GetPosition();
            ScrollMap(pos->mX >> 15, pos->mY >> 15);
            mLoadStep = COMMU_UPPER_STEP_DONE;
            gHeaps.SetCurrent(heapIndex);
        }
        case COMMU_UPPER_STEP_DONE:
            return 1;
    }
    return 0;
}

CFieldPlayer *CFieldContext::GetPlayer(s32 index) {
    return mPlayer;
}

void CCommuFieldUpperNormal::ReleaseScreen() {
    gMessageFiles.Unload(MESSAGE_FILE_COMMU_FIELD);
    if (mMap) {
        mMap->Release();
    }
    if (mMap) {
        delete mMap;
        mMap = NULL;
    }
    if (mMessageBar != NULL) {
        delete mMessageBar;
        mMessageBar = NULL;
    }
    mLoadStep = COMMU_UPPER_STEP_START;
    mMenuManager->Release();
}

s32 CCommuFieldUpperNormal::UpdateScreen() {
    struct CommuPlayer *player;
    s32 x;
    s32 y;
    s32 scale;
    s32 heapIndex;

    player = &gCommuData.mPlayers[mCommuDataManager->GetAid()];
    y = player->mSavedY << 0xc;
    x = player->mSavedX << 0xc;
    scale = GetMapScale();
    SetMapPosition((x >> 0xc) / scale, (y >> 0xc) / scale, scale);
    heapIndex = gHeaps.mCurrentIndex;
    gHeaps.SetCurrent(1);
    mMenuManager->Update(FIXED12_UNIT);
    gHeaps.SetCurrent(heapIndex);
    if (mMap != NULL) {
        NopFieldUpperMapUpdate();
    }
    UpdateExitMarkers(mCommuDataManager);
    UpdateObjectMarkers(mCommuDataManager);
    UpdateSharedCaptureMarks(mCommuDataManager);
    if (mMessageBar != NULL) {
        mMessageBar->Update();
    }
    UpdateLinkLevelIcon();
    heapIndex = gHeaps.mCurrentIndex;
    gHeaps.SetCurrent(1);
    UpdatePlayers();
    gHeaps.SetCurrent(heapIndex);
    return -2;
}

void CCommuFieldUpperNormal::DrawScreen() {
    s32 heapIndex;
    CCommuFieldUpperMap *map;

    heapIndex = gHeaps.mCurrentIndex;
    gHeaps.SetCurrent(1);
    mMenuManager->Draw();
    gHeaps.SetCurrent(heapIndex);
    map = mMap;
    if (!map) {
        return;
    }
    map->ScrollAndCopyNewTiles(mMapX, mMapY);
    NopFieldUpperMap(mMap);
}

void CCommuFieldUpperNormal::NopCommuFieldUpperNormal() {}

void CCommuFieldUpperNormal::UpdateAfterVBlank() {
    struct CommuMessageBar *messageBar;
    CFieldUpperMap *map;

    messageBar = mMessageBar;
    if (messageBar != NULL) {
        messageBar->ArrangeText();
    }
    map = mMap;
    if (map == NULL) {
        return;
    }
    map->SetViewBgOffsetWrapper();
}

s32 CCommuFieldUpperNormal::UpdatePlayers() {
    CCommuDataManager *manager;
    s32 slot;
    s32 aid;

    manager = mCommuDataManager;
    manager->GetAid();
    AssignSlotAids();
    manager->GetConnectedMask();
    for (slot = 0; slot < 4; slot++) {
        aid = GetSlotAid(slot);
        if (aid != -1) {
            LoadPlayerIcons(aid);
        }
    }
    if (mPendingIconMask != 0) {
        TryFinishIconLoads();
    }
    UpdatePlayerSlots();
    return 0;
}

void CCommuFieldUpperNormal::SetupPlayerSlot(s32 slot, s32 aid) {
    s32 shownAid;
    CMenu *menu = mMenuManager->mScreens[1].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    if (aid < 0) {
        if (slot > 0) {
            mMenuManager->ClearLabel(1, gCommuNameLabelIds[slot], 0);
            menu->QueueScreenCopy(gCommuEmptySlotCopies[slot - 1]);
            s32 buttonId = gCommuValueMarkIds[slot];
            for (s32 i = 0; i < 3; i++) {
                mMenuManager->SetButtonVisible(1, buttonId + i, FALSE);
            }
            buttonId = gCommuLevelButtonIds[slot];
            for (s32 j = 0; j < 3; j++) {
                mMenuManager->SetButtonVisible(1, buttonId + j, FALSE);
            }
            return;
        }
    } else if (slot > 0) {
        menu->QueueScreenCopy(gCommuUsedSlotCopies[slot - 1]);
        ShowPlayerLevel(aid, gCommuLevelButtonIds[slot], COMMU_FIELD_UPPER_NORMAL_MENU_ANIM_OTHER_SLOT_DIGIT_0);
    } else {
        ShowPlayerLevel(aid, 0x27, COMMU_FIELD_UPPER_NORMAL_MENU_ANIM_FIRST_SLOT_DIGIT_0);
    }
    PlacePlayerValueMarks(aid, gCommuValueMarkIds[slot]);
    s32 ownAid = mCommuDataManager->GetAid();
    s32 slotCopyIndex = -1;
    shownAid = -1;
    switch (slot) {
        case 0:
            slotCopyIndex = ownAid;
            shownAid = ownAid;
            break;
        case 1:
        case 2:
        case 3:
            shownAid = aid;
            slotCopyIndex = aid + slot * 4;
            break;
    }
    if (slotCopyIndex >= 0) {
        s32 screenCopyId = gCommuSlotCopies[0][slotCopyIndex];
        if (screenCopyId >= 0) {
            menu->QueueScreenCopy(screenCopyId);
        }
    }
    if (slot > 0 && shownAid >= 0) {
        struct CommuPlayer *player = &gCommuData.mPlayers[(u8) aid];
        mStateButtons[slot]->mCell.mPaletteNumber = shownAid;
        s32 sex = player->mPlayerSex;
        if (sex != mShownPlayerSexes[slot]) {
            mShownPlayerSexes[slot] = sex;
            s32 paletteOffset = (shownAid + 2) << 5;
            NNS_GfdRegisterNewVramTransferTask(VRAM_TRANSFER_SUB_OBJ_PALETTE, paletteOffset,
                                               mStateIconPalettes + ((sex == 0 ? shownAid : shownAid + 4) << 5), 0x20);
        }
    }
    if (shownAid < 0) {
        return;
    }
    s32 textLeft;
    s32 textTop;
    s32 language = gSaveData.GetLanguage();
    textLeft = 0;
    switch (language) {
        case 1:
            textTop = 3;
            break;
        default:
            textLeft = 0;
            textTop = 3;
            break;
    }
    if (slot == 0) {
        textTop = 2;
    }
    CCommuDataManager *manager = mCommuDataManager;
    mMenuManager->ClearLabel(1, gCommuNameLabelIds[slot], 0);
    char *playerName = slot == 0 ? manager->GetOwnName() : manager->GetPlayerName(shownAid);
    mMenuManager->PrintLabelText(1, gCommuNameLabelIds[slot], playerName, textLeft, textTop, TEXT_COLOR_BROWN, 0,
                                 FALSE);
}

static inline s32 IsQuestNotPlaying() {
    if (gCommuData.mQuestState != COMMU_QUEST_STATE_PLAYING) {
        return 1;
    }
    return 0;
}
void CCommuFieldUpperNormal::UpdatePlayerSlot(s32 slot, s32 aid, s32 area, s32 originX, s32 originY) {
    CCommuDataManager *manager;
    s32 scale;
    s32 mapOriginX;
    s32 mapOriginY;
    s32 playerState;
    s32 unused;
    s32 state;
    s32 unusedSecond;

    manager = mCommuDataManager;
    if (mMap == NULL || !manager) {
        return;
    }
    if (mMenuManager->mScreens[1].mCurrentMenu == NULL) {
        return;
    }
    manager->GetAid();
    scale = GetMapScale();
    // Only the low halves are read; a (u16) cast gives other code
    mapOriginX = *(u16 *) &originX / scale;
    mapOriginY = *(u16 *) &originY / scale;
    if (aid >= 0) {
        UpdatePlayerMapIcon(slot, gCommuData.mPlayers[aid].mPlayerState.mState & COMMU_PLAYER_MOVE_MASK, aid,
                            GetPlayerState(aid)->mPosition[0] / scale, GetPlayerState(aid)->mPosition[1] / scale,
                            mapOriginX, mapOriginY, area, manager);
        if (slot > 0) {
            playerState = gCommuData.mPlayers[aid].mPlayerState.mState;
            state = playerState & 0x7f;
            if (IsQuestNotPlaying()) {
                state = PLAYER_MOVE_STOPPED;
            }
            if (manager->GetPlayerMode(((u8) aid)) == COMMU_MODE_CAPTURE) {
                state = PLAYER_MOVE_CAPTURE;
            }
            UpdateStateIcon(slot, state, GetPlayer(aid & 0xff)->mPlayerSex);
            UpdateGauge(slot, GetPlayerGauge(aid)[0], GetPlayerGauge(aid)[1]);
            return;
        }
        UpdateGauge(slot, GetPlayerGauge(aid)[0], GetPlayerGauge(aid)[1]);
        return;
    }
    if (slot <= 0) {
        return;
    }
    mStateButtons[slot]->mVisible = FALSE;
    mGaugeButtons[slot]->mVisible = FALSE;
    mGaugeEndButtons[slot]->mVisible = FALSE;
}

static inline u8 GetPlayerArea(s32 playerIndex) {
    return GetPlayerState(playerIndex)->mAreaAndIcons & 0xf;
}

void CCommuFieldUpperNormal::UpdatePlayerMapIcon(s32 slot, s32 state, s32 aid, s32 x, s32 y, s32 originX, s32 originY,
                                                 s32 area, void *manager) {
    s32 mapX;
    s32 mapY;
    BOOL isShown;
    CMenuButton *button;

    mapX = 0;
    mapY = 0;
    isShown = FALSE;
    button = mMapButtons[aid];
    if (area == GetPlayerArea(aid)) {
        mapX = gCommuMapCenterX + (x - originX) - 8;
        mapY = gCommuMapCenterY + (y - originY) - 8;
        isShown = TRUE;
    }
    if (isShown == FALSE || mapX <= gCommuMapLeft - 4 || mapX >= gCommuMapRight + 4 || mapY <= gCommuMapTop - 4 ||
        mapY >= gCommuMapBottom + 4) {
        button->mVisible = FALSE;
        return;
    }
    button->mVisible = TRUE;
    button->mX = mapX;
    if (state == PLAYER_MOVE_CAPTURE) {
        aid += 4;
    }
    button->mY = mapY;
    button->SetAnimation(aid);
}

void CCommuFieldUpperNormal::UpdatePlayerSlots() {
    CCommuDataManager *manager;
    s32 ownAid;
    struct CommuPlayer *player;
    s32 area;
    s32 x;
    s32 y;
    s32 i;
    CMenuButton *button;
    s32 aid;

    manager = mCommuDataManager;
    ownAid = manager->GetAid();
    player = GetPlayer(ownAid);
    x = player->mSavedX;
    y = player->mSavedY;
    area = GetPlayerState(ownAid)->mAreaAndIcons & 0xf;
    i = 0;
    do {
        button = mMapButtons[i];
        i++;
        button->mVisible = FALSE;
    } while (i < 4);
    for (s32 slot = 0; slot < 4; slot++) {
        aid = GetSlotAid(slot);
        if (mPendingIconMask == 0) {
            if (aid != mShownSlotAids[slot]) {
                ChangePlayerSlot(slot, aid, area, x, y);
            }
            UpdatePlayerSlot(slot, aid, area, x, y);
        }
    }
}

void CCommuFieldUpperNormal::ChangePlayerSlot(s32 slot, s32 aid, s32 area, s32 originX, s32 originY) {
    SetupPlayerSlot(slot, aid);
    SetSlotIcons(slot, aid);
    mShownSlotAids[slot] = aid;
}

static inline s32 GetSavedFixedY(CommuPlayer *player) {
    return player->mSavedY << 0xc;
}

static inline s32 GetExitMarkerCount(CCommuFieldUpperNormal *upper) {
    return upper->mExitMarkerCount;
}

void CCommuFieldUpperNormal::UpdateExitMarkers(CCommuDataManager *manager) {
    CommuPlayer *player = &gCommuData.mPlayers[manager->GetAid()];
    s32 playerY = GetSavedFixedY(player);
    s32 playerX = player->mSavedX << 0xc;
    s32 scale = GetMapScale();
    s32 originX = (playerX >> 0xc) / scale;
    s32 originY = (playerY >> 0xc) / scale;
    s32 markerCount = GetExitMarkerCount(this);
    s32 i;
    for (i = 0; i < markerCount; i++) {
        s32 x = gCommuMapCenterX + ((s16) mExitMarkers[i].mX / scale - originX) - 4;
        s32 y = gCommuMapCenterY + ((s16) mExitMarkers[i].mY / scale - originY) - 4;
        if (!(x > gCommuMapLeft - 4 && x < gCommuMapRight && y > gCommuMapTop - 4 && y < gCommuMapBottom)) {
            mMapButtons[4 + i]->mVisible = FALSE;
        } else {
            mMapButtons[4 + i]->mVisible = TRUE;
            CMenuButton *button = mMapButtons[4 + i];
            button->mX = x;
            button->mY = y;
            s32 animation = 8;
            switch (mExitMarkers[i].mKind) {
                case COMMU_MARKER_KIND_LOCKED:
                case COMMU_MARKER_KIND_GOAL:
                    animation = 9;
                    break;
                case COMMU_MARKER_KIND_START:
                    animation = 0x29;
                    break;
            }
            mMapButtons[4 + i]->SetAnimation(animation);
        }
    }
    for (; i < 9; i++) {
        mMapButtons[4 + i]->mVisible = FALSE;
    }
}

void CCommuFieldUpperNormal::UpdateStateIcon(s32 slot, s32 state, s32 sex) {
    s32 animation;
    CMenuButton *button;

    animation = -1;
    switch (state) {
        case PLAYER_MOVE_CAPTURE:
            animation = 4;
            break;
        case PLAYER_MOVE_STOPPED:
        case PLAYER_MOVE_GAME_OVER:
            animation = 0;
            break;
        case PLAYER_MOVE_WALK:
        case PLAYER_MOVE_KNOCKBACK:
        case PLAYER_MOVE_BY_SPEED:
            animation = 2;
            break;
    }
    if (animation < 0) {
        return;
    }
    button = mStateButtons[slot];
    if (sex != 0) {
        animation++;
    }
    button->SetAnimation(animation);
    mStateButtons[slot]->mVisible = TRUE;
}

void CCommuFieldUpperNormal::UpdateGauge(s32 slot, s32 value, s32 maxValue) {
    s32 valueFx;
    s32 maxFx;
    s32 ratio;
    s32 barLength;
    CMenuButton *button;
    s32 buttonY;
    CMenuButton *endButton;
    s32 endY;
    CMenuButton *gaugeButton;
    s32 gaugeY;

    if (value > 0) {
        valueFx = value << 0xc;
        maxFx = maxValue << 0xc;
        ratio = (((s64) valueFx << 0xc) / maxFx);
        barLength = ((((s64) ratio * 0x38000) + 0x800) >> 12);
        if (ratio <= 0x333) {
            mGaugeEndButtons[slot]->mVisible = FALSE;
            mGaugeButtons[slot]->SetAnimation(0xd);
        } else if (ratio <= 0x666) {
            mGaugeEndButtons[slot]->mVisible = FALSE;
            mGaugeButtons[slot]->SetAnimation(0xc);
        } else if (barLength <= 0x18000) {
            mGaugeEndButtons[slot]->mVisible = FALSE;
            mGaugeButtons[slot]->SetAnimation(0xb);
        } else {
            mGaugeButtons[slot]->SetAnimation(0xb);
            mGaugeEndButtons[slot]->mVisible = TRUE;
        }
        mGaugeButtons[slot]->mVisible = TRUE;
        if (barLength < 0x18000) {
            mGaugeEndButtons[slot]->mVisible = FALSE;
            button = mGaugeButtons[slot];
            buttonY = button->mY;
            button->mX = (barLength >> 0xc) + 0x10;
            button->mY = buttonY;
            return;
        }
        endButton = mGaugeEndButtons[slot];
        endY = endButton->mY;
        endButton->mX = barLength + 0x10000 >> 0xc;
        endButton->mY = endY;
        gaugeButton = mGaugeButtons[slot];
        gaugeY = gaugeButton->mY;
        gaugeButton->mX = 0x28;
        gaugeButton->mY = gaugeY;
        return;
    }
    mGaugeButtons[slot]->mVisible = FALSE;
    mGaugeEndButtons[slot]->mVisible = FALSE;
}

void CCommuFieldUpperNormal::UpdateLinkLevelIcon() {
    if (gCommuData.mUseWireless == 0) {
        mLinkLevelButton->mVisible = FALSE;
        return;
    }
    if (!mLinkLevelButton) {
        return;
    }
    mLinkLevelButton->SetAnimation(GetLinkLevel());
}

BOOL CCommuFieldUpperNormal::TryFinishIconLoads() {
    CCommuDataManager *manager;

    if (mPendingIconMask == 0) {
        return TRUE;
    }
    if (mMenuManager->AdvanceSlotObjLoads() == 0) {
        return FALSE;
    }
    mLoadedIconMask = mLoadedIconMask | mPendingIconMask;
    mPendingIconMask = 0;
    manager = mCommuDataManager;
    mLoadedConnectedMask = manager->GetConnectedMask();
    return TRUE;
}

void CCommuFieldUpperNormal::SetSlotIcons(s32 slot, s32 aid) {
    MenuManager *menuManager;
    void *pokemonFiles;
    void *kindFiles;
    s32 unused = gUnusedCommuSlotIds[slot];

    menuManager = mMenuManager;
    if (aid < 0) {
        menuManager->SetExtObjVisible(1, gCommuPokemonIconIds[slot], FALSE);
        mMenuManager->SetExtObjVisible(1, gCommuKindIconIds[slot], FALSE);
        mMenuManager->ClearComponentCell(1, gCommuPokemonIconIds[slot]);
        mMenuManager->ClearComponentCell(1, gCommuKindIconIds[slot]);
        return;
    }
    pokemonFiles = mPokemonIconFiles[aid];
    if (pokemonFiles != NULL) {
        menuManager->SetExtObjAnimation(1, gCommuPokemonIconIds[slot], pokemonFiles, 0);
        mMenuManager->SetExtObjVisible(1, gCommuPokemonIconIds[slot], TRUE);
        mLoadedIconMask = mLoadedIconMask | (1 << aid);
    }
    kindFiles = mIconFiles[aid];
    if (kindFiles == NULL) {
        return;
    }
    mMenuManager->SetExtObjAnimation(1, gCommuKindIconIds[slot], kindFiles, 0);
    mMenuManager->SetExtObjVisible(1, gCommuKindIconIds[slot], TRUE);
    mLoadedIconMask = mLoadedIconMask | (1 << aid);
}

void CCommuFieldUpperNormal::LoadTargetPokemonIcon() {
    s32 fileOffset;

    fileOffset =
        (gPokeParamTable.GetEntry(gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mTargetPokemonId))->mIconNumber << 2;
    mIconFiles[4] = mMenuManager->LoadObjFilesAt(
        1, 0, fileOffset + FILE_POKEMON_ICON_CELLS_FIRST, fileOffset + FILE_POKEMON_ICON_ANIMS_FIRST,
        fileOffset + FILE_POKEMON_ICON_CHARS_FIRST, fileOffset + FILE_POKEMON_ICON_PALETTE_FIRST, 0x1d1);
}

BOOL CCommuFieldUpperNormal::TryShowTargetIcon() {
    if (mMenuManager->AdvanceSlotObjLoads() == 0) {
        return FALSE;
    }
    mMenuManager->SetExtObjAnimation(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_POKEMON_ICON, mIconFiles[4], 0);
    mMenuManager->SetExtObjVisible(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_POKEMON_ICON, TRUE);
    mIconFiles[5] = (struct ObjFiles *) mMenuManager->GetExtObjX(1, COMMU_FIELD_UPPER_NORMAL_MENU_TARGET_POKEMON_ICON);
    return TRUE;
}

void CCommuFieldUpperNormal::LoadPlayerIcons(s32 aid) {
    s32 isPending;
    CCommuDataManager *manager;
    ObjFiles *kindFiles;
    s32 kindCellId;
    s32 kindAnimId;
    s32 kindCharId;
    s32 kindPaletteId;
    struct PokeParam *pokemon;
    s32 iconNumber;
    ObjFiles *pokemonFiles;
    s32 cellId;
    s32 animId;
    s32 charId;
    s32 paletteId;
    s32 paletteSpec;

    isPending = 1;
    s32 aidBit = isPending << aid;
    if ((aidBit & mPendingIconMask) == 0) {
        isPending = 0;
    }
    manager = mCommuDataManager;
    if (isPending != 0) {
        return;
    }
    struct CommuPlayer *player = &gCommuData.mPlayers[aid];
    s32 kind = manager->GetFieldMoveKind((s16) player->mPokemonId);
    if (kind != mKindIconNumbers[aid]) {
        mPendingIconMask = mPendingIconMask | aidBit;
        kindFiles = mIconFiles[aid];
        kindCellId = (kind << 2) + 0x4a;
        kindAnimId = (kind << 2) + FILE_FIELD_MOVE_ICON_ANIMS_FIRST;
        kindCharId = (kind << 2) + FILE_FIELD_MOVE_ICON_CHARS_FIRST;
        kindPaletteId = (kind << 2) + FILE_FIELD_MOVE_ICON_PALETTE_FIRST;
        if (kindFiles) {
            kindFiles->Unload();
        }
        mIconFiles[aid] = mMenuManager->LoadObjFilesAt(1, (aid << 2) + 1, kindCellId + 0xe00, kindAnimId, kindCharId,
                                                       kindPaletteId, 0x172);
        mKindIconNumbers[aid] = kind;
    }
    pokemon = gPokeParamTable.GetEntry(player->mPokemonId);
    if (!pokemon) {
        return;
    }
    iconNumber = pokemon->mIconNumber;
    if (iconNumber == mPokemonIconNumbers[aid]) {
        return;
    }
    mPendingIconMask = mPendingIconMask | aidBit;
    pokemonFiles = mPokemonIconFiles[aid];
    cellId = (iconNumber << 2) + 0x7a;
    animId = (iconNumber << 2) + FILE_POKEMON_ICON_ANIMS_FIRST;
    charId = (iconNumber << 2) + FILE_POKEMON_ICON_CHARS_FIRST;
    paletteId = (iconNumber << 2) + FILE_POKEMON_ICON_PALETTE_FIRST;
    paletteSpec = (aid + 9 << 4) + 0x101;
    if (pokemonFiles) {
        pokemonFiles->Unload();
    }
    mPokemonIconFiles[aid] =
        mMenuManager->LoadObjFilesAt(1, (aid << 2) + 2, cellId + 0xe00, animId, charId, paletteId, paletteSpec);
    mPokemonIconNumbers[aid] = iconNumber;
}

void CCommuFieldUpperNormal::LoadMapScreen(s32 fileId) {
    CCommuFieldUpperMap *map;

    if (fileId < 0) {
        fileId = gFieldContext->mMapScreenFileId;
    }
    LoadMapScreenFile(fileId);
    mKindIconNumbers[5] = 0;
    map = mMap;
    map->TryLocateScreen();
}

void CCommuFieldUpperNormal::LoadMapScreenFile(s32 fileId) {
    CCommuFieldUpperMap *map;

    map = mMap;
    if (!map) {
        return;
    }
    map->LoadScreenFile(fileId);
}

s32 LoadScreenWrapper(CCommuFieldUpperNormal *screen) {
    return screen->LoadScreen();
}

void CCommuFieldUpperNormal::ScrollMap(s32 x, s32 y) {
    CCommuFieldUpperMap *map;

    mMapX = x;
    mMapY = y;
    map = mMap;
    if (!map) {
        return;
    }
    map->ScrollAndCopyView(mMapX, mMapY);
}

void CCommuFieldUpperNormal::SetMapPosition(s32 x, s32 y, s32 scale) {
    mMapX = x;
    mMapY = y;
}

s32 CCommuFieldUpperNormal::GetMapScale() {
    return 8;
}

void CCommuFieldUpperNormal::ClearMarkers() {
    s32 j;

    for (s32 i = 0; i < 9; i++) {
        mExitMarkers[i].mX = 0;
        mExitMarkers[i].mY = 0;
        mExitMarkers[i].mKind = COMMU_MARKER_KIND_NONE;
    }
    mExitMarkerCount = 0;
    for (j = 0; j < 8; j++) {
        mObjectMarkers[j].mX = 0;
        mObjectMarkers[j].mY = 0;
        mObjectMarkers[j].mKind = COMMU_MARKER_KIND_NONE;
        mMenuManager->SetButtonVisible(1, j + 0x2e, FALSE);
    }
    mObjectMarkerCount = 0;
}

static inline BOOL IsSlotBitSet(u8 mask, s32 slot) {
    return (mask & (1 << slot)) ? 1 : 0;
}

void CCommuFieldUpperNormal::AssignSlotAids() {
    s32 ownAid;
    s32 ownMode;
    s32 j;
    s32 order;
    CCommuDataManager *manager;
    s32 i;

    manager = mCommuDataManager;
    switch (gCommuData.mQuestState) {
        case COMMU_QUEST_STATE_CLEARED:
        case COMMU_QUEST_STATE_ENDED:
            return;
    }
    ownAid = manager->GetAid();
    mSlotAids[0] = ownAid;
    ownMode = manager->GetPlayerMode(ownAid & 0xff);
    for (j = 1; j < 4; j++) {
        order = 1;
        for (i = 0; i < 4; i++) {
            if (i == ownAid) {
                continue;
            }
            if (manager->IsConnected(i) == 0) {
                continue;
            }
            if (IsSlotBitSet(mPendingIconMask, i)) {
                continue;
            }
            switch (manager->GetPlayerMode(i & 0xff)) {
                case COMMU_MODE_WAITING:
                    if (gCommuData.mPlayers[i].mIsReceived == FALSE) {
                        continue;
                    }
                case COMMU_MODE_FIELD:
                case COMMU_MODE_CAPTURE:
                case COMMU_MODE_AREA_CHANGE:
                case COMMU_MODE_AREA_CHANGE_SCENE:
                    break;
                default:
                    switch (ownMode) {
                        case COMMU_MODE_FIELD:
                        case COMMU_MODE_CAPTURE:
                        case COMMU_MODE_AREA_CHANGE:
                        case COMMU_MODE_AREA_CHANGE_SCENE:
                            break;
                        default:
                            continue;
                    }
                    break;
            }
            if (order == j) {
                break;
            }
            order++;
        }
        mSlotAids[j] = i < 4 ? i : -1;
    }
}

s32 CCommuFieldUpperNormal::GetSlotAid(s32 slot) {
    return mSlotAids[slot % 4];
}

void CCommuFieldUpperNormal::ShowPlayerLevel(s32 aid, s32 componentId, s32 animationBase) {
    s32 level;

    mMenuManager->SetButtonVisible(1, componentId, TRUE);
    level = gCommuData.mPlayerPartners[aid].mMultiPlayLevel;
    if (level > 0x63) {
        level = 0x63;
    }
    mMenuManager->SetButtonAnimation(1, componentId + 1, level / 0xa + animationBase);
    mMenuManager->SetButtonVisible(1, componentId + 1, TRUE);
    mMenuManager->SetButtonAnimation(1, componentId + 2, level % 0xa + animationBase);
    mMenuManager->SetButtonVisible(1, componentId + 2, TRUE);
}

void CCommuFieldUpperNormal::PlacePlayerValueMarks(s32 aid, s32 componentId) {
    s32 firstValue;
    s32 secondValue;
    s32 thirdValue;
    s32 homeX;

    firstValue = GetPlayerFirstLevel(mCommuDataManager, aid);
    secondValue = GetPlayerSecondLevel(mCommuDataManager, aid);
    thirdValue = GetPlayerThirdLevel(mCommuDataManager, aid);
    homeX = mMenuManager->mScreens[1].mCurrentMenu->FindComponent(componentId)->mHomeX;
    mMenuManager->SetComponentPosition(1, componentId, homeX + (firstValue << 1),
                                       mMenuManager->GetComponentY(1, componentId));
    mMenuManager->SetButtonVisible(1, componentId, TRUE);
    mMenuManager->SetComponentPosition(1, componentId + 1, homeX + (secondValue << 1),
                                       mMenuManager->GetComponentY(1, componentId + 1));
    mMenuManager->SetButtonVisible(1, componentId + 1, TRUE);
    mMenuManager->SetComponentPosition(1, componentId + 2, homeX + (thirdValue << 1),
                                       mMenuManager->GetComponentY(1, componentId + 2));
    mMenuManager->SetButtonVisible(1, componentId + 2, TRUE);
}

void CCommuFieldUpperNormal::UpdateObjectMarkers(CCommuDataManager *manager) {
    CommuPlayer *player;
    s32 x;
    s32 scale;
    s32 originX;
    s32 originY;
    s32 i;
    s32 actorIndex;
    s32 mapX;
    s32 mapY;

    player = &gCommuData.mPlayers[manager->GetAid()];
    s32 y = player->mSavedY * FIXED12_UNIT;
    x = player->mSavedX * FIXED12_UNIT;
    scale = GetMapScale();
    originX = (x >> 0xc) / scale;
    originY = (y >> 0xc) / scale;
    i = 0;
    if (mObjectMarkerCount <= 0) {
        return;
    }
    do {
        actorIndex = mObjectMarkers[i].mKind;
        if (actorIndex == COMMU_MARKER_ALWAYS_SHOWN || (manager)->GetActorState(actorIndex) != TARGET_COMMU_IDLE) {
            mapX = gCommuMapCenterX + ((s16) mObjectMarkers[i].mX / scale - originX) - 4;
            mapY = gCommuMapCenterY + ((s16) mObjectMarkers[i].mY / scale - originY) - 4;
            if (!(mapX > gCommuMapLeft - 4 && mapX < gCommuMapRight && mapY > gCommuMapTop - 4 &&
                  mapY < gCommuMapBottom)) {
                mMenuManager->SetButtonVisible(1, i + 0x2e, FALSE);
            } else {
                mMenuManager->SetButtonVisible(1, i + 0x2e, TRUE);
                mMenuManager->SetComponentPosition(1, i + 0x2e, mapX, mapY);
            }
        }
        i++;
    } while (i < mObjectMarkerCount);
}

void CCommuFieldUpperNormal::UpdateSharedCaptureMarks(CCommuDataManager *manager) {
    s32 ownAid;
    s32 target;
    s32 i;

    for (i = 0; i < 3; i++) {
        mMenuManager->SetButtonVisible(1, i + 0x2b, FALSE);
    }
    ownAid = manager->GetAid();
    if ((gCommuData.mPlayers[ownAid].mPlayerState.mState & COMMU_PLAYER_MOVE_MASK) != PLAYER_MOVE_CAPTURE) {
        return;
    }
    target = manager->GetCaptureTarget(ownAid);
    if (target < 0) {
        return;
    }
    for (i = 1; i < 4; i++) {
        if (target == manager->GetCaptureTarget(GetSlotAid(i))) {
            mMenuManager->SetButtonVisible(1, i + 0x2a, TRUE);
        }
    }
}
