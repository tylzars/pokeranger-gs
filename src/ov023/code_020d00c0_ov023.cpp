#include "registers.h"
#include "ov023/code_020d00c0_ov023.h"
#include "main/code_020096fc.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "ov023/code_020d0d98.h"
#include "fx_mtx44.h"
#include "code_02071984.h"
#include "geometry_matrix_commands.h"
#include "ov023/code_020d1a58.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "ov002/code_020e6f90.h"

CWaterScene::CWaterScene() {}

CWaterScene::~CWaterScene() {}

void CWaterScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(0xc);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    GX_SetVisiblePlane(0);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubOBJ(0x100);
    GX_SetBankForSubBG(0x80);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

void CWaterScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "WaterScene.cpp", 0x90, __FUNCTION__);
    mUnk_14 = &gWaterContextObject;
    InitContext();
    gScreenFaders.StartFadeIn(0, 0x1e, 0);
    gScreenFaders.StartFadeIn(1, 0x1e, 0);
}

void CWaterScene::InitContext() {
    SetSyscallPage(5, gWaterSyscalls);
    gSoundManager.func_02021c8c();
    gSoundManager.LoadGroup(0xb0);
    gSoundManager.StopSeq(0);
    mUnk_14->Init();
    mUnk_14->LoadResources();
    mUnk_10 = (CWaterState *) mUnk_14->GetState(WATER_STATE_INFO);
    mUnk_14->mState = WATER_STATE_INFO;
    mUnk_10->Enter(mUnk_14);
    mUnk_14->mNextState = WATER_STATE_NONE;
}

void CWaterScene::ReleaseResource() {
    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "WaterScene.cpp", 0xcc, __FUNCTION__);
    mUnk_14->Term();
    mUnk_14 = NULL;
    NopRandom();
    gSoundManager.StopSeq(0x14);
}

s32 CWaterScene::Update() {
    UpdateContext(mUnk_14, 0);
}

s32 CWaterScene::UpdateContext(CWaterContext *context, s32 unused) {
    CWaterState *procState;
    s32 nextSceneId;
    CWaterState *afterState;
    CWaterState *nextState;
    s32 stateId;
    CWaterState *oldState;
    CWaterState *newState;
    s32 sceneId;

    procState = mUnk_10;
    nextSceneId = -2;
    if (procState) {
        procState->Proc(context, 1);
    }
    context->Update(1, unused);
    afterState = mUnk_10;
    if (afterState) {
        afterState->UpdateAfterContext(context, 1);
    }
    stateId = context->mNextState;
    if (stateId != WATER_STATE_NONE) {
        nextState = (CWaterState *) context->GetState(stateId);
        oldState = mUnk_10;
        if (nextState != oldState) {
            if (oldState) {
                oldState->Leave(context);
            }
            mUnk_10 = nextState;
            context->mState = stateId;
            newState = mUnk_10;
            if (newState) {
                newState->Enter(context);
            }
        }
        context->mNextState = WATER_STATE_NONE;
    }
    sceneId = context->mNextSceneId;
    if (sceneId >= 0) {
        nextSceneId = sceneId;
    }
    return nextSceneId;
}

void CWaterScene::Draw() {
    DrawWaterGraphics();
}

extern "C" s32 func_02071960(void *a0, s32 a1, s32 a2);

void CWaterScene::DrawWaterGraphics() {
    CRenderer *renderer;
    CWaterContext *context;
    CWaterState *state;
    void *projection;
    u8 projectionMtx[64];
    u8 offsetMtx[64];

    renderer = &gRenderer;
    context = mUnk_14;
    G3X_Reset();
    renderer->Reset();
    renderer->SetCamera(&context->mCamera);
    context->Draw();
    state = mUnk_10;
    if (state) {
        state->Draw();
    }
    MTX_OrthoW(0, 0x100000, 0, 0xc0000, -0x1000, 0x1000, 0x18000, (MtxFx44 *) projectionMtx);
    func_02071960(offsetMtx, -0x1000, 0);
    projection = projectionMtx;
    MTX_Concat44((const MtxFx44 *) projection, (const MtxFx44 *) offsetMtx, (MtxFx44 *) projection);
    G3_MtxMode(0);
    G3_LoadMtx44(projectionMtx);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    MultCameraViewMatrix(&context->mCamera);
    reg_G3_MTX_STORE = 0;
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CWaterScene::UpdateAfterDraw() {
    mUnk_14->UpdateAfterDraw();
}

void CWaterScene::UpdateAfterVBlank(s32 frames) {
    CWaterContext *context = mUnk_14;
    if (!context) {
        return;
    }
    context->UpdateAfterVBlank();
}
