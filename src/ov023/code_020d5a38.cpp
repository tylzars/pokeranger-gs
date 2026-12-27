#include "ov023/code_020d4d3c.h"
#include "unk_plain_types.h"
#include "ov023/code_020d1a58.h"
#include "main/code_02010000.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_0200fbcc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d33a0.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_02027504.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "dma_busy_and_transfer_wait.h"
#include "main/code_0201ab68.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_0200c14c.h"
#include "main/code_02010d78.h"
#include "gx_inlines.h"
#include "g3_inlines.h"

void CWaterActor::Update(s32 a1) {
    CActor::Update(a1);
}

void CWaterEnemyObject::StopWithAnim(s32 a1) {
    s32 v1;

    v1 = mFacingAngle;
    SetAnim(a1, 0);
    SetFacingAngle(v1);
    mState = WATER_ACTOR_STATE_IDLE;
}

BOOL CWaterActor::IsHitting(struct UnkS32x3 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    BOOL v4;

    v1 = a1->mUnk_00 - mHitCircle.mUnk_00;
    v2 = a1->mUnk_04 - mHitCircle.mUnk_04;
    v3 = a1->mUnk_08 + mHitCircle.mUnk_08;
    v4 = FALSE;
    if ((v1 < 0 ? -v1 : v1) > v3) {
        return v4;
    }
    if ((v2 < 0 ? -v2 : v2) > v3) {
        return v4;
    }
    if ((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12) <=
        (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        v4 = TRUE;
    }
    return v4;
}

BOOL CWaterActor::HasLeftArea(s32 a1) {
    BOOL v1;
    Vec2 *v2;

    v1 = FALSE;
    v2 = (GetPosition());
    struct Vec2 w = *v2;
    if (mSpeed > 0) {
        if (w.mY - mHitCircle.mUnk_08 > a1 + 0x100000) {
            v1 = TRUE;
        }
    } else if (w.mY + mHitCircle.mUnk_08 < -a1) {
        v1 = TRUE;
    }
    return v1;
}

static inline s32 func_ov023_020d5b84_inline(CWaterActor *a0) {
    return a0->mAnimPlayer.mHeight;
}

void CWaterActor::Draw() {
    CWaterActor *a0 = this;
    struct ActorCellBank *v1;
    s32 v2;
    CActorDLCell *v4;
    CActorDLCell *v5;
    Vec2 *v6;
    s32 v7;
    s32 v8;

    a0->CActor::Draw();
    if ((a0->mFlags & WATER_ACTOR_BLUR) == 0) {
        return;
    }
    v1 = a0->mData->GetCellBank(a0->mAnim);
    if (!v1) {
        return;
    }
    v2 = a0->mAnimPlayer.mCellIndex;
    v4 = v1->mCells[v2];
    v5 = v1->mPlainCells ? v1->mPlainCells[v2] : 0;
    if (!v4) {
        return;
    }
    v6 = a0->GetPosition();
    v7 = v6->mX + a0->mAnimPlayer.mOffset.mX >> 0xc;
    v8 = v6->mY + a0->mAnimPlayer.mOffset.mY -
             (a0->mHeightMotion.mBaseHeight + a0->mHeightMotion.mOffset + func_ov023_020d5b84_inline(a0)) >>
         0xc;
    UpdateWaterAfterimages(&a0->mDrawBlur, v7, v8, a0->CActor::GetSortKey(), v5);
    gRenderer.AddDrawable(&a0->mDrawBlur);
}

void StartWaterAfterimages(CWaterActor::CDrawBlur *a0, s32 a1, s32 a2, s32 a3) {
    CWaterActor *v1;

    v1 = a0->mActor;
    v1->mFlags = v1->mFlags | WATER_ACTOR_BLUR;
    a0->mUnusedColor = a3;
    a0->mAfterimageCount = 0;
    a0->mAfterimageInterval = a1;
    if (a2 >= 0x10) {
        a2 = 0x10;
    }
    a0->mAfterimageGoalCount = a2;
    a0->mAfterimageIntervalFrames = a0->mAfterimageInterval;
}

void StopWaterAfterimages(CWaterActor::CDrawBlur *a0) {
    CWaterActor *v1;

    v1 = a0->mActor;
    v1->mFlags = v1->mFlags & ~WATER_ACTOR_BLUR;
}

void UpdateWaterAfterimages(CWaterActor::CDrawBlur *p, s32 a1, s32 a2, s32 a3, CActorDLCell *a4) {
    p->mAfterimageIntervalFrames++;
    if (p->mAfterimageIntervalFrames >= p->mAfterimageInterval) {
        p->mAfterimageIntervalFrames = 0;
        if (p->mAfterimageCount < p->mAfterimageGoalCount) {
            p->mAfterimageCount++;
        }
        for (s32 i = p->mAfterimageCount - 1; i > 0; i--) {
            p->mAfterimages[i] = p->mAfterimages[i - 1];
            p->mAfterimages[i].mAlpha -= 2;
            if (p->mAfterimages[i].mAlpha < 0) {
                p->mAfterimages[i].mAlpha = 0;
            }
        }
    }
    p->mUnk_04 = a3;
    p->mAfterimages[0].mX = a1;
    p->mAfterimages[0].mY = a2;
    p->mAfterimages[0].mCell = a4;
    p->mAfterimages[0].mAlpha = 0x1f;
}

s32 CWaterActor::CDrawBlur::func_v2(s32 a1, Vec2 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    G3_RestoreMtx(0);
    v2 = mAfterimages[0].mCell->mOamCount;
    v1 = v2;
    v1 += v2 * mAfterimageCount;
    v3 = mAfterimages[0].mY;
    G3_Translate(mAfterimages[0].mX, v3, a1 + v1);
    return v1;
}

static inline u32 func_ov023_020d5d88_inline(struct TexturePalette *a0) {
    return (a0->mVramKey & 0xffff) << 3;
}

static inline s32 func_ov023_020d5d88_inline2(struct TexturePalette *a0) {
    return a0->mFormat == 2;
}

static inline void func_ov023_020d5d88_inline3(struct TexturePalette *a0) {
    reg_G3_TEXPLTT_BASE = func_ov023_020d5d88_inline(a0) >> (4 - func_ov023_020d5d88_inline2(a0));
}

void CWaterActor::CDrawBlur::func_v3(IDrawableListener *a1) {
    struct TexturePalette *v2;
    s32 i;

    if (mAfterimageCount <= 1) {
        return;
    }
    for (i = 1; i < mAfterimageCount; i++) {
        if (mAfterimages[i].mAlpha != 0) {
            G3_RestoreMtx(0);
            s32 v1 = mAfterimages[i].mCell->mOamCount;
            G3_Translate(mAfterimages[i].mX, mAfterimages[i].mY, -i * v1);
            v2 = gWhitePalette;
            if (v2 != NULL) {
                func_ov023_020d5d88_inline3(v2);
            }
            G3_PolygonAttr(0, 0, 3, i + 4, mAfterimages[i].mAlpha, 0);
            G3_Color(0x774c);
            mAfterimages[i].mCell->Draw(a1, 1);
        }
    }
}
