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
s32 gNeededQuests1[2] = {1, -1};
s32 gNeededQuests2[2] = {2, -1};
s32 gNeededQuests3[2] = {3, -1};
s32 gNeededQuests4[2] = {4, -1};
s32 gNeededQuests5[2] = {5, -1};
s32 gNeededQuests6[2] = {6, -1};
s32 gNeededQuests7To9[4] = {7, 8, 9, -1};
s32 gNeededQuests10[2] = {0xa, -1};
s32 gNeededQuests11To13[4] = {0xb, 0xc, 0xd, -1};
s32 gNeededQuests14[2] = {0xe, -1};
s32 gNeededQuests15To17[4] = {0xf, 0x10, 0x11, -1};
s32 gNeededQuests18[2] = {0x12, -1};
s32 gNeededQuests19To21[4] = {0x13, 0x14, 0x15, -1};
s32 gNeededQuests22[2] = {0x16, -1};
struct QuestReturnRow gQuestClearReturns[25] = {{0x161, 0x12c, 0x14a, NULL, NULL},
                                                {0x166, 0x12c, 0x14a, "m36_q01_af01", NULL},
                                                {0x161, 0x12c, 0x14a, "m36_q02_af01", gNeededQuests1},
                                                {0x161, 0x12c, 0x14a, "m36_q03_af01", gNeededQuests2},
                                                {0x166, 0x12c, 0x14a, "m36_q04_af01", gNeededQuests3},
                                                {0x161, 0x12c, 0x14a, "m36_q05_af01", gNeededQuests4},
                                                {0x166, 0x12c, 0x14a, "m36_q06_af01", gNeededQuests5},
                                                {0x167, 0x12c, 0x14a, "m36_q07_af01", gNeededQuests6},
                                                {0x161, 0x12c, 0x14a, "m36_q08_af01", gNeededQuests6},
                                                {0x161, 0x12c, 0x14a, "m36_q09_af01", gNeededQuests6},
                                                {0x167, 0x12c, 0x14a, "m36_q10_af01", gNeededQuests7To9},
                                                {0x168, 0x12c, 0x14a, "m36_q11_af01", gNeededQuests10},
                                                {0x161, 0x12c, 0x14a, "m36_q12_af01", gNeededQuests10},
                                                {0x168, 0x12c, 0x14a, "m36_q13_af01", gNeededQuests10},
                                                {0x168, 0x12c, 0x14a, "m36_q14_af01", gNeededQuests11To13},
                                                {0x169, 0x12c, 0x14a, "m36_q15_af01", gNeededQuests14},
                                                {0x161, 0x12c, 0x14a, "m36_q16_af01", gNeededQuests14},
                                                {0x161, 0x12c, 0x14a, "m36_q17_af01", gNeededQuests14},
                                                {0x169, 0x12c, 0x14a, "m36_q18_af01", gNeededQuests15To17},
                                                {0x163, 0x12c, 0x14a, "m36_q19_af01", gNeededQuests18},
                                                {0x161, 0x12c, 0x14a, "m36_q20_af01", gNeededQuests18},
                                                {0x163, 0x12c, 0x14a, "m36_q21_af01", gNeededQuests18},
                                                {0x163, 0x12c, 0x14a, "m36_q22_af01", gNeededQuests19To21},
                                                {0x164, 0x12c, 0x14a, "m36_q23_af01", gNeededQuests22},
                                                {0x161, 0x12c, 0x14a, "m36_q24_af01", NULL}};
struct QuestReturnRow gQuestFailReturns[25] = {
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

static inline SaveBlock *GetSaveBlockWrapper() {
    return gSaveData.GetBlock();
}

static inline void SetSavedFieldPositionXY(s32 x, s32 y) {
    SaveBlock *saveBlock = GetSaveBlockWrapper();
    saveBlock->mFieldPosition.mX = x << 12;
    saveBlock->mFieldPosition.mY = y << 12;
}

static inline void ApplyQuestReturn(SaveData *saveData, const struct QuestReturnRow *rows, u32 questIndex,
                                    BOOL *hasNewMap) {
    if (questIndex < 25) {
        const struct QuestReturnRow *returnRow = &rows[questIndex];
        if (returnRow->mMapId >= 0 && returnRow->mScriptName != NULL) {
            if (returnRow->mMapId >= 0) {
                *hasNewMap = TRUE;
                GetSaveBlockWrapper()->mMapId = returnRow->mMapId;
                SetSavedFieldPositionXY(returnRow->mX, returnRow->mY);
                GetSaveBlockWrapper()->mFacingAngle = 0;
            }
            saveData->SetNextScriptFunction(returnRow->mScriptName, 1);
        }
    }
}

static inline s32 GetSavedMultiPlayPoints() {
    SaveBlock *saveBlock = GetSaveBlockWrapper();
    return saveBlock->mMultiPlayPoints ^ saveBlock->mMultiPlayPointsKey;
}

void CMultiPlayToFieldScene::LoadResource() {
    SaveData *saveData = &gSaveData;
    struct MultiQuestResult *result = &gMultiQuestResult;
    BOOL returnSet = FALSE;

    GetSaveBlockWrapper()->mNeedsMapReset = TRUE;
    GetSaveBlockWrapper()->mStoredMultiQuestState = result->mQuestState;
    if (result->mQuestId >= 0) {
        s32 questState = saveData->GetMultiQuestState(result->mQuestId);
        if (result->mQuestId == 24 && result->mIsParent != FALSE && questState < MULTI_QUEST_STATE_OPEN) {
            questState = MULTI_QUEST_STATE_OPEN;
        }
        if (questState >= MULTI_QUEST_STATE_OPEN) {
            saveData->SetMultiQuestState(result->mQuestId, result->mQuestState, FALSE);
        }
        for (s32 i = 0; i < 9; i++) {
            if (result->mPartnerPokemonIds[i] < 0) {
                break;
            }
            saveData->SetMultiPartnerUnlocked(gMultiPartnerTable.FindIndex(result->mPartnerPokemonIds[i]), TRUE);
        }
        s32 points = GetSavedMultiPlayPoints();
        points += result->mPoints;
        saveData->SetMultiPlayPoints(points);
        SaveBlock *save = GetSaveBlockWrapper();
        s32 levelPoints = save->mMultiPlayLevelPoints ^ save->mMultiPlayLevelPointsKey;
        levelPoints += result->mPoints;
        s32 level = save->mMultiPlayLevel ^ save->mMultiPlayLevelKey;
        MultiPlayLevelRow *levelRow = gMultiPlayLevelTable.GetEntry(level);
        while (levelRow != NULL && levelRow->mLevelPointsNeeded > 0 && levelPoints >= levelRow->mLevelPointsNeeded) {
            levelPoints -= levelRow->mLevelPointsNeeded;
            level++;
            levelRow = gMultiPlayLevelTable.GetEntry(level);
        }
        if (levelRow->mLevelPointsNeeded <= 0) {
            levelPoints = 0;
        }
        SetMultiPlayLevelPoints(saveData, levelPoints);
        SetMultiPlayLevel(saveData, level);
        if (result->mQuestState == MULTI_QUEST_STATE_FAILED) {
            ApplyQuestReturn(saveData, gQuestFailReturns, result->mQuestId, &returnSet);
        } else if (result->mQuestState >= MULTI_QUEST_STATE_CLEARED) {
            if (questState >= MULTI_QUEST_STATE_OPEN) {
                if (result->mQuestId == 24) {
                    if (result->mIsParent != FALSE) {
                        ApplyQuestReturn(saveData, gQuestClearReturns, result->mQuestId, &returnSet);
                    }
                } else if (questState <= MULTI_QUEST_STATE_FAILED) {
                    for (u32 i = 0; i < 25; i++) {
                        if (gQuestClearReturns[i].mNeededQuestIds != NULL) {
                            BOOL allCleared = TRUE;
                            for (s32 j = 0; gQuestClearReturns[i].mNeededQuestIds[j] >= 0; j++) {
                                if (saveData->GetMultiQuestState(gQuestClearReturns[i].mNeededQuestIds[j]) <=
                                    MULTI_QUEST_STATE_FAILED) {
                                    allCleared = FALSE;
                                    break;
                                }
                            }
                            if (allCleared) {
                                saveData->SetMultiQuestState(i, MULTI_QUEST_STATE_OPEN, FALSE);
                            }
                        }
                    }
                    ApplyQuestReturn(saveData, gQuestClearReturns, result->mQuestId, &returnSet);
                }
            }
            if (result->mQuestId == 24 && result->mIsParent != FALSE) {
                switch (result->mQuestState) {
                    case MULTI_QUEST_STATE_CLEARED:
                        gRangerNetMissionFlags.SetHasResult(3, TRUE);
                        break;
                    case MULTI_QUEST_STATE_CLEARED_RANK_2:
                        gRangerNetMissionFlags.SetHasResult(4, TRUE);
                        break;
                    case MULTI_QUEST_STATE_CLEARED_RANK_1:
                        gRangerNetMissionFlags.SetHasResult(5, TRUE);
                        break;
                    case MULTI_QUEST_STATE_CLEARED_RANK_0:
                        gRangerNetMissionFlags.SetHasResult(6, TRUE);
                        break;
                }
                gRangerNetMissionFlags.SetCompleted(6, TRUE);
            }
        }
    }
    if (!returnSet) {
        GetSaveBlockWrapper()->mMapId = 0x161;
        SetSavedFieldPositionXY(300, 330);
        GetSaveBlockWrapper()->mFacingAngle = 0xc0;
    }
    if (saveData->GetMultiQuestState(23) >= MULTI_QUEST_STATE_CLEARED) {
        SaveBlock *mapSave = GetSaveBlockWrapper();
        if (mapSave->mMapId == 0x161) {
            mapSave->mMapId = 0x165;
        }
    }
    if (result->mQuestState == MULTI_QUEST_STATE_OPEN) {
        mState = TO_FIELD_STATE_FADING;
        return;
    }
    mBgFiles.Unload();
    mBgFiles.mBg = 4;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, 0xb72, NULL);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, 0xb71, NULL);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, 0xb73, NULL);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x10000eb);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
    gSaveData.AddElapsedPlayTime(NULL, NULL);
    GetBackupScript()->StartSaveScript(0x80);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0, 1);
    gScreenFaders.StartFadeIn(1, 0, 1);
    mState = TO_FIELD_STATE_SAVING;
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
    BgControl bgControl;
    BgControlParams bgParams;
    bgControl.SetBg(4);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GXS_SetVisiblePlane(0x1);
}

void CMultiPlayToFieldScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
}

s32 CMultiPlayToFieldScene::Update() {
    s32 state;

    gMessageWindow.Update();
    state = mState;
    switch (state) {
        case TO_FIELD_STATE_SAVING:
            if (GetBackupScript()->Update() == FALSE) {
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mState = TO_FIELD_STATE_FADING;
            }
            break;
        case TO_FIELD_STATE_FADING:
            if (gScreenFaders.IsFading(0) == FALSE) {
                return SCENE_ID_FIELD;
            }
            break;
    }
    return -2;
}

void CMultiPlayToFieldScene::Draw() {
    gMessageWindow.Draw();
}

void CMultiPlayToFieldScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}
