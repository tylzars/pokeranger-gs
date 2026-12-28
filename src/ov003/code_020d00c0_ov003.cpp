#include "main/code_0200ce30.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020f3408.h"
#include "main/code_020096fc.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d18d8.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "code_02074f54.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d0c58.h"
#include "gx_inlines.h"
#include "main/code_02047974.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fa7c8.h"
#include "ov003/code_020fb4a8.h"
#include "ov003/code_020fc174.h"
#include "ov003/code_020fcd54.h"
#include "ov003/code_020f81fc.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02051c24.h"
#include "main/code_02053858.h"
#include "ov003/code_020d5974.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "code_02079c48.h"

class CCaptureContext *gCaptureContext;
CameraHolder gCaptureCamera;

void InitParentInfo(void) {
    gCaptureParentSnapshot.Clear();
    gCaptureParentSnapshot.mPlayerCount = 1;
    struct CaptureParentPlayer players[4] = {{0, 1}, {1}, {2}, {3}};
    MIi_CpuCopyFast(players, gCaptureParentSnapshot.mPlayers, 0x18);
}

CCaptureScene::CCaptureScene() {}

CCaptureScene::~CCaptureScene() {}

void CCaptureScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    gDisplaySystem.InitTexturePool(0xf);
    gDisplaySystem.InitPalettePool(0x40);
    InitDisplay();
}

void CCaptureScene::InitDisplay() {
    GX_SetGraphicsMode(1, 0, 1);
    ((s32(*)(...)) GX_SetBankForOBJ)(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForBG(VRAM_BANK_F);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 6;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GX_SetVisiblePlane(0x13);
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    SetBgPriority(2, 1);
    SetBgPriority(3, 0);
    reg_G2_BLDCNT = 0;
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
}

void CCaptureScene::LoadResource() {
    InitParentInfo();
    SetContext();
    LoadResourceBase();
}

void CCaptureScene::LoadResourceBase() {
    CCaptureContext *initContext;
    CCaptureContext *context;
    CCaptureContext *commuContext;
    CCaptureContext *joinedContext;
    CCaptureContext *beforeContext;
    CCaptureContext *scriptedContext;

    gBinaryFileLoadManage->SetAsync(0, "CaptureScene.cpp", 0xef, __FUNCTION__);
    initContext = gCaptureContext;
    initContext->Init(this);
    context = gCaptureContext;
    if (context->mIsCommu == FALSE) {
        if ((context->mScriptedMode & 1) == 0) {
            mState = &gCaptureBeforeState;
            mState->Init(gCaptureContext);
            beforeContext = gCaptureContext;
            beforeContext->mPrevState = beforeContext->mState;
            beforeContext->mState = CAPTURE_STATE_BEFORE;
        } else {
            mState = &gCaptureNormalState;
            mState->Init(gCaptureContext);
            scriptedContext = gCaptureContext;
            scriptedContext->mPrevState = scriptedContext->mState;
            scriptedContext->mState = CAPTURE_STATE_NORMAL;
        }
    } else if (context->IsBossCapture() == 0) {
        mState = &gCaptureNormalState;
        mState->Init(gCaptureContext);
        commuContext = gCaptureContext;
        commuContext->mPrevState = commuContext->mState;
        commuContext->mState = CAPTURE_STATE_NORMAL;
    } else {
        mState = &gCaptureNormalState;
        mState->Init(gCaptureContext);
        joinedContext = gCaptureContext;
        joinedContext->mPrevState = joinedContext->mState;
        joinedContext->mState = CAPTURE_STATE_NORMAL;
    }
    gCaptureContext->mNextState = CAPTURE_STATE_NONE;
}

void CCaptureScene::ReleaseResource() {
    CCaptureContext *context;

    context = gCaptureContext;
    if (context) {
        context->Term();
        gCaptureContext = NULL;
    }
    NopRandom();
    gSoundManager.StopSeq(0);
    gSoundManager.StopSeqArc(SE_CAP_CHARGE_01, 0);
    gSoundManager.StopPitchedSeqArc();
    gBinaryFileLoadManage->SetAsync(0, "CaptureScene.cpp", 0x130, __FUNCTION__);
}

void CCaptureScene::SetContext() {
    gCaptureContext = &gCaptureContextObject;
}

s32 CCaptureScene::Update() {
    gCaptureCommandManage->StorePokemonRecords();
    UpdateCapture();
}

s32 CCaptureScene::UpdateCapture() {
    CCaptureState *state;
    s32 result;
    CCaptureContext *context;
    s32 nextSceneId;

    state = mState;
    result = -2;
    if (state) {
        state->Proc(gCaptureContext, 1);
    }
    context = gCaptureContext;
    context->Update(1);
    gCaptureCommandManage->ProcessFrame();
    ChangeState();
    nextSceneId = gCaptureContext->mNextSceneId;
    if (nextSceneId >= 0) {
        result = nextSceneId;
    }
    return result;
}

void CCaptureScene::ChangeState() {
    CCaptureContext *context;
    CCaptureState *nextState;
    s32 unused;
    CCaptureState *curState;
    CCaptureContext *changedContext;
    CCaptureState *newState;

    context = gCaptureContext;
    struct CaptureSetup *setup = &gCaptureData.mSetup;
    s32 stateId = context->mNextState;
    if (stateId == CAPTURE_STATE_NONE) {
        return;
    }
    nextState = NULL;
    switch (stateId) {
        case CAPTURE_STATE_BEFORE:
            nextState = &gCaptureBeforeState;
            break;
        case CAPTURE_STATE_NORMAL:
            nextState = &gCaptureNormalState;
            break;
        case CAPTURE_STATE_WIN:
            nextState = &gCaptureWinState;
            break;
        case CAPTURE_STATE_LOSE:
            nextState = &gCaptureLoseState;
            break;
        case CAPTURE_STATE_RUNAWAY:
            nextState = &gCaptureRunawayState;
            break;
        case CAPTURE_STATE_REWARD:
            nextState = &gCaptureRewardState;
            break;
        case CAPTURE_STATE_RESULT:
            nextState = &gCaptureResultState;
            break;
        case CAPTURE_STATE_INTRUSION:
            nextState = &gCaptureIntrusionState;
            break;
        case CAPTURE_STATE_ADD_BROWSER:
            nextState = &gCaptureAddBrowserState;
            break;
        case CAPTURE_STATE_CHECK_RELEASE:
            nextState = &gCaptureCheckReleaseState;
            break;
        case CAPTURE_STATE_DATA_CHANGE:
            nextState = &gCaptureDataChangeState;
            break;
        case CAPTURE_STATE_LEAVE: {
            s32 sceneId = context->mNextSceneId;
            s32 returnSceneId = setup->mReturnSceneId;
            if (sceneId < 0) {
                context->mNextSceneId = returnSceneId;
            }
        } break;
    }
    curState = mState;
    if (nextState != curState) {
        if (curState) {
            curState->Leave(gCaptureContext);
        }
        mState = nextState;
        changedContext = gCaptureContext;
        changedContext->mPrevState = changedContext->mState;
        changedContext->mState = stateId;
        newState = mState;
        if (newState) {
            newState->Init(gCaptureContext);
        }
    }
    gCaptureContext->mNextState = CAPTURE_STATE_NONE;
}

void CCaptureScene::Draw() {
    class CRenderer *renderer;

    renderer = &gRenderer;
    G3X_Reset();
    renderer->Reset();
    renderer->SetCamera(&gCaptureCamera.mCamera);
    renderer->SetupMatrices();
    gCaptureContext->Draw();
    if (mState) {
        mState->Draw();
    }
    renderer->DrawWrapper();
    renderer->NopRenderer();
    reg_G3_SWAP_BUFFERS = 1;
}

void CCaptureScene::UpdateAfterDraw() {
    gCaptureContext->DrawUpper();
}

void CCaptureScene::OnDrawFinished() {
    gCaptureContext->OnDrawFinished();
}

void CCaptureScene::UpdateAfterVBlank() {
    CCaptureState *state;

    state = mState;
    if (state != NULL) {
        state->UpdateAfterVBlank();
    }
    gCaptureContext->UpdateAfterVBlank();
}

/* what the wireless parent sends about the capture */
struct CaptureParentInfo gCaptureParentInfo;
