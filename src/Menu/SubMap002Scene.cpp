#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Scene/SceneIdMethods.h"
#include "Param/ParamRows.h"
#include "main/code_02060010.h"
#include "Menu/SubMapMarkerScreen.h"
#include "gx_inlines.h"
#include "EnvEffect/EnvEffectManage.h"
#include "main/code_0205c43c.h"
#include "Scene/scene_ids.h"
#include "Menu/SubMap001Scene.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CSubMap002Scene::CSubMap002Scene() {
    gSoundManager.ResetToMenuGroup();
    mShowsPokemonDetail = gSaveData.GetSceneArg(0);
    if (mShowsPokemonDetail == 0) {
        SetSubMapMarkerMenuManager(&mMarkerScreen, &mMenuManager);
    } else {
        SetPokemonDetailMenuManager(&mPokemonDetail, &mMenuManager);
    }
}

CSubMap002Scene::~CSubMap002Scene() {}

void CSubMap002Scene::InitGraphics() {
    s32 isAsync;

    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "SubMap002Scene.cpp", 0x49, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_2D);
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForLCDC(VRAM_BANK_D);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_MAIN_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 3;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_MAIN_0, 0);
    SetBgPriority(BG_MAIN_1, 1);
    SetBgPriority(BG_MAIN_2, 2);
    SetBgPriority(BG_MAIN_3, 3);
    GX_SetVisiblePlane(GX_PLANEMASK_ALL);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    if (mShowsPokemonDetail == 0) {
        InitSubMapMarkerSubScreen(&mMarkerScreen);
    } else {
        InitPokemonDetailSubScreen(&mPokemonDetail);
    }
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gBinaryFileLoadManage->SetAsync(isAsync, "SubMap002Scene.cpp", 0xb5, __FUNCTION__);
}

void CSubMap002Scene::LoadResource() {
    mState = SUB_MAP_SCENE_STATE_INPUT;
    mSelectedIndex = -1;
    mPressedIndex = -1;
    MessageFiles *messages = &gMessageFiles;
    messages->FindOrLoad(MESSAGE_FILE_STYLER_UPGRADE);
    messages->FindOrLoad(MESSAGE_FILE_PLACE_NAMES);
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, FILE_SUB_MAP_002_MENU, 0x2220, 0x3000, 0, 1, 0);
    mHidesFirstAreas = gSaveData.GetSaveValue(SAVE_VALUE_FIRST_AREAS_HIDDEN);
    mAreaFiveValue = gSaveData.GetSaveValue(SAVE_VALUE_UNDERSEA_CAVERN_OPEN);
    mAreaSevenValue = gSaveData.GetSaveValue(SAVE_VALUE_RAINBOW_DAIS_OPEN);
    mAreaEightValue = gSaveData.GetSaveValue(SAVE_VALUE_SKY_FORTRESS_OPEN);
    for (s32 i = 0; i < 35; i++) {
        mAreaFlags[i] = gSaveData.GetBlock()->mAreaFlags[i];
    }
    s32 animIds[7] = {SUB_MAP_002_MENU_ANIM_AREA_HOUSE, SUB_MAP_002_MENU_ANIM_AREA_POINT,
                      SUB_MAP_002_MENU_ANIM_AREA_CAVE,  SUB_MAP_002_MENU_ANIM_AREA_POINT,
                      SUB_MAP_002_MENU_ANIM_AREA_CAVE,  SUB_MAP_002_MENU_ANIM_AREA_POINT,
                      SUB_MAP_002_MENU_ANIM_AREA_POINT};
    for (s32 j = 0; j < 7; j++) {
        mAreaAnimIds[j] = animIds[j];
    }
    s32 buttonPairs[7][2] = {{SUB_MAP_002_MENU_AREA_1_BUTTON, -1},
                             {SUB_MAP_002_MENU_AREA_2_BUTTON, SUB_MAP_002_MENU_AREA_2_IMAGE},
                             {SUB_MAP_002_MENU_AREA_3_BUTTON, -1},
                             {SUB_MAP_002_MENU_AREA_4_BUTTON, SUB_MAP_002_MENU_AREA_4_IMAGE},
                             {SUB_MAP_002_MENU_AREA_5_BUTTON, -1},
                             {SUB_MAP_002_MENU_AREA_6_BUTTON, SUB_MAP_002_MENU_AREA_6_IMAGE},
                             {SUB_MAP_002_MENU_AREA_7_BUTTON, SUB_MAP_002_MENU_AREA_7_IMAGE}};
    for (s32 k = 0, flagIndex = 15; k < 7; k++, flagIndex++) {
        if (mAreaFlags[flagIndex] == 0) {
            s32 buttonId = buttonPairs[k][0];
            mMenuManager.SetButtonVisible(0, buttonId, FALSE);
            if (buttonId != -1) {
                mMenuManager.SetButtonVisible(0, buttonPairs[k][1], FALSE);
            }
        }
    }
    mMenuManager.InitLabelTextBox(0, SUB_MAP_002_MENU_REGION_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, SUB_MAP_002_MENU_AREA_NAME_LABEL, 1, FONT_FILE_15, -1, -1);
    s32 areaButtons[7] = {SUB_MAP_002_MENU_AREA_1_BUTTON,
                          SUB_MAP_002_MENU_AREA_2_BUTTON,
                          SUB_MAP_002_MENU_AREA_3_BUTTON,
                          SUB_MAP_002_MENU_AREA_5_BUTTON,
                          7,
                          SUB_MAP_002_MENU_AREA_6_BUTTON,
                          SUB_MAP_002_MENU_AREA_7_BUTTON};
    u16 mapId = gSaveData.GetBlock()->mMapId;
    s32 areaNumber = gFieldMapDataManage.GetRow(mapId)->mAreaNumber;
    s32 regionNumber = gFieldMapDataManage.GetRow(mapId)->mRegionNumber;
    if (areaNumber >= 21 && areaNumber <= 27) {
        s32 mapButton = areaButtons[areaNumber - 21];
        s32 x = mMenuManager.GetComponentX(0, mapButton);
        s32 y = mMenuManager.GetComponentY(0, mapButton);
        mMenuManager.SetComponentPosition(0, SUB_MAP_002_MENU_PLAYER_POSITION_MARK, x, y);
        mMenuManager.SetButtonVisible(0, SUB_MAP_002_MENU_PLAYER_POSITION_MARK, TRUE);
        if (gSaveData.GetPlayerSex() == 1) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_PLAYER_POSITION_MARK,
                                            SUB_MAP_002_MENU_ANIM_PLAYER_MARK_FEMALE);
        }
        mMenuManager.PrintLabelText(0, SUB_MAP_002_MENU_REGION_NAME_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, regionNumber), 52, 6, TEXT_COLOR_TAN,
                                    1, FALSE);
        if (mShowsPokemonDetail == 0) {
            mMenuManager.PrintLabelText(
                0, SUB_MAP_002_MENU_AREA_NAME_LABEL,
                messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, areaNumber + MSG_PLACE_NAMES_AREA_FIRST), 52, 6,
                TEXT_COLOR_WHITE, 1, FALSE);
        }
    } else {
        mMenuManager.SetButtonVisible(0, SUB_MAP_002_MENU_PLAYER_POSITION_MARK, FALSE);
        mMenuManager.PrintLabelText(0, SUB_MAP_002_MENU_REGION_NAME_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, MSG_PLACE_NAMES_MITONGA_ISLAND), 52,
                                    6, TEXT_COLOR_TAN, 1, FALSE);
    }
    if (mShowsPokemonDetail == 0) {
        mMarkerScreen.Init(1);
    } else {
        gBrowserTable.NopBrowserTable();
        if (gSaveData.GetSaveValue(SAVE_VALUE_ALTERNATE_BROWSER) == 1) {
            gBrowserTable.Load(FILE_BROWSER_ALTERNATE_TABLE);
        } else {
            gBrowserTable.Load(FILE_BROWSER_TABLE);
        }
        messages->FindOrLoad(MESSAGE_FILE_BROWSER_LABELS);
        messages->FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
        messages->FindOrLoad(MESSAGE_FILE_ASSIST_KINDS);
        messages->FindOrLoad(MESSAGE_FILE_FIELD_MOVES);
        messages->FindOrLoad(MESSAGE_FILE_ASSIST_RATES);
        messages->FindOrLoad(MESSAGE_FILE_BROWSER_CAPTURE_HINTS);
        mPokemonDetail.Init();
        s32 pokemonId = gSaveData.GetSceneArg(5);
        mPokemonDetail.InitContents();
        mPokemonDetail.SetPokemonId(pokemonId);
        mPokemonDetail.ReloadPokemon();
        s32 entryIndex;
        s32 entry;
        s32 entryCount = gBrowserTable.mFile.GetRowCount();
        entryIndex = 0;
        for (entry = 0; entry < entryCount; entry++) {
            if (pokemonId == gBrowserTable.GetEntry(entry)->mPokemonId) {
                entryIndex = entry;
                break;
            }
        }
        u64 mapBits = gBrowserTable.GetEntry(entryIndex)->mMapBits;
        if ((mapBits & 0x8000) && mAreaFlags[15] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_1_BUTTON, SUB_MAP_002_MENU_ANIM_AREA_HOUSE_LIT);
            mAreaAnimIds[0]++;
        }
        if ((mapBits & 0x10000) && mAreaFlags[16] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_2_BUTTON, SUB_MAP_002_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_2_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_2_IMAGE_LIT);
            mAreaAnimIds[1]++;
        }
        if ((mapBits & 0x20000) && mAreaFlags[17] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_3_BUTTON, SUB_MAP_002_MENU_ANIM_AREA_CAVE_LIT);
            mAreaAnimIds[2]++;
        }
        if ((mapBits & 0x40000) && mAreaFlags[18] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_4_BUTTON, SUB_MAP_002_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_4_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_4_IMAGE_LIT);
            mAreaAnimIds[3]++;
        }
        if ((mapBits & 0x80000) && mAreaFlags[19] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_5_BUTTON, SUB_MAP_002_MENU_ANIM_AREA_CAVE_LIT);
            mAreaAnimIds[4]++;
        }
        if ((mapBits & 0x100000) && mAreaFlags[20] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_6_BUTTON, SUB_MAP_002_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_6_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_6_IMAGE_LIT);
            mAreaAnimIds[5]++;
        }
        if ((mapBits & 0x200000) && mAreaFlags[21] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_7_BUTTON, SUB_MAP_002_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_AREA_7_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_7_IMAGE_LIT);
            mAreaAnimIds[6]++;
        }
    }
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_BLACK);
}

void CSubMap002Scene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
    if (mShowsPokemonDetail == 0) {
        return;
    }
    gBrowserTable.Unload();
}

s32 CSubMap002Scene::Update() {
    class SoundManager *sound;

    sound = &gSoundManager;
    if (mState == SUB_MAP_SCENE_STATE_INPUT && gScreenFaders.IsFading(0) != FALSE) {
        mMenuManager.Update(FIXED12_UNIT);
        return SCENE_ID_NONE;
    }
    mMenuManager.Update(FIXED12_UNIT);
    if (mState == SUB_MAP_SCENE_STATE_INPUT) {
        (this)->UpdateAreaButtons();
        if (mMenuManager.GetPressedButtonId(1) == 0xb) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_CLOSE_BUTTON, SUB_MAP_002_MENU_ANIM_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = SUB_MAP_SCENE_STATE_FADE_OUT;
            return SCENE_ID_NONE;
        }
        if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_002_MENU_CLOSE_BUTTON, SUB_MAP_002_MENU_ANIM_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = SUB_MAP_SCENE_STATE_FADE_OUT;
            return SCENE_ID_NONE;
        }
    }
    if (mState == SUB_MAP_SCENE_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
        return SCENE_ID_MAP;
    }
    return SCENE_ID_NONE;
}

void CSubMap002Scene::Draw() {
    mMenuManager.Draw();
}

void CSubMap002Scene::OnDrawFinished() {}

void CSubMap002Scene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

struct SubMap002Area {
    /* 00 */ s32 mValues[6];
};

struct SubMap002Areas {
    struct SubMap002Area mAreas[7];
};

/* per area: map id, button, second button, their animations and the marked animation */
const struct SubMap002Areas gSubMap002Areas = {{
    {78, SUB_MAP_002_MENU_AREA_1_BUTTON, -1, SUB_MAP_002_MENU_ANIM_AREA_HOUSE, -1,
     SUB_MAP_002_MENU_ANIM_AREA_HOUSE_SELECTED},
    {92, SUB_MAP_002_MENU_AREA_2_BUTTON, SUB_MAP_002_MENU_AREA_2_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_POINT,
     SUB_MAP_002_MENU_ANIM_AREA_2_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_POINT_SELECTED},
    {100, SUB_MAP_002_MENU_AREA_3_BUTTON, -1, SUB_MAP_002_MENU_ANIM_AREA_CAVE, -1,
     SUB_MAP_002_MENU_ANIM_AREA_CAVE_SELECTED},
    {91, SUB_MAP_002_MENU_AREA_4_BUTTON, SUB_MAP_002_MENU_AREA_4_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_POINT,
     SUB_MAP_002_MENU_ANIM_AREA_4_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_POINT_SELECTED},
    {115, SUB_MAP_002_MENU_AREA_5_BUTTON, -1, SUB_MAP_002_MENU_ANIM_AREA_CAVE, -1,
     SUB_MAP_002_MENU_ANIM_AREA_CAVE_SELECTED},
    {113, SUB_MAP_002_MENU_AREA_6_BUTTON, SUB_MAP_002_MENU_AREA_6_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_POINT,
     SUB_MAP_002_MENU_ANIM_AREA_6_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_POINT_SELECTED},
    {127, SUB_MAP_002_MENU_AREA_7_BUTTON, SUB_MAP_002_MENU_AREA_7_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_POINT,
     SUB_MAP_002_MENU_ANIM_AREA_7_IMAGE, SUB_MAP_002_MENU_ANIM_AREA_POINT_SELECTED},
}};

void CSubMap002Scene::UpdateAreaButtons() {
    SoundManager *snd = &gSoundManager;
    MessageFiles *msg = &gMessageFiles;
    s32 buttonId = mMenuManager.GetPressedButtonId(1);
    s32 mapId = -1;
    struct SubMap002Areas tbl = gSubMap002Areas;
    if (buttonId >= SUB_MAP_002_MENU_AREA_1_BUTTON && buttonId <= SUB_MAP_002_MENU_AREA_7_BUTTON) {
        s32 area = buttonId - 4;
        if (mAreaFlags[area + 0xf] == 1 && mSelectedIndex != area) {
            snd->StartSeqArc(SE_MEN_CURSOR_01);
            mPressedIndex = area;
            mapId = tbl.mAreas[area].mValues[0];
        }
    }
    if (mSelectedIndex != mPressedIndex && mPressedIndex >= 0) {
        if (mSelectedIndex >= 0) {
            mMenuManager.SetButtonAnimation(0, tbl.mAreas[mSelectedIndex].mValues[1], mAreaAnimIds[mSelectedIndex]);
        }
        mMenuManager.SetButtonAnimation(0, tbl.mAreas[mPressedIndex].mValues[1], tbl.mAreas[mPressedIndex].mValues[5]);
        mSelectedIndex = mPressedIndex;
    }
    if (mapId < 0) {
        return;
    }
    s32 areaNumber = gFieldMapDataManage.GetRow(mapId)->mAreaNumber;
    s32 regionNumber = gFieldMapDataManage.GetRow(mapId)->mRegionNumber;
    mMenuManager.ClearLabel(0, SUB_MAP_002_MENU_REGION_NAME_LABEL, 0);
    mMenuManager.ClearLabel(0, SUB_MAP_002_MENU_AREA_NAME_LABEL, 0);
    (&mMenuManager)
        ->PrintLabelText(0, SUB_MAP_002_MENU_REGION_NAME_LABEL, msg->GetMessage(MESSAGE_FILE_PLACE_NAMES, regionNumber),
                         0x34, 6, TEXT_COLOR_TAN, 1, FALSE);
    (&mMenuManager)
        ->PrintLabelText(0, SUB_MAP_002_MENU_AREA_NAME_LABEL,
                         (msg->GetMessage(MESSAGE_FILE_PLACE_NAMES, areaNumber + MSG_PLACE_NAMES_AREA_FIRST)), 0x34, 6,
                         TEXT_COLOR_WHITE, 1, FALSE);
}
