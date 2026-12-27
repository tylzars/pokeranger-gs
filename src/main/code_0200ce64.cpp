#include "main/code_0200d080.h"
#include "code_0206a008.h"
#include "unk_plain_types.h"
#include "main/code_0200ce30.h"
#include "main/code_02012000.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_util.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "code_02072fbc.h"
#include "code_020778f0.h"
#include "code_02077350.h"
#include "code_020788a0.h"
#include "code_0207d19c.h"
#include "code_0207df7c.h"
#include "code_02080800.h"
#include "code_02076ecc.h"
#include "memory_arena_bounds_and_init.h"
#include "os_reset.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204e55c.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211a728.h"
#include "screen_data_unpack.h"
#include "main/code_0200b4c0.h"
#include "code_02069f08.h"
#include "code_02069b44.h"
#include "unk_virtuals.h"
#include "main/code_0200ab40.h"
#include "code_020778d4.h"
#include "g3_inlines.h"

CRenderer gRenderer;
CameraHolder gDefaultCamera;

void CRenderer::Init() {
    mCamera = &gDefaultCamera.mCamera;
    mIsChainDone = TRUE;
    Reset();
}

void NopReleaseRenderer(void *renderer) {}

class CRenderer *CRenderer::Reset() {
    mFirstDrawable = NULL;
    mChainDrawable = NULL;
    mChainMatrixIndex = 0;
    return this;
}

void CRenderer::AddDrawable(CDrawable *drawable) {
    CDrawable *next;
    CDrawable *prev;

    next = mFirstDrawable;
    prev = NULL;
    if (next) {
        for (; next;) {
            if (next->mUnk_04 > drawable->mUnk_04) {
                break;
            }
            prev = next;
            next = next->mUnk_08;
        }
    }
    drawable->mUnk_08 = next;
    if (!prev) {
        mFirstDrawable = drawable;
    } else {
        prev->mUnk_08 = drawable;
    }
}

void CRenderer::SetCamera(struct Camera *camera) {
    if (!camera) {
        camera = &gDefaultCamera.mCamera;
    }
    mCamera = camera;
}

void CRenderer::Draw() {
    CDrawable *drawable;
    CDrawable *current;
    CDrawable *drawn;

    if (!mFirstDrawable) {
        return;
    }
    s32 matrixIndex = 0;
    reg_G3_MTX_PUSH = matrixIndex;
    for (drawable = mFirstDrawable; drawable; drawable = drawable->mUnk_08) {
        current = drawable;
        matrixIndex += current->func_v2(matrixIndex, (struct Unk020031ac *) mCamera);
        drawn = drawable;
        drawn->func_v3(NULL);
    }
    G3_PopMtx(1);
}

void CRenderer::DrawWrapper() {
    Draw();
}

void CRenderer::SetupMatrices() {
    G3i_OrthoW_(0, 0xc0000, 0, 0x100000, -0x1000, 0x1000, 0x18000, 1, NULL);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    MultCameraViewMatrix(mCamera);
    reg_G3_MTX_STORE = 0;
}

void CRenderer::NopRenderer() {}

void CRenderer::OnDrawDone() {
    struct DrawableView *next;
    struct DrawableView *drawable;

    next = mChainDrawable->mNext;
    mChainDrawable = next;
    if (!next) {
        mIsChainDone = TRUE;
        return;
    }
    mChainMatrixIndex = mChainMatrixIndex - next->mFuncs->mUnk_08(next, mChainMatrixIndex, mCamera);
    drawable = mChainDrawable;
    drawable->mFuncs->mUnk_0c(drawable, this);
}

CRenderer::~CRenderer() {}

CameraHolder::~CameraHolder() {}

Camera::Camera() {
    mPos.mUnk_00 = 0x80000;
    mPos.mUnk_04 = 0x60000;
    mSin = 0;
    mCos = 0x1000;
    mAngle = 0;
}

void MultCameraViewMatrix(struct Camera *camera) {
    s32 posY;

    G3_Translate(0x80, 0x60, 0);
    if (camera->mAngle != 0) {
        G3_RotZ(camera->mSin, camera->mCos);
    }
    posY = camera->mPos.mUnk_04 >> 0xc;
    G3_Translate(-(camera->mPos.mUnk_00 >> 0xc), -posY, 0);
}

void ScreenToWorld(struct Unk020031ac *cameraPos, struct Unk020031ac *screenPos, struct Unk020031ac *worldPos) {
    worldPos->mUnk_00 = screenPos->mUnk_00 + cameraPos->mUnk_00 - 0x80000;
    worldPos->mUnk_04 = screenPos->mUnk_04 + cameraPos->mUnk_04 - 0x60000;
}

void WorldToScreen(struct Unk020031ac *cameraPos, struct Unk020031ac *worldPos, struct Unk020031ac *screenPos) {
    screenPos->mUnk_00 = worldPos->mUnk_00 - cameraPos->mUnk_00 + 0x80000;
    screenPos->mUnk_04 = worldPos->mUnk_04 - cameraPos->mUnk_04 + 0x60000;
}

BOOL IsSquareOnScreen(struct Unk020031ac *cameraPos, struct Unk020031ac *worldPos, s32 halfSize) {
    s32 x;
    s32 y;
    struct Unk020031ac screenPos;

    WorldToScreen(cameraPos, worldPos, &screenPos);
    x = screenPos.mUnk_00;
    y = screenPos.mUnk_04;
    if (x + halfSize < 0) {
        return FALSE;
    }
    if (x - halfSize >= 0x100000) {
        return FALSE;
    }
    if (y + halfSize < 0) {
        return FALSE;
    }
    return y - halfSize < 0xc0000;
}

void Camera::SetAngle(u16 angle) {
    s32 index;

    mAngle = angle;
    index = angle >> 4;
    mSin = FX_SinCosTable_[index << 1];
    mCos = FX_SinCosTable_[(index << 1) + 1];
}

void NNS_G2dUnpackNCG(NNSG2dCharacterData *charData) {
    charData->mRawData = (void *) ((s32) charData->mRawData + (s32) charData);
}
