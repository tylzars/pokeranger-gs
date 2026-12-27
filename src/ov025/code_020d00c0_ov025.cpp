#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_02096684.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov025/code_020d1a34_ov025.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02006ae4.h"
#include "main/code_0206149c.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"

extern CDoubleScreenContext gDoubleScreenContextObject;

CDoubleScreenScene::CDoubleScreenScene() {}

CDoubleScreenScene::~CDoubleScreenScene() {}

void CDoubleScreenScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(2);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForLCDC(8);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    GX_SetVisiblePlane(1);
    GXS_SetGraphicsMode(5);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | 0x4000;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
}

void CDoubleScreenScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "DoubleScreenScene.cpp", 0x81, __FUNCTION__);
    mContext = &gDoubleScreenContextObject;
    InitContext();
    gScreenFaders.StartFadeIn(0, 0x1e, 0);
    gScreenFaders.StartFadeIn(1, 0x1e, 0);
}

void CDoubleScreenScene::InitContext() {
    SetSyscallPage(0xc, gDoubleScreenSyscalls);
    gSoundManager.func_02021c8c();
    mContext->Init();
    mContext->LoadResources();
}

void CDoubleScreenScene::ReleaseResource() {
    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "DoubleScreenScene.cpp", 0xb2, __FUNCTION__);
    mContext->Term();
    mContext = NULL;
    NopRandom();
}

s32 CDoubleScreenScene::Update() {
    UpdateContext(mContext, 0);
}

s32 CDoubleScreenScene::UpdateContext(CDoubleScreenContext *context, s32 unused) {
    s32 nextSceneId;
    s32 requestedSceneId;

    nextSceneId = -2;
    context->Update(1);
    requestedSceneId = context->mSceneControl.mNextSceneId;
    if (requestedSceneId >= 0) {
        nextSceneId = requestedSceneId;
    }
    return nextSceneId;
}

void CDoubleScreenScene::Draw() {
    DrawDoubleScreenGraphics();
}

void CDoubleScreenScene::DrawDoubleScreenGraphics() {
    class CRenderer *renderer;
    CDoubleScreenContext *context;
    s32 unused1;
    s32 unused2;
    s32 unused3;
    s32 unused4;
    s32 unused5;
    s32 unused6;
    s32 unused7;
    s32 unused8;

    renderer = &gRenderer;
    context = mContext;
    G3X_Reset();
    renderer->Reset();
    renderer->SetCamera(&context->mCamera);
    context->Draw();
    Vec2 old = context->mCamera.mPos;
    Vec2 tmp = old;
    if (mShowsLowerHalf != FALSE) {
        tmp.mY -= 0xc0000;
    }
    context->mCamera.mPos = tmp;
    renderer->SetupMatrices();
    context->mCamera.mPos = old;
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CDoubleScreenScene::UpdateAfterDraw() {
    mContext->UpdateAfterDraw();
}

void CDoubleScreenScene::UpdateAfterVBlank(s32 frames) {
    BOOL showsLowerHalf;
    CDoubleScreenContext *context;
    CDoubleScreenContext *currentContext;

    showsLowerHalf = mShowsLowerHalf ^ TRUE;
    mShowsLowerHalf = showsLowerHalf;
    if (showsLowerHalf != FALSE) {
        GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
        GX_ResetBankForSubBG();
        GX_SetBankForSubOBJ(8);
        GX_SetBankForLCDC(4);
        reg_GX_DISPCAPCNT = 0x80320010;
        GXS_SetVisiblePlane(0x10);
    } else {
        GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
        GX_ResetBankForSubOBJ();
        GX_SetBankForSubBG(4);
        GX_SetBankForLCDC(8);
        reg_GX_DISPCAPCNT = 0x80330010;
        GXS_SetVisiblePlane(4);
    }
    context = mContext;
    if (!context) {
        return;
    }
    context->mShowsLowerHalf = mShowsLowerHalf;
    currentContext = mContext;
    currentContext->UpdateAfterVBlank();
}
