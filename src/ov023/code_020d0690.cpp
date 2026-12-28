#include "main/code_02096684.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d26bc.h"
#include "main/code_02059f14.h"
#include "main/code_02023108.h"
#include "ov023/code_020d4068.h"
#include "code_0208d024.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_02023f64.h"
#include "main/code_0202f9c8.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov023/code_020d7ec0.h"
#include "ov027/code_020db65c_types.h"
#include "code_02074a94.h"
#include "message_files.h"

CWaterContext *gCurrentWaterContext;
const u8 gWaterInfoMessageIds[12] = {7, 7, 8, 8, 8, 7, 8, 7, 9, 0, 0, 0};

void CWaterContext::Init() {
    CActorManage *enemies;
    CActorManage *shots;
    CActorManage *effects;
    s32 dataId;
    CPlayerGauge *newGauge;
    CPlayerGauge *gauge;
    s32 gaugeMax;
    CPlayerGauge *shownGauge;

    mEnemyObjectManage = &gWaterEnemyObjectManage;
    mShotObjectManage = &gWaterShotObjectManage;
    mEnvEffectManage = &gWaterEnvEffectManage;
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
    mColorFilter.mDrawSortKey = -1;
    mNextSceneId = -1;
    mEnableFlags = -1;
    dataId = 0x6aa;
    if (gSaveData.GetPlayerSex() != 0) {
        dataId += 0xb;
    }
    mPlayer.SetData(mActorDataManage.FindOrLoadData(dataId, 7, 5, 0, 0, 0, 0, 0, 0), NULL);
    mPlayer.mObjectId = 0;
    mPlayer.Init(0, 0);
    newGauge = new CPlayerGauge();
    mPlayerGauge = newGauge;
    mPlayerGauge->Init(PLAYER_GAUGE_KIND_CAPTURE, &mActorDataManage, 0);
    mPlayerGauge->StartLoad();
    gauge = mPlayerGauge;
    gaugeMax = mPlayer.mGaugeMax;
    gauge->SetGaugeMax(gaugeMax);
    mPlayerGauge->SetGaugeValue(mPlayer.mGaugeValue, FALSE);
    mPlayerGauge->SetPosition(0, -0xa8000);
    SetSecondGaugeValue(mPlayerGauge, gSaveData.GetBlock()->mSecondGauge);
    shownGauge = mPlayerGauge;
    shownGauge->mStateFrames = 0;
    shownGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    shownGauge->SetSmall(TRUE);
    gEnvEffectManage.LoadMapEffects(NULL);
    gEnvEffectManage.LoadWaterEffects();
}

void CWaterContext::LoadResources() {
    CActorDataManage *dataManage;
    s32 course;

    mUpper.Load();
    dataManage = &mActorDataManage;
    for (s32 i = 0; i <= 0xa; i++) {
        dataManage->FindOrLoadData(i + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    dataManage->FindOrLoadData(0x18d6, -1, 5, 0, 0, 0, 0, 0, 0);
    mEnemyObjectManage->InitEnemies();
    mShotObjectManage->InitShots();
    mEnvEffectManage->InitEffects(dataManage);
    course = gWaterSceneParams.mCourse;
    mScriptPlayer.Load(course + 0x508);
    LoadMessageFile(MESSAGE_FILE_SIGN_INPUT);
    mInfoText.mMessageId = gWaterInfoMessageIds[course];
    LoadWaterInfoText(&mInfoText.mMessageId);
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
    mScriptPlayer.Unload();
    mBackground.Release();
    ReleaseWaterUpper(&mUpper);
    NopWaterInfoText(&mInfoText);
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
        if (mEnableFlags & WATER_ENABLE_PLAYER_UPDATE) {
            CActor *player = &mPlayer;
            player->Update(frames);
        }
        if ((mEnableFlags & WATER_ENABLE_GAUGE_UPDATE) && (mFlags & WATER_FLAG_GAUGE_SHOWN)) {
            mPlayerGauge->UpdateGauge(frames);
        }
        if (mEnableFlags & WATER_ENABLE_ENEMIES_UPDATE) {
            mEnemyObjectManage->UpdateActors(frames);
        }
        if (mEnableFlags & WATER_ENABLE_SHOTS_UPDATE) {
            mShotObjectManage->UpdateActors(frames);
        }
        if (mEnableFlags & WATER_ENABLE_EFFECTS_UPDATE) {
            mEnvEffectManage->UpdateActors(frames);
        }
        if (mEnableFlags & WATER_ENABLE_TITLE_UPDATE) {
            CActor *title = &mTitle;
            title->Update(frames);
        }
        if (mEnableFlags & WATER_ENABLE_BG_UPDATE) {
            mBackground.Update();
        }
    }
    NopWaterUpperUpdate(&mUpper, frames);
    mColorFilter.UpdateFade(frames);
    gEnvEffectManage.Update(frames);
}

void CWaterContext::Draw() {
    CActor *player;
    CActorManage *enemies;
    CActorManage *shots;
    CActorManage *effects;
    CActor *title;

    if ((mEnableFlags & WATER_ENABLE_PLAYER_DRAW) != 0) {
        player = &mPlayer;
        player->Draw();
    }
    if ((mEnableFlags & WATER_ENABLE_GAUGE_DRAW) != 0 && (mFlags & WATER_FLAG_GAUGE_SHOWN) != 0) {
        mPlayerGauge->Draw();
    }
    if ((mEnableFlags & WATER_ENABLE_ENEMIES_DRAW) != 0) {
        enemies = mEnemyObjectManage;
        enemies->Draw();
    }
    if ((mEnableFlags & WATER_ENABLE_SHOTS_DRAW) != 0) {
        shots = mShotObjectManage;
        shots->Draw();
    }
    if ((mEnableFlags & WATER_ENABLE_EFFECTS_DRAW) != 0) {
        effects = mEnvEffectManage;
        effects->Draw();
    }
    if ((mEnableFlags & WATER_ENABLE_TITLE_DRAW) != 0) {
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
    if ((self->mEnableFlags & WATER_ENABLE_BG_VBLANK) == 0) {
        return;
    }
    self->mBackground.UpdateAfterVBlank();
}

void *CWaterContext::GetState(s32 stateId) {
    switch (stateId) {
        case WATER_STATE_NORMAL:
            mProgress = WATER_PROGRESS_PLAY;
            mBackground.mFlags = mBackground.mFlags | WATER_BACKGROUND_WAVE_ON;
            mPlayer.mFlags = mPlayer.mFlags | WATER_PLAYER_CAN_BE_HIT;
            return &gWaterNormalState;
        case WATER_STATE_EVENT:
            mBackground.mFlags = mBackground.mFlags & ~WATER_BACKGROUND_WAVE_ON;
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
    MI_CpuFill8(mEventFunctionName, 0, sizeof(mEventFunctionName));
}

void CWaterContext::StartClearEvent() {
    gWaterSceneParams.mIsGameOver = FALSE;
    SetEventFunctionName("clear");
    mProgress = WATER_PROGRESS_CLEAR;
    mNextState = WATER_STATE_EVENT;
    mPlayer.mFlags = mPlayer.mFlags & ~WATER_PLAYER_CAN_BE_HIT;
    mFlags = mFlags & ~WATER_FLAG_CONTROL;
}

void CWaterContext::StartGameOverEvent() {
    gWaterSceneParams.mIsGameOver = TRUE;
    SetEventFunctionName("gameover");
    mProgress = WATER_PROGRESS_GAME_OVER;
    mNextState = WATER_STATE_EVENT;
    mPlayer.mFlags = mPlayer.mFlags | WATER_PLAYER_SLOW;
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
    mPlayer.mHitOffsetX = 0;
    mPlayer.mHitOffsetY = -0x10000;
}

void CWaterContext::StoreGaugeValue() {
    s32 value;

    value = mPlayer.mGaugeValue;
    if (value <= 0) {
        return;
    }
    gSaveData.SetGaugeValue(value & 0xff);
}
