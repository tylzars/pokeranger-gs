#include "main/code_02003ca0.h"
#include "unk_plain_types.h"
#include "ov029/code_020d00c0_ov029.h"
#include "registers.h"
#include "main/code_0200910c.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "ov002/code_020d2f50.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"

// each quest's list of the quests it needs; the first quest needs none and nothing reads its list
s32 gFirstQuestList[1] = {-1};
s32 data_ov029_020d0a68[2] = {1, -1};
s32 data_ov029_020d0aa8[2] = {2, -1};
s32 data_ov029_020d0a80[2] = {3, -1};
s32 data_ov029_020d0a60[2] = {4, -1};
s32 data_ov029_020d0a70[2] = {5, -1};
s32 data_ov029_020d0a78[2] = {6, -1};
s32 data_ov029_020d0ab0[4] = {7, 8, 9, -1};
s32 data_ov029_020d0a98[2] = {0xa, -1};
s32 data_ov029_020d0ac0[4] = {0xb, 0xc, 0xd, -1};
s32 data_ov029_020d0a88[2] = {0xe, -1};
s32 data_ov029_020d0ad0[4] = {0xf, 0x10, 0x11, -1};
s32 data_ov029_020d0aa0[2] = {0x12, -1};
s32 data_ov029_020d0ae0[4] = {0x13, 0x14, 0x15, -1};
s32 data_ov029_020d0a90[2] = {0x16, -1};
struct Unkov029_020d0af0 data_ov029_020d0ce4[25] = {{0x161, 0x12c, 0x14a, NULL, NULL},
                                                    {0x166, 0x12c, 0x14a, "m36_q01_af01", NULL},
                                                    {0x161, 0x12c, 0x14a, "m36_q02_af01", data_ov029_020d0a68},
                                                    {0x161, 0x12c, 0x14a, "m36_q03_af01", data_ov029_020d0aa8},
                                                    {0x166, 0x12c, 0x14a, "m36_q04_af01", data_ov029_020d0a80},
                                                    {0x161, 0x12c, 0x14a, "m36_q05_af01", data_ov029_020d0a60},
                                                    {0x166, 0x12c, 0x14a, "m36_q06_af01", data_ov029_020d0a70},
                                                    {0x167, 0x12c, 0x14a, "m36_q07_af01", data_ov029_020d0a78},
                                                    {0x161, 0x12c, 0x14a, "m36_q08_af01", data_ov029_020d0a78},
                                                    {0x161, 0x12c, 0x14a, "m36_q09_af01", data_ov029_020d0a78},
                                                    {0x167, 0x12c, 0x14a, "m36_q10_af01", data_ov029_020d0ab0},
                                                    {0x168, 0x12c, 0x14a, "m36_q11_af01", data_ov029_020d0a98},
                                                    {0x161, 0x12c, 0x14a, "m36_q12_af01", data_ov029_020d0a98},
                                                    {0x168, 0x12c, 0x14a, "m36_q13_af01", data_ov029_020d0a98},
                                                    {0x168, 0x12c, 0x14a, "m36_q14_af01", data_ov029_020d0ac0},
                                                    {0x169, 0x12c, 0x14a, "m36_q15_af01", data_ov029_020d0a88},
                                                    {0x161, 0x12c, 0x14a, "m36_q16_af01", data_ov029_020d0a88},
                                                    {0x161, 0x12c, 0x14a, "m36_q17_af01", data_ov029_020d0a88},
                                                    {0x169, 0x12c, 0x14a, "m36_q18_af01", data_ov029_020d0ad0},
                                                    {0x163, 0x12c, 0x14a, "m36_q19_af01", data_ov029_020d0aa0},
                                                    {0x161, 0x12c, 0x14a, "m36_q20_af01", data_ov029_020d0aa0},
                                                    {0x163, 0x12c, 0x14a, "m36_q21_af01", data_ov029_020d0aa0},
                                                    {0x163, 0x12c, 0x14a, "m36_q22_af01", data_ov029_020d0ae0},
                                                    {0x164, 0x12c, 0x14a, "m36_q23_af01", data_ov029_020d0a90},
                                                    {0x161, 0x12c, 0x14a, "m36_q24_af01", NULL}};
struct Unkov029_020d0af0 data_ov029_020d0af0[25] = {
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}, {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL},
    {0x161, 0x12c, 0x14a, "m36_q02_re01", NULL}};

static inline SaveBlock *func_ov029_020d00c0_inline3() {
    return gSaveData.GetSaveValue_inline();
}

static inline void func_ov029_020d00c0_inline5(s32 a0, s32 a1) {
    SaveBlock *v1 = func_ov029_020d00c0_inline3();
    v1->mFieldPosition.mX = a0 << 12;
    v1->mFieldPosition.mY = a1 << 12;
}

static inline void func_ov029_020d00c0_inline2(SaveData *a0, const struct Unkov029_020d0af0 *a1, u32 a2, BOOL *a3) {
    if (a2 < 25) {
        const struct Unkov029_020d0af0 *v1 = &a1[a2];
        if (v1->mUnk_00 >= 0 && v1->mUnk_0c != NULL) {
            if (v1->mUnk_00 >= 0) {
                *a3 = TRUE;
                func_ov029_020d00c0_inline3()->mMapId = v1->mUnk_00;
                func_ov029_020d00c0_inline5(v1->mUnk_04, v1->mUnk_08);
                func_ov029_020d00c0_inline3()->mFacingAngle = 0;
            }
            a0->SetNextScriptFunction(v1->mUnk_0c, 1);
        }
    }
}

static inline s32 func_ov029_020d00c0_inline4() {
    SaveBlock *v1 = func_ov029_020d00c0_inline3();
    return v1->mMultiPlayPoints ^ v1->mMultiPlayPointsKey;
}

void CMultiPlayToFieldScene::LoadResource() {
    SaveData *v1 = &gSaveData;
    struct MultiQuestResult *v10 = &gMultiQuestResult;
    BOOL v2 = FALSE;

    func_ov029_020d00c0_inline3()->mNeedsMapReset = 1;
    func_ov029_020d00c0_inline3()->mUnk_1def = v10->mQuestState;
    if (v10->mQuestId >= 0) {
        s32 v3 = v1->GetMultiQuestState(v10->mQuestId);
        if (v10->mQuestId == 24 && v10->mIsParent != 0 && v3 < 1) {
            v3 = 1;
        }
        if (v3 >= 1) {
            v1->SetMultiQuestState(v10->mQuestId, v10->mQuestState, FALSE);
        }
        for (s32 i = 0; i < 9; i++) {
            if (v10->mPartnerPokemonIds[i] < 0) {
                break;
            }
            v1->SetMultiPartnerUnlocked(gMultiPartnerTable.FindIndex(v10->mPartnerPokemonIds[i]), TRUE);
        }
        s32 v12 = func_ov029_020d00c0_inline4();
        v12 += v10->mPoints;
        v1->SetMultiPlayPoints(v12);
        SaveBlock *v4 = func_ov029_020d00c0_inline3();
        s32 v6 = v4->mMultiPlayLevelPoints ^ v4->mMultiPlayLevelPointsKey;
        v6 += v10->mPoints;
        s32 v5 = v4->mMultiPlayLevel ^ v4->mMultiPlayLevelKey;
        MultiPlayLevelRow *v7 = gMultiPlayLevelTable.GetEntry(v5);
        while (v7 != NULL && v7->mLevelPointsNeeded > 0 && v6 >= v7->mLevelPointsNeeded) {
            v6 -= v7->mLevelPointsNeeded;
            v5++;
            v7 = gMultiPlayLevelTable.GetEntry(v5);
        }
        if (v7->mLevelPointsNeeded <= 0) {
            v6 = 0;
        }
        SetMultiPlayLevelPoints(v1, v6);
        SetMultiPlayLevel(v1, v5);
        if (v10->mQuestState == 2) {
            func_ov029_020d00c0_inline2(v1, data_ov029_020d0af0, v10->mQuestId, &v2);
        } else if (v10->mQuestState >= 3) {
            if (v3 >= 1) {
                if (v10->mQuestId == 24) {
                    if (v10->mIsParent != 0) {
                        func_ov029_020d00c0_inline2(v1, data_ov029_020d0ce4, v10->mQuestId, &v2);
                    }
                } else if (v3 <= 2) {
                    for (u32 i = 0; i < 25; i++) {
                        if (data_ov029_020d0ce4[i].mUnk_10 != NULL) {
                            BOOL v8 = TRUE;
                            for (s32 j = 0; data_ov029_020d0ce4[i].mUnk_10[j] >= 0; j++) {
                                if (v1->GetMultiQuestState(data_ov029_020d0ce4[i].mUnk_10[j]) <= 2) {
                                    v8 = FALSE;
                                    break;
                                }
                            }
                            if (v8) {
                                v1->SetMultiQuestState(i, 1, FALSE);
                            }
                        }
                    }
                    func_ov029_020d00c0_inline2(v1, data_ov029_020d0ce4, v10->mQuestId, &v2);
                }
            }
            if (v10->mQuestId == 24 && v10->mIsParent != 0) {
                switch (v10->mQuestState) {
                    case 3:
                        gRangerNetMissionFlags.SetHasResult(3, TRUE);
                        break;
                    case 4:
                        gRangerNetMissionFlags.SetHasResult(4, TRUE);
                        break;
                    case 5:
                        gRangerNetMissionFlags.SetHasResult(5, TRUE);
                        break;
                    case 6:
                        gRangerNetMissionFlags.SetHasResult(6, TRUE);
                        break;
                }
                gRangerNetMissionFlags.SetCompleted(6, TRUE);
            }
        }
    }
    if (!v2) {
        func_ov029_020d00c0_inline3()->mMapId = 0x161;
        func_ov029_020d00c0_inline5(300, 330);
        func_ov029_020d00c0_inline3()->mFacingAngle = 0xc0;
    }
    if (v1->GetMultiQuestState(23) >= 3) {
        SaveBlock *v9 = func_ov029_020d00c0_inline3();
        if (v9->mMapId == 0x161) {
            v9->mMapId = 0x165;
        }
    }
    if (v10->mQuestState == 1) {
        mUnk_68 = 1;
        return;
    }
    mUnk_10.Unload();
    mUnk_10.mBg = 4;
    mUnk_10.LoadFile(&mUnk_10.mCharFile, 0xb72, NULL);
    mUnk_10.LoadFile(&mUnk_10.mScreenFile, 0xb71, NULL);
    mUnk_10.LoadFile(&mUnk_10.mPaletteFile, 0xb73, NULL);
    DC_StoreAll();
    mUnk_10.UploadChars(0, 0, 0);
    mUnk_10.UploadScreenMap(0, 0, 0);
    mUnk_10.UploadPalette(0, 0, 0);
    mUnk_10.UnloadCharFile();
    mUnk_10.UnloadScreenFile();
    mUnk_10.UnloadPaletteFile();
    gMessageWindow.Init(1, 0, 1);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x10000eb);
    gSoundManager.func_02021c8c();
    gDisplaySystem.EnableDisplays();
    gSaveData.AddElapsedPlayTime(NULL, NULL);
    GetBackupScript()->StartSaveScript(0x80);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0, 1);
    gScreenFaders.StartFadeIn(1, 0, 1);
    mUnk_68 = 0;
}

void CMultiPlayToFieldScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x12);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(1, 1);
    BgControl sp20;
    BgControlParams sp4;
    sp20.SetBg(4);
    sp4.SetControl_inline();
    sp4.mKind = BG_KIND_TEXT;
    sp4.mSizeCode = 2;
    sp4.mScreenBase = 7;
    sp4.mCharBase = 0;
    sp4.mColorMode = 0;
    sp20.SetControl(&sp4);
    GXS_SetVisiblePlane(0x1);
}

void CMultiPlayToFieldScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
}

s32 CMultiPlayToFieldScene::Update() {
    s32 v1;

    gMessageWindow.Update();
    v1 = mUnk_68;
    switch (v1) {
        case 0:
            if (GetBackupScript()->Update() == 0) {
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mUnk_68 = 1;
            }
            break;
        case 1:
            if (gScreenFaders.IsFading(0) == 0) {
                return SCENE_ID_FIELD;
            }
            break;
    }
    return -2;
}

void CMultiPlayToFieldScene::Draw() {
    gMessageWindow.Draw();
}

void CMultiPlayToFieldScene::UpdateAfterVBlank(s32 a1) {
    gMessageWindow.ArrangeText();
}
