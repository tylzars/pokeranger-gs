#include "unk_plain_types.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02116654.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021018e4.h"
#include "g3_inlines.h"
#include "main/code_02056bc8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "gx_inlines.h"
#include "ov003/code_0210c32c.h"
#include "main/code_020023ac.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02053858.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_021159bc.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

CSkyGameScene::CSkyGameScene() {}

CSkyGameScene::~CSkyGameScene() {}

void CSkyGameScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(7);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_D);
    GX_SetBankForBGExtPltt(VRAM_BANK_G);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x400;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x500;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    GX_SetVisiblePlane(0x15);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
}

void CSkyGameScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(FALSE, "SkyGameScene.cpp", 0x8f, __FUNCTION__);
    mContext = &gSkyContextObject;
    mState = mContext->GetState(SKY_STATE_EVENT_FLIGHT);
    mContext->mState = SKY_STATE_EVENT_FLIGHT;
    gMessageWindow.Init(2, MESSAGE_SOUND_SET_COMMON, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
    InitContext();
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
}

void CSkyGameScene::InitContext() {
    mContext->mMode = SKY_MODE_GAME;
    mContext->Init(this);
    mState->Enter(mContext);
    mContext->mNextState = SKY_STATE_EVENT_FLIGHT;
}

void CSkyGameScene::ReleaseResource() {
    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(FALSE, "SkyGameScene.cpp", 0xc6, __FUNCTION__);
    mContext->Term();
    mContext = NULL;
    NopRandom();
    gSoundManager.StopSeq(0x14);
    gMessageWindow.ReleaseMessageWindow();
}

s32 CSkyGameScene::Update() {
    gMessageWindow.Update();
    UpdateContext(mContext, 0);
}

s32 CSkyGameScene::UpdateContext(CSkyContext *context, s32 unused) {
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

void CSkyGameScene::Draw() {
    DrawSkyGraphics();
    gMessageWindow.Draw();
}

void CSkyGameScene::DrawSkyGraphics() {
    CRenderer *renderer;
    CSkyContext *context;
    CSkyState *state;
    s32 top;
    s32 left;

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
    renderer->SetupMatrices();
    top = context->mShakeY << 0xc;
    left = context->mShakeX << 0xc;
    G3i_OrthoW_(top, top + 0xc0000, left, left + 0x100000, -0x1000, 0x1000, 0x18000, TRUE, NULL);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CSkyGameScene::UpdateAfterDraw() {
    mContext->UpdateAfterDraw();
}

void CSkyGameScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
    if (mContext != NULL) {
        mContext->UpdateAfterVBlank();
    }
    if (mState == NULL) {
        return;
    }
    mState->UpdateAfterVBlank();
}

inline CSkyContext::~CSkyContext() {}
