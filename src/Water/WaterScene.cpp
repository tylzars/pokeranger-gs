#include "Water/WaterScene.h"
#include "Graphics/DisplaySystem.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "Water/WaterContext.h"
#include "fx_mtx44.h"
#include "matrix_4x4_concat.h"
#include "geometry_matrix_commands.h"
#include "Water/WaterEnemyAndPlayerSyscalls.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "display_and_blank_interrupts.h"
#include "geometry_engine_reset_and_state.h"
#include "Scene/SceneIdMethods.h"
#include "sound_ids.h"
#include "Scene/scene_ids.h"

CWaterScene::CWaterScene() {}

CWaterScene::~CWaterScene() {}

void CWaterScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_C | VRAM_BANK_D);
    GX_SetBankForBGExtPltt(VRAM_BANK_G);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    GX_SetVisiblePlane(0);
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_(
        &reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0,
        GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 | GX_BLEND_PLANEMASK_BG3, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

void CWaterScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "WaterScene.cpp", 0x90, __FUNCTION__);
    mContext = &gWaterContextObject;
    InitContext();
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_LAST);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_LAST);
}

void CWaterScene::InitContext() {
    SetSyscallPage(5, gWaterSyscalls);
    gSoundManager.ResetToCommonGroup();
    gSoundManager.LoadGroup(GRP_ASS_WATER);
    gSoundManager.StopSeq(0);
    mContext->Init();
    mContext->LoadResources();
    mState = (CWaterState *) mContext->GetState(WATER_STATE_INFO);
    mContext->mState = WATER_STATE_INFO;
    mState->Enter(mContext);
    mContext->mNextState = WATER_STATE_NONE;
}

void CWaterScene::ReleaseResource() {
    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "WaterScene.cpp", 0xcc, __FUNCTION__);
    mContext->Term();
    mContext = NULL;
    NopRandom();
    gSoundManager.StopSeq(0x14);
}

s32 CWaterScene::Update() {
    UpdateContext(mContext, 0);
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

    procState = mState;
    nextSceneId = SCENE_ID_NONE;
    if (procState) {
        procState->Proc(context, 1);
    }
    context->Update(1, unused);
    afterState = mState;
    if (afterState) {
        afterState->UpdateAfterContext(context, 1);
    }
    stateId = context->mNextState;
    if (stateId != WATER_STATE_NONE) {
        nextState = (CWaterState *) context->GetState(stateId);
        oldState = mState;
        if (nextState != oldState) {
            if (oldState) {
                oldState->Leave(context);
            }
            mState = nextState;
            context->mState = stateId;
            newState = mState;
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

void CWaterScene::DrawWaterGraphics() {
    CRenderer *renderer;
    CWaterContext *context;
    CWaterState *state;
    void *projection;
    u8 projectionMtx[64];
    u8 offsetMtx[64];

    renderer = &gRenderer;
    context = mContext;
    G3X_Reset();
    renderer->Reset();
    renderer->SetCamera(&context->mCamera);
    context->Draw();
    state = mState;
    if (state) {
        state->Draw();
    }
    MTX_OrthoW(0, 0x100000, 0, 0xc0000, -FIXED12_UNIT, FIXED12_UNIT, 0x18000, (MtxFx44 *) projectionMtx);
    MTX_RotZ44_(offsetMtx, -FIXED12_UNIT, 0);
    projection = projectionMtx;
    MTX_Concat44((const MtxFx44 *) projection, (const MtxFx44 *) offsetMtx, (MtxFx44 *) projection);
    G3_MtxMode(GX_MTXMODE_PROJECTION);
    G3_LoadMtx44(projectionMtx);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(GX_MTXMODE_POSITION);
    G3_Scale(0x1000000, 0x1000000, FIXED12_UNIT);
    MultCameraViewMatrix(&context->mCamera);
    reg_G3_MTX_STORE = 0;
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CWaterScene::UpdateAfterDraw() {
    mContext->UpdateAfterDraw();
}

void CWaterScene::UpdateAfterVBlank() {
    CWaterContext *context = mContext;
    if (!context) {
        return;
    }
    context->UpdateAfterVBlank();
}
