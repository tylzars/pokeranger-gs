#include "ov030/code_020d00c0_ov030.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "code_02074f54.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "gx_inlines.h"
#include "code_02073038.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "sound_ids.h"
#include "code_02074a94.h"

CSignMemoScene::CSignMemoScene() {}

CSignMemoScene::~CSignMemoScene() {}

void CSignMemoScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForLCDC(VRAM_BANK_D);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x318 | 0x400;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x1);
    GXS_SetGraphicsMode(5);
    GX_SetBankForSubBG(VRAM_BANK_C);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | 0x4000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(0x4);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
}

void CSignMemoScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "SignMemoScene.cpp", 0x85, __FUNCTION__);
    mContext = &gSignMemoContextObject;
    mCurrentState = mContext->GetState(SIGN_MEMO_STATE_LIST);
    mContext->mState = SIGN_MEMO_STATE_LIST;
    InitContext();
}

void CSignMemoScene::InitContext() {
    gSoundManager.ResetToCommonGroup();
    gSoundManager.LoadGroup(GRP_MENU_SIGN);
    gSoundManager.LoadGroup(GRP_MENU_SYSTEM);
    mContext->Init();
    mContext->mPrevSceneId = mPrevSceneId;
    mContext->mFlags |= SIGN_MEMO_FLAG_CAN_EDIT;
    mCurrentState->Enter(mContext);
    mContext->mNextState = SIGN_MEMO_STATE_NONE;
}

void CSignMemoScene::ReleaseResource() {
    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "SignMemoScene.cpp", 0xba, __FUNCTION__);
    TermSignMemoContext(mContext);
    mContext = NULL;
    NopRandom();
}

s32 CSignMemoScene::Update() {
    UpdateContext(mContext, 0);
}

s32 CSignMemoScene::UpdateContext(CSignMemoContext *context, s32 unused) {
    s32 nextScene = -2;
    CSignMemoState *state;
    s32 stateId;

    if (mCurrentState != NULL) {
        mCurrentState->Proc(context, 1);
    }
    NopUpdateSignMemoContext(context, 1, 0);
    if (mCurrentState != NULL) {
        mCurrentState->UpdateAfterContext(context, 1);
    }
    stateId = context->mNextState;
    if (stateId != SIGN_MEMO_STATE_NONE) {
        state = context->GetState(stateId);
        if (state != mCurrentState) {
            if (mCurrentState != NULL) {
                mCurrentState->Leave(context);
            }
            mCurrentState = state;
            context->mState = stateId;
            if (mCurrentState != NULL) {
                mCurrentState->Enter(context);
            }
        }
        context->mNextState = SIGN_MEMO_STATE_NONE;
    }
    if (context->mNextSceneId >= 0) {
        nextScene = context->mNextSceneId;
    }
    return nextScene;
}

void CSignMemoScene::Draw() {
    DrawSignMemoGraphics();
}

void CSignMemoScene::DrawSignMemoGraphics() {
    class CRenderer *renderer;

    renderer = &gRenderer;
    G3X_Reset();
    renderer->Reset();
    renderer->SetCamera(&mContext->mCamera);
    NopDrawSignMemoContext(mContext);
    if (mCurrentState) {
        mCurrentState->Draw();
    }
    renderer->SetupMatrices();
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CSignMemoScene::UpdateAfterDraw() {
    mContext->UpdateAfterDraw();
}

void CSignMemoScene::UpdateAfterVBlank() {
    CSignMemoContext *context;

    if (mCurrentState) {
        mCurrentState->UpdateAfterVBlank();
    }
    context = mContext;
    if (context == NULL) {
        return;
    }
    context->UpdateAfterVBlank();
}
