#include "unk_plain_types.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_02009000.h"
#include "gx_inlines.h"
#include "main/code_02008470.h"

typedef s32 (*FN)(...);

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
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    u32 dispcnt = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GXS_DB_DISPCNT = dispcnt | 0x10;
    BgControl bgControl;
    struct BgControlParams params;

    bgControl.SetBg(4);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0xc;
    params.mCharBase = 0;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(5);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0xd;
    params.mCharBase = 0;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(6);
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
    bgControl.SetBg(7);
    params.mExtPlttSlot = 0;
    params.mAreaOver = 0;
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0xf;
    params.mCharBase = 0;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x1f);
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
            mMenuManager.StartLoadMenu(1, 0x1358, 0, 0x1c00, 0xc, 0, 0);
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
            mMenuManager.InitLabelTextBox(1, 0, 0, 0x1000115, -1, -1);
            mMenuManager.InitLabelTextBox(1, 1, 1, 0x1000115, -1, -1);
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
    mMenuManager.Update(0x1000);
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
    mMenuManager.SetButtonVisible(1, 0xa, TRUE);
    mMenuManager.SetComponentPosition(1, 0xa, x, y);
}

void CFieldUpperNormal::SetPlayerIconVisible(BOOL isVisible) {
    mMenuManager.SetExtObjVisible(1, 0xa, isVisible);
}

void CFieldUpperNormal::LoadIconFiles() {
    s32 sex;

    sex = gSaveData.GetPlayerSex();
    if (sex) {
        sex = 1;
    }
    mPlayerIconFiles = mMenuManager.LoadObjFiles(1, (sex << 2) + 0xd8e, (sex << 2) + 0xd8d, (sex << 2) + 0xd8f,
                                                 (sex << 2) + 0xd90, 1, 1);
    LoadPartyIconFiles();
}

BOOL CFieldUpperNormal::TryFinishIconLoads() {
    static s32 gPartyIconIds[7] = {0xb, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15};
    static s32 gFieldMoveIconIds[7] = {0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c};
    s32 i;
    SaveData *saveData;
    struct PokeParam *pokemonRow;
    s32 moveLevel;
    BOOL hasMarker;

    if (mMenuManager.AdvanceObjLoads() != 0) {
        mMenuManager.mScreens[1].mCurrentMenu->FindComponent(0x2c)->mVisible = FALSE;
        mMenuManager.SetExtObjAnimation(1, 0xa, mPlayerIconFiles, 0);
        saveData = &gSaveData;
        i = 0;
        for (; i < saveData->GetPartyCount(-1); i++) {
            pokemonRow = gPokeParamTable.GetEntry(saveData->GetPartyPokemonId(i, -1));
            mMenuManager.SetExtObjAnimation(1, gPartyIconIds[i], mPartyIconFiles[i], 0);
            mMenuManager.SetExtObjAnimation(1, gFieldMoveIconIds[i], mFieldMoveIconFiles[i], 0);
            moveLevel = pokemonRow->mFieldMoveLevel;
            hasMarker = saveData->GetPartyObjectId(i, -1) == 0x58010fff ||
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
            mPartyIconFiles[i] = mMenuManager.LoadObjFiles(1, iconFileOffset + 0xe7a, iconFileOffset + 0xe79,
                                                           iconFileOffset + 0xe7b, iconFileOffset + 0xe7c, 1, 1);
        }
    }
    s32 paletteSpec = 3;
    s32 j;
    for (j = 0; j < saveData->GetPartyCount(-1); j++) {
        s32 moveFileOffset = (paramTable->GetEntry(saveData->GetPartyPokemonId(j, -1)))->mFieldMoveKind * 0x4;
        mFieldMoveIconFiles[j] =
            mMenuManager.LoadObjFiles(1, moveFileOffset + 0xe4a, moveFileOffset + 0xe49, moveFileOffset + 0xe4b,
                                      moveFileOffset + 0xe4c, paletteSpec, 1);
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
    struct PartyRowIds levelButtonIds = {29, 30, 31, 32, 33, 34, 35};
    struct PartyRowIds rowComponentIds = {2, 3, 4, 5, 6, 7, 8};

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
    marker = menu->FindComponent(0x2c);
    marker->mVisible = TRUE;
    markerY = rowComponent->mY;
    marker->mX = rowComponent->mX;
    marker->mY = markerY;
}

void CFieldUpperNormal::QueueScreenCopies() {
    CMenu *menu;

    menu = mMenuManager.mScreens[1].mCurrentMenu;
    menu->QueueScreenCopy(0);
    if (gSaveData.GetSaveValue(1) == 0) {
        return;
    }
    menu->QueueScreenCopy(9);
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
    mMenuManager.ClearLabel(1, 0, 0);
    mMenuManager.ClearLabel(1, 1, 0);
    if (nameIndex != 0 && nameIndex >= 0) {
        mMenuManager.PrintLabelText(1, 0, messages->GetMessage(0x100010a, nameIndex), 0x38, 0, 7, 1, FALSE);
    }
    if (secondNameIndex != 0 && secondNameIndex >= 0) {
        mMenuManager.PrintLabelText(1, 1, (messages->GetMessage(0x100010a, secondNameIndex + 0xd)), 0x38, 0, 1, 1,
                                    FALSE);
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
            copyIndex = 7;
            break;
        case 2:
            menu->QueueScreenCopy(0xa);
            copyIndex = 5;
            break;
        case 3:
            copyIndex = 4;
            break;
        case 5:
            copyIndex = 1;
            break;
        case 4:
            copyIndex = 3;
            break;
        case 7:
            copyIndex = 0xb;
            break;
        case 6:
            copyIndex = 2;
            break;
        case 0xc:
            copyIndex = 6;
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
    marker = mMenuManager.mScreens[1].mCurrentMenu->FindComponent(9);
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

typedef s32 (*FN)(...);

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

    s32 markerIds[8] = {36, 37, 38, 39, 40, 41, 42, 43};
    menu = mMenuManager.mScreens[1].mCurrentMenu;
    if (menu == NULL) {
        return;
    }
    playerIcon = menu->FindComponent(0xa);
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
                case 7:
                    markerAnim = 1;
                    break;
                case 8:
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
