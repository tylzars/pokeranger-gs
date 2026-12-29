#include "Field/FieldScene.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "gx_inlines.h"
#include "ov002/code_020d1cec.h"
#include "string_zero_fill_copy.h"
#include "Field/Pokemon/FieldWildPokemonManage.h"
#include "ov002/code_020d4f3c.h"
#include "Field/Party/FieldFollowTrail.h"
#include "Script/TutorialManage.h"
#include "Field/Script/syscallFieldAuthoringEvent.h"
#include "Field/Script/FieldSyscalls.h"
#include "Field/Script/WildPokemonSyscalls.h"
#include "Field/Script/TargetClearSyscalls.h"
#include "Field/Script/ClearPokemonSyscalls.h"
#include "Scene/scene_ids.h"
#include "Scene/SceneManage.h"
#include "main/code_0201c000.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "Field/State/FieldNormalState.h"
#include "overlay_load_and_unload.h"
#include "processor_copy_and_fill_loops.h"
#include "sprintf_to_buffer.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_anims.h"

s32 RunAndInvert(s32 func) {
    if (func != 0) {
        ((s32(*)(...)) func)();
    }
    return ~func;
}

CFieldScene::CFieldScene() : mUnused18(0) {}

CFieldScene::~CFieldScene() {}

void CFieldScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(0xf);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForBG(VRAM_BANK_F);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(BG_MAIN_0, 3);
    SetBgPriority(BG_MAIN_1, 2);
    SetBgPriority(BG_MAIN_3, 0);
}

static inline BOOL IsValidCheckSum(s32 checkSum) {
    BOOL isValid = checkSum != 0;
    if (isValid) {
        isValid = checkSum % 0xb65 == 0;
    }
    return isValid;
}

inline void CFieldScene::ChangeState(s32 stateId) {
    mState = (CFieldState *) mContext->GetState(stateId);
    mContext->mStateId = stateId;
}

void CFieldScene::LoadResource() {
    s32 checkSum = 0xdeff4d;
    FS_LoadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    checkSum += (~(u32) SetCaptureToFieldPCreator ==
                 RunIfRomReadsDiffer((void (*)(void)) RunAndInvert, SetCaptureToFieldPCreator, 0)) *
                0x3a1;
    gBinaryFileLoadManage->SetAsync(0, "FieldScene.cpp", 233, __FUNCTION__);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_FIELD_SYSTEM);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_PLACE_NAMES);
    checkSum -= (~(u32) RestoreSceneCreator ==
                 RunUnlessListedConsole((void (*)(void)) RunAndInvert, (void (*)(void)) RestoreSceneCreator, 0)) *
                0x40d9a;
    gMessageFiles.FindOrLoad(MESSAGE_FILE_BROWSER_LABELS);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_ASSIST_KINDS);
    checkSum +=
        (~(u32) SetCaptureToFieldPCreator == RunNever((void (*)(void)) RunAndInvert, SetCaptureToFieldPCreator, 0)) *
        0xf43;
    gMessageFiles.FindOrLoad(MESSAGE_FILE_ASSIST_RATES);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_BROWSER_CAPTURE_HINTS);
    FS_UnloadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    gBrowserTable.NopBrowserTable();
    gBrowserTable.Load(FILE_BROWSER_TABLE);
    s32 mapId = gSaveData.GetBlock()->mMapId;
    FieldMapDataRow *mapRow = gFieldMapDataManage.GetRow(mapId);
    CFieldContext *context;
    if (IsValidCheckSum(checkSum)) {
        context = new CFieldContext();
    } else {
        context = new CFieldContextP();
    }
    context->SetFieldContext();
    mContext = gFieldContext;

    SaveData *saveData = &gSaveData;
    char scriptName[32];
    saveData->GetNextScriptFunction(scriptName);
    BOOL isGameOver = FALSE;
    SaveBlock *saveBlock = saveData->GetBlock();
    BOOL isScriptArg = saveBlock->mNextScriptUsesFade;
    if (saveBlock->GetGauge() == 0 && !saveData->mIsGameOverSkipped) {
        if (mapRow->mMapKind == MAP_KIND_UNDERSEA ||
            (saveBlock->mRideKind == PLAYER_RIDE_SUIKUN && saveBlock->mIsJumpPointNoButton)) {
            STD_CopyLStringZeroFill((u8 *) scriptName, (s8 *) "sGameOverSea", 32);
        } else {
            STD_CopyLStringZeroFill((u8 *) scriptName, (s8 *) "sGameOver", 32);
            gSaveData.GetBlock()->mRideKind = PLAYER_RIDE_NONE;
        }
        isScriptArg = TRUE;
        mContext->mIsGameOver = TRUE;
        isGameOver = TRUE;
    }
    saveData->mIsGameOverSkipped = FALSE;
    BOOL isRideAfterSign = FALSE;
    if (scriptName[0] != 0) {
        mContext->SetScriptFunction(scriptName, isScriptArg, 0);
        ChangeState(FIELD_STATE_AUTHORING_EVENT);
        saveData->ClearNextScriptFunction();
    } else if (mPrevSceneId == SCENE_ID_SIGN) {
        s32 signValue;
        switch (gSignSceneData.GetSignIndex()) {
            case PLAYER_RIDE_RAIKOU:
            case PLAYER_RIDE_ENTEI:
            case PLAYER_RIDE_SUIKUN:
                ChangeState(FIELD_STATE_RIDE_POKEMON);
                isRideAfterSign = TRUE;
                break;
            case PLAYER_RIDE_RATYS:
                signValue = gSignSceneData.GetSignScore();
                gSaveData.GetBlock()->mRideScore = signValue;
                mContext->SetScriptFunction("sRideRatys", FALSE, 0);
                ChangeState(FIELD_STATE_AUTHORING_EVENT);
                break;
            case SIGN_INDEX_PARTNER_ADD:
                ChangeState(FIELD_STATE_PARTNER_ADD);
                break;
            default:
                if (gSignSceneData.GetSignIndex() >= 10) {
                    char functionName[32];
                    signValue = gSignSceneData.GetSignIndex() - 10;
                    OS_SPrintf(functionName, "sSecSign%02d", signValue);
                    mContext->SetScriptFunction(functionName, FALSE, 0);
                    ChangeState(FIELD_STATE_AUTHORING_EVENT);
                } else if (gSignSceneData.GetSignIndex() >= 5) {
                    char functionName[32];
                    signValue = gSignSceneData.GetSignIndex() - 5;
                    OS_SPrintf(functionName, "sLegSign%02d", signValue);
                    mContext->SetScriptFunction(functionName, FALSE, 0);
                    ChangeState(FIELD_STATE_AUTHORING_EVENT);
                } else {
                    mContext->SetScriptFunction("sRetNoSign", FALSE, 0);
                    ChangeState(FIELD_STATE_AUTHORING_EVENT);
                }
                break;
        }
    } else {
        ChangeState(FIELD_STATE_NORMAL);
    }

    if (!isGameOver) {
        SoundManager *soundManager = &gSoundManager;
        if (soundManager->HasSavedSeq()) {
            soundManager->LoadSavedSeqGroup();
            soundManager->StartSavedSeq(0);
        } else if (soundManager->HasRideSeqFlag()) {
            soundManager->StartRideSeq(0);
        } else if (soundManager->HasStoredSeq()) {
            soundManager->LoadStoredSeqGroup();
            soundManager->StartStoredSeq(0);
        } else if (!gSaveData.GetSaveValue(SAVE_VALUE_KEEPS_SEQ)) {
            soundManager->RestoreMapSeqGroup();
            soundManager->StartMapSeq(0);
        } else {
            gSaveData.SetSaveValue(SAVE_VALUE_KEEPS_SEQ, 0);
        }
    }

    FieldMapParams *params = mContext->GetMapParams();
    MIi_CpuClearFast(0, params, sizeof(FieldMapParams));
    gFieldMapDataManage.ReadMapDataWrapper(mapId, params);
    if (isRideAfterSign) {
        switch (gSignSceneData.GetSignIndex()) {
            case PLAYER_RIDE_RAIKOU:
                params->mRideFileId =
                    gSaveData.GetPlayerSex() ? FILE_FIELD_RIDE_RAIKOU_GIRL_ACTOR : FILE_FIELD_RIDE_RAIKOU_BOY_ACTOR;
                break;
            case PLAYER_RIDE_ENTEI:
                params->mRideFileId =
                    gSaveData.GetPlayerSex() ? FILE_FIELD_RIDE_ENTEI_GIRL_ACTOR : FILE_FIELD_RIDE_ENTEI_BOY_ACTOR;
                break;
            case PLAYER_RIDE_SUIKUN:
                params->mRideFileId =
                    gSaveData.GetPlayerSex() ? FILE_FIELD_RIDE_SUIKUN_GIRL_ACTOR : FILE_FIELD_RIDE_SUIKUN_BOY_ACTOR;
                break;
            default:
                params->mRideFileId = -1;
                break;
        }
    } else {
        switch (gSaveData.GetBlock()->mRideKind) {
            case PLAYER_RIDE_RAIKOU:
                params->mRideFileId =
                    gSaveData.GetPlayerSex() ? FILE_FIELD_RIDE_RAIKOU_GIRL_ACTOR : FILE_FIELD_RIDE_RAIKOU_BOY_ACTOR;
                break;
            case PLAYER_RIDE_ENTEI:
                params->mRideFileId =
                    gSaveData.GetPlayerSex() ? FILE_FIELD_RIDE_ENTEI_GIRL_ACTOR : FILE_FIELD_RIDE_ENTEI_BOY_ACTOR;
                break;
            case PLAYER_RIDE_SUIKUN:
                params->mRideFileId =
                    gSaveData.GetPlayerSex() ? FILE_FIELD_RIDE_SUIKUN_GIRL_ACTOR : FILE_FIELD_RIDE_SUIKUN_BOY_ACTOR;
                break;
            default:
                params->mRideFileId = -1;
                break;
        }
    }
    params->mIsSet = TRUE;
    params->mPosition = gSaveData.GetBlock()->mFieldPosition;
    params->mFacingAngle = gSaveData.GetBlock()->mFacingAngle << 8;
    params->mFirstObjectId = (params->mMapId << 16) | (ACTOR_GROUP_TARGET_OBJECT << 28);
    params->mFirstNpcId = (params->mMapId << 16) | (ACTOR_GROUP_NPC << 28);
    InitData(params, TRUE);

    CFieldWildPokemonManage *wildPokemons;
    CFieldActorManage *targetObjects;
    u32 index;
    CFieldActorManage *npcs;
    wildPokemons = mContext->mWildPokemonManage;
    npcs = mContext->mNpcManage;
    targetObjects = mContext->mTargetObjectManage;
    if (saveData->mIsCaptureFailed) {
        (mContext->GetPlayer(-1))->KnockBack(0, 0, 0, 0, 60, PLAYER_ANIM_KNOCKBACK);
        saveData->mIsCaptureFailed = FALSE;
    }
    if (gSaveData.GetBlock()->mHasMapState) {
        mContext->RestoreTargetObjects(mPrevSceneId == SCENE_ID_SKY_TO_FIELD);
    }
    if (!gSaveData.GetBlock()->mHasMapState || mPrevSceneId == SCENE_ID_SKY_TO_FIELD ||
        mPrevSceneId == SCENE_ID_MULTI_PLAY_TO_FIELD || gSaveData.GetBlock()->mNeedsMapReset) {
        saveData->ResetMapState();
        mContext->mMapEventScript.RunEnter();
        gSaveData.GetBlock()->mHasMapState = TRUE;
        for (s32 party = 0; party < 4; party++) {
            for (s32 memberIndex = 0; memberIndex < saveData->GetPartyCount(party); memberIndex++) {
                u32 objectId = saveData->GetPartyObjectId(memberIndex, party);
                if (((objectId >> 16) & 0xfff) == gSaveData.GetBlock()->mMapId) {
                    gSaveData.GetBlock()->mDisabledWildPokemonBits |= 1 << (objectId & 0xffff);
                }
            }
        }
        gSaveData.GetBlock()->mNeedsMapReset = FALSE;
    } else {
        mContext->mMapEventScript.RunReturn();
        mContext->RestoreWildPokemonStates();
        for (index = 0; index < npcs->mActorCount; index++) {
            CActor *actor = npcs->GetActor(index);
            if (actor != NULL) {
                if (gSaveData.GetBlock()->IsNpcEnabled(index)) {
                    actor->Enable();
                } else {
                    actor->Disable();
                }
            }
        }
        for (index = 0; index < targetObjects->mActorCount; index++) {
            CActor *actor = targetObjects->GetActor(index);
            if (actor != NULL) {
                actor->SetPosition(saveData->GetStoredTargetObjectPosition(index));
            }
        }
    }
    for (s32 index = 0; index < 32; index++) {
        if (gSaveData.GetBlock()->IsWildPokemonDisabled(index)) {
            CActor *actor = wildPokemons->GetActor(index);
            if (actor != NULL) {
                actor->Disable();
            }
        }
        if (gSaveData.GetBlock()->IsWildPokemonIconCleared(index)) {
            CActor *actor = wildPokemons->GetActor(index);
            if (actor != NULL) {
                ((CFieldPokemon *) actor)->ClearIconCode();
            }
        }
    }

    ScreenFaders *faders = &gScreenFaders;
    if (mContext->mStateId != FIELD_STATE_AUTHORING_EVENT && mContext->mStateId != FIELD_STATE_PARTNER_ADD) {
        faders->StartFadeIn(0, 30, FADE_COLOR_LAST);
        faders->StartFadeIn(1, 30, FADE_COLOR_LAST);
    } else {
        faders->StartFadeOut(0, 0, FADE_COLOR_LAST);
        faders->StartFadeOut(1, 0, FADE_COLOR_LAST);
    }
    mContext->mUpdateCount = 0;
}

FieldMapParams *CFieldContext::GetMapParams() {
    return &mMapParams;
}

static inline void SetSavedFieldPosition(struct Vec2 position) {
    SaveBlock *saveBlock;

    saveBlock = gSaveData.GetBlock();
    saveBlock->mFieldPosition.mX = position.mX;
    saveBlock->mFieldPosition.mY = position.mY;
}

void CFieldScene::InitData(MapEnterParams *mapParams, s32 initsMessage) {
    FieldMapParams *params;
    CFieldContext *context;

    SetSyscallPage(3, gFieldSyscalls);
    SetSyscallPage(4, gSyscallPage4);
    SetSyscallPage(6, gWildPokemonSyscalls);
    SetSyscallPage(0xa, gTargetClearSyscalls);
    SetSyscallPage(0x10, gCommuSyscalls);
    if (initsMessage != 0) {
        gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    }
    gSoundManager.ResetToCommonGroup();
    params = (FieldMapParams *) mapParams;
    mContext->InitField(params);
    mState->Enter(mContext);
    context = mContext;
    context->mNextStateId = FIELD_STATE_NONE;
    context->mNextStateArg = 0;
    params->mStartPointNumber = -1;
    params->mStartX = mContext->GetPlayer(-1)->GetPosition()->mX >> 0xc;
    params->mStartY = mContext->GetPlayer(-1)->GetPosition()->mY >> 0xc;
    mContext->SetupMap(params);
    gBinaryFileLoadManage->SetAsync(1, "FieldScene.cpp", 0x2b5, __FUNCTION__);
}

void CFieldScene::ReleaseResource() {
    CFieldState *state;

    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "FieldScene.cpp", 0x2c6, __FUNCTION__);
    state = mState;
    if (state != NULL) {
        state->Leave(mContext);
    }
    mContext->ReleaseField();
    mContext = NULL;
    NopRandom();
    if (gFieldContext->mNextSceneId != SCENE_ID_BOSS_PRODUCE) {
        gSoundManager.StopSeq(0x14);
    }
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
    DeleteFieldContext();
    gGameSystem.mFlags.mUpdatesInput = 1;
    gBrowserTable.Unload();
}

s32 CFieldScene::Update() {
    s32 nextSceneId;
    SaveData *saveData;
    CFieldContext *context;
    CActorManage *targetObjects;
    CActor *actor;
    s32 i;
    s32 angle;
    u16 mapId;

    nextSceneId = SCENE_ID_NONE;
    saveData = &gSaveData;
    mContext->mUpdateCount++;
    context = mContext;
    if (context->mFramesPerUpdate == 1 || !(context->mUpdateCount & 1)) {
        SetSavedFieldPosition(*context->GetPlayer(-1)->GetPosition());
        angle = mContext->GetPlayer(-1)->mFacingAngle >> 8;
        gSaveData.GetBlock()->mFacingAngle = angle;
        mapId = mContext->mMapId;
        gSaveData.GetBlock()->mMapId = mapId;
        gMessageWindow.Update();
        nextSceneId = UpdateContext(mContext, NULL);
    } else {
        gGameSystem.mFlags.mUpdatesInput = 0;
    }
    targetObjects = mContext->mTargetObjectManage;
    for (i = 0; i < targetObjects->mActorCount; i++) {
        actor = targetObjects->GetActor(i);
        if (actor) {
            SetStoredTargetObjectPosition(saveData, i, actor->GetPosition());
        }
    }
    if (nextSceneId == SCENE_ID_COMMU_WIRELESS) {
        gMultiQuestResult.Reset();
    }
    if (nextSceneId != SCENE_ID_NONE) {
        mContext->SaveWildPokemonStates();
    }
    return nextSceneId;
}

static inline void SetSavedFieldPositionTwin(struct Vec2 position) {
    SaveBlock *saveBlock;

    saveBlock = gSaveData.GetBlock();
    saveBlock->mFieldPosition.mX = position.mX;
    saveBlock->mFieldPosition.mY = position.mY;
}

s32 CFieldScene::UpdateContext(CFieldContext *context, CCommuDataManager *commuData) {
    s32 nextSceneId;
    CFieldState *actState;
    CFieldState *procState;
    CFieldState *afterState;
    s32 stateId;
    CFieldState *state;
    CFieldState *nextState;
    CFieldState *enteredState;
    s32 sceneId;

    s32 frames = context->mFramesPerUpdate;
    nextSceneId = SCENE_ID_NONE;
    context->SetContactPokemon(NULL);
    context->mTouchFlags.mStartsPartyAbsorb = 0;
    context->mTouchFlags.mStartsMenu = 0;
    context->mTouchFlags.mStartsGetoff = 0;
    context->mTouchFlags.mStartsSign = 0;
    context->mTouchFlags.mStartsCharge = 0;

    context->mTouchedChargePokemon = 0;
    context->mTouchFlags.mStartsTeleport = 0;
    context->mTouchedTeleportPokemon = 0;
    context->mTouchFlags.mStartsRide = 0;
    context->mTouchedRideObjectId = 0;
    context->mTouchFlags.mStartsTargetClear = 0;
    context->mTouchedPokemon = NULL;
    actState = mState;
    if (actState) {
        actState->UpdateBeforeProc(context, frames);
    }
    context->UpdateTouchManagers(frames);
    procState = mState;
    if (procState) {
        procState->Proc(context, frames);
    }
    context->UpdateField(frames, commuData);
    afterState = mState;
    if (afterState) {
        afterState->UpdateAfterField(context, frames);
    }
    stateId = context->mNextStateId;
    if (stateId != FIELD_STATE_NONE) {
        gGameSystem.mFlags.mUpdatesInput = 1;
        context->mFramesPerUpdate = 1;
        context->mUpdateCount = 0;
        state = (CFieldState *) context->GetState(stateId);
        nextState = state;
        if (nextState) {
            state = mState;
            if (nextState != state) {
                if (state) {
                    state->Leave(context);
                }
                mState = nextState;
                context->mStateId = stateId;
                enteredState = mState;
                if (enteredState) {
                    enteredState->Enter(context);
                }
            }
        }
        context->mNextStateId = FIELD_STATE_NONE;
        context->mNextStateArg = 0;
        gFieldTouchManage.Reset();
        gFieldButtonManage.Reset();
    }
    sceneId = context->mNextSceneId;
    if (sceneId >= 0) {
        nextSceneId = sceneId;
    }
    return nextSceneId;
}

void CFieldScene::Draw() {
    CFieldContext *context;
    s32 frameCount;
    BOOL showsTime;
    s32 time;
    s32 timerStatus;
    CActorManage *tutorialManage = &gTutorialManage;

    tutorialManage->Draw();
    context = mContext;
    if (context->mFramesPerUpdate != 1) {
        frameCount = context->mUpdateCount;
        if ((frameCount & 1) == 0 && frameCount != 0) {
            return;
        }
    }
    DrawFieldGraphics();
    gMessageWindow.Draw();
    showsTime = FALSE;
    time = gSaveData.GetBlock()->mScriptTimerFrames;
    timerStatus = gSaveData.GetScriptTimerStatus();
    switch (timerStatus) {
        case SCRIPT_TIMER_COUNTING_DOWN:
        case SCRIPT_TIMER_COUNTDOWN_ENDED:
            time += 0x3b;
            showsTime = TRUE;
            break;
        case SCRIPT_TIMER_COUNTING_UP:
        case SCRIPT_TIMER_COUNT_UP_ENDED:
            showsTime = TRUE;
            break;
    }
    if (showsTime != FALSE) {
        mContext->mPlayerGauge->mShowsTime = TRUE;
        mContext->mPlayerGauge->SetTimeLeft(time);
        return;
    }
    mContext->mPlayerGauge->mShowsTime = FALSE;
}

void CFieldScene::DrawFieldGraphics() {
    CRenderer *renderer;
    CFieldContext *context;
    CFieldState *state;

    renderer = &gRenderer;
    context = mContext;
    G3X_Reset();
    renderer->Reset();
    renderer->SetCamera(&context->mCamera.mCamera);
    context->mMap.AddDrawablesAt(&context->mCamera.mCamera.mPos);
    context->DrawField();
    state = mState;
    if (state) {
        state->DrawState();
    }
    renderer->SetupMatrices();
    renderer->Draw();
}

void CFieldScene::UpdateAfterDraw() {
    mContext->UpdateAfterSwap();
}

void CFieldScene::UpdateAfterVBlank() {
    CFieldContext *context;

    gMessageWindow.ArrangeText();
    context = mContext;
    if (context == NULL) {
        return;
    }
    context->UpdateFieldAfterVBlank();
}

void CFieldScene::UpdateBeforeVBlank() {
    CFieldContext *context;
    s32 frameCount;

    context = mContext;
    if (context->mFramesPerUpdate != 1) {
        frameCount = context->mUpdateCount;
        if ((frameCount & 1) == 0 && frameCount != 0) {
            return;
        }
    }
    reg_G3_SWAP_BUFFERS = 1;
}

void SetCaptureToFieldPCreator(void) {
    SetSceneCreator(gGameSystem.mSceneManage, (CScene * (*) (s32)) CreateSceneWithCaptureToFieldP);
}

void RestoreSceneCreator(s32 unused, CScene *(*creator)(s32)) {
    creator = (CScene * (*) (s32))(gSceneCreatorPtr ? *gSceneCreatorPtr : 0);
    SetSceneCreator(gGameSystem.mSceneManage, creator);
}

void FieldCamera::Init() {
    mTargetActor = NULL;
    s32 bounds[4] = {0, 0, 8388608, 8388608};
    mBounds.mX = bounds[0];
    mBounds.mY = bounds[1];
    mBounds.mWidth = bounds[2];
    mBounds.mHeight = bounds[3];
    ResetOffset();
}

void FieldCamera::MoveTo(const struct Vec2 &position, s32 frames) {
    s32 centerY;
    s32 diffY;

    mTargetActor = NULL;
    mElapsedFrames = 0;
    mMoveFrameCount = frames;
    if (frames == 0) {
        SetViewPosition(position);
        mPosition.mX = position.mX;
        mPosition.mY = position.mY;
        return;
    }
    mGoalX = position.mX;
    mGoalY = position.mY;
    mPosition.mX = mCenter.mX;
    centerY = mCenter.mY;
    mPosition.mY = centerY;
    diffY = mGoalY - centerY;
    mMoveXPerFrame = (mGoalX - mPosition.mX) / frames;
    mMoveYPerFrame = diffY / frames;
}

static inline void ApproachValue(s32 *value, s32 diff, const s32 &target, const s32 &step) {
    if (diff > step) {
        *value += step;
    } else if (diff < -step) {
        *value -= step;
    } else {
        *value = target;
    }
}
void FieldCamera::Update(s32 frames) {
    u32 elapsed;
    s32 angleStep;
    s32 diffX;
    s32 diffY;
    Vec2 *targetPosition;
    s32 framesLeft;
    u16 angle;
    u16 goalAngle;
    s32 isDecreasing;
    s32 angleDiff;

    if (mTargetActor) {
        Vec2 *offset = &mOffset;
        diffX = mGoalOffsetX - mOffset.mX;
        diffY = mGoalOffsetY - mOffset.mY;
        ApproachValue(&offset->mX, diffX, mGoalOffsetX, mOffsetSpeed);
        ApproachValue(&offset->mY, diffY, mGoalOffsetY, mOffsetSpeed);
        targetPosition = mTargetActor->GetPosition();
        s32 x = targetPosition->mX + mOffset.mX;
        s32 y = targetPosition->mY + mOffset.mY;
        mPosition.mX = x;
        mPosition.mY = y;
    } else if (mMoveFrameCount != 0) {
        elapsed = mElapsedFrames + frames;
        mElapsedFrames = elapsed;
        if (elapsed >= mMoveFrameCount) {
            mMoveFrameCount = 0;
            mPosition.mX = mGoalX;
            mPosition.mY = mGoalY;
        } else {
            mPosition.mX = mMoveXPerFrame * frames + mPosition.mX;
            mPosition.mY = mMoveYPerFrame * frames + mPosition.mY;
        }
    }
    SetViewPosition(mPosition);
    framesLeft = mRotationTimer;
    if (framesLeft == 0) {
        return;
    }
    angle = mRotationAngle;
    goalAngle = mGoalAngle;
    isDecreasing = mIsAngleDecreasing;
    if (goalAngle > angle) {
        angleDiff = isDecreasing != 0 ? goalAngle - 0x10000 - angle : goalAngle - angle;
    } else {
        angleDiff = isDecreasing != 0 ? goalAngle - angle : goalAngle + 0x10000 - angle;
    }
    angleStep = angleDiff / framesLeft;
    mRotationTimer--;
    if (mRotationTimer != 0) {
        mRotationAngle += (u16) angleStep;
    } else {
        mRotationAngle = mGoalAngle;
    }
    mCamera.SetAngle(mRotationAngle);
}
