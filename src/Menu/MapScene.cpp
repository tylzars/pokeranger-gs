#include "Menu/MapScene.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Scene/SceneIdMethods.h"
#include "Param/ParamRows.h"
#include "main/code_02060010.h"
#include "background_screen_and_character_addresses.h"
#include "EnvEffect/EnvEffectManage.h"
#include "main/code_0205c43c.h"
#include "gx_inlines.h"
#include "ov010/code_020d1094.h"
#include "Scene/scene_ids.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CMapScene::CMapScene() {
    gSoundManager.ResetToMenuGroup();

    s32 sceneArg = gSaveData.GetSceneArg(0);
    mShowsPokemonDetail = sceneArg;
    if (sceneArg != 0) {
        mShowsPokemonDetail = TRUE;
        SetPokemonDetailMenuManager(&mPokemonDetail, &mMenuManager);
    }
}

CMapScene::~CMapScene() {}

void CMapScene::InitGraphics() {
    s32 isAsync;

    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "MapScene.cpp", 0x48, __FUNCTION__);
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
    bgParams.mSizeCode = BG_SIZE_512X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 4;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_MAIN_0, 0);
    SetBgPriority(BG_MAIN_1, 1);
    SetBgPriority(BG_MAIN_2, 2);
    SetBgPriority(BG_MAIN_3, 3);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    if (mShowsPokemonDetail == FALSE) {
        GXS_SetGraphicsMode(GX_BGMODE_0);
        GX_SetBankForSubBG(VRAM_BANK_H);
        GX_SetBankForSubOBJ(VRAM_BANK_I);
        GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
        bgControl.SetBg(BG_SUB_0);
        bgParams.SetDefaults();
        bgParams.mKind = BG_KIND_TEXT;
        bgParams.mSizeCode = BG_SIZE_256X256;
        bgParams.mScreenBase = 0;
        bgParams.mCharBase = 1;
        bgParams.mColorMode = 0;
        bgControl.SetControl(&bgParams);
        bgControl.SetBg(BG_SUB_2);
        bgParams.SetDefaults();
        bgParams.mKind = BG_KIND_TEXT;
        bgParams.mSizeCode = BG_SIZE_512X256;
        bgParams.mScreenBase = 1;
        bgParams.mCharBase = 1;
        bgParams.mColorMode = 0;
        bgControl.SetControl(&bgParams);
        bgControl.SetBg(BG_SUB_3);
        bgParams.SetDefaults();
        bgParams.mKind = BG_KIND_TEXT;
        bgParams.mSizeCode = BG_SIZE_256X256;
        bgParams.mScreenBase = 3;
        bgParams.mCharBase = 1;
        bgParams.mColorMode = 0;
        bgControl.SetControl(&bgParams);
        SetBgPriority(BG_SUB_0, 0);
        SetBgPriority(BG_SUB_1, 1);
        SetBgPriority(BG_SUB_2, 2);
        SetBgPriority(BG_SUB_3, 3);
        GXS_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    } else {
        InitPokemonDetailSubScreen(&mPokemonDetail);
    }
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gBinaryFileLoadManage->SetAsync(isAsync, "MapScene.cpp", 0xe8, __FUNCTION__);
}

s32 gMapMarkerPositions[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x56, 0xb3, 0x53, 0xae, 0x5a, 0xaf, 0x60, 0x9d, 0x57, 0x9d,
    0x57, 0x96, 0x6e, 0xa3, 0x6b, 0xab, 0x6b, 0xab, 0,    0,    0x76, 0x9b, 0x76, 0x95, 0x6d, 0x95, 0x61, 0x93,
    0x6d, 0x8f, 0x78, 0x8b, 0x82, 0x8b, 0x8b, 0x8b, 0x92, 0x7e, 0x90, 0x79, 0x9f, 0x79, 0x93, 0x84, 0xa8, 0x7c,
    0xa3, 0x87, 0xac, 0x92, 0xac, 0x92, 0x99, 0x48, 0x99, 0x3f, 0x90, 0x44, 0x92, 0x30, 0x7b, 0x37, 0x80, 0x49,
    0x7d, 0x42, 0x7d, 0x42, 0xbe, 0xa9, 0x46, 0x62, 0x47, 0x44, 0x1e, 0x92, 0x1e, 0x92, 0x5f, 0xaa, 0xce, 0x3f,
    0xce, 0x3f, 0x83, 0x66, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void CMapScene::LoadResource() {
    mState = MAP_SCENE_STATE_INPUT;
    mSelectedIndex = -1;
    mPressedIndex = -1;
    MessageFiles *messages = &gMessageFiles;
    messages->FindOrLoad(MESSAGE_FILE_STYLER_UPGRADE);
    messages->FindOrLoad(MESSAGE_FILE_PLACE_NAMES);
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, FILE_MAP_MENU, 0x2220, 0x2c00, 0, 1, 0);
    mMenuManager.SetButtonPriority(0, MAP_MENU_COCONA_VILLAGE_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_TILT_VILLAGE_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_FALDERA_VOLCANO_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_AQUA_RESORT_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_TILIKULE_MONUMENT_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_UNDERSEA_CAVERN_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_MOUNT_LAYUDA_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_RAINBOW_DAIS_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_SKY_FORTRESS_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_OLD_MANSION_BUTTON, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_PLAYER_POSITION_MARK, 2);
    mMenuManager.SetButtonPriority(0, MAP_MENU_AREA_CURSOR, 2);
    mHidesFirstAreas = gSaveData.GetSaveValue(SAVE_VALUE_FIRST_AREAS_HIDDEN);
    mAreaFiveValue = gSaveData.GetSaveValue(SAVE_VALUE_UNDERSEA_CAVERN_OPEN);
    mAreaSevenValue = gSaveData.GetSaveValue(SAVE_VALUE_RAINBOW_DAIS_OPEN);
    mAreaEightValue = gSaveData.GetSaveValue(SAVE_VALUE_SKY_FORTRESS_OPEN);
    for (s32 i = 0; i < 35; i++) {
        mAreaFlags[i] = gSaveData.GetBlock()->mAreaFlags[i];
    }
    if (mHidesFirstAreas == 1) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_FIRST_AREAS_HIDDEN);
        mMenuManager.SetButtonAnimation(0, MAP_MENU_COCONA_VILLAGE_BUTTON, MAP_MENU_ANIM_FIRST_AREAS_HIDDEN);
    }
    if (mAreaFlags[3] == 0) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_AREA_FLAG_3_HIDDEN_1);
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_AREA_FLAG_3_HIDDEN_2);
    }
    if (mAreaFlags[15] == 0) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_TILT_VILLAGE_HIDDEN);
    }
    if (mAreaFlags[22] == 0) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_FALDERA_VOLCANO_HIDDEN);
    }
    if (mAreaFlags[23] == 0) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_AQUA_RESORT_HIDDEN);
    }
    if (mAreaFlags[30] == 0) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_TILIKULE_MONUMENT_HIDDEN);
    }
    if (mAreaFiveValue == 1) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_UNDERSEA_CAVERN_OPEN);
    }
    if (mAreaFlags[32] == 0) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_MOUNT_LAYUDA_HIDDEN);
    }
    if (mAreaSevenValue != 0) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_RAINBOW_DAIS_OPEN);
    }
    if (mAreaEightValue != 0) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_SKY_FORTRESS_OPEN);
    }
    if (mShowsPokemonDetail != FALSE) {
        mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_OLD_MANSION);
    }
    mMenuManager.SetButtonVisible(0, MAP_MENU_COCONA_VILLAGE_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, MAP_MENU_TILT_VILLAGE_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, MAP_MENU_FALDERA_VOLCANO_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, MAP_MENU_AQUA_RESORT_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, MAP_MENU_TILIKULE_MONUMENT_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, MAP_MENU_UNDERSEA_CAVERN_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, MAP_MENU_MOUNT_LAYUDA_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, MAP_MENU_RAINBOW_DAIS_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, MAP_MENU_SKY_FORTRESS_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, MAP_MENU_OLD_MANSION_BUTTON, FALSE);
    u16 mapId = gSaveData.GetBlock()->mMapId;
    s32 areaNumber = gFieldMapDataManage.GetRow(mapId)->mAreaNumber;
    if (gMapMarkerPositions[areaNumber * 2] != 0) {
        mMenuManager.SetComponentPosition(0, MAP_MENU_PLAYER_POSITION_MARK, gMapMarkerPositions[areaNumber * 2] - 8,
                                          gMapMarkerPositions[areaNumber * 2 + 1] - 16);
        mMenuManager.SetButtonVisible(0, MAP_MENU_PLAYER_POSITION_MARK, TRUE);
        if (gSaveData.GetPlayerSex() == 1) {
            mMenuManager.SetButtonAnimation(0, MAP_MENU_PLAYER_POSITION_MARK, MAP_MENU_ANIM_PLAYER_MARK_FEMALE);
        }
    } else {
        mMenuManager.SetButtonVisible(0, MAP_MENU_PLAYER_POSITION_MARK, FALSE);
    }
    s32 regionNumber = gFieldMapDataManage.GetRow(mapId)->mRegionNumber;
    mMenuManager.InitLabelTextBox(0, MAP_MENU_REGION_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, MAP_MENU_AREA_NAME_LABEL, 1, FONT_FILE_15, -1, -1);
    if (mShowsPokemonDetail == FALSE) {
        mMenuManager.PrintLabelText(0, MAP_MENU_REGION_NAME_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, regionNumber), 52, 6, TEXT_COLOR_TAN,
                                    1, FALSE);
        mMenuManager.PrintLabelText(
            0, MAP_MENU_AREA_NAME_LABEL,
            messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, areaNumber + MSG_PLACE_NAMES_AREA_FIRST), 52, 6,
            TEXT_COLOR_WHITE, 1, FALSE);
    }
    if (mShowsPokemonDetail == FALSE) {
        mMenuManager.StartLoadMenu(1, FILE_COMMON_UPPER_MENU, 0, 0, 0, 1, 0);
        mAreaButtonCount = 1;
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
        s32 j;
        s32 entryCount = gBrowserTable.mFile.GetRowCount();
        entryIndex = 0;
        for (j = 0; j < entryCount; j++) {
            if (pokemonId == gBrowserTable.GetEntry(j)->mPokemonId) {
                entryIndex = j;
                break;
            }
        }
        u64 mapBits = gBrowserTable.GetEntry(entryIndex)->mMapBits;
        mAreaButtonCount = 0;
        if (mapBits & 0x7fff) {
            if (mHidesFirstAreas == 1) {
                if (mapBits & 0x7ff8) {
                    mMenuManager.SetButtonVisible(0, MAP_MENU_COCONA_VILLAGE_BUTTON, TRUE);
                    mAreaButtonCount++;
                }
            } else {
                mMenuManager.SetButtonVisible(0, MAP_MENU_COCONA_VILLAGE_BUTTON, TRUE);
                mAreaButtonCount++;
            }
        }
        if ((mapBits & 0x3f8000) && mAreaFlags[15] != 0) {
            mMenuManager.SetButtonVisible(0, MAP_MENU_TILT_VILLAGE_BUTTON, TRUE);
            mAreaButtonCount++;
        }
        if ((mapBits & 0x400000) && mAreaFlags[22] != 0) {
            mMenuManager.SetButtonVisible(0, MAP_MENU_FALDERA_VOLCANO_BUTTON, TRUE);
            mAreaButtonCount++;
        }
        if ((mapBits & 0x3f800000) && mAreaFlags[23] != 0) {
            mMenuManager.SetButtonVisible(0, MAP_MENU_AQUA_RESORT_BUTTON, TRUE);
            mAreaButtonCount++;
        }
        if ((mapBits & 0x40000000) && mAreaFlags[30] != 0) {
            mMenuManager.SetButtonVisible(0, MAP_MENU_TILIKULE_MONUMENT_BUTTON, TRUE);
            mAreaButtonCount++;
        }
        if ((mapBits & 0x80000000) && mAreaFlags[31] != 0) {
            mMenuManager.SetButtonVisible(0, MAP_MENU_UNDERSEA_CAVERN_BUTTON, TRUE);
            mAreaButtonCount++;
        }
        if (((mapBits >> 32) & 1) && mAreaFlags[32] != 0) {
            mMenuManager.SetButtonVisible(0, MAP_MENU_MOUNT_LAYUDA_BUTTON, TRUE);
            mAreaButtonCount++;
        }
        if (((mapBits >> 32) & 2) && mAreaFlags[33] != 0) {
            mMenuManager.SetButtonVisible(0, MAP_MENU_RAINBOW_DAIS_BUTTON, TRUE);
            mAreaButtonCount++;
        }
        if (((mapBits >> 32) & 4) && mAreaFlags[34] != 0) {
            mMenuManager.SetButtonVisible(0, MAP_MENU_SKY_FORTRESS_BUTTON, TRUE);
            mAreaButtonCount++;
        }
        if ((mapBits >> 32) & 8) {
            mMenuManager.QueueScreenCopy(0, MAP_MENU_COPY_OLD_MANSION);
            mMenuManager.SetButtonVisible(0, MAP_MENU_OLD_MANSION_BUTTON, TRUE);
            mAreaButtonCount++;
        }
        if (mAreaButtonCount == 0) {
            GX_SetVisiblePlane(GX_PLANEMASK_ALL);
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG1, GX_BLEND_PLANEMASK_BG2 | GX_BLEND_PLANEMASK_BG3,
                               26, 5);
        }
    }
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_BLACK);
}

void CMapScene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
    if (mShowsPokemonDetail == FALSE) {
        return;
    }
    gBrowserTable.Unload();
}

s32 CMapScene::Update() {
    class SoundManager *sound;

    sound = &gSoundManager;
    if (mState == MAP_SCENE_STATE_INPUT && gScreenFaders.IsFading(0) != FALSE) {
        mMenuManager.Update(FIXED12_UNIT);
        return SCENE_ID_NONE;
    }
    mMenuManager.Update(FIXED12_UNIT);
    if (mState == MAP_SCENE_STATE_INPUT) {
        if (UpdateAreaButtons() == TRUE) {
            return SCENE_ID_NONE;
        }
        if (mMenuManager.GetPressedButtonId(1) == 0xb) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, MAP_MENU_CLOSE_BUTTON, MAP_MENU_ANIM_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = MAP_SCENE_STATE_FADE_OUT;
            if (mShowsPokemonDetail == FALSE) {
                mNextSceneId = SCENE_ID_FIELD_MENU;
            } else {
                mNextSceneId = SCENE_ID_BROWSER;
            }
            return SCENE_ID_NONE;
        }
        if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, MAP_MENU_CLOSE_BUTTON, MAP_MENU_ANIM_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = MAP_SCENE_STATE_FADE_OUT;
            if (mShowsPokemonDetail == FALSE) {
                mNextSceneId = SCENE_ID_FIELD_MENU;
            } else {
                mNextSceneId = SCENE_ID_BROWSER;
            }
            return SCENE_ID_NONE;
        }
    }
    if (mState == MAP_SCENE_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
        if (mNextSceneId == SCENE_ID_FIELD_MENU) {
            gSaveData.SetSceneArg(0, FIELD_MENU_ITEM_MAP);
        }
        return mNextSceneId;
    }
    return SCENE_ID_NONE;
}

void CMapScene::Draw() {
    mMenuManager.Draw();
}

void CMapScene::OnDrawFinished() {}

void CMapScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

BOOL CMapScene::UpdateAreaButtons() {
    if (mAreaButtonCount == 0) {
        return FALSE;
    }
    SoundManager *sound = &gSoundManager;
    MessageFiles *messages = &gMessageFiles;
    s32 buttonId = mMenuManager.GetPressedButtonId(0);
    s32 mapId = -1;
    switch (buttonId) {
        case MAP_MENU_COCONA_VILLAGE_BUTTON:
            if (mAreaFlags[0] == 1 && mSelectedIndex != MAP_MENU_COCONA_VILLAGE_BUTTON) {
                mPressedIndex = MAP_MENU_COCONA_VILLAGE_BUTTON;
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mapId = MAP_ID_COCONA_VILLAGE;
                s32 x = mMenuManager.GetComponentX(0, MAP_MENU_COCONA_VILLAGE_BUTTON);
                s32 y = mMenuManager.GetComponentY(0, MAP_MENU_COCONA_VILLAGE_BUTTON);
                mMenuManager.SetComponentPosition(0, MAP_MENU_AREA_CURSOR, x + 24, y + 20);
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, TRUE);
            } else if (mAreaFlags[0] == 1 && mSelectedIndex == MAP_MENU_COCONA_VILLAGE_BUTTON) {
                gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
                mState = MAP_SCENE_STATE_FADE_OUT;
                sound->StartSeqArc(SE_MEN_OPEN_01);
                mNextSceneId = SCENE_ID_SUB_MAP_001;
            }
            break;
        case MAP_MENU_TILT_VILLAGE_BUTTON:
            if (mAreaFlags[15] == 1 && mSelectedIndex != MAP_MENU_TILT_VILLAGE_BUTTON) {
                mPressedIndex = MAP_MENU_TILT_VILLAGE_BUTTON;
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mapId = MAP_ID_TILT_VILLAGE;
                s32 x = mMenuManager.GetComponentX(0, MAP_MENU_TILT_VILLAGE_BUTTON);
                s32 y = mMenuManager.GetComponentY(0, MAP_MENU_TILT_VILLAGE_BUTTON);
                mMenuManager.SetComponentPosition(0, MAP_MENU_AREA_CURSOR, x + 20, y + 16);
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, TRUE);
            } else if (mAreaFlags[15] == 1 && mSelectedIndex == MAP_MENU_TILT_VILLAGE_BUTTON) {
                gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
                mState = MAP_SCENE_STATE_FADE_OUT;
                sound->StartSeqArc(SE_MEN_OPEN_01);
                mNextSceneId = SCENE_ID_SUB_MAP_002;
            }
            break;
        case MAP_MENU_FALDERA_VOLCANO_BUTTON:
            if (mAreaFlags[22] == 1 && mSelectedIndex != MAP_MENU_FALDERA_VOLCANO_BUTTON) {
                mPressedIndex = MAP_MENU_FALDERA_VOLCANO_BUTTON;
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mapId = MAP_ID_FALDERA_VOLCANO;
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, FALSE);
            }
            break;
        case MAP_MENU_AQUA_RESORT_BUTTON:
            if (mAreaFlags[23] == 1 && mSelectedIndex != MAP_MENU_AQUA_RESORT_BUTTON) {
                mPressedIndex = MAP_MENU_AQUA_RESORT_BUTTON;
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mapId = MAP_ID_AQUA_RESORT;
                s32 x = mMenuManager.GetComponentX(0, MAP_MENU_AQUA_RESORT_BUTTON);
                s32 y = mMenuManager.GetComponentY(0, MAP_MENU_AQUA_RESORT_BUTTON);
                mMenuManager.SetComponentPosition(0, MAP_MENU_AREA_CURSOR, x + 24, y + 20);
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, TRUE);
            } else if (mAreaFlags[23] == 1 && mSelectedIndex == MAP_MENU_AQUA_RESORT_BUTTON) {
                gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
                mState = MAP_SCENE_STATE_FADE_OUT;
                sound->StartSeqArc(SE_MEN_OPEN_01);
                mNextSceneId = SCENE_ID_SUB_MAP_003;
            }
            break;
        case MAP_MENU_TILIKULE_MONUMENT_BUTTON:
            if (mAreaFlags[30] == 1 && mSelectedIndex != MAP_MENU_TILIKULE_MONUMENT_BUTTON) {
                mPressedIndex = MAP_MENU_TILIKULE_MONUMENT_BUTTON;
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mapId = MAP_ID_TILIKULE_MONUMENT;
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, FALSE);
            }
            break;
        case MAP_MENU_UNDERSEA_CAVERN_BUTTON:
            if (mAreaFlags[31] == 1 && mSelectedIndex != MAP_MENU_UNDERSEA_CAVERN_BUTTON && mAreaFiveValue == 1) {
                mPressedIndex = MAP_MENU_UNDERSEA_CAVERN_BUTTON;
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mapId = MAP_ID_UNDERSEA_CAVERN;
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, FALSE);
            }
            break;
        case MAP_MENU_MOUNT_LAYUDA_BUTTON:
            if (mAreaFlags[32] == 1 && mSelectedIndex != MAP_MENU_MOUNT_LAYUDA_BUTTON) {
                mPressedIndex = MAP_MENU_MOUNT_LAYUDA_BUTTON;
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mapId = MAP_ID_MOUNT_LAYUDA;
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, FALSE);
            }
            break;
        case MAP_MENU_RAINBOW_DAIS_BUTTON:
            if (mAreaFlags[33] == 1 && mSelectedIndex != MAP_MENU_RAINBOW_DAIS_BUTTON && mAreaSevenValue == 1) {
                mPressedIndex = MAP_MENU_RAINBOW_DAIS_BUTTON;
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mapId = MAP_ID_RAINBOW_DAIS;
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, FALSE);
            }
            break;
        case MAP_MENU_SKY_FORTRESS_BUTTON:
            if (mAreaFlags[34] == 1 && mSelectedIndex != MAP_MENU_SKY_FORTRESS_BUTTON && mAreaEightValue == 1) {
                mPressedIndex = MAP_MENU_SKY_FORTRESS_BUTTON;
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mapId = MAP_ID_SKY_FORTRESS;
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, FALSE);
            }
            break;
        case MAP_MENU_OLD_MANSION_BUTTON:
            if (mShowsPokemonDetail != FALSE && mSelectedIndex != MAP_MENU_OLD_MANSION_BUTTON) {
                sound->StartSeqArc(SE_MEN_CURSOR_01);
                mPressedIndex = MAP_MENU_OLD_MANSION_BUTTON;
                mapId = MAP_ID_OLD_MANSION;
                mMenuManager.SetButtonVisible(0, MAP_MENU_AREA_CURSOR, FALSE);
            }
            break;
    }
    if (mSelectedIndex != mPressedIndex && mPressedIndex >= 0) {
        if (mShowsPokemonDetail == FALSE) {
            if (mSelectedIndex >= 0) {
                mMenuManager.SetButtonVisible(0, mSelectedIndex, FALSE);
            }
            mMenuManager.SetButtonVisible(0, mPressedIndex, TRUE);
        }
        mSelectedIndex = mPressedIndex;
    }
    if (mapId >= 0 && mapId != MAP_ID_OLD_MANSION) {
        s32 regionNumber = gFieldMapDataManage.GetRow(mapId)->mRegionNumber;
        s32 areaNumber = gFieldMapDataManage.GetRow(mapId)->mAreaNumber;
        mMenuManager.ClearLabel(0, MAP_MENU_REGION_NAME_LABEL, 0);
        mMenuManager.ClearLabel(0, MAP_MENU_AREA_NAME_LABEL, 0);
        mMenuManager.PrintLabelText(0, MAP_MENU_REGION_NAME_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, regionNumber), 52, 6, TEXT_COLOR_TAN,
                                    1, FALSE);
        if (mSelectedIndex != MAP_MENU_COCONA_VILLAGE_BUTTON && mSelectedIndex != MAP_MENU_TILT_VILLAGE_BUTTON &&
            mSelectedIndex != MAP_MENU_AQUA_RESORT_BUTTON) {
            mMenuManager.PrintLabelText(
                0, MAP_MENU_AREA_NAME_LABEL,
                messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, areaNumber + MSG_PLACE_NAMES_AREA_FIRST), 52, 6,
                TEXT_COLOR_WHITE, 1, FALSE);
        }
    } else if (mapId == MAP_ID_OLD_MANSION) {
        mMenuManager.ClearLabel(0, MAP_MENU_REGION_NAME_LABEL, 0);
        mMenuManager.ClearLabel(0, MAP_MENU_AREA_NAME_LABEL, 0);
        mMenuManager.PrintLabelText(0, MAP_MENU_REGION_NAME_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, MSG_PLACE_NAMES_OBLIVIA_REGION), 52,
                                    6, TEXT_COLOR_TAN, 1, FALSE);
        mMenuManager.PrintLabelText(0, MAP_MENU_AREA_NAME_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, MSG_PLACE_NAMES_IN_THE_SKY), 52, 6,
                                    TEXT_COLOR_WHITE, 1, FALSE);
    }
    return FALSE;
}
