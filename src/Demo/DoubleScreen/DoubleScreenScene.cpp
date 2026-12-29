#include "Demo/DoubleScreen/DoubleScreenScene.h"
#include "graphics_hardware_startup.h"
#include "Scene/SceneIdMethods.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"

CDoubleScreenScene::CDoubleScreenScene() {}

CDoubleScreenScene::~CDoubleScreenScene() {}

void CDoubleScreenScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_B);
    GX_SetBankForBGExtPltt(VRAM_BANK_G);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    GX_SetBankForLCDC(VRAM_BANK_D);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    GX_SetVisiblePlane(GX_PLANEMASK_BG0);
    GXS_SetGraphicsMode(GX_BGMODE_5);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | 0x4000;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    G2x_SetBlendAlpha_(
        &reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0,
        GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 | GX_BLEND_PLANEMASK_BG3, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
}

void CDoubleScreenScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "DoubleScreenScene.cpp", 0x81, __FUNCTION__);
    mContext = &gDoubleScreenContextObject;
    InitContext();
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_LAST);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_LAST);
}

void CDoubleScreenScene::InitContext() {
    SetSyscallPage(0xc, gDoubleScreenSyscalls);
    gSoundManager.ResetToCommonGroup();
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

    nextSceneId = SCENE_ID_NONE;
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
    Vec2 drawPosition = old;
    if (mShowsLowerHalf != FALSE) {
        drawPosition.mY -= 0xc0000;
    }
    context->mCamera.mPos = drawPosition;
    renderer->SetupMatrices();
    context->mCamera.mPos = old;
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CDoubleScreenScene::UpdateAfterDraw() {
    mContext->UpdateAfterDraw();
}

void CDoubleScreenScene::UpdateAfterVBlank() {
    BOOL showsLowerHalf;
    CDoubleScreenContext *context;
    CDoubleScreenContext *currentContext;

    showsLowerHalf = mShowsLowerHalf ^ TRUE;
    mShowsLowerHalf = showsLowerHalf;
    if (showsLowerHalf != FALSE) {
        GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
        GX_ResetBankForSubBG();
        GX_SetBankForSubOBJ(VRAM_BANK_D);
        GX_SetBankForLCDC(VRAM_BANK_C);
        reg_GX_DISPCAPCNT = 0x80320010;
        GXS_SetVisiblePlane(GX_PLANEMASK_OBJ);
    } else {
        GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
        GX_ResetBankForSubOBJ();
        GX_SetBankForSubBG(VRAM_BANK_C);
        GX_SetBankForLCDC(VRAM_BANK_D);
        reg_GX_DISPCAPCNT = 0x80330010;
        GXS_SetVisiblePlane(GX_PLANEMASK_BG2);
    }
    context = mContext;
    if (!context) {
        return;
    }
    context->mShowsLowerHalf = mShowsLowerHalf;
    currentContext = mContext;
    currentContext->UpdateAfterVBlank();
}
