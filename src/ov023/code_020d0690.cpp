#include "main/code_02096684.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d26bc.h"
#include "main/code_02059f14.h"
#include "main/code_02023108.h"
#include "ov023/code_020d4068.h"
#include "code_0208d024.h"
#include "ov002/code_020e6f90.h"
#include "main/code_02010668.h"

CWaterContext *gCurrentWaterContext;
const u8 gWaterInfoMessageIds[12] = {7, 7, 8, 8, 8, 7, 8, 7, 9, 0, 0, 0};

extern CWaterEnemyObjectManage data_ov023_020db2d4;
extern CWaterShotObjectManage data_ov023_020db2f8;
extern CWaterEnvEffectManage data_ov023_020db480;

void CWaterContext::Init() {
    CActorManage *enemies;
    CActorManage *shots;
    CActorManage *effects;
    s32 dataId;
    CPlayerGauge *newGauge;
    CPlayerGauge *gauge;
    s32 gaugeMax;
    CPlayerGauge *shownGauge;

    mEnemyObjectManage = &data_ov023_020db2d4;
    mShotObjectManage = &data_ov023_020db2f8;
    mEnvEffectManage = &data_ov023_020db480;
    ClearEventFunctionName();
    gCurrentWaterContext = this;
    mActorDataManage.Init(0x40);
    enemies = mEnemyObjectManage;
    enemies->InitActors(0x10);
    shots = mShotObjectManage;
    shots->InitActors(0x10);
    effects = mEnvEffectManage;
    effects->InitActors(0x40);
    mFlags = WATER_FLAG_UPDATE | WATER_FLAG_GAUGE_SHOWN | 1;
    mColorFilter.mUnk_04 = -1;
    mNextSceneId = -1;
    mEnableFlags = -1;
    dataId = 0x6aa;
    if (gSaveData.GetSaveValue_inline2() != 0) {
        dataId += 0xb;
    }
    mPlayer.SetData(mActorDataManage.FindOrLoadData(dataId, 7, 5, 0, 0, 0, 0, 0, 0), NULL);
    mPlayer.mUnk_08 = 0;
    mPlayer.func_ov023_020d6eec(0, 0);
    newGauge = new CPlayerGauge();
    mPlayerGauge = newGauge;
    mPlayerGauge->Init(1, &mActorDataManage, 0);
    mPlayerGauge->StartLoad();
    gauge = mPlayerGauge;
    gaugeMax = mPlayer.mUnk_730;
    gauge->func_ov002_020d4140_inline(gaugeMax);
    mPlayerGauge->SetGaugeValue(mPlayer.mUnk_72c, FALSE);
    mPlayerGauge->SetPosition(0, -0xa8000);
    SetSecondGaugeValue(mPlayerGauge, gSaveData.mBlock->mUnk_3e[gSaveData.mWordOffset].mUnk_00);
    shownGauge = mPlayerGauge;
    shownGauge->mStateFrames = 0;
    shownGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    shownGauge->SetSmall(TRUE);
    gEnvEffectManage.LoadMapEffects(NULL);
    gEnvEffectManage.func_02022ffc();
}

void CWaterContext::LoadResources() {
    CActorDataManage *dataManage;
    s32 course;

    mUpper.func_ov023_020d800c();
    dataManage = &mActorDataManage;
    for (s32 i = 0; i <= 0xa; i++) {
        dataManage->FindOrLoadData(i + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    dataManage->FindOrLoadData(0x18d6, -1, 5, 0, 0, 0, 0, 0, 0);
    mEnemyObjectManage->func_ov023_020d33a0();
    mShotObjectManage->func_ov023_020d40b8();
    mEnvEffectManage->func_ov023_020d7a78(dataManage);
    course = data_020bd504.mUnk_00;
    mScriptPlayer.func_ov023_020d7e3c(course + 0x508);
    LoadMessageFile(0x100010f);
    mInfoText.mUnk_00 = gWaterInfoMessageIds[course];
    func_ov023_020d83c8(&mInfoText.mUnk_00);
}

void CWaterContext::Term() {
    CWaterState *state;
    CActorManage *enemies;
    CActorManage *shots;
    CActorManage *effects;
    CPlayerGauge *gauge;
    CPlayerGauge *deletedGauge;
    s32 i;

    state = (CWaterState *) GetState(mState);
    if (state) {
        state->Leave(this);
    }
    enemies = mEnemyObjectManage;
    enemies->ReleaseActors();
    shots = mShotObjectManage;
    shots->ReleaseActors();
    effects = mEnvEffectManage;
    effects->ReleaseActors();
    mActorDataManage.Release();
    mScriptPlayer.func_ov023_020d7ea8();
    mBackground.func_ov023_020d5f94();
    func_ov023_020d8110(&mUpper);
    func_ov023_020d8718(&mInfoText);
    gauge = mPlayerGauge;
    if (gauge != NULL) {
        gauge->Release();
        deletedGauge = mPlayerGauge;
        if (deletedGauge != NULL) {
            delete deletedGauge;
            mPlayerGauge = NULL;
        }
    }
    gEnvEffectManage.ReleaseAll();
    i = 0;
    gCurrentWaterContext = (CWaterContext *) i;
    if (mMessageFileCount > 0) {
        do {
            gMessageFiles.Unload(mMessageFileIds[i]);
            i++;
        } while (i < mMessageFileCount);
    }
    reg_G2_BLDCNT = 0;
}

void CWaterContext::Update(s32 frames, s32 unused) {
    mUpdateCount++;
    if ((mFlags & WATER_FLAG_SLOW) && (mUpdateCount & 1)) {
        return;
    }
    if (mFlags & WATER_FLAG_UPDATE) {
        if (mEnableFlags & 1) {
            CActor *player = &mPlayer;
            player->Update(frames);
        }
        if ((mEnableFlags & 0x100) && (mFlags & WATER_FLAG_GAUGE_SHOWN)) {
            mPlayerGauge->UpdateGauge(frames);
        }
        if (mEnableFlags & 0x10) {
            mEnemyObjectManage->UpdateActors(frames);
        }
        if (mEnableFlags & 4) {
            mShotObjectManage->UpdateActors(frames);
        }
        if (mEnableFlags & 0x40) {
            mEnvEffectManage->UpdateActors(frames);
        }
        if (mEnableFlags & 0x2000) {
            CActor *title = &mTitle;
            title->Update(frames);
        }
        if (mEnableFlags & 0x800) {
            mBackground.func_ov023_020d5fcc();
        }
    }
    func_ov023_020d8120(&mUpper, frames);
    mColorFilter.UpdateFade(frames);
    gEnvEffectManage.Update(frames);
}

void CWaterContext::Draw() {
    CActor *player;
    CActorManage *enemies;
    CActorManage *shots;
    CActorManage *effects;
    CActor *title;

    if ((mEnableFlags & 2) != 0) {
        player = &mPlayer;
        player->Draw();
    }
    if ((mEnableFlags & 0x200) != 0 && (mFlags & WATER_FLAG_GAUGE_SHOWN) != 0) {
        mPlayerGauge->Draw();
    }
    if ((mEnableFlags & 0x20) != 0) {
        enemies = mEnemyObjectManage;
        enemies->Draw();
    }
    if ((mEnableFlags & 8) != 0) {
        shots = mShotObjectManage;
        shots->Draw();
    }
    if ((mEnableFlags & 0x80) != 0) {
        effects = mEnvEffectManage;
        effects->Draw();
    }
    if ((mEnableFlags & 0x4000) != 0) {
        title = &mTitle;
        title->Draw();
    }
    mColorFilter.AddToRenderer();
    gEnvEffectManage.AddDrawables();
}

void CWaterContext::UpdateAfterDraw() {}

CWaterContext gWaterContextObject;

void CWaterContext::UpdateAfterVBlank() {
    CWaterContext *self = this;
    if ((self->mEnableFlags & 0x1000) == 0) {
        return;
    }
    self->mBackground.func_ov023_020d60ec();
}

void *CWaterContext::GetState(s32 stateId) {
    switch (stateId) {
        case WATER_STATE_NORMAL:
            mProgress = WATER_PROGRESS_PLAY;
            mBackground.mUnk_90 = mBackground.mUnk_90 | 1;
            mPlayer.mUnk_1d8 = mPlayer.mUnk_1d8 | 0x40000000;
            return &gWaterNormalState;
        case WATER_STATE_EVENT:
            mBackground.mUnk_90 = mBackground.mUnk_90 & ~1;
            return &gWaterEventState;
        case WATER_STATE_INFO:
            return &gWaterInfoState;
        case WATER_STATE_GAME_OVER:
            return &gWaterGameOverState;
    }
    return NULL;
}

void CWaterContext::SetEventFunctionName(const char *functionName) {
    ClearEventFunctionName();
    MI_CpuCopy8(functionName, mEventFunctionName, GetStringLength(functionName));
}

s8 *CWaterContext::GetEventFunctionName() {
    return mEventFunctionName;
}

void CWaterContext::ClearEventFunctionName() {
    MI_CpuFill8(mEventFunctionName, 0, 0x20);
}

void CWaterContext::StartClearEvent() {
    data_020bd504.mUnk_02 = 0;
    SetEventFunctionName("clear");
    mProgress = WATER_PROGRESS_CLEAR;
    mNextState = WATER_STATE_EVENT;
    mPlayer.mUnk_1d8 = mPlayer.mUnk_1d8 & ~0x40000000;
    mFlags = mFlags & ~WATER_FLAG_CONTROL;
}

void CWaterContext::StartGameOverEvent() {
    data_020bd504.mUnk_02 = 1;
    SetEventFunctionName("gameover");
    mProgress = WATER_PROGRESS_GAME_OVER;
    mNextState = WATER_STATE_EVENT;
    mPlayer.mUnk_1d8 = mPlayer.mUnk_1d8 | 0x80000000;
    mFlags = mFlags & ~WATER_FLAG_CONTROL;
}

BOOL CWaterContext::LoadMessageFile(s32 fileId) {
    s32 i;
    s32 count;

    count = mMessageFileCount;
    if (count < 8) {
        for (i = 0; i < count; i++) {
            if (fileId == mMessageFileIds[i]) {
                return FALSE;
            }
        }
        mMessageFileCount = mMessageFileCount + 1;
        mMessageFileIds[count] = fileId;
        gMessageFiles.FindOrLoad(fileId);
        return TRUE;
    }
    return FALSE;
}

void CWaterContext::SetStartAndSpeedY(s32 startY, s32 unused, s32 speedY) {
    mStartY = startY;
    mPlayerSpeedY = speedY;
    if (mStartY <= 0x80000) {
        mIsUpward = FALSE;
        return;
    }
    mIsUpward = TRUE;
    mPlayer.mUnk_1e8 = 0;
    mPlayer.mUnk_1ec = -0x10000;
}

void CWaterContext::StoreGaugeValue() {
    s32 value;

    value = mPlayer.mUnk_72c;
    if (value <= 0) {
        return;
    }
    gSaveData.SetGaugeValue(value & 0xff);
}
