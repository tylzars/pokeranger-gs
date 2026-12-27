#include "unk_plain_types.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "ov003/code_0210eac0_types.h"

void CSkyEnvEffect::SetAlphaToMin() {
    mAlpha = 1;
}

void CSkyEnvEffect::Update(s32 frames) {
    UpdatePositionAndAlpha();
}

static inline BOOL IsRatiCaptureStarted(CSkyContext *context) {
    return (context->mFlags & 0x2000) != 0;
}

static inline void UpdatePositionAndAlpha_inline(CSkyEnvEffect *effect, struct Vec3 position) {
    effect->mWorldPosition.x = position.x;
    effect->mWorldPosition.y = position.y;
    effect->mWorldPosition.z = position.z;
}

void CSkyEnvEffect::UpdatePositionAndAlpha() {
    s32 depth;
    CSkyContext *context = gCurrentSkyContext;
    struct Vec3 pos __attribute__((aligned(4))) = *(Vec3 *) &mWorldPosition;
    u16 turnAngle = context->mEnvEffectManage->mAngle;

    if (turnAngle != 0) {
        s32 z;
        s32 xLimit;

        pos.x += MUL_FIXED12_ROUNDED(-(pos.z + 0x40000), FX_SinCosTable_[turnAngle >> 4 << 1]);
        z = pos.z;
        if (z < 0) {
            z = -z;
        }
        xLimit = (((z >> 0xc) << 7) / 0x200 + 0x180) << 0xc;
        if (pos.x > xLimit) {
            pos.x -= xLimit * 2;
        } else if (pos.x < -xLimit) {
            pos.x += xLimit * 2;
        }
    }
    CSkyEnvEffectManage *effectManage = context->mEnvEffectManage;
    pos.z += effectManage->mSpeed;
    pos.y = mSpawnPosY + effectManage->mOffsetY;
    UpdatePositionAndAlpha_inline(this, pos);
    if (IsRatiCaptureStarted(context) && pos.z > 0x80000) {
        Disable();
        return;
    }
    depth = mCamera->GetViewDepth(&mWorldPosition);
    if (depth > 0x40000) {
        s32 fadeDepth;

        mFixedSortKey = (depth >> 0xc) - 0x400;
        fadeDepth = depth - 0x140000;
        if (fadeDepth > 0) {
            s32 fade = (fadeDepth << 5) / 0xc0000;

            if (fade > 0x1f) {
                fade = 0x1f;
            } else if (fade < 1) {
                fade = 1;
            }
            mAlpha = 0x1f - fade;
        } else {
            mAlpha = 0x1e;
        }
        if (context->mMode != SKY_MODE_SKY && !IsRatiCaptureStarted(context)) {
            return;
        }
        if (AbsValue(pos.x) - 0x20000 > depth) {
            mFlags = mFlags | SKY_ENV_EFFECT_OUT_OF_VIEW;
            return;
        }
        mFlags = mFlags & ~SKY_ENV_EFFECT_OUT_OF_VIEW;
        return;
    }
    Disable();
}

void CSkyEnvEffect::Draw() {
    ActorCellBank *cellBank;
    s32 cellIndex;
    CActorDLCell **plainCells;
    CActorDLCell *cell;
    CActorDLCell *plainCell;
    u32 alpha;
    s32 scale;
    s32 screenX;
    s32 screenY;

    if ((mFlags & SKY_ENV_EFFECT_OUT_OF_VIEW) != 0) {
        return;
    }
    cellBank = mData->GetCellBank(mAnim);
    if (!cellBank) {
        return;
    }
    cellIndex = mAnimPlayer.mCellIndex;
    cell = cellBank->mCells[cellIndex];
    plainCells = cellBank->mPlainCells;
    plainCell = plainCells != NULL ? plainCells[cellIndex] : NULL;
    if (cell == NULL) {
        return;
    }
    alpha = mAlpha;
    if (alpha < 1) {
        return;
    }
    mDrawImp.mAlpha = alpha;
    scale = GetPerspectiveScale(&mWorldPosition);
    if (scale <= 0) {
        return;
    }
    mDrawImp.mAngle = -mCamera->mAngles.z;
    mDrawImp.mSin = FX_SinCosTable_[mDrawImp.mAngle >> 4 << 1];
    mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4 << 1) + 1];
    mCamera->ProjectToScreen(&mWorldPosition, &screenX, &screenY);
    mDrawImp.UpdateDrawParams(screenX, screenY, CActor::GetSortKey(), cell, plainCell, 1);
    mDrawPers.UpdateDrawParams(screenX, screenY, scale, CActor::GetSortKey(), cell, 0);
    gRenderer.AddDrawable(&mDrawPers);
}

s32 CSkyEnvEffect::GetPerspectiveScale(Vec3 *position) {
    s32 depth;

    depth = mCamera->GetViewDepth(position);
    return (0xa646e000 / (s64) depth);
}

void CSkyEnvEffect::CDrawPers::UpdateDrawParams(s32 x, s32 y, s32 scale, s32 sortKey, CActorDLCell *cell, s32 unused) {
    mDrawSortKey = sortKey;
    mX = x;
    mY = y;
    mScale = scale;
    mCell = cell;
}

s32 CSkyEnvEffect::CDrawPers::SetupDraw(s32 z, Vec2 *unused) {
    s32 oamCount;
    s32 y;
    s32 scale;

    G3_RestoreMtx(0);
    oamCount = mCell->mOamCount;
    y = mY;
    G3_Translate(mX, y, z + oamCount);
    scale = mScale;
    G3_Scale(scale, scale, 0x1000);
    return oamCount;
}

void CSkyEnvEffect::CDrawPers::SubmitDraw(IDrawableListener *listener) {
    CActor::CDrawImp *drawImp;

    drawImp = &mActor->mDrawImp;
    drawImp->SubmitDraw(listener);
}
