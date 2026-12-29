#include "Script/SkillAndSaveSyscalls.h"
#include "Sky/SkyColorFilter.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"

CSkyScene::CSkyScene() {}

CSkyScene::~CSkyScene() {}

void CSkyScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(7);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_D);
    GX_SetBankForBGExtPltt(VRAM_BANK_G);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x400;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x104 | 0x400;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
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
}

void CSkyScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "SkyScene.cpp", 0x98, __FUNCTION__);
    mContext = &gSkyContextObject;
    mState = mContext->GetState(SKY_STATE_NORMAL);
    mContext->mState = SKY_STATE_NORMAL;
    gMessageWindow.Init(2, MESSAGE_SOUND_SET_COMMON, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG2,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG3, 0x1d, 2);
    InitContext();
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
}

void CSkyScene::InitContext() {
    mContext->mMode = SKY_MODE_SKY;
    mContext->Init(this);
    mState->Enter(mContext);
    mContext->mNextState = SKY_STATE_NONE;
}

void CSkyScene::ReleaseResource() {
    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "SkyScene.cpp", 0xcf, __FUNCTION__);
    mContext->Term();
    mContext = NULL;
    NopRandom();
    gSoundManager.StopSeq(0x14);
    gMessageWindow.ReleaseMessageWindow();
}

s32 CSkyScene::Update() {
    gMessageWindow.Update();
    UpdateContext(mContext, 0);
}

s32 CSkyScene::UpdateContext(CSkyContext *context, s32 unused) {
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

void CSkyScene::Draw() {
    DrawSkyGraphics();
    gMessageWindow.Draw();
}

void CSkyScene::DrawSkyGraphics() {
    CRenderer *renderer;
    CSkyContext *context;
    CSkyState *state;

    renderer = (&gRenderer);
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
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CSkyScene::UpdateAfterDraw() {
    mContext->UpdateAfterDraw();
}

void CSkyScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
    if (mContext != NULL) {
        mContext->UpdateAfterVBlank();
    }
    if (mState == NULL) {
        return;
    }
    mState->UpdateAfterVBlank();
}

void SkyCamera::InitCamera(s32 index, s32 pitch, Vec3 *target) {
    this[index].Init(pitch, target);
}

#pragma opt_propagation off
void SkyCamera::UpdateCameras(s32 frames) {
    SkyCamera *camera = this;
    s32 index;
    struct Vec3 angles = camera->mAngles;
    s32 pitch = angles.x;
    s32 yaw = angles.y;
    s32 roll = angles.z;

    index = 0;
    do {
        if ((camera->mFlags & SKY_CAMERA_ON) != 0) {
            if (index != 0) {
                if ((camera->mFlags & SKY_CAMERA_FOLLOW_PITCH) != 0) {
                    camera->mAngles.x = pitch;
                }
                if ((camera->mFlags & SKY_CAMERA_FOLLOW_YAW) != 0) {
                    camera->mAngles.y = yaw;
                }
                if ((camera->mFlags & SKY_CAMERA_FOLLOW_ROLL) != 0) {
                    camera->mAngles.z = roll;
                }
            }
            camera->Update(frames);
        }
        index++;
        camera++;
    } while (index < 4);
}

#pragma opt_propagation reset

SkyCamera::SkyCamera() : mFlags(0), mUnused18(0) {}

SkyCamera::~SkyCamera() {}
