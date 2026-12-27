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

void CWaterActor::Update(s32 frames) {
    CActor::Update(frames);
}

void CWaterEnemyObject::StopWithAnim(s32 animId) {
    s32 facingAngle;

    facingAngle = mFacingAngle;
    SetAnim(animId, 0);
    SetFacingAngle(facingAngle);
    mState = WATER_ACTOR_STATE_IDLE;
}

BOOL CWaterActor::IsHitting(struct UnkS32x3 *circle) {
    s32 distanceX __attribute__((aligned(4)));
    s32 distanceY;
    s32 radiusSum;
    BOOL isHitting;

    distanceX = circle->mUnk_00 - mHitCircle.mUnk_00;
    distanceY = circle->mUnk_04 - mHitCircle.mUnk_04;
    radiusSum = circle->mUnk_08 + mHitCircle.mUnk_08;
    isHitting = FALSE;
    if ((distanceX < 0 ? -distanceX : distanceX) > radiusSum) {
        return isHitting;
    }
    if ((distanceY < 0 ? -distanceY : distanceY) > radiusSum) {
        return isHitting;
    }
    if ((s32) (((s64) distanceX * distanceX + 0x800) >> 12) + (s32) (((s64) distanceY * distanceY + 0x800) >> 12) <=
        (s32) (((s64) radiusSum * radiusSum + 0x800) >> 12)) {
        isHitting = TRUE;
    }
    return isHitting;
}

BOOL CWaterActor::HasLeftArea(s32 margin) {
    BOOL hasLeft;
    Vec2 *current;

    hasLeft = FALSE;
    current = (GetPosition());
    struct Vec2 position = *current;
    if (mSpeed > 0) {
        if (position.mY - mHitCircle.mUnk_08 > margin + 0x100000) {
            hasLeft = TRUE;
        }
    } else if (position.mY + mHitCircle.mUnk_08 < -margin) {
        hasLeft = TRUE;
    }
    return hasLeft;
}

static inline s32 func_ov023_020d5b84_inline(CWaterActor *a0) {
    return a0->mAnimPlayer.mHeight;
}

void CWaterActor::Draw() {
    CWaterActor *actor = this;
    struct ActorCellBank *cellBank;
    s32 cellIndex;
    CActorDLCell *cell;
    CActorDLCell *plainCell;
    Vec2 *position;
    s32 x;
    s32 y;

    actor->CActor::Draw();
    if ((actor->mFlags & WATER_ACTOR_BLUR) == 0) {
        return;
    }
    cellBank = actor->mData->GetCellBank(actor->mAnim);
    if (!cellBank) {
        return;
    }
    cellIndex = actor->mAnimPlayer.mCellIndex;
    cell = cellBank->mCells[cellIndex];
    plainCell = cellBank->mPlainCells ? cellBank->mPlainCells[cellIndex] : NULL;
    if (!cell) {
        return;
    }
    position = actor->GetPosition();
    x = position->mX + actor->mAnimPlayer.mOffset.mX >> 0xc;
    y = position->mY + actor->mAnimPlayer.mOffset.mY -
            (actor->mHeightMotion.mBaseHeight + actor->mHeightMotion.mOffset + func_ov023_020d5b84_inline(actor)) >>
        0xc;
    UpdateWaterAfterimages(&actor->mDrawBlur, x, y, actor->CActor::GetSortKey(), plainCell);
    gRenderer.AddDrawable(&actor->mDrawBlur);
}

void StartWaterAfterimages(CWaterActor::CDrawBlur *blur, s32 interval, s32 count, s32 color) {
    CWaterActor *actor;

    actor = blur->mActor;
    actor->mFlags = actor->mFlags | WATER_ACTOR_BLUR;
    blur->mUnusedColor = color;
    blur->mAfterimageCount = 0;
    blur->mAfterimageInterval = interval;
    if (count >= 0x10) {
        count = 0x10;
    }
    blur->mAfterimageGoalCount = count;
    blur->mAfterimageIntervalFrames = blur->mAfterimageInterval;
}

void StopWaterAfterimages(CWaterActor::CDrawBlur *blur) {
    CWaterActor *actor;

    actor = blur->mActor;
    actor->mFlags = actor->mFlags & ~WATER_ACTOR_BLUR;
}

void UpdateWaterAfterimages(CWaterActor::CDrawBlur *blur, s32 x, s32 y, s32 sortKey, CActorDLCell *cell) {
    blur->mAfterimageIntervalFrames++;
    if (blur->mAfterimageIntervalFrames >= blur->mAfterimageInterval) {
        blur->mAfterimageIntervalFrames = 0;
        if (blur->mAfterimageCount < blur->mAfterimageGoalCount) {
            blur->mAfterimageCount++;
        }
        for (s32 i = blur->mAfterimageCount - 1; i > 0; i--) {
            blur->mAfterimages[i] = blur->mAfterimages[i - 1];
            blur->mAfterimages[i].mAlpha -= 2;
            if (blur->mAfterimages[i].mAlpha < 0) {
                blur->mAfterimages[i].mAlpha = 0;
            }
        }
    }
    blur->mDrawSortKey = sortKey;
    blur->mAfterimages[0].mX = x;
    blur->mAfterimages[0].mY = y;
    blur->mAfterimages[0].mCell = cell;
    blur->mAfterimages[0].mAlpha = 0x1f;
}

s32 CWaterActor::CDrawBlur::SetupDraw(s32 depth, Vec2 *unused) {
    s32 oamTotal;
    s32 oamCount;
    s32 y;

    G3_RestoreMtx(0);
    oamCount = mAfterimages[0].mCell->mOamCount;
    oamTotal = oamCount;
    oamTotal += oamCount * mAfterimageCount;
    y = mAfterimages[0].mY;
    G3_Translate(mAfterimages[0].mX, y, depth + oamTotal);
    return oamTotal;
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

void CWaterActor::CDrawBlur::SubmitDraw(IDrawableListener *listener) {
    struct TexturePalette *palette;
    s32 i;

    if (mAfterimageCount <= 1) {
        return;
    }
    for (i = 1; i < mAfterimageCount; i++) {
        if (mAfterimages[i].mAlpha != 0) {
            G3_RestoreMtx(0);
            s32 oamCount = mAfterimages[i].mCell->mOamCount;
            G3_Translate(mAfterimages[i].mX, mAfterimages[i].mY, -i * oamCount);
            palette = gWhitePalette;
            if (palette != NULL) {
                func_ov023_020d5d88_inline3(palette);
            }
            G3_PolygonAttr(0, 0, 3, i + 4, mAfterimages[i].mAlpha, 0);
            G3_Color(0x774c);
            mAfterimages[i].mCell->Draw(listener, 1);
        }
    }
}
