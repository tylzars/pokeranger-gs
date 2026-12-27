#include "unk_plain_types.h"
#include "ov002/code_020d1b80_ov002.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "gx_inlines.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0204e55c.h"
#include "code_0208cf78.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_0203f8f4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020d5920.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c000.h"
#include "main/code_02062d28.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "main/code_0205c43c.h"
#include "ov002/code_021180a8.h"
#include "ov002/code_02118d84.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_0211a728.h"
#include "ov002/code_0211b408.h"
#include "ov002/code_0211bfe4.h"
#include "ov002/code_0211ccb8.h"
#include "ov002/code_0211d97c.h"
#include "ov002/code_0211e628.h"
#include "ov002/code_0211f2f8.h"
#include "main/scene_ids.h"

extern "C" void _ZN16MultiQuestResultC1Ev(void *self);

s32 RunAndInvert(s32 func) {
    if (func != 0) {
        ((s32(*)(...)) func)();
    }
    return ~func;
}

CFieldScene::CFieldScene() : mUnk_18(0) {}

CFieldScene::~CFieldScene() {}

void CFieldScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(0xf);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetBankForSubOBJ(0x100);
    GX_SetVisiblePlane(0x3);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    gDisplaySystem.EnableDisplays();
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    SetBgPriority(3, 0);
}

static inline BOOL func_ov002_020d1cec_inline6(s32 a) {
    BOOL b = a != 0;
    if (b) {
        b = a % 0xb65 == 0;
    }
    return b;
}

inline void CFieldScene::func_ov002_020d1cec_inline(s32 a) {
    mUnk_10 = (CFieldState *) mUnk_14->GetState(a);
    mUnk_14->mStateId = a;
}

void CFieldScene::LoadResource() {
    s32 checkSum = 0xdeff4d;
    FS_LoadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    checkSum += (~(u32) SetCaptureToFieldPCreator ==
                 func_ov000_020d0460((void (*)(void)) RunAndInvert, SetCaptureToFieldPCreator, 0)) *
                0x3a1;
    gBinaryFileLoadManage->SetAsync(0, "FieldScene.cpp", 233, __FUNCTION__);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x100010a);
    checkSum -= (~(u32) RestoreSceneCreator ==
                 func_ov000_020d0514((void (*)(void)) RunAndInvert, (void (*)(void)) RestoreSceneCreator, 0)) *
                0x40d9a;
    gMessageFiles.FindOrLoad(0x10000e4);
    gMessageFiles.FindOrLoad(0x1000106);
    checkSum += (~(u32) SetCaptureToFieldPCreator ==
                 func_ov000_020d0550((void (*)(void)) RunAndInvert, SetCaptureToFieldPCreator, 0)) *
                0xf43;
    gMessageFiles.FindOrLoad(0x1000109);
    gMessageFiles.FindOrLoad(0x100003d);
    FS_UnloadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    gBrowserTable.NopBrowserTable();
    gBrowserTable.Load(0x9b5);
    s32 mapId = gSaveData.GetSaveValue_inline()->mMapId;
    Unk0203f478 *mapRow = gFieldMapDataManage.GetRow(mapId);
    CFieldContext *context;
    if (func_ov002_020d1cec_inline6(checkSum)) {
        context = new CFieldContext();
    } else {
        context = new CFieldContextP();
    }
    context->SetFieldContext();
    mUnk_14 = gFieldContext;

    SaveData *saveData = &gSaveData;
    char scriptName[32];
    saveData->GetNextScriptFunction(scriptName);
    BOOL isGameOver = FALSE;
    SaveBlock *saveBlock = saveData->GetSaveValue_inline();
    BOOL isScriptArg = saveBlock->mUnk_00_2;
    if (saveBlock->func_ov002_020d1cec_inline4() == 0 && !saveData->mIsGameOverSkipped) {
        if (mapRow->mUnk_05 == 1 || (saveBlock->mRideKind == 2 && saveBlock->mUnk_00_7)) {
            STD_CopyLStringZeroFill((u8 *) scriptName, (s8 *) "sGameOverSea", 32);
        } else {
            STD_CopyLStringZeroFill((u8 *) scriptName, (s8 *) "sGameOver", 32);
            gSaveData.GetSaveValue_inline()->mRideKind = -1;
        }
        isScriptArg = TRUE;
        mUnk_14->mIsGameOver = TRUE;
        isGameOver = TRUE;
    }
    saveData->mIsGameOverSkipped = FALSE;
    BOOL isRideAfterSign = FALSE;
    if (scriptName[0] != 0) {
        mUnk_14->SetScriptFunction(scriptName, isScriptArg, 0);
        func_ov002_020d1cec_inline(7);
        saveData->ClearNextScriptFunction();
    } else if (mPrevSceneId == SCENE_ID_SIGN) {
        s32 v;
        switch (gSignSceneData.GetSignIndex()) {
            case 0:
            case 1:
            case 2:
                func_ov002_020d1cec_inline(5);
                isRideAfterSign = TRUE;
                break;
            case 3:
                v = gSignSceneData.GetSignScore();
                gSaveData.GetSaveValue_inline()->mRideScore = v;
                mUnk_14->SetScriptFunction("sRideRatys", FALSE, 0);
                func_ov002_020d1cec_inline(7);
                break;
            case 24:
                func_ov002_020d1cec_inline(20);
                break;
            default:
                if (gSignSceneData.GetSignIndex() >= 10) {
                    char j[32];
                    v = gSignSceneData.GetSignIndex() - 10;
                    OS_SPrintf(j, "sSecSign%02d", v);
                    mUnk_14->SetScriptFunction(j, FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                } else if (gSignSceneData.GetSignIndex() >= 5) {
                    char k[32];
                    v = gSignSceneData.GetSignIndex() - 5;
                    OS_SPrintf(k, "sLegSign%02d", v);
                    mUnk_14->SetScriptFunction(k, FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                } else {
                    mUnk_14->SetScriptFunction("sRetNoSign", FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                }
                break;
        }
    } else {
        func_ov002_020d1cec_inline(1);
    }

    if (!isGameOver) {
        SoundManager *soundManager = &gSoundManager;
        if (soundManager->HasSavedSeq()) {
            soundManager->LoadSavedSeqGroup();
            soundManager->StartSavedSeq(0);
        } else if (soundManager->func_02021c0c()) {
            soundManager->func_02021bd0(0);
        } else if (soundManager->HasStoredSeq()) {
            soundManager->LoadStoredSeqGroup();
            soundManager->StartStoredSeq(0);
        } else if (!gSaveData.GetSaveValue(31)) {
            soundManager->RestoreMapSeqGroup();
            soundManager->StartMapSeq(0);
        } else {
            gSaveData.SetSaveValue(31, 0);
        }
    }

    Unk0203f4a8 *params = mUnk_14->GetMapParams();
    MIi_CpuClearFast(0, params, sizeof(Unk0203f4a8));
    gFieldMapDataManage.func_ov002_020d1cec_inline(mapId, params);
    if (isRideAfterSign) {
        switch (gSignSceneData.GetSignIndex()) {
            case 0:
                params->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6ae : 0x6a3;
                break;
            case 1:
                params->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6af : 0x6a4;
                break;
            case 2:
                params->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6b0 : 0x6a5;
                break;
            default:
                params->mUnk_a8 = -1;
                break;
        }
    } else {
        switch (gSaveData.GetSaveValue_inline()->mRideKind) {
            case 0:
                params->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6ae : 0x6a3;
                break;
            case 1:
                params->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6af : 0x6a4;
                break;
            case 2:
                params->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6b0 : 0x6a5;
                break;
            default:
                params->mUnk_a8 = -1;
                break;
        }
    }
    params->mUnk_00 = 1;
    params->mUnk_08 = gSaveData.GetSaveValue_inline()->mFieldPosition;
    params->mUnk_5e = gSaveData.GetSaveValue_inline()->mFacingAngle << 8;
    params->mUnk_48 = (params->mUnk_54 << 16) | 0x20000000;
    params->mUnk_4c = (params->mUnk_54 << 16) | 0x30000000;
    InitData(params, TRUE);

    CFieldWildPokemonManage *wildPokemons;
    CFieldActorManage *targetObjects;
    u32 q;
    CFieldActorManage *npcs;
    wildPokemons = mUnk_14->mWildPokemonManage;
    npcs = mUnk_14->mNpcManage;
    targetObjects = mUnk_14->mTargetObjectManage;
    if (saveData->mIsCaptureFailed) {
        (mUnk_14->GetPlayer(-1))->func_v34(0, 0, 0, 0, 60, 16);
        saveData->mIsCaptureFailed = FALSE;
    }
    if (gSaveData.GetSaveValue_inline()->mHasMapState) {
        mUnk_14->RestoreTargetObjects(mPrevSceneId == SCENE_ID_SKY_TO_FIELD);
    }
    if (!gSaveData.GetSaveValue_inline()->mHasMapState || mPrevSceneId == SCENE_ID_SKY_TO_FIELD ||
        mPrevSceneId == SCENE_ID_MULTI_PLAY_TO_FIELD || gSaveData.GetSaveValue_inline()->mNeedsMapReset) {
        saveData->ResetMapState();
        mUnk_14->mMapEventScript.RunEnter();
        gSaveData.GetSaveValue_inline()->mHasMapState = 1;
        for (s32 q = 0; q < 4; q++) {
            for (s32 r = 0; r < saveData->GetPartyCount(q); r++) {
                u32 s = saveData->GetPartyObjectId(r, q);
                if (((s >> 16) & 0xfff) == gSaveData.GetSaveValue_inline()->mMapId) {
                    gSaveData.GetSaveValue_inline()->mDisabledWildPokemonBits |= 1 << (s & 0xffff);
                }
            }
        }
        gSaveData.GetSaveValue_inline()->mNeedsMapReset = 0;
    } else {
        mUnk_14->mMapEventScript.RunReturn();
        mUnk_14->RestoreWildPokemonStates();
        for (q = 0; q < npcs->mActorCount; q++) {
            CActor *r = npcs->GetActor(q);
            if (r != NULL) {
                if (gSaveData.GetSaveValue_inline()->func_ov002_020d1cec_inline(q)) {
                    r->Enable();
                } else {
                    r->Disable();
                }
            }
        }
        for (q = 0; q < targetObjects->mActorCount; q++) {
            CActor *r = targetObjects->GetActor(q);
            if (r != NULL) {
                r->SetPosition(saveData->GetStoredTargetObjectPosition(q));
            }
        }
    }
    for (s32 q = 0; q < 32; q++) {
        if (gSaveData.GetSaveValue_inline()->func_ov002_020d1cec_inline2(q)) {
            CActor *r = wildPokemons->GetActor(q);
            if (r != NULL) {
                r->Disable();
            }
        }
        if (gSaveData.GetSaveValue_inline()->func_ov002_020d1cec_inline3(q)) {
            CActor *r = wildPokemons->GetActor(q);
            if (r != NULL) {
                ((CFieldPokemon *) r)->func_ov002_020f9ff8();
            }
        }
    }

    ScreenFaders *faders = &gScreenFaders;
    if (mUnk_14->mStateId != 7 && mUnk_14->mStateId != 20) {
        faders->StartFadeIn(0, 30, 0);
        faders->StartFadeIn(1, 30, 0);
    } else {
        faders->StartFadeOut(0, 0, 0);
        faders->StartFadeOut(1, 0, 0);
    }
    mUnk_14->mUpdateCount = 0;
}

Unk0203f4a8 *CFieldContext::GetMapParams() {
    return &mUnk_04;
}

static inline void func_ov002_020d31d4_inline_j(struct Vec2 a0) {
    SaveBlock *p;

    p = gSaveData.GetSaveValue_inline();
    p->mFieldPosition.mX = a0.mX;
    p->mFieldPosition.mY = a0.mY;
}

void CFieldScene::InitData(Unk02113de0 *mapParams, s32 initsMessage) {
    Unk0203f4a8 *params;
    CFieldContext *context;

    SetSyscallPage(3, data_ov002_02125860);
    SetSyscallPage(4, data_ov002_02125d3c);
    SetSyscallPage(6, data_ov002_02125e74);
    SetSyscallPage(0xa, data_ov002_02125fdc);
    SetSyscallPage(0x10, data_ov002_021260c0);
    if (initsMessage != 0) {
        gMessageWindow.Init(1, 0, 1);
    }
    gSoundManager.func_02021c8c();
    params = (Unk0203f4a8 *) mapParams;
    mUnk_14->InitField(params);
    mUnk_10->Enter(mUnk_14);
    context = mUnk_14;
    context->mNextStateId = 0;
    context->mNextStateArg = 0;
    params->mUnk_59 = -1;
    params->mUnk_5a = mUnk_14->GetPlayer(-1)->GetPosition()->mX >> 0xc;
    params->mUnk_5c = mUnk_14->GetPlayer(-1)->GetPosition()->mY >> 0xc;
    mUnk_14->SetupMap(params);
    gBinaryFileLoadManage->SetAsync(1, "FieldScene.cpp", 0x2b5, __FUNCTION__);
}

void CFieldScene::ReleaseResource() {
    CFieldState *state;

    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "FieldScene.cpp", 0x2c6, __FUNCTION__);
    state = mUnk_10;
    if (state != NULL) {
        state->Leave(mUnk_14);
    }
    mUnk_14->ReleaseField();
    mUnk_14 = NULL;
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

s32 CFieldScene::func_v2() {
    s32 nextSceneId;
    SaveData *saveData;
    CFieldContext *context;
    CActorManage *targetObjects;
    CActor *actor;
    s32 i;
    s32 angle;
    u16 mapId;

    nextSceneId = -2;
    saveData = &gSaveData;
    mUnk_14->mUpdateCount++;
    context = mUnk_14;
    if (context->mFramesPerUpdate == 1 || !(context->mUpdateCount & 1)) {
        func_ov002_020d31d4_inline_j(*context->GetPlayer(-1)->GetPosition());
        angle = mUnk_14->GetPlayer(-1)->mFacingAngle >> 8;
        gSaveData.GetSaveValue_inline()->mFacingAngle = angle;
        mapId = mUnk_14->mMapId;
        gSaveData.GetSaveValue_inline()->mMapId = mapId;
        gMessageWindow.Update();
        nextSceneId = UpdateContext(mUnk_14, NULL);
    } else {
        gGameSystem.mFlags.mUpdatesInput = 0;
    }
    targetObjects = mUnk_14->mTargetObjectManage;
    for (i = 0; i < targetObjects->mActorCount; i++) {
        actor = targetObjects->GetActor(i);
        if (actor) {
            SetStoredTargetObjectPosition(saveData, i, actor->GetPosition());
        }
    }
    if (nextSceneId == SCENE_ID_COMMU_WIRELESS) {
        _ZN16MultiQuestResultC1Ev(&gMultiQuestResult);
    }
    if (nextSceneId != -2) {
        mUnk_14->SaveWildPokemonStates();
    }
    return nextSceneId;
}

static inline void func_ov002_020d31d4_inline(struct Vec2 a0) {
    SaveBlock *p;

    p = gSaveData.GetSaveValue_inline();
    p->mFieldPosition.mX = a0.mX;
    p->mFieldPosition.mY = a0.mY;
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
    nextSceneId = -2;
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
    actState = mUnk_10;
    if (actState) {
        actState->UpdateBeforeProc(context, frames);
    }
    context->UpdateTouchManagers(frames);
    procState = mUnk_10;
    if (procState) {
        procState->Proc(context, frames);
    }
    context->UpdateField(frames, commuData);
    afterState = mUnk_10;
    if (afterState) {
        afterState->UpdateAfterField(context, frames);
    }
    stateId = context->mNextStateId;
    if (stateId != 0) {
        gGameSystem.mFlags.mUpdatesInput = 1;
        context->mFramesPerUpdate = 1;
        context->mUpdateCount = 0;
        state = (CFieldState *) context->GetState(stateId);
        nextState = state;
        if (nextState) {
            state = mUnk_10;
            if (nextState != state) {
                if (state) {
                    state->Leave(context);
                }
                mUnk_10 = nextState;
                context->mStateId = stateId;
                enteredState = mUnk_10;
                if (enteredState) {
                    enteredState->Enter(context);
                }
            }
        }
        context->mNextStateId = 0;
        context->mNextStateArg = 0;
        data_ov002_021298b0.func_ov002_020ec858();
        data_ov002_021298dc.func_ov002_020eccd4();
    }
    sceneId = context->mNextSceneId;
    if (sceneId >= 0) {
        nextSceneId = sceneId;
    }
    return nextSceneId;
}

void CFieldScene::func_v3() {
    CFieldContext *context;
    s32 frameCount;
    s32 showsTime;
    s32 time;
    s32 timerStatus;
    CActorManage *v6 = &gTutorialManage;

    v6->func_v3();
    context = mUnk_14;
    if (context->mFramesPerUpdate != 1) {
        frameCount = context->mUpdateCount;
        if ((frameCount & 1) == 0 && frameCount != 0) {
            return;
        }
    }
    DrawFieldGraphics();
    gMessageWindow.Draw();
    showsTime = 0;
    time = gSaveData.mBlock->mUnk_1a8[gSaveData.mWordOffset];
    timerStatus = gSaveData.GetScriptTimerStatus();
    switch (timerStatus) {
        case SCRIPT_TIMER_COUNTING_DOWN:
        case SCRIPT_TIMER_COUNTDOWN_ENDED:
            time += 0x3b;
            showsTime = 1;
            break;
        case SCRIPT_TIMER_COUNTING_UP:
        case SCRIPT_TIMER_COUNT_UP_ENDED:
            showsTime = 1;
            break;
    }
    if (showsTime != 0) {
        mUnk_14->mPlayerGauge->mShowsTime = TRUE;
        mUnk_14->mPlayerGauge->SetTimeLeft(time);
        return;
    }
    mUnk_14->mPlayerGauge->mShowsTime = FALSE;
}

void CFieldScene::DrawFieldGraphics() {
    CRenderer *renderer;
    CFieldContext *context;
    CFieldState *state;

    renderer = &gRenderer;
    context = mUnk_14;
    G3X_Reset();
    renderer->Reset();
    renderer->SetCamera(&context->mCamera.mCamera);
    context->mMap.AddDrawablesAt(&context->mCamera.mCamera.mPos);
    context->DrawField();
    state = mUnk_10;
    if (state) {
        state->DrawState();
    }
    renderer->SetupMatrices();
    renderer->Draw();
}

void CFieldScene::func_v4() {
    mUnk_14->UpdateAfterSwap();
}

void CFieldScene::func_v7(s32 a1) {
    CFieldContext *context;

    gMessageWindow.ArrangeText();
    context = mUnk_14;
    if (context == NULL) {
        return;
    }
    context->UpdateFieldBeforeVBlank();
}

void CFieldScene::func_v6() {
    CFieldContext *context;
    s32 frameCount;

    context = mUnk_14;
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

void RestoreSceneCreator(s32 a0, CScene *(*a1)(s32)) {
    a1 = (CScene * (*) (s32))(data_020b4d94 ? *data_020b4d94 : 0);
    SetSceneCreator(gGameSystem.mSceneManage, a1);
}

void FieldCamera::Init() {
    mTargetActor = NULL;
    s32 bounds[4] = {0, 0, 8388608, 8388608};
    mBounds.mUnk_00 = bounds[0];
    mBounds.mUnk_04 = bounds[1];
    mBounds.mUnk_08 = bounds[2];
    mBounds.mUnk_0c = bounds[3];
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

static inline void func_ov002_020d3894_approach(s32 *cur, s32 d, const s32 &t, const s32 &st) {
    if (d > st) {
        *cur += st;
    } else if (d < -st) {
        *cur -= st;
    } else {
        *cur = t;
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
        func_ov002_020d3894_approach(&offset->mX, diffX, mGoalOffsetX, mOffsetSpeed);
        func_ov002_020d3894_approach(&offset->mY, diffY, mGoalOffsetY, mOffsetSpeed);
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
