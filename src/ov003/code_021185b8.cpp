#include "unk_plain_types.h"
#include "ov003/code_02117fcc.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "ov003/code_02102428.h"
#include "ov003/code_0210c32c.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "gx_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02006cf8.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02114dc4.h"
#include "ov003/code_02118c30.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "code_0206c0ec.h"
#include "code_0206ca58.h"

CStaffrollScene::CStaffrollScene() {}

CStaffrollScene::~CStaffrollScene() {}

void CStaffrollScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_D);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    GX_SetVisiblePlane(0x15);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GX_SetBankForSubBG(VRAM_BANK_C);
    GX_SetBankForSubBGExtPltt(VRAM_BANK_H);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x294;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0xf, 0, 0);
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
    nextSceneId = -2;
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
