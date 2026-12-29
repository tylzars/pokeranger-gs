#include "Demo/DemoScene.h"
#include "graphics_hardware_startup.h"
#include "Graphics/DisplaySystem.h"
#include "background_screen_and_character_addresses.h"
#include "master_brightness_read.h"
#include "Demo/GameTitleScene.h"
#include "Field/CaptureToFieldCreator.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "display_and_blank_interrupts.h"
#include "geometry_engine_reset_and_state.h"
#include "Scene/SceneManage.h"
#include "Field/FieldScene.h"
#include "sound_ids.h"
#include "overlay_load_and_unload.h"
#include "game_files.h"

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
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_E);
    GX_SetBankForOBJ(VRAM_BANK_G);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xc | 0xa000;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x208 | 0x4400;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(GX_PLANEMASK_BG0);
    GXS_SetGraphicsMode(GX_BGMODE_5);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | 0x4000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4e04;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x700;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG3,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 |
                           GX_BLEND_PLANEMASK_BG3 | GX_BLEND_PLANEMASK_BD,
                       0x1a, 6);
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
    mState = mContext->GetState(DEMO_STATE_LOGO);
    mContext->mState = DEMO_STATE_LOGO;
    InitContext();
    creator *= RunUnlessListedConsole((void (*)()) RunAndInvertTwin, (void (*)()) RestoreSceneHeapCallback, 0) ==
               ~(s32) RestoreSceneHeapCallback;
    mContext->mScriptPlayer.Load(FILE_DEMO_SCRIPT);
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
    nextSceneId = SCENE_ID_NONE;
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
        newState = context->GetState(nextStateId);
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
    Vec2 saved = context->mCamera.mView.mPos;
    Vec2 pos = saved;
    if (IsDemoDualScreenCapture(mContext) == TRUE && mContext->mShowsLowerHalf == FALSE) {
        pos.mY += 0xc0000;
    }
    context->mCamera.mView.mPos = pos;
    renderer->SetupMatrices();
    context->Draw();
    CDemoState *state = mState;
    if (state) {
        state->Draw();
    }
    renderer->Draw();
    context->mCamera.mView.mPos = saved;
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
