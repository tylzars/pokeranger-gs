#include "Field/Map/FieldEventRect.h"
#include "Sky/SkyColorFilter.h"
#include "Field/Actor/FieldNpc.h"
#include "Commu/Field/CommuMessageBar.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/DisplaySystem.h"
#include "Graphics/BgPriority.h"
#include "gx_inlines.h"
#include "Field/Upper/FieldUpperMap.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "message_ids.h"
#include "text_colors.h"

CFieldUpperNormal::CFieldUpperNormal() {
    mMap = NULL;
    mLoadStep = NORMAL_SCREEN_LOAD_START;
    mMenu = NULL;
    mFollowsPlayer = TRUE;
}

CFieldUpperNormal::~CFieldUpperNormal() {
    if (mMenu) {
        delete mMenu;
        mMenu = NULL;
    }
}

void CFieldUpperNormal::OnLoaded() {
    Vec2 *position;

    position = gFieldContext->GetPlayer(-1)->GetPosition();
    ScrollMap(position->mX >> 0xf, position->mY >> 0xf);
}

void CFieldUpperNormal::InitDisplay() {
    InitSubScreen();
}

struct Vec2 gPlayerIconPosition = {0x42, 0xad};

void CFieldUpperNormal::InitSubScreen() {
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    u32 dispcnt = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GXS_DB_DISPCNT = dispcnt | 0x10;
    BgControl bgControl;
    struct BgControlParams params;

    bgControl.SetBg(BG_SUB_0);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0xc;
    params.mCharBase = 0;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(BG_SUB_1);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0xd;
    params.mCharBase = 0;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(BG_SUB_2);
    params.mKind = 0;
    params.mScreenBase = 0;
    params.mSizeCode = BG_SIZE_256X256;
    params.mExtPlttSlot = 0;
    params.mAreaOver = 0;
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0xe;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(BG_SUB_3);
    params.mExtPlttSlot = 0;
    params.mAreaOver = 0;
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0xf;
    params.mCharBase = 0;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_ALL);
    SetupWindows();
    OS_WaitVBlankIntr();
}

void CFieldUpperNormal::SetupWindows() {
    reg_G2S_DB_WIN0H = 0x6df9;
    reg_G2S_DB_WIN0V = 0x889;
    reg_G2S_DB_WIN1H = 0x65ff;
    reg_G2S_DB_WIN1V = 0x91;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x3f;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x2b00;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x3b;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void CFieldUpperNormal::InitScreen() {
    mLoadStep = NORMAL_SCREEN_LOAD_START;
    mUnused240C = 0;
}

s32 CFieldUpperNormal::LoadScreen() {
    switch (mLoadStep) {
        case NORMAL_SCREEN_LOAD_START: {
            DC_StoreAll();
            mMenuManager.Init(1, 0);
            CMenu *menu = mMenu;
            if (menu != NULL) {
                delete menu;
                mMenu = NULL;
            }
            SetupWindows();
            mMenuManager.StartLoadMenu(1, FILE_FIELD_UPPER_NORMAL_MENU, 0, 0x1c00, 0xc, 0, 0);
            mLoadStep = NORMAL_SCREEN_LOAD_MENU;
            mUnused240C = 0;
        }
        case NORMAL_SCREEN_LOAD_MENU:
            if (mMenuManager.AdvanceMenuLoad() == 0) {
                break;
            }
            LoadIconFiles();
            mLoadStep = NORMAL_SCREEN_LOAD_ICONS;
        case NORMAL_SCREEN_LOAD_ICONS:
            if (TryFinishIconLoads() == FALSE) {
                break;
            }
            QueueScreenCopies();
            QueueAreaScreenCopy(gFieldContext->GetMapParams()->mRegionNumber);
            {
                CFieldUpperMap *map = mMap;
                if (map != NULL) {
                    delete map;
                    mMap = NULL;
                }
                mMap = new CFieldUpperMap;
            }
            mMap->InitShownArea(0x65, 2, 0xa0, 0x90);
            mLoadStep = NORMAL_SCREEN_LOAD_AREA_NAMES;
        case NORMAL_SCREEN_LOAD_AREA_NAMES:
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_NORMAL_MENU_REGION_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_NORMAL_MENU_AREA_NAME_LABEL, 1, FONT_FILE_15, -1, -1);
            ShowAreaNamesAndMarker();
            mLoadStep = NORMAL_SCREEN_LOAD_MAP;
            SetPlayerIconVisible(gSaveData.mUpperPlayerIconVisible);
        case NORMAL_SCREEN_LOAD_MAP:
            if (mMap->Load(1, 2, 8) == 0) {
                break;
            }
            LoadMapScreenFile(gFieldContext->mMapScreenFileId);
            mLoadStep = NORMAL_SCREEN_LOAD_MAP_SCREEN;
        case NORMAL_SCREEN_LOAD_MAP_SCREEN:
            if (TryLocateMapScreen() == 0) {
                break;
            }
            UpdateQuestMarkers();
            mLoadStep = NORMAL_SCREEN_LOAD_DONE;
        case NORMAL_SCREEN_LOAD_DONE:
            return 1;
    }
    return 0;
}

void CFieldUpperNormal::StartReload() {
    mUnused23F8 = 0;
    LoadMapScreenFile(gFieldContext->mMapScreenFileId);
}

s32 CFieldUpperNormal::TryFinishScreenLoad() {
    if (TryLocateMapScreen() == 0) {
        return 0;
    }
    QueueScreenCopies();
    ShowAreaNamesAndMarker();
    QueueAreaScreenCopy(gFieldContext->GetMapParams()->mRegionNumber);
    SetPlayerIconVisible(gSaveData.mUpperPlayerIconVisible);
    return 1;
}

void CFieldUpperNormal::ReleaseScreen() {
    CFieldUpperMap *map;

    map = mMap;
    if (map) {
        map->Release();
    }
    if (mMap != NULL) {
        delete mMap;
        mMap = NULL;
    }
    mLoadStep = NORMAL_SCREEN_LOAD_START;
    mMenuManager.Release();
}

void CFieldUpperNormal::ScrollMap(s32 x, s32 y) {
    CFieldUpperMap *map;

    mMapX = x;
    mMapY = y - 0x10 / GetMapScale();
    map = mMap;
    if (!map) {
        return;
    }
    map->ScrollAndCopyView(mMapX, mMapY);
}

void CFieldUpperNormal::SetMapPosition(s32 x, s32 y, s32 scale) {
    mMapX = x;
    mMapY = y - 0x10 / scale;
}

s32 CFieldUpperNormal::UpdateScreen() {
    CFieldContext *context;
    Vec2 *position;
    s32 scale;

    context = gFieldContext;
    if (mFollowsPlayer != FALSE) {
        position = context->GetPlayer(-1)->GetPosition();
        scale = GetMapScale();
        SetMapPosition((position->mX >> 0xc) / scale, (position->mY >> 0xc) / scale, scale);
    }
    mMenuManager.Update(FIXED12_UNIT);
    UpdateQuestMarkers();
    if (mMap != NULL) {
        NopFieldUpperMapUpdate();
    }
    return -2;
}

void CFieldUpperNormal::DrawScreen() {
    mMenuManager.Draw();
    if (!mMap) {
        return;
    }
    mMap->ScrollAndCopyNewTiles(mMapX, mMapY);
    NopFieldUpperMap(mMap);
}

void CFieldUpperNormal::NopScreen() {}

void CFieldUpperNormal::UpdateAfterVBlank() {
    CFieldUpperMap *map;

    map = mMap;
    if (map == NULL) {
        return;
    }
    map->SetViewBgOffsetWrapper();
}

void CFieldUpperNormal::LoadMapScreenFile(s32 fileId) {
    if (!mMap) {
        return;
    }
    mMap->LoadScreenFile(fileId);
}

s32 CFieldUpperNormal::TryLocateMapScreen() {
    if (!mMap) {
        return 0;
    }
    return mMap->TryLocateScreen();
}

void CFieldUpperNormal::NopScreenTwin() {}

void CFieldUpperNormal::PlacePlayerIcon() {
    s32 x;
    s32 y;

    x = gPlayerIconPosition.mY;
    y = gPlayerIconPosition.mX;
    mMenuManager.SetButtonVisible(1, FIELD_UPPER_NORMAL_MENU_PLAYER_ICON, TRUE);
    mMenuManager.SetComponentPosition(1, FIELD_UPPER_NORMAL_MENU_PLAYER_ICON, x, y);
}

void CFieldUpperNormal::SetPlayerIconVisible(BOOL isVisible) {
    mMenuManager.SetExtObjVisible(1, FIELD_UPPER_NORMAL_MENU_PLAYER_ICON, isVisible);
}

void CFieldUpperNormal::LoadIconFiles() {
    s32 sex;

    sex = gSaveData.GetPlayerSex();
    if (sex) {
        sex = 1;
    }
    mPlayerIconFiles = mMenuManager.LoadObjFiles(
        1, (sex << 2) + FILE_PLAYER_ICON_CELLS_FIRST, (sex << 2) + FILE_PLAYER_ICON_ANIMS_FIRST,
        (sex << 2) + FILE_PLAYER_ICON_CHARS_FIRST, (sex << 2) + FILE_PLAYER_ICON_PALETTE_FIRST, 1, 1);
    LoadPartyIconFiles();
}

BOOL CFieldUpperNormal::TryFinishIconLoads() {
    static s32 gPartyIconIds[7] = {FIELD_UPPER_NORMAL_MENU_PARTY_ICON_1, FIELD_UPPER_NORMAL_MENU_PARTY_ICON_2,
                                   FIELD_UPPER_NORMAL_MENU_PARTY_ICON_3, FIELD_UPPER_NORMAL_MENU_PARTY_ICON_4,
                                   FIELD_UPPER_NORMAL_MENU_PARTY_ICON_5, FIELD_UPPER_NORMAL_MENU_PARTY_ICON_6,
                                   FIELD_UPPER_NORMAL_MENU_PARTY_ICON_7};
    static s32 gFieldMoveIconIds[7] = {
        FIELD_UPPER_NORMAL_MENU_PARTY_MOVE_ICON_1, FIELD_UPPER_NORMAL_MENU_PARTY_MOVE_ICON_2,
        FIELD_UPPER_NORMAL_MENU_PARTY_MOVE_ICON_3, FIELD_UPPER_NORMAL_MENU_PARTY_MOVE_ICON_4,
        FIELD_UPPER_NORMAL_MENU_PARTY_MOVE_ICON_5, FIELD_UPPER_NORMAL_MENU_PARTY_MOVE_ICON_6,
        FIELD_UPPER_NORMAL_MENU_PARTY_MOVE_ICON_7};
    s32 i;
    SaveData *saveData;
    struct PokeParam *pokemonRow;
    s32 moveLevel;
    BOOL hasMarker;

    if (mMenuManager.AdvanceObjLoads() != 0) {
        mMenuManager.mScreens[1].mCurrentMenu->FindComponent(FIELD_UPPER_NORMAL_MENU_PARTNER_MARK)->mVisible = FALSE;
        mMenuManager.SetExtObjAnimation(1, FIELD_UPPER_NORMAL_MENU_PLAYER_ICON, mPlayerIconFiles, 0);
        saveData = &gSaveData;
        i = 0;
        for (; i < saveData->GetPartyCount(-1); i++) {
            pokemonRow = gPokeParamTable.GetEntry(saveData->GetPartyPokemonId(i, -1));
            mMenuManager.SetExtObjAnimation(1, gPartyIconIds[i], mPartyIconFiles[i], 0);
            mMenuManager.SetExtObjAnimation(1, gFieldMoveIconIds[i], mFieldMoveIconFiles[i], 0);
            moveLevel = pokemonRow->mFieldMoveLevel;
            hasMarker = saveData->GetPartyObjectId(i, -1) == MULTI_PARTNER_OBJECT_ID ||
                        (0xfff & (saveData->GetPartyObjectId(i, -1) >> 0x10)) == 0x801 ||
                        (0xfff & (saveData->GetPartyObjectId(i, -1) >> 0x10)) == 0x803;
            SetupPartyRow(i, moveLevel, hasMarker);
        }
        while (i < 7) {
            SetupPartyRow(i, -1, FALSE);
            i++;
        }
        return TRUE;
    }
    return FALSE;
}

void CFieldUpperNormal::LoadPartyIconFiles() {
    SaveData *saveData = &gSaveData;
    PokeParamTable *paramTable = &gPokeParamTable;
    s32 i;

    for (i = 0; i < saveData->GetPartyCount(-1); i++) {
        PokeParam *param = (paramTable->GetEntry(saveData->GetPartyPokemonId(i, -1)));
        if (param) {
            s32 iconFileOffset = param->mIconNumber * 0x4;
            mPartyIconFiles[i] = mMenuManager.LoadObjFiles(
                1, iconFileOffset + FILE_POKEMON_ICON_CELLS_FIRST, iconFileOffset + FILE_POKEMON_ICON_ANIMS_FIRST,
                iconFileOffset + FILE_POKEMON_ICON_CHARS_FIRST, iconFileOffset + FILE_POKEMON_ICON_PALETTE_FIRST, 1, 1);
        }
    }
    s32 paletteSpec = 3;
    s32 j;
    for (j = 0; j < saveData->GetPartyCount(-1); j++) {
        s32 moveFileOffset = (paramTable->GetEntry(saveData->GetPartyPokemonId(j, -1)))->mFieldMoveKind * 0x4;
        mFieldMoveIconFiles[j] = mMenuManager.LoadObjFiles(
            1, moveFileOffset + FILE_FIELD_MOVE_ICON_CELLS_FIRST, moveFileOffset + FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
            moveFileOffset + FILE_FIELD_MOVE_ICON_CHARS_FIRST, moveFileOffset + FILE_FIELD_MOVE_ICON_PALETTE_FIRST,
            paletteSpec, 1);
        paletteSpec = -3;
    }
    for (; j < 7; j++) {
        mPartyIconFiles[j] = NULL;
        mFieldMoveIconFiles[j] = NULL;
    }
}

struct PartyRowIds {
    /* 00 */ s32 mIds[7];
};

static inline CMenu *GetPartyRowMenu(CFieldUpperNormal *upperScreen) {
    return upperScreen->mMenuManager.mScreens[1].mCurrentMenu;
}

void CFieldUpperNormal::SetupPartyRow(s32 row, s32 moveLevel, BOOL hasMarker) {
    CMenu *menu;
    CMenuComponent *levelButton;
    CMenuComponent *rowComponent;
    CMenuComponent *marker;
    s32 markerY;
    struct PartyRowIds levelButtonIds = {
        FIELD_UPPER_NORMAL_MENU_PARTY_LEVEL_ICON_1, FIELD_UPPER_NORMAL_MENU_PARTY_LEVEL_ICON_2,
        FIELD_UPPER_NORMAL_MENU_PARTY_LEVEL_ICON_3, FIELD_UPPER_NORMAL_MENU_PARTY_LEVEL_ICON_4,
        FIELD_UPPER_NORMAL_MENU_PARTY_LEVEL_ICON_5, FIELD_UPPER_NORMAL_MENU_PARTY_LEVEL_ICON_6,
        FIELD_UPPER_NORMAL_MENU_PARTY_LEVEL_ICON_7};
    struct PartyRowIds rowComponentIds = {
        FIELD_UPPER_NORMAL_MENU_PARTY_SLOT_MARK_1, FIELD_UPPER_NORMAL_MENU_PARTY_SLOT_MARK_2,
        FIELD_UPPER_NORMAL_MENU_PARTY_SLOT_MARK_3, FIELD_UPPER_NORMAL_MENU_PARTY_SLOT_MARK_4,
        FIELD_UPPER_NORMAL_MENU_PARTY_SLOT_MARK_5, FIELD_UPPER_NORMAL_MENU_PARTY_SLOT_MARK_6,
        FIELD_UPPER_NORMAL_MENU_PARTY_SLOT_MARK_7};

    menu = GetPartyRowMenu(this);
    levelButton = menu->FindComponent(levelButtonIds.mIds[row]);
    rowComponent = menu->FindComponent(rowComponentIds.mIds[row]);
    if (moveLevel < 0) {
        levelButton->mVisible = FALSE;
        rowComponent->mVisible = FALSE;
    } else {
        rowComponent->mVisible = TRUE;
        levelButton->mVisible = TRUE;
        ((CMenuButton *) levelButton)->SetAnimation(moveLevel);
    }
    if (hasMarker == 0) {
        return;
    }
    marker = menu->FindComponent(FIELD_UPPER_NORMAL_MENU_PARTNER_MARK);
    marker->mVisible = TRUE;
    markerY = rowComponent->mY;
    marker->mX = rowComponent->mX;
    marker->mY = markerY;
}

void CFieldUpperNormal::QueueScreenCopies() {
    CMenu *menu;

    menu = mMenuManager.mScreens[1].mCurrentMenu;
    menu->QueueScreenCopy(FIELD_UPPER_NORMAL_MENU_COPY_MAP_BASE);
    if (gSaveData.GetSaveValue(SAVE_VALUE_FIRST_AREAS_HIDDEN) == 0) {
        return;
    }
    menu->QueueScreenCopy(FIELD_UPPER_NORMAL_MENU_COPY_FIRST_AREAS_HIDDEN);
}

void CFieldUpperNormal::ShowAreaNamesAndMarker() {
    class MessageFiles *messages;
    s32 nameIndex;
    s32 secondNameIndex;

    messages = &gMessageFiles;
    CFieldContext *context = gFieldContext;
    if (!context) {
        return;
    }
    nameIndex = context->GetMapParams()->mRegionNumber;
    secondNameIndex = context->GetMapParams()->mAreaNumber;
    mMenuManager.ClearLabel(1, FIELD_UPPER_NORMAL_MENU_REGION_NAME_LABEL, 0);
    mMenuManager.ClearLabel(1, FIELD_UPPER_NORMAL_MENU_AREA_NAME_LABEL, 0);
    if (nameIndex != 0 && nameIndex >= 0) {
        mMenuManager.PrintLabelText(1, FIELD_UPPER_NORMAL_MENU_REGION_NAME_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, nameIndex), 0x38, 0, TEXT_COLOR_TAN,
                                    1, FALSE);
    }
    if (secondNameIndex != 0 && secondNameIndex >= 0) {
        mMenuManager.PrintLabelText(
            1, FIELD_UPPER_NORMAL_MENU_AREA_NAME_LABEL,
            (messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, secondNameIndex + MSG_PLACE_NAMES_AREA_FIRST)), 0x38, 0,
            TEXT_COLOR_WHITE, 1, FALSE);
    }
    PlaceAreaMarker();
}

void CFieldUpperNormal::QueueAreaScreenCopy(s32 nameIndex) {
    CMenu *menu;
    s32 copyIndex;

    menu = mMenuManager.mScreens[1].mCurrentMenu;
    copyIndex = -1;
    switch (nameIndex) {
        case 0:
        case 0xd:
            return;
        case 1:
            copyIndex = FIELD_UPPER_NORMAL_MENU_COPY_REGION_1_LIT;
            break;
        case 2:
            menu->QueueScreenCopy(FIELD_UPPER_NORMAL_MENU_COPY_REGION_2_LIT_1);
            copyIndex = FIELD_UPPER_NORMAL_MENU_COPY_REGION_2_LIT_2;
            break;
        case 3:
            copyIndex = FIELD_UPPER_NORMAL_MENU_COPY_REGION_3_LIT;
            break;
        case 5:
            copyIndex = FIELD_UPPER_NORMAL_MENU_COPY_REGION_5_LIT;
            break;
        case 4:
            copyIndex = FIELD_UPPER_NORMAL_MENU_COPY_REGION_4_LIT;
            break;
        case 7:
            copyIndex = FIELD_UPPER_NORMAL_MENU_COPY_REGION_7_LIT;
            break;
        case 6:
            copyIndex = FIELD_UPPER_NORMAL_MENU_COPY_REGION_6_LIT;
            break;
        case 0xc:
            copyIndex = FIELD_UPPER_NORMAL_MENU_COPY_REGION_12_LIT;
            break;
    }
    if (copyIndex == -1) {
        return;
    }
    menu->QueueScreenCopy(copyIndex);
}

void CFieldUpperNormal::PlaceAreaMarker() {
    static s32 gAreaMarkerPositions[124] = {
        0,    0,    0,    0,    0,    0,    0,    0,    0x25, 0x60, 0x23, 0x5d, 0x27, 0x5e, 0x2c, 0x53, 0x24, 0x53,
        0x24, 0x4f, 0x32, 0x56, 0x2f, 0x5b, 0x2f, 0x5b, 0x37, 0x53, 0x37, 0x52, 0x37, 0x4f, 0x31, 0x4f, 0x2a, 0x4d,
        0x31, 0x4b, 0x38, 0x48, 0x3e, 0x49, 0x44, 0x48, 0x48, 0x42, 0x46, 0x3f, 0x4f, 0x3f, 0x48, 0x45, 0x54, 0x41,
        0x52, 0x46, 0x59, 0x4b, 0x59, 0x4b, 0x4c, 0x23, 0x4c, 0x1e, 0x46, 0x22, 0x48, 0x16, 0x3a, 0x1a, 0x3e, 0x24,
        0x3d, 0x21, 0x3d, 0x21, 0x61, 0x5a, 0x1c, 0x30, 0x1b, 0x20, 0xb,  0x4c, 0xb,  0x4c, 0x2c, 0x5c, 0x61, 0x18,
        0x61, 0x18, 0x38, 0x35, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
        0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};
    s32 nameIndex;
    CMenuComponent *marker;
    BOOL isShown __attribute__((aligned(4)));
    s32 x;
    s32 y;

    CFieldContext *ctx = gFieldContext;
    if (!ctx) {
        return;
    }
    nameIndex = ctx->GetMapParams()->mAreaNumber;
    marker = mMenuManager.mScreens[1].mCurrentMenu->FindComponent(FIELD_UPPER_NORMAL_MENU_AREA_MARK);
    isShown = TRUE;
    if (nameIndex == 0 || nameIndex == 2 || nameIndex == 3) {
        isShown = FALSE;
    }
    if (isShown != FALSE && nameIndex >= 0 && (u32) nameIndex < 0x3e) {
        marker->mVisible = TRUE;
        x = gAreaMarkerPositions[nameIndex * 0x2];
        y = gAreaMarkerPositions[(nameIndex << 1) + 1];
        marker->mX = x;
        marker->mY = y;
        return;
    }
    marker->mVisible = FALSE;
}
/* nothing reads it */
s32 gUnusedQuestMarkerWord;

void CFieldUpperNormal::UpdateQuestMarkers() {
    CFieldContext *context;
    CMenuComponent *playerIcon;
    s32 i;
    s32 count;
    CFieldActor *npc;
    s32 iconKind;
    s32 markerAnim;
    struct CFieldActorManage *npcManage;
    CMenuButton *marker;
    s32 screenY;
    CMenu *menu;
    CMenuComponent *hiddenMarker;
    u32 markerCount;
    s32 scale;
    s32 screenX;

    s32 markerIds[8] = {FIELD_UPPER_NORMAL_MENU_QUEST_MARK_1, FIELD_UPPER_NORMAL_MENU_QUEST_MARK_2,
                        FIELD_UPPER_NORMAL_MENU_QUEST_MARK_3, FIELD_UPPER_NORMAL_MENU_QUEST_MARK_4,
                        FIELD_UPPER_NORMAL_MENU_QUEST_MARK_5, FIELD_UPPER_NORMAL_MENU_QUEST_MARK_6,
                        FIELD_UPPER_NORMAL_MENU_QUEST_MARK_7, FIELD_UPPER_NORMAL_MENU_QUEST_MARK_8};
    menu = mMenuManager.mScreens[1].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    playerIcon = menu->FindComponent(FIELD_UPPER_NORMAL_MENU_PLAYER_ICON);
    if (playerIcon == NULL || (context = gFieldContext) == NULL) {
        return;
    }
    npcManage = context->mNpcManage;
    if (npcManage == NULL) {
        return;
    }
    count = npcManage->mActorCount;
    scale = GetMapScale();
    context->GetPlayer(-1)->GetPosition();
    markerCount = 0;
    for (i = 0; i < count; i++) {
        npc = (CFieldActor *) npcManage->GetActor(i);
        if (npc != NULL && npc->mEnabled != FALSE) {
            iconKind = npc->mIcon.mKind;
            switch (iconKind) {
                case ACTOR_ICON_OFFERED_QUEST:
                    markerAnim = 1;
                    break;
                case ACTOR_ICON_ONGOING_QUEST:
                    markerAnim = 2;
                    break;
                default:
                    continue;
            }
            marker = (CMenuButton *) menu->FindComponent(markerIds[markerCount]);
            s32 x = npc->GetPosition()->mX;
            s32 y = npc->GetPosition()->mY;
            screenX = (x >> 0xc) / scale + 8 - mMapX;
            screenX += playerIcon->mX;
            screenY = (y >> 0xc) / scale + 8 - mMapY;
            screenY += playerIcon->mY;
            if (screenX >= 0x69 && screenY >= 4 && screenX <= 0xfd && screenY <= 0x8d) {
                marker->mVisible = TRUE;
                marker->SetAnimation(markerAnim);
                marker->mCell.mPriority = 2;
                marker->mX = screenX;
                markerCount++;
                marker->mY = screenY;
                if (markerCount >= 8) {
                    break;
                }
            }
        }
    }
    for (; markerCount < 8; markerCount++) {
        hiddenMarker = menu->FindComponent(markerIds[markerCount]);
        hiddenMarker->mVisible = FALSE;
    }
}

s32 CFieldUpperNormal::GetMapScale() {
    CFieldContext *context;

    context = gFieldContext;
    if (context == NULL) {
        return 0;
    }
    return context->GetMapParams()->mHasDoubleMapScale != FALSE ? 8 : 4;
}
