#include "Sky/Script/SkySyscalls.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"

CStaffrollScene::CStaffrollScene() {}

CStaffrollScene::~CStaffrollScene() {}

void CStaffrollScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_D);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GX_SetBankForSubBG(VRAM_BANK_C);
    GX_SetBankForSubBGExtPltt(VRAM_BANK_H);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x294;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    G2x_SetBlendAlpha_(
        &reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0,
        GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 | GX_BLEND_PLANEMASK_BG3, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
}

inline CSkyContext::~CSkyContext() {}

void CStaffrollScene::LoadResource() {
    CStaffrollContext *context;

    gBinaryFileLoadManage->SetAsync(FALSE, "StaffrollScene.cpp", 0x94, __FUNCTION__);
    context = new CStaffrollContext;
    mContext = context;
    mState = context->GetState(SKY_STATE_EVENT_FLIGHT);
    mContext->mState = SKY_STATE_EVENT_FLIGHT;
    InitContext();
}

void CStaffrollScene::InitContext() {
    mContext->mMode = SKY_MODE_STAFFROLL;
    mContext->Init(this);
    mState->Enter(mContext);
    mContext->mNextState = SKY_STATE_EVENT_FLIGHT;
}

void CStaffrollScene::ReleaseResource() {
    CSkyContext *context;

    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(FALSE, "StaffrollScene.cpp", 0xc0, __FUNCTION__);
    mContext->Term();
    context = mContext;
    if (context != NULL) {
        delete context;
        mContext = NULL;
    }
    mContext = NULL;
    NopRandom();
    gSoundManager.StopSeq(0x14);
}

s32 CStaffrollScene::Update() {
    UpdateContext(mContext, 0);
}

s32 CStaffrollScene::UpdateContext(CStaffrollContext *context, s32 unused) {
    CSkyState *actState;
    s32 nextSceneId;
    CSkyState *procState;
    CSkyState *afterState;
    CSkyState *nextState;
    CSkyState *oldState;
    CSkyState *newState;
    s32 sceneId;

    actState = mState;
    nextSceneId = SCENE_ID_NONE;
    if (actState) {
        actState->UpdateBeforeProc(context, 1);
    }
    procState = mState;
    if (procState) {
        procState->Proc(context, 1);
    }
    context->Update(1);
    afterState = mState;
    if (afterState) {
        afterState->UpdateAfterContext(context, 1);
    }
    s32 stateId = context->mNextState;
    if (stateId != SKY_STATE_NONE) {
        nextState = context->GetState(stateId);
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
        context->mNextState = SKY_STATE_NONE;
    }
    sceneId = context->mNextSceneId;
    if (sceneId >= 0) {
        nextSceneId = sceneId;
    }
    return nextSceneId;
}

void CStaffrollScene::Draw() {
    DrawSkyGraphics();
}

void CStaffrollScene::DrawSkyGraphics() {
    class CRenderer *renderer;
    CSkyState *state;

    renderer = &gRenderer;
    G3X_Reset();
    renderer->Reset();
    renderer->SetCamera(&mContext->mCamera);
    mContext->Draw();
    state = mState;
    if (state) {
        state->Draw();
    }
    renderer->SetupMatrices();
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CStaffrollScene::UpdateAfterDraw() {
    mContext->UpdateAfterDraw();
}

void CStaffrollScene::UpdateAfterVBlank() {
    if (!mContext) {
        return;
    }
    mContext->UpdateAfterVBlank();
}
