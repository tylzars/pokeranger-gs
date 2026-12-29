#include "Menu/SubMap001Scene.h"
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
#include "System/KeyInput.h"
#include "ov011/code_020d0454.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CSubMap001Scene::CSubMap001Scene() {
    gSoundManager.ResetToMenuGroup();
    mShowsPokemonDetail = gSaveData.GetSceneArg(0);
    if (mShowsPokemonDetail == 0) {
        SetSubMapMarkerMenuManager(&mMarkerScreen, &mMenuManager);
    } else {
        SetPokemonDetailMenuManager(&mPokemonDetail, &mMenuManager);
    }
}

CSubMap001Scene::~CSubMap001Scene() {}

void CSubMap001Scene::InitGraphics() {
    s32 isAsync;

    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "SubMap001Scene.cpp", 0x4a, __FUNCTION__);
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
    if (mShowsPokemonDetail == 0) {
        InitSubMapMarkerSubScreen(&mMarkerScreen);
    } else {
        InitPokemonDetailSubScreen(&mPokemonDetail);
    }
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gBinaryFileLoadManage->SetAsync(isAsync, "SubMap001Scene.cpp", 0xae, __FUNCTION__);
}

void CSubMap001Scene::LoadResource() {
    mState = SUB_MAP_SCENE_STATE_INPUT;
    mSelectedIndex = -1;
    mPressedIndex = -1;
    MessageFiles *messages = &gMessageFiles;
    messages->FindOrLoad(MESSAGE_FILE_STYLER_UPGRADE);
    messages->FindOrLoad(MESSAGE_FILE_PLACE_NAMES);
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, FILE_SUB_MAP_001_MENU, 0x2220, 0x4000, 0, 1, 0);
    mHidesFirstAreas = gSaveData.GetSaveValue(SAVE_VALUE_FIRST_AREAS_HIDDEN);
    mAreaFiveValue = gSaveData.GetSaveValue(SAVE_VALUE_UNDERSEA_CAVERN_OPEN);
    mAreaSevenValue = gSaveData.GetSaveValue(SAVE_VALUE_RAINBOW_DAIS_OPEN);
    mAreaEightValue = gSaveData.GetSaveValue(SAVE_VALUE_SKY_FORTRESS_OPEN);
    for (s32 i = 0; i < 35; i++) {
        mAreaFlags[i] = gSaveData.GetBlock()->mAreaFlags[i];
    }
    s32 animIds[15] = {
        SUB_MAP_001_MENU_ANIM_AREA_POINT, SUB_MAP_001_MENU_ANIM_AREA_POINT, SUB_MAP_001_MENU_ANIM_AREA_POINT,
        SUB_MAP_001_MENU_ANIM_AREA_HOUSE, SUB_MAP_001_MENU_ANIM_AREA_POINT, SUB_MAP_001_MENU_ANIM_AREA_CAVE,
        SUB_MAP_001_MENU_ANIM_AREA_POINT, SUB_MAP_001_MENU_ANIM_AREA_CAVE,  SUB_MAP_001_MENU_ANIM_AREA_POINT,
        SUB_MAP_001_MENU_ANIM_AREA_HOUSE, SUB_MAP_001_MENU_ANIM_AREA_POINT, SUB_MAP_001_MENU_ANIM_AREA_POINT,
        SUB_MAP_001_MENU_ANIM_AREA_CAVE,  SUB_MAP_001_MENU_ANIM_AREA_POINT, SUB_MAP_001_MENU_ANIM_AREA_POINT};
    for (s32 j = 0; j < 15; j++) {
        mAreaAnimIds[j] = animIds[j];
    }
    s32 buttonPairs[15][2] = {
        {SUB_MAP_001_MENU_AREA_1_BUTTON, -1},
        {SUB_MAP_001_MENU_AREA_2_BUTTON, SUB_MAP_001_MENU_AREA_2_IMAGE},
        {SUB_MAP_001_MENU_AREA_3_BUTTON, -1},
        {SUB_MAP_001_MENU_AREA_4_BUTTON, -1},
        {SUB_MAP_001_MENU_AREA_5_BUTTON, SUB_MAP_001_MENU_AREA_5_IMAGE},
        {SUB_MAP_001_MENU_AREA_6_BUTTON, -1},
        {SUB_MAP_001_MENU_AREA_7_BUTTON, SUB_MAP_001_MENU_AREA_7_IMAGE},
        {SUB_MAP_001_MENU_AREA_8_BUTTON, SUB_MAP_001_MENU_AREA_8_IMAGE},
        {SUB_MAP_001_MENU_AREA_9_BUTTON, SUB_MAP_001_MENU_AREA_9_IMAGE},
        {SUB_MAP_001_MENU_AREA_10_BUTTON, -1},
        {SUB_MAP_001_MENU_AREA_11_BUTTON, SUB_MAP_001_MENU_AREA_11_IMAGE},
        {SUB_MAP_001_MENU_AREA_12_BUTTON, SUB_MAP_001_MENU_AREA_12_IMAGE},
        {SUB_MAP_001_MENU_AREA_13_BUTTON, -1},
        {SUB_MAP_001_MENU_AREA_14_BUTTON, SUB_MAP_001_MENU_AREA_14_IMAGE},
        {SUB_MAP_001_MENU_AREA_15_BUTTON, SUB_MAP_001_MENU_AREA_15_IMAGE},
    };
    for (s32 k = 0; k < 15; k++) {
        if (mAreaFlags[k] == 0) {
            s32 buttonId = buttonPairs[k][0];
            mMenuManager.SetButtonVisible(0, buttonId, FALSE);
            if (buttonId != -1) {
                mMenuManager.SetButtonVisible(0, buttonPairs[k][1], FALSE);
            }
        }
    }
    mMenuManager.InitLabelTextBox(0, SUB_MAP_001_MENU_REGION_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, SUB_MAP_001_MENU_AREA_NAME_LABEL, 1, FONT_FILE_15, -1, -1);
    s32 areaButtons[17] = {SUB_MAP_001_MENU_AREA_1_BUTTON,
                           SUB_MAP_001_MENU_AREA_2_BUTTON,
                           SUB_MAP_001_MENU_AREA_3_BUTTON,
                           SUB_MAP_001_MENU_AREA_4_BUTTON,
                           SUB_MAP_001_MENU_AREA_5_BUTTON,
                           SUB_MAP_001_MENU_AREA_6_BUTTON,
                           SUB_MAP_001_MENU_AREA_7_BUTTON,
                           16,
                           16,
                           -1,
                           17,
                           SUB_MAP_001_MENU_AREA_10_BUTTON,
                           SUB_MAP_001_MENU_AREA_11_BUTTON,
                           SUB_MAP_001_MENU_AREA_13_BUTTON,
                           SUB_MAP_001_MENU_AREA_12_BUTTON,
                           SUB_MAP_001_MENU_AREA_14_BUTTON,
                           SUB_MAP_001_MENU_AREA_15_BUTTON};
    u16 mapId = gSaveData.GetBlock()->mMapId;
    s32 areaNumber = gFieldMapDataManage.GetRow(mapId)->mAreaNumber;
    s32 regionNumber = gFieldMapDataManage.GetRow(mapId)->mRegionNumber;
    if (areaNumber >= 4 && areaNumber <= 20 && areaNumber != 13) {
        s32 mapButton = areaButtons[areaNumber - 4];
        s32 x = mMenuManager.GetComponentX(0, mapButton);
        s32 y = mMenuManager.GetComponentY(0, mapButton);
        mMenuManager.SetComponentPosition(0, SUB_MAP_001_MENU_PLAYER_POSITION_MARK, x, y);
        mMenuManager.SetButtonVisible(0, SUB_MAP_001_MENU_PLAYER_POSITION_MARK, TRUE);
        if (gSaveData.GetPlayerSex() == 1) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_PLAYER_POSITION_MARK,
                                            SUB_MAP_001_MENU_ANIM_PLAYER_MARK_FEMALE);
        }
        mMenuManager.PrintLabelText(0, SUB_MAP_001_MENU_REGION_NAME_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, regionNumber), 52, 6, TEXT_COLOR_TAN,
                                    1, FALSE);
        if (mShowsPokemonDetail == 0) {
            mMenuManager.PrintLabelText(
                0, SUB_MAP_001_MENU_AREA_NAME_LABEL,
                messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, areaNumber + MSG_PLACE_NAMES_AREA_FIRST), 52, 6,
                TEXT_COLOR_WHITE, 1, FALSE);
        }
    } else {
        mMenuManager.SetButtonVisible(0, SUB_MAP_001_MENU_PLAYER_POSITION_MARK, FALSE);
        mMenuManager.PrintLabelText(0, SUB_MAP_001_MENU_REGION_NAME_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, MSG_PLACE_NAMES_RENBOW_ISLAND), 52,
                                    6, TEXT_COLOR_TAN, 1, FALSE);
    }
    if (mHidesFirstAreas == 1) {
        mMenuManager.QueueScreenCopy(0, SUB_MAP_001_MENU_COPY_FIRST_AREAS_HIDDEN);
        mMenuManager.SetButtonVisible(0, SUB_MAP_001_MENU_AREA_1_BUTTON, FALSE);
        mMenuManager.SetButtonVisible(0, SUB_MAP_001_MENU_AREA_2_BUTTON, FALSE);
        mMenuManager.SetButtonVisible(0, SUB_MAP_001_MENU_AREA_3_BUTTON, FALSE);
        mMenuManager.SetButtonVisible(0, SUB_MAP_001_MENU_AREA_2_IMAGE, FALSE);
    }
    if (mShowsPokemonDetail == 0) {
        mMarkerScreen.Init(0);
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
        if ((mapBits & 0x1) && mAreaFlags[0] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_1_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mAreaAnimIds[0]++;
        }
        if ((mapBits & 0x2) && mAreaFlags[1] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_2_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_2_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_2_IMAGE_LIT);
            mAreaAnimIds[1]++;
        }
        if ((mapBits & 0x4) && mAreaFlags[2] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_3_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mAreaAnimIds[2]++;
        }
        if ((mapBits & 0x8) && mAreaFlags[3] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_4_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_HOUSE_LIT);
            mAreaAnimIds[3]++;
        }
        if ((mapBits & 0x10) && mAreaFlags[4] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_5_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_5_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_5_IMAGE_LIT);
            mAreaAnimIds[4]++;
        }
        if ((mapBits & 0x20) && mAreaFlags[5] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_6_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_CAVE_LIT);
            mAreaAnimIds[5]++;
        }
        if ((mapBits & 0x40) && mAreaFlags[6] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_7_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_7_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_7_IMAGE_LIT);
            mAreaAnimIds[6]++;
        }
        if ((mapBits & 0x80) && mAreaFlags[7] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_8_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_CAVE_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_8_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_8_IMAGE_LIT);
            mAreaAnimIds[7]++;
        }
        if ((mapBits & 0x100) && mAreaFlags[8] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_9_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_9_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_9_IMAGE_LIT);
            mAreaAnimIds[8]++;
        }
        if ((mapBits & 0x200) && mAreaFlags[9] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_10_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_HOUSE_LIT);
            mAreaAnimIds[9]++;
        }
        if ((mapBits & 0x400) && mAreaFlags[10] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_11_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_11_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_11_IMAGE_LIT);
            mAreaAnimIds[10]++;
        }
        if ((mapBits & 0x800) && mAreaFlags[11] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_12_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_12_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_12_IMAGE_LIT);
            mAreaAnimIds[11]++;
        }
        if ((mapBits & 0x1000) && mAreaFlags[12] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_13_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_CAVE_LIT);
            mAreaAnimIds[12]++;
        }
        if ((mapBits & 0x2000) && mAreaFlags[13] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_14_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_14_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_14_IMAGE_LIT);
            mAreaAnimIds[13]++;
        }
        if ((mapBits & 0x4000) && mAreaFlags[14] != 0) {
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_15_BUTTON, SUB_MAP_001_MENU_ANIM_AREA_POINT_LIT);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_AREA_15_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_15_IMAGE_LIT);
            mAreaAnimIds[14]++;
        }
    }
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_BLACK);
}

void CSubMap001Scene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
    if (mShowsPokemonDetail == 0) {
        return;
    }
    gBrowserTable.Unload();
}

s32 CSubMap001Scene::Update() {
    class SoundManager *sound;

    sound = &gSoundManager;
    if (mState == SUB_MAP_SCENE_STATE_INPUT && gScreenFaders.IsFading(0) != FALSE) {
        mMenuManager.Update(FIXED12_UNIT);
        return SCENE_ID_NONE;
    }
    mMenuManager.Update(FIXED12_UNIT);
    if (mState == SUB_MAP_SCENE_STATE_INPUT) {
        (this)->UpdateAreaButtons();
        if (mMenuManager.GetPressedButtonId(1) == 0x18) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_CLOSE_BUTTON, SUB_MAP_001_MENU_ANIM_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = SUB_MAP_SCENE_STATE_FADE_OUT;
            return SCENE_ID_NONE;
        }
        if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, SUB_MAP_001_MENU_CLOSE_BUTTON, SUB_MAP_001_MENU_ANIM_BUTTON_PRESSED);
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

void CSubMap001Scene::Draw() {
    mMenuManager.Draw();
}

void CSubMap001Scene::OnDrawFinished() {}

void CSubMap001Scene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

struct SubMap001Area {
    /* 00 */ s32 mValues[6];
};

struct SubMap001Areas {
    struct SubMap001Area mAreas[15];
};

/* per area: map id, button, second button, their animations and the marked animation */
const struct SubMap001Areas gSubMap001Areas = {{
    {4, SUB_MAP_001_MENU_AREA_1_BUTTON, -1, SUB_MAP_001_MENU_ANIM_AREA_POINT, -1,
     SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
    {8, SUB_MAP_001_MENU_AREA_2_BUTTON, SUB_MAP_001_MENU_AREA_2_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT,
     SUB_MAP_001_MENU_ANIM_AREA_2_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
    {11, SUB_MAP_001_MENU_AREA_3_BUTTON, -1, SUB_MAP_001_MENU_ANIM_AREA_POINT, -1,
     SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
    {12, SUB_MAP_001_MENU_AREA_4_BUTTON, -1, SUB_MAP_001_MENU_ANIM_AREA_HOUSE, -1,
     SUB_MAP_001_MENU_ANIM_AREA_HOUSE_SELECTED},
    {21, SUB_MAP_001_MENU_AREA_5_BUTTON, SUB_MAP_001_MENU_AREA_5_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT,
     SUB_MAP_001_MENU_ANIM_AREA_5_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
    {25, SUB_MAP_001_MENU_AREA_6_BUTTON, -1, SUB_MAP_001_MENU_ANIM_AREA_CAVE, -1,
     SUB_MAP_001_MENU_ANIM_AREA_CAVE_SELECTED},
    {37, SUB_MAP_001_MENU_AREA_7_BUTTON, SUB_MAP_001_MENU_AREA_7_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT,
     SUB_MAP_001_MENU_ANIM_AREA_7_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
    {45, SUB_MAP_001_MENU_AREA_8_BUTTON, SUB_MAP_001_MENU_AREA_8_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_CAVE,
     SUB_MAP_001_MENU_ANIM_AREA_8_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_CAVE_SELECTED},
    {53, SUB_MAP_001_MENU_AREA_9_BUTTON, SUB_MAP_001_MENU_AREA_9_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT,
     SUB_MAP_001_MENU_ANIM_AREA_9_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
    {54, SUB_MAP_001_MENU_AREA_10_BUTTON, -1, SUB_MAP_001_MENU_ANIM_AREA_HOUSE, -1,
     SUB_MAP_001_MENU_ANIM_AREA_HOUSE_SELECTED},
    {40, SUB_MAP_001_MENU_AREA_11_BUTTON, SUB_MAP_001_MENU_AREA_11_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT,
     SUB_MAP_001_MENU_ANIM_AREA_11_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
    {64, SUB_MAP_001_MENU_AREA_12_BUTTON, SUB_MAP_001_MENU_AREA_12_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT,
     SUB_MAP_001_MENU_ANIM_AREA_12_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
    {66, SUB_MAP_001_MENU_AREA_13_BUTTON, -1, SUB_MAP_001_MENU_ANIM_AREA_CAVE, -1,
     SUB_MAP_001_MENU_ANIM_AREA_CAVE_SELECTED},
    {56, SUB_MAP_001_MENU_AREA_14_BUTTON, SUB_MAP_001_MENU_AREA_14_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT,
     SUB_MAP_001_MENU_ANIM_AREA_14_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
    {76, SUB_MAP_001_MENU_AREA_15_BUTTON, SUB_MAP_001_MENU_AREA_15_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT,
     SUB_MAP_001_MENU_ANIM_AREA_15_IMAGE, SUB_MAP_001_MENU_ANIM_AREA_POINT_SELECTED},
}};

void CSubMap001Scene::UpdateAreaButtons() {
    SoundManager *snd = &gSoundManager;
    MessageFiles *msg = &gMessageFiles;
    s32 buttonId = mMenuManager.GetPressedButtonId(1);
    s32 mapId = -1;
    struct SubMap001Areas tbl = gSubMap001Areas;
    if (mHidesFirstAreas == 1 && buttonId >= SUB_MAP_001_MENU_AREA_1_BUTTON &&
        buttonId <= SUB_MAP_001_MENU_AREA_3_BUTTON) {
        return;
    }
    if (buttonId >= SUB_MAP_001_MENU_AREA_1_BUTTON && buttonId <= SUB_MAP_001_MENU_AREA_15_BUTTON) {
        s32 area = buttonId - 9;
        if (mAreaFlags[area] == 1 && mSelectedIndex != area) {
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
    mMenuManager.ClearLabel(0, SUB_MAP_001_MENU_REGION_NAME_LABEL, 0);
    mMenuManager.ClearLabel(0, SUB_MAP_001_MENU_AREA_NAME_LABEL, 0);
    (&mMenuManager)
        ->PrintLabelText(0, SUB_MAP_001_MENU_REGION_NAME_LABEL, msg->GetMessage(MESSAGE_FILE_PLACE_NAMES, regionNumber),
                         0x34, 6, TEXT_COLOR_TAN, 1, FALSE);
    (&mMenuManager)
        ->PrintLabelText(0, SUB_MAP_001_MENU_AREA_NAME_LABEL,
                         (msg->GetMessage(MESSAGE_FILE_PLACE_NAMES, areaNumber + MSG_PLACE_NAMES_AREA_FIRST)), 0x34, 6,
                         TEXT_COLOR_WHITE, 1, FALSE);
}
