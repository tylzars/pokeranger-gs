#include "Water/WaterSceneParams.h"
#include "Water/WaterContext.h"
#include "Water/WaterInfoState.h"
#include "main/code_02059f14.h"
#include "Water/WaterShotObjectManage.h"
#include "text_length.h"
#include "EnvEffect/EnvEffectManage.h"
#include "main/code_0205c000.h"
#include "Water/WaterUpper.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "message_ids.h"
#include "Scene/scene_ids.h"

CWaterContext *gCurrentWaterContext;
const u8 gWaterInfoMessageIds[12] = {MSG_SIGN_INPUT_CATCH_UP_POKEMON,
                                     MSG_SIGN_INPUT_CATCH_UP_POKEMON,
                                     MSG_SIGN_INPUT_CATCH_UP_PINCHER,
                                     MSG_SIGN_INPUT_CATCH_UP_PINCHER,
                                     MSG_SIGN_INPUT_CATCH_UP_PINCHER,
                                     MSG_SIGN_INPUT_CATCH_UP_POKEMON,
                                     MSG_SIGN_INPUT_CATCH_UP_PINCHER,
                                     MSG_SIGN_INPUT_CATCH_UP_POKEMON,
                                     MSG_SIGN_INPUT_CHASE_BLUE_SPHERE,
                                     0,
                                     0,
                                     0};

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
    mNextSceneId = SCENE_ID_UNSET;
    mEnableFlags = -1;
    dataId = 0x6aa;
    if (gSaveData.GetPlayerSex() != 0) {
        dataId += 0xb;
    }
    mPlayer.SetData(
        mActorDataManage.FindOrLoadData(dataId, 7, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0),
        NULL);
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
        dataManage->FindOrLoadData(i + FILE_ACTOR_ICON_ACTOR_FIRST, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS,
                                   0, 0, 0, 0, 0, 0);
    }
    dataManage->FindOrLoadData(FILE_DAMAGE_STRONG_EFFECT_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0,
                               0, 0, 0, 0);
    mEnemyObjectManage->InitEnemies();
    mShotObjectManage->InitShots();
    mEnvEffectManage->InitEffects(dataManage);
    course = gWaterSceneParams.mCourse;
    mScriptPlayer.Load(course + FILE_WATER_COURSE_SCRIPT_FIRST);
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
