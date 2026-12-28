#include "registers.h"
#include "ov028/code_020d1b80_ov028.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "code_0207331c.h"
#include "ov028/code_020dc33c.h"
#include "ov002/code_020d1cec.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"
#include "code_02073038.h"
#include "code_02074f54.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200df78.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020edb9c.h"
#include "ov027/code_020db65c_types.h"
#include "ov028/code_020d2854.h"
#include "sound_ids.h"
#include "code_0207df7c.h"
#include "code_0206ca58.h"

s32 RunAndInvertTwin(s32 (*func)()) {
    if (func != NULL) {
        func();
    }
    return ~(s32) func;
}

CDemoScene::CDemoScene() {}

CDemoScene::~CDemoScene() {}

void CDemoScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_E);
    GX_SetBankForOBJ(VRAM_BANK_G);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xc | 0xa000;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x208 | 0x4400;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x1);
    GXS_SetGraphicsMode(5);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | 0x4000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4e04;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x700;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1a, 6);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    if (GetMasterBrightnessValue(&reg_GX_MASTER_BRIGHT) > 0) {
        gScreenFaders.SetMaxBrightness(0);
        gScreenFaders.SetMaxBrightness(1);
        return;
    }
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

void CDemoScene::LoadResource() {
    s32 creator;

    creator = gSceneCreatorPtr != NULL ? *gSceneCreatorPtr : 0;
    s32 inverted;
    u32 overlayId = (u32) SDK_OVERLAY_OV000_ID;
    FS_LoadOverlay(0, overlayId);
    inverted = ~(s32) ClearSceneHeapCallback;
    creator += (RunNever((void (*)()) RunAndInvertTwin, ClearSceneHeapCallback, 0) == inverted) << 7;
    gBinaryFileLoadManage->SetAsync(0, "DemoScene.cpp", 0xc5, __FUNCTION__);
    mContext = &gDemoContextObject;
    mState = (CDemoState *) mContext->GetState(DEMO_STATE_LOGO);
    mContext->mState = DEMO_STATE_LOGO;
    InitContext();
    creator *= RunUnlessListedConsole((void (*)()) RunAndInvertTwin, (void (*)()) RestoreSceneHeapCallback, 0) ==
               ~(s32) RestoreSceneHeapCallback;
    mContext->mScriptPlayer.Load(0x69f);
    mContext->mScriptPlayer.Init();
    creator += ((s32) RunIfRomReadsDiffer((void (*)()) RunAndInvertTwin, ClearSceneHeapCallback, 0) == inverted) << 7;
    FS_UnloadOverlay(0, overlayId);
    SetSceneCreator(gGameSystem.mSceneManage, (CScene * (*) (s32)) creator);
}

void CDemoScene::InitContext() {
    SetSyscallPage(0xe, &gDemoSyscalls);
    gSoundManager.ResetToCommonGroup();
    gSoundManager.LoadGroup(GRP_MENU_SYSTEM);
    gSoundManager.LoadGroup(GRP_EVE_KAZEKIRI);
    gSoundManager.LoadGroup(GRP_ENV_SEA_02);
    gSoundManager.LoadGroup(GRP_ENV_SEABREEZE_01);
    gSoundManager.LoadGroup(GRP_MENU_SIGN);
    gSoundManager.StopSeq(0);
    mContext->Init();
    mState->Enter(mContext);
    mContext->mNextState = DEMO_STATE_NONE;
}

void CDemoScene::ReleaseResource() {
    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "DemoScene.cpp", 0x10e, __FUNCTION__);
    mContext->Term();
    mContext = NULL;
    NopRandom();
    gSoundManager.StopSeq(0x14);
}

s32 CDemoScene::Update() {
    UpdateContext(mContext, 0);
}

s32 CDemoScene::UpdateContext(CDemoContext *context, s32 unused) {
    CDemoState *state;
    s32 nextSceneId;
    CDemoState *afterState;
    CDemoState *newState;
    CDemoState *oldState;
    CDemoState *enterState;
    s32 sceneId;

    state = mState;
    nextSceneId = -2;
    if (state) {
        state->Proc(context, 1);
    }
    context->Update(1, 0);
    afterState = mState;
    if (afterState) {
        afterState->UpdateAfterContext(context, 1);
    }
    s32 nextStateId = context->mNextState;
    if (nextStateId != DEMO_STATE_NONE) {
        newState = (CDemoState *) context->GetState(nextStateId);
        oldState = mState;
        if (newState != oldState) {
            if (oldState) {
                oldState->Leave(context);
            }
            mState = newState;
            context->mState = nextStateId;
            enterState = mState;
            if (enterState) {
                enterState->Enter(context);
            }
        }
        context->mNextState = DEMO_STATE_NONE;
    }
    sceneId = context->mNextSceneId;
    if (sceneId >= 0) {
        nextSceneId = sceneId;
        if (sceneId == SCENE_ID_FIELD || sceneId == SCENE_ID_PLAYER_SELECT ||
            sceneId == SCENE_ID_DOWNLOAD_MISSION_RESTART) {
            gSaveData.StartPlayTime();
        }
    }
    return nextSceneId;
}

void CDemoScene::Draw() {
    DrawDemoGraphics();
}

static inline BOOL IsDemoDualScreenCapture(CDemoContext *context) {
    return (context->mFlags & DEMO_FLAG_DUAL_CAPTURE) != 0;
}
void CDemoScene::DrawDemoGraphics() {
    CRenderer *renderer = &gRenderer;
    CDemoContext *context = mContext;
    G3X_Reset();
    renderer->Reset();
    renderer->SetCamera(&context->mCamera.mView);
    Vec2 saved = *&context->mCamera.mView.mPos;
    Vec2 pos = saved;
    if (IsDemoDualScreenCapture(mContext) == TRUE && mContext->mShowsLowerHalf == FALSE) {
        pos.mY += 0xc0000;
    }
    *&context->mCamera.mView.mPos = pos;
    renderer->SetupMatrices();
    context->Draw();
    CDemoState *state = mState;
    if (state) {
        state->Draw();
    }
    renderer->Draw();
    *&context->mCamera.mView.mPos = saved;
    reg_G3_SWAP_BUFFERS = 1;
}

void CDemoScene::UpdateAfterDraw() {
    mContext->UpdateAfterDraw();
}

void CDemoScene::UpdateAfterVBlank() {
    CDemoState *state;
    CDemoContext *context;

    state = mState;
    if (state) {
        state->UpdateAfterVBlank();
    }
    context = mContext;
    if (context == NULL) {
        return;
    }
    context->UpdateAfterVBlank();
}
