#include "main/code_02013b3c.h"
#include "unk_plain_types.h"
#include "ov011/code_020d00c0_ov011.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "main/code_02060b20.h"
#include "os_reset.h"
#include "main/code_0205c000.h"
#include "main/code_0201ab68.h"
#include "main/code_0205b768.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "gx_inlines.h"
#include "ov011/code_020d0454.h"
#include "main/code_02009000.h"
#include "main/code_0203f000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov011/code_020d0f7c_ov011.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c43c.h"
#include "main/code_0200148c.h"
#include "main/code_020218b4.h"
#include "main/scene_ids.h"
#include "registers.h"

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
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(8);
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
    messages->FindOrLoad(0x10000e7);
    messages->FindOrLoad(0x100010a);
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, 0x137b, 0x2220, 0x4000, 0, 1, 0);
    mHidesFirstAreas = gSaveData.GetSaveValue(1);
    mAreaFiveValue = gSaveData.GetSaveValue(2);
    mAreaSevenValue = gSaveData.GetSaveValue(3);
    mAreaEightValue = gSaveData.GetSaveValue(4);
    for (s32 i = 0; i < 35; i++) {
        mAreaFlags[i] = gSaveData.GetBlock()->mAreaFlags[i];
    }
    s32 animIds[15] = {6, 6, 6, 2, 6, 4, 6, 4, 6, 2, 6, 6, 4, 6, 6};
    for (s32 j = 0; j < 15; j++) {
        mAreaAnimIds[j] = animIds[j];
    }
    s32 buttonPairs[15][2] = {
        {9, -1}, {10, 0},  {11, -1}, {12, -1}, {13, 1},  {14, -1}, {15, 2}, {16, 3},
        {17, 4}, {18, -1}, {19, 5},  {20, 6},  {21, -1}, {22, 7},  {23, 8},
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
    mMenuManager.InitLabelTextBox(0, 25, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 26, 1, 0x1000115, -1, -1);
    s32 areaButtons[17] = {9, 10, 11, 12, 13, 14, 15, 16, 16, -1, 17, 18, 19, 21, 20, 22, 23};
    u16 mapId = gSaveData.GetBlock()->mMapId;
    s32 areaNumber = gFieldMapDataManage.GetRow(mapId)->mAreaNumber;
    s32 regionNumber = gFieldMapDataManage.GetRow(mapId)->mRegionNumber;
    if (areaNumber >= 4 && areaNumber <= 20 && areaNumber != 13) {
        s32 mapButton = areaButtons[areaNumber - 4];
        s32 x = mMenuManager.GetComponentX(0, mapButton);
        s32 y = mMenuManager.GetComponentY(0, mapButton);
        mMenuManager.SetComponentPosition(0, 27, x, y);
        mMenuManager.SetButtonVisible(0, 27, TRUE);
        if (gSaveData.GetPlayerSex() == 1) {
            mMenuManager.SetButtonAnimation(0, 27, 1);
        }
        mMenuManager.PrintLabelText(0, 25, messages->GetMessage(0x100010a, regionNumber), 52, 6, 7, 1, FALSE);
        if (mShowsPokemonDetail == 0) {
            mMenuManager.PrintLabelText(0, 26, messages->GetMessage(0x100010a, areaNumber + 13), 52, 6, 1, 1, FALSE);
        }
    } else {
        mMenuManager.SetButtonVisible(0, 27, FALSE);
        mMenuManager.PrintLabelText(0, 25, messages->GetMessage(0x100010a, 2), 52, 6, 7, 1, FALSE);
    }
    if (mHidesFirstAreas == 1) {
        mMenuManager.QueueScreenCopy(0, 0);
        mMenuManager.SetButtonVisible(0, 9, FALSE);
        mMenuManager.SetButtonVisible(0, 10, FALSE);
        mMenuManager.SetButtonVisible(0, 11, FALSE);
        mMenuManager.SetButtonVisible(0, 0, FALSE);
    }
    if (mShowsPokemonDetail == 0) {
        mMarkerScreen.Init(0);
    } else {
        gBrowserTable.NopBrowserTable();
        if (gSaveData.GetSaveValue(37) == 1) {
            gBrowserTable.Load(0x9b6);
        } else {
            gBrowserTable.Load(0x9b5);
        }
        messages->FindOrLoad(0x10000e4);
        messages->FindOrLoad(0x100010c);
        messages->FindOrLoad(0x1000106);
        messages->FindOrLoad(0x1000108);
        messages->FindOrLoad(0x1000109);
        messages->FindOrLoad(0x100003d);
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
            mMenuManager.SetButtonAnimation(0, 9, 7);
            mAreaAnimIds[0]++;
        }
        if ((mapBits & 0x2) && mAreaFlags[1] != 0) {
            mMenuManager.SetButtonAnimation(0, 10, 7);
            mMenuManager.SetButtonAnimation(0, 0, 1);
            mAreaAnimIds[1]++;
        }
        if ((mapBits & 0x4) && mAreaFlags[2] != 0) {
            mMenuManager.SetButtonAnimation(0, 11, 7);
            mAreaAnimIds[2]++;
        }
        if ((mapBits & 0x8) && mAreaFlags[3] != 0) {
            mMenuManager.SetButtonAnimation(0, 12, 3);
            mAreaAnimIds[3]++;
        }
        if ((mapBits & 0x10) && mAreaFlags[4] != 0) {
            mMenuManager.SetButtonAnimation(0, 13, 7);
            mMenuManager.SetButtonAnimation(0, 1, 3);
            mAreaAnimIds[4]++;
        }
        if ((mapBits & 0x20) && mAreaFlags[5] != 0) {
            mMenuManager.SetButtonAnimation(0, 14, 5);
            mAreaAnimIds[5]++;
        }
        if ((mapBits & 0x40) && mAreaFlags[6] != 0) {
            mMenuManager.SetButtonAnimation(0, 15, 7);
            mMenuManager.SetButtonAnimation(0, 2, 5);
            mAreaAnimIds[6]++;
        }
        if ((mapBits & 0x80) && mAreaFlags[7] != 0) {
            mMenuManager.SetButtonAnimation(0, 16, 5);
            mMenuManager.SetButtonAnimation(0, 3, 7);
            mAreaAnimIds[7]++;
        }
        if ((mapBits & 0x100) && mAreaFlags[8] != 0) {
            mMenuManager.SetButtonAnimation(0, 17, 7);
            mMenuManager.SetButtonAnimation(0, 4, 9);
            mAreaAnimIds[8]++;
        }
        if ((mapBits & 0x200) && mAreaFlags[9] != 0) {
            mMenuManager.SetButtonAnimation(0, 18, 3);
            mAreaAnimIds[9]++;
        }
        if ((mapBits & 0x400) && mAreaFlags[10] != 0) {
            mMenuManager.SetButtonAnimation(0, 19, 7);
            mMenuManager.SetButtonAnimation(0, 5, 11);
            mAreaAnimIds[10]++;
        }
        if ((mapBits & 0x800) && mAreaFlags[11] != 0) {
            mMenuManager.SetButtonAnimation(0, 20, 7);
            mMenuManager.SetButtonAnimation(0, 6, 13);
            mAreaAnimIds[11]++;
        }
        if ((mapBits & 0x1000) && mAreaFlags[12] != 0) {
            mMenuManager.SetButtonAnimation(0, 21, 5);
            mAreaAnimIds[12]++;
        }
        if ((mapBits & 0x2000) && mAreaFlags[13] != 0) {
            mMenuManager.SetButtonAnimation(0, 22, 7);
            mMenuManager.SetButtonAnimation(0, 7, 17);
            mAreaAnimIds[13]++;
        }
        if ((mapBits & 0x4000) && mAreaFlags[14] != 0) {
            mMenuManager.SetButtonAnimation(0, 23, 7);
            mMenuManager.SetButtonAnimation(0, 8, 15);
            mAreaAnimIds[14]++;
        }
    }
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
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
        mMenuManager.Update(0x1000);
        return -2;
    }
    mMenuManager.Update(0x1000);
    if (mState == SUB_MAP_SCENE_STATE_INPUT) {
        (this)->UpdateAreaButtons();
        if (mMenuManager.GetPressedButtonId(1) == 0x18) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, 0x18, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mState = SUB_MAP_SCENE_STATE_FADE_OUT;
            return -2;
        }
        if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, 0x18, 1);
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

void CSubMap001Scene::Draw() {
    mMenuManager.Draw();
}

void CSubMap001Scene::func_v5() {}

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
    {4, 9, -1, 6, -1, 10},
    {8, 10, 0, 6, 0, 10},
    {11, 11, -1, 6, -1, 10},
    {12, 12, -1, 2, -1, 8},
    {21, 13, 1, 6, 2, 10},
    {25, 14, -1, 4, -1, 9},
    {37, 15, 2, 6, 4, 10},
    {45, 16, 3, 4, 6, 9},
    {53, 17, 4, 6, 8, 10},
    {54, 18, -1, 2, -1, 8},
    {40, 19, 5, 6, 10, 10},
    {64, 20, 6, 6, 12, 10},
    {66, 21, -1, 4, -1, 9},
    {56, 22, 7, 6, 16, 10},
    {76, 23, 8, 6, 14, 10},
}};

void CSubMap001Scene::UpdateAreaButtons() {
    SoundManager *snd = &gSoundManager;
    MessageFiles *msg = &gMessageFiles;
    s32 buttonId = mMenuManager.GetPressedButtonId(1);
    s32 mapId = -1;
    struct SubMap001Areas tbl = gSubMap001Areas;
    if (mHidesFirstAreas == 1 && buttonId >= 9 && buttonId <= 0xb) {
        return;
    }
    if (buttonId >= 9 && buttonId <= 0x17) {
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
    mMenuManager.ClearLabel(0, 0x19, 0);
    mMenuManager.ClearLabel(0, 0x1a, 0);
    (&mMenuManager)->PrintLabelText(0, 0x19, msg->GetMessage(0x100010a, regionNumber), 0x34, 6, 7, 1, FALSE);
    (&mMenuManager)->PrintLabelText(0, 0x1a, (msg->GetMessage(0x100010a, areaNumber + 0xd)), 0x34, 6, 1, 1, FALSE);
}
