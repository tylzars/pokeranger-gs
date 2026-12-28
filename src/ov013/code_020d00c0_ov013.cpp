#include "unk_plain_types.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "main/code_02060b20.h"
#include "gx_inlines.h"
#include "main/code_02022580.h"
#include "main/code_0205c43c.h"
#include "main/code_02006ae4.h"
#include "main/scene_ids.h"
#include "ov011/code_020d00c0_ov011.h"
#include "main/code_0200148c.h"
#include "main/code_02006cf8.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "message_files.h"

CSubMap003Scene::CSubMap003Scene() {
    gSoundManager.ResetToMenuGroup();
    mShowsPokemonDetail = gSaveData.GetSceneArg(0);
    if (mShowsPokemonDetail == 0) {
        SetSubMapMarkerMenuManager(&mMarkerScreen, &mMenuManager);
    } else {
        SetPokemonDetailMenuManager(&mPokemonDetail, &mMenuManager);
    }
}

CSubMap003Scene::~CSubMap003Scene() {}

void CSubMap003Scene::InitGraphics() {
    s32 isAsync;

    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "SubMap003Scene.cpp", 0x49, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForLCDC(VRAM_BANK_D);
    GX_SetOBJVRamModeChar(0x10);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 3;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(0, 0);
    SetBgPriority(1, 1);
    SetBgPriority(2, 2);
    SetBgPriority(3, 3);
    GX_SetVisiblePlane(0x1f);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    if (mShowsPokemonDetail == 0) {
        InitSubMapMarkerSubScreen(&mMarkerScreen);
    } else {
        InitPokemonDetailSubScreen(&mPokemonDetail);
    }
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gBinaryFileLoadManage->SetAsync(isAsync, "SubMap003Scene.cpp", 0xb5, __FUNCTION__);
}

void CSubMap003Scene::LoadResource() {
    mState = SUB_MAP_SCENE_STATE_INPUT;
    mSelectedIndex = -1;
    mPressedIndex = -1;
    MessageFiles *messages = &gMessageFiles;
    messages->FindOrLoad(MESSAGE_FILE_STYLER_UPGRADE);
    messages->FindOrLoad(MESSAGE_FILE_PLACE_NAMES);
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, 0x137d, 0x2220, 0x3000, 0, 1, 0);
    mHidesFirstAreas = gSaveData.GetSaveValue(1);
    mAreaFiveValue = gSaveData.GetSaveValue(2);
    mAreaSevenValue = gSaveData.GetSaveValue(3);
    mAreaEightValue = gSaveData.GetSaveValue(4);
    for (s32 i = 0; i < 35; i++) {
        mAreaFlags[i] = gSaveData.GetBlock()->mAreaFlags[i];
    }
    s32 animIds[7] = {2, 6, 6, 4, 4, 6, 4};
    for (s32 j = 0; j < 7; j++) {
        mAreaAnimIds[j] = animIds[j];
    }
    s32 buttonPairs[7][2] = {{3, -1}, {4, 0}, {5, 1}, {6, -1}, {7, -1}, {8, 2}, {9, -1}};
    for (s32 k = 0, flagIndex = 23; k < 7; k++, flagIndex++) {
        if (mAreaFlags[flagIndex] == 0) {
            s32 buttonId = buttonPairs[k][0];
            mMenuManager.SetButtonVisible(0, buttonId, FALSE);
            if (buttonId != -1) {
                mMenuManager.SetButtonVisible(0, buttonPairs[k][1], FALSE);
            }
        }
    }
    mMenuManager.InitLabelTextBox(0, 11, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, 12, 1, FONT_FILE_15, -1, -1);
    s32 areaButtons[8] = {3, 4, 5, 7, 9, 6, 8, 8};
    u16 mapId = gSaveData.GetBlock()->mMapId;
    s32 areaNumber = gFieldMapDataManage.GetRow(mapId)->mAreaNumber;
    s32 regionNumber = gFieldMapDataManage.GetRow(mapId)->mRegionNumber;
    if (areaNumber >= 30 && areaNumber <= 37) {
        s32 mapButton = areaButtons[areaNumber - 30];
        s32 x = mMenuManager.GetComponentX(0, mapButton);
        s32 y = mMenuManager.GetComponentY(0, mapButton);
        mMenuManager.SetComponentPosition(0, 13, x, y);
        mMenuManager.SetButtonVisible(0, 13, TRUE);
        if (gSaveData.GetPlayerSex() == 1) {
            mMenuManager.SetButtonAnimation(0, 13, 1);
        }
        mMenuManager.PrintLabelText(0, 11, messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, regionNumber), 52, 6, 7, 1,
                                    FALSE);
        if (mShowsPokemonDetail == 0) {
            mMenuManager.PrintLabelText(0, 12, messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, areaNumber + 13), 52, 6,
                                        1, 1, FALSE);
        }
    } else {
        mMenuManager.SetButtonVisible(0, 13, FALSE);
        mMenuManager.PrintLabelText(0, 11, messages->GetMessage(MESSAGE_FILE_PLACE_NAMES, 5), 52, 6, 7, 1, FALSE);
    }
    if (mShowsPokemonDetail == 0) {
        mMarkerScreen.Init(3);
    } else {
        gBrowserTable.NopBrowserTable();
        if (gSaveData.GetSaveValue(37) == 1) {
            gBrowserTable.Load(0x9b6);
        } else {
            gBrowserTable.Load(0x9b5);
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
        if ((mapBits & 0x800000) && mAreaFlags[23] != 0) {
            mMenuManager.SetButtonAnimation(0, 3, 3);
            mAreaAnimIds[0]++;
        }
        if ((mapBits & 0x1000000) && mAreaFlags[24] != 0) {
            mMenuManager.SetButtonAnimation(0, 4, 7);
            mMenuManager.SetButtonAnimation(0, 0, 1);
            mAreaAnimIds[1]++;
        }
        if ((mapBits & 0x2000000) && mAreaFlags[25] != 0) {
            mMenuManager.SetButtonAnimation(0, 5, 7);
            mMenuManager.SetButtonAnimation(0, 1, 3);
            mAreaAnimIds[2]++;
        }
        if ((mapBits & 0x4000000) && mAreaFlags[26] != 0) {
            mMenuManager.SetButtonAnimation(0, 6, 5);
            mAreaAnimIds[3]++;
        }
        if ((mapBits & 0x8000000) && mAreaFlags[27] != 0) {
            mMenuManager.SetButtonAnimation(0, 7, 5);
            mAreaAnimIds[4]++;
        }
        if ((mapBits & 0x10000000) && mAreaFlags[28] != 0) {
            mMenuManager.SetButtonAnimation(0, 8, 7);
            mMenuManager.SetButtonAnimation(0, 2, 5);
            mAreaAnimIds[5]++;
        }
        if ((mapBits & 0x20000000) && mAreaFlags[29] != 0) {
            mMenuManager.SetButtonAnimation(0, 9, 5);
            mAreaAnimIds[6]++;
        }
    }
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
}

void CSubMap003Scene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
    if (mShowsPokemonDetail == 0) {
        return;
    }
    gBrowserTable.Unload();
}

s32 CSubMap003Scene::Update() {
    class SoundManager *sound;

    sound = &gSoundManager;
    if (mState == SUB_MAP_SCENE_STATE_INPUT && gScreenFaders.IsFading(0) != FALSE) {
        mMenuManager.Update(0x1000);
        return -2;
    }
    mMenuManager.Update(0x1000);
    if (mState == SUB_MAP_SCENE_STATE_INPUT) {
        UpdateAreaButtons();
        if (mMenuManager.GetPressedButtonId(1) == 0xa) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, 0xa, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mState = SUB_MAP_SCENE_STATE_FADE_OUT;
            return -2;
        }
        if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, 0xa, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mState = SUB_MAP_SCENE_STATE_FADE_OUT;
            return -2;
        }
    }
    if (mState == SUB_MAP_SCENE_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
        return SCENE_ID_MAP;
    }
    return -2;
}

void CSubMap003Scene::Draw() {
    mMenuManager.Draw();
}

void CSubMap003Scene::OnDrawFinished() {}

void CSubMap003Scene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

struct SubMap003Area {
    s32 mMapId;
    s32 mButtonId;
    s32 mUnk_08[3];
    s32 mMarkedAnimId;
};
struct SubMap003Areas {
    struct SubMap003Area mAreas[7];
};
void CSubMap003Scene::UpdateAreaButtons() {
    class SoundManager *snd = &gSoundManager;
    class MessageFiles *msg = &gMessageFiles;
    s32 buttonId = mMenuManager.GetPressedButtonId(1);
    s32 mapId = -1;
    struct SubMap003Areas areas = {207, 3, -1,  2, -1, 8, 218, 4, 0,   6, 0, 10, 219, 5,  1,   6, 2,  10, 237, 6, -1, 4,
                                   -1,  9, 220, 7, -1, 4, -1,  9, 249, 8, 2, 6,  4,   10, 251, 9, -1, 4,  -1,  9};
    if (buttonId >= 3 && buttonId <= 9) {
        s32 area = buttonId - 3;
        if (mAreaFlags[area + 0x17] == 1 && mSelectedIndex != area) {
            snd->StartSeqArc(SE_MEN_CURSOR_01);
            mPressedIndex = area;
            mapId = areas.mAreas[area].mMapId;
        }
    }
    if (mSelectedIndex != mPressedIndex && mPressedIndex >= 0) {
        if (mSelectedIndex >= 0) {
            s32 selected = mSelectedIndex;
            mMenuManager.SetButtonAnimation(0, areas.mAreas[selected].mButtonId, mAreaAnimIds[selected]);
        }
        mMenuManager.SetButtonAnimation(0, areas.mAreas[mPressedIndex].mButtonId,
                                        areas.mAreas[mPressedIndex].mMarkedAnimId);
        mSelectedIndex = mPressedIndex;
    }
    if (mapId < 0) {
        return;
    }
    s32 areaNumber = gFieldMapDataManage.GetRow(mapId)->mAreaNumber;
    s32 regionNumber = gFieldMapDataManage.GetRow(mapId)->mRegionNumber;
    mMenuManager.ClearLabel(0, 0xb, 0);
    mMenuManager.ClearLabel(0, 0xc, 0);
    mMenuManager.PrintLabelText(0, 0xb, msg->GetMessage(MESSAGE_FILE_PLACE_NAMES, regionNumber), 0x34, 6, 7, 1, FALSE);
    mMenuManager.PrintLabelText(0, 0xc, (msg->GetMessage(MESSAGE_FILE_PLACE_NAMES, areaNumber + 0xd)), 0x34, 6, 1, 1,
                                FALSE);
}
