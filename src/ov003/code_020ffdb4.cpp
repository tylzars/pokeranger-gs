#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020feb94.h"
#include "main/code_02047974.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02043bdc.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e3fb4.h"
#include "main/code_02041f14.h"
#include "ov003/code_020da4c8.h"
#include "ov002/code_0210e584.h"
#include "ov003/code_020fe0e8.h"
#include "code_02079c48.h"
#include "code_02094ec4.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0210f240.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020dca10.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "ov002/code_020e2f54.h"
#include "ov003/code_021198c8.h"

CSkyScene::CSkyScene() {}

CSkyScene::~CSkyScene() {}

void CSkyScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(7);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(8);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x400;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x104 | 0x400;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    GX_SetVisiblePlane(0x15);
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
}

void CSkyScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "SkyScene.cpp", 0x98, __FUNCTION__);
    mContext = &gSkyContextObject;
    mState = mContext->GetState(SKY_STATE_NORMAL);
    mContext->mState = SKY_STATE_NORMAL;
    gMessageWindow.Init(2, 0, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
    InitContext();
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
}

void CSkyScene::InitContext() {
    mContext->mMode = SKY_MODE_SKY;
    mContext->Init(this);
    mState->Enter((CStaffrollContext *) mContext);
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
                ((UnkVirtuals *) newState)->func_v0(context);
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

void CSkyScene::UpdateAfterVBlank(s32 frames) {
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
