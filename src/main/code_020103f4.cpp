#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012fcc.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "code_02069f08.h"
#include "code_02069f44.h"
#include "itcm/code_01ff8000.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "main/code_02011948.h"
#include "main/code_02011414.h"
#include "main/code_02012214.h"
#include "main/code_02013b3c.h"
#include "ov002/code_02118d84.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"
#include "main/code_0205167c.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02010d78.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "code_02079d64.h"

CActor::~CActor() {
    mDrawImp.ReleaseTexture();
}

void CActor::func_v2(s32 frames) {
    s32 deltaY;
    s32 deltaX;
    s32 angle;
    s32 sin;
    s32 facing;
    s32 facingSector;
    s32 facingRest;
    s32 angleRest;
    CActor *target;
    s32 animSpeed;
    s32 framesFx;

    struct Unk020031ac oldPosition = mMover.mPosition;
    if (mMover.mMoveKind != MOVER_KIND_NONE) {
        mMover.AdvanceMove(frames);
    }
    deltaX = mMover.mPosition.mUnk_00 - oldPosition.mUnk_00;
    deltaY = mMover.mPosition.mUnk_04 - oldPosition.mUnk_04;
    if (deltaX != 0 || deltaY != 0) {
        angle = FX_Atan2Idx(deltaY, deltaX);
        mMoveDirection.mUnk_00 = FX_SinCosTable_[(angle >> 4 << 1) + 1];
        sin = FX_SinCosTable_[angle >> 4 << 1];
        mMoveDirection.mUnk_04 = sin;
        if (mFacingMode == 1) {
            facing = mFacingAngle;
            if (angle != facing) {
                if (mUsesAngleSnap) {
                    facingRest = facing & 0xfff;
                    facingSector = facing >> 0xc;
                    angleRest = angle & 0xfff;
                    if (((angle >> 0xc) - facingSector & 0xf) == 1 && facingRest > 0xf80 && angleRest < 0x80) {
                        angle = (u16) (0xfff | (facingSector << 0xc));
                    } else if (((facingSector - (angle >> 0xc)) & 0xf) == 1 && facingRest < 0x80 && angleRest > 0xf80) {
                        angle = (u16) ((facingSector << 0xc) | 1);
                    }
                    if ((u32) angle >= 0xfff0) {
                        angle = 0;
                    } else if ((u32) angle > 0x7ff0 && (u32) angle < 0x8010) {
                        angle = 0x7ff0;
                    }
                }
                mAnimPlayer.SetDirection(angle);
                mFacingAngle = angle;
            }
        }
    } else {
        mMoveDirection.mUnk_00 = mMoveDirection.mUnk_04 = 0;
    }
    if (mFacingMode == 2 && (target = mFacingTarget)) {
        SetFacingToPoint(target->GetPosition());
    }
    if ((mHeightMotion.mFlags & 0x80000000) != 0) {
        mHeightMotion.Advance(frames);
    }
    framesFx = frames << 0xc;
    animSpeed = mAnimSpeed;
    mAnimPlayer.Advance(FX_Mul(animSpeed, framesFx), 0);
    mElapsedFrames = frames;
}

Unk020031ac *CActor::GetPosition() {
    return &mMover.mPosition;
}

void CActor::SetData(ActorData *data, CTextureVramBlock *vramBlock) {
    CDrawImp *drawImp;
    ActorData *curData;
    u32 blockSize;

    mData = data;
    drawImp = &mDrawImp;
    if (data && (blockSize = data->mVramBlockSize)) {
        drawImp->SetupTexture(blockSize, vramBlock);
    } else {
        drawImp->ReleaseTexture();
        if (!mData) {
            mAnimId = 0;
        }
    }
    func_v5(0, 1);
    curData = mData;
    if (curData && (curData->mLoadFlags & 0x20) != 0) {
        mDrawImp.mPaletteNumber = 0;
        return;
    }
    mDrawImp.mPaletteNumber = -1;
}

s32 CActor::GetSortKey() {
    if (mUsesFixedSortKey != 0) {
        return mFixedSortKey;
    }
    return mSortOffsetY + (GetPosition()->mUnk_04 >> 0xc);
}

static inline CActorDLCell *GetFrame(struct ActorCellBank *a, s32 i) {
    return a->mPlainCells ? a->mPlainCells[i] : NULL;
}

static inline CActorDLCell *GetCell(struct ActorCellBank *a, s32 i) {
    return a->mCells[i];
}

static inline s32 func_0201071c_inline(CActor *a0) {
    return a0->mAnimPlayer.mHeight;
}

void CActor::func_v3() {
    struct ActorCellBank *bank;
    Unk020031ac *position;
    s32 cellIndex;
    CActorDLCell *cell;
    ActorData *data;
    struct ActorAnim *anim;
    CActorDLCell *plainCell;
    u32 alpha;
    s32 drawAlpha;
    s32 scaledAlpha;
    s32 hasTransfers;
    ActorData *curData;
    u32 charsIndex;
    ActorChars *chars;
    CTextureBase *texture;

    data = mData;
    if (!data) {
        return;
    }
    anim = mAnim;
    if (anim != NULL) {
        bank = data->GetCellBank(anim);
        if (bank) {
            cellIndex = mAnimPlayer.mCellIndex;
            cell = GetCell(bank, cellIndex);
            plainCell = GetFrame(bank, cellIndex);
            if (!cell) {
                return;
            }
            position = (GetPosition());
            s32 x = (position->mUnk_00 + mAnimPlayer.mOffset.mUnk_00) >> 0xc;
            s32 y = (position->mUnk_04 + mAnimPlayer.mOffset.mUnk_04 -
                     (mHeightMotion.mBaseHeight + mHeightMotion.mOffset + func_0201071c_inline(this))) >>
                    0xc;
            mDrawImp.UpdateDrawParams(x, y, GetSortKey(), cell, plainCell, mElapsedFrames);
            alpha = mAlpha;
            drawAlpha = mAnimPlayer.mAlpha;
            if (alpha < 0x1f) {
                scaledAlpha = drawAlpha * alpha;
                drawAlpha = scaledAlpha / 0x1f;
            }
            mDrawImp.mAlpha = drawAlpha >> 0xc;
            if (drawAlpha < 0x1000) {
                return;
            }
            gRenderer.AddDrawable(&mDrawImp);
            if (cellIndex != mTransferredCellIndex) {
                hasTransfers = cell->mCharTransfers != NULL;
                if (hasTransfers != 0) {
                    curData = mData;
                    charsIndex = bank->mCharsIndex;
                    chars = curData->mChars;
                    texture = (chars && charsIndex < curData->mCharsCount) ? chars[charsIndex].mTexture : NULL;
                    if (mDrawImp.TransferCellChars(cell, texture) != 0) {
                        mTransferredCellIndex = cellIndex;
                    }
                } else {
                    mTransferredCellIndex = cellIndex;
                }
            }
        }
    }
    mElapsedFrames = 1;
}

void CActor::func_v5(s32 animId, s32 restart) {
    CActor *a0 = this;
    ActorData *data;
    ActorAnim *anim;

    if (a0->mAnimId == animId && restart == 0) {
        return;
    }
    data = a0->mData;
    if (data) {
        a0->mAnim = data->FindAnim(animId);
        anim = a0->mAnim;
        if (anim) {
            a0->mAnimPlayer.StartAnim(anim);
            a0->mTransferredCellIndex = -1;
        }
    } else {
        a0->mAnim = NULL;
    }
    if (!a0->mAnim) {
        a0->mAnimPlayer.StartAnim(NULL);
        a0->mTransferredCellIndex = -1;
    }
    a0->mAnimId = animId;
}

void CActor::RestartAnim() {
    struct ActorAnim *v2;

    if (mData == NULL || (v2 = mAnim) == NULL) {
        return;
    }
    mAnimPlayer.StartAnim(v2);
    mTransferredCellIndex = -1;
}

void CActor::SetFacingAngle(s32 angle) {
    mFacingAngle = angle;
    mAnimPlayer.SetDirection(angle);
}

void CActor::SetFacingToPoint(Unk020031ac *point) {
    Unk020031ac *position;
    s32 deltaX;
    s32 deltaY;
    s32 angle;

    position = GetPosition();
    deltaX = point->mUnk_00 - position->mUnk_00;
    deltaY = point->mUnk_04 - position->mUnk_04;
    if (deltaX == 0 && deltaY == 0) {
        return;
    }
    angle = FX_Atan2Idx(deltaY, deltaX);
    mAnimPlayer.SetDirection(angle);
    mFacingAngle = angle;
}

BOOL CActor::HasAnim(u32 animId) {
    struct ActorData *data;

    data = mData;
    if (data != NULL) {
        return data->FindAnim(animId) != NULL;
    }
    return FALSE;
}

void CActor::SetFacingMode(s32 mode, CActor *target) {
    mFacingMode = mode;
    if (!(mode == 0 || mode == 1)) {
        if (mode == 2) {
            mFacingTarget = target;
        }
    }
}

void CActor::SaveState(struct Unk02010a20T *state) {
    state->mUnk_7c = mAnimPlayer.mElapsedTime;
    state->mUnk_78 = mAnimId;
    state->mUnk_74 = mFacingAngle;
    state->mUnk_70 = mFacingMode;
    state->mUnk_40 = mHeightMotion.mFlags;
    state->mUnk_44 = mHeightMotion.mBaseHeight;
    state->mUnk_48 = mHeightMotion.mOffset;
    state->mUnk_4c = mHeightMotion.mFrameCount;
    state->mUnk_50 = mHeightMotion.mFrames;
    state->mUnk_54 = mHeightMotion.mStartOrPeakHeight;
    state->mUnk_58 = mHeightMotion.mEndHeight;
    state->mUnk_5c = mHeightMotion.mSweepAngle;
    state->mUnk_60 = mHeightMotion.mUnk_20;
    state->mUnk_64 = mHeightMotion.mUnk_24;
    state->mUnk_68 = mHeightMotion.mSpeed;
    state->mUnk_6c = mHeightMotion.mAcceleration;
    state->mUnk_00 = mMover.mMoveKind;
    state->mUnk_04 = *(struct Unk02010a20Z *) &mMover.mPosition;
    state->mUnk_0c = *(struct Unk02010a20Y *) &mMover.mStartX;
    state->mUnk_14 = *(struct Unk02010a20X *) &mMover.mGoal;
    state->mUnk_1c = *(struct Unk02010a20W *) &mMover.mVelocityX;
    state->mUnk_24 = *(struct Unk02010a20V *) &mMover.mCenterX;
    state->mUnk_38 = mMover.mMoveFrameCount;
    state->mUnk_3c = mMover.mMoveFrames;
    state->mUnk_80 = mEnabled;
    state->mUnk_84 = mAlpha;
}

void CActor::RestoreState(struct Unk02010a20T *state) {
    s32 elapsedTime;
    s32 step;

    func_v5(state->mUnk_78, 1);
    SetFacingAngle(state->mUnk_74);
    SetFacingMode(state->mUnk_70, NULL);
    mHeightMotion.mFlags = state->mUnk_40;
    mHeightMotion.mBaseHeight = state->mUnk_44;
    mHeightMotion.mOffset = state->mUnk_48;
    mHeightMotion.mFrameCount = state->mUnk_4c;
    mHeightMotion.mFrames = state->mUnk_50;
    mHeightMotion.mStartOrPeakHeight = state->mUnk_54;
    mHeightMotion.mEndHeight = state->mUnk_58;
    mHeightMotion.mSweepAngle = state->mUnk_5c;
    mHeightMotion.mUnk_20 = state->mUnk_60;
    mHeightMotion.mUnk_24 = state->mUnk_64;
    mHeightMotion.mSpeed = state->mUnk_68;
    mHeightMotion.mAcceleration = state->mUnk_6c;
    mMover.mMoveKind = state->mUnk_00;
    *(struct Unk02010a20Z *) &mMover.mPosition = state->mUnk_04;
    *(struct Unk02010a20Y *) &mMover.mStartX = state->mUnk_0c;
    *(struct Unk02010a20X *) &mMover.mGoal = state->mUnk_14;
    *(struct Unk02010a20W *) &mMover.mVelocityX = state->mUnk_1c;
    *(struct Unk02010a20V *) &mMover.mCenterX = state->mUnk_24;
    mMover.mMoveFrameCount = state->mUnk_38;
    mMover.mMoveFrames = state->mUnk_3c;
    elapsedTime = state->mUnk_7c;
    while (TRUE) {
        if (elapsedTime <= 0) {
            break;
        }
        step = elapsedTime;
        if (elapsedTime >= 0x1000) {
            step = 0x1000;
        }
        mAnimPlayer.Advance(step, 1);
        elapsedTime -= step;
    }
    mAlpha = state->mUnk_84;
    if (state->mUnk_80 != 0) {
        Enable();
    } else {
        Disable();
    }
}

void CActor::Enable() {
    mEnabled = 1;
}

void CActor::Disable() {
    mEnabled = 0;
}

s32 CActor::CDrawImp::func_v2(s32 depth, struct Unk020031ac *unused) {
    s32 flags;
    s32 oamCount;
    s32 depthCount;
    s32 y;
    CTextureVramBlock *vramBlock;
    CActorDLCell *plainCell;
    CActorDLCell *cell;

    flags = mDrawFlags;
    oamCount = mCell->mOamCount;
    depthCount = oamCount;
    if ((flags & 1) != 0) {
        depthCount += oamCount;
    }
    if ((flags & 4) != 0) {
        depthCount += oamCount << 3;
    }
    if ((flags & 2) != 0) {
        depthCount += oamCount << 3;
    }
    G3_RestoreMtx(0);
    y = mY;
    G3_Translate(mX, y, depth + depthCount);
    vramBlock = mVramBlock;
    if (vramBlock != 0) {
        plainCell = mPlainCell;
        if (plainCell) {
            plainCell->SetTextureAddress(vramBlock);
        }
        cell = mCell;
        if (cell) {
            cell->SetTextureAddress(mVramBlock);
        }
    }
    return depthCount;
}

u8 gAfterimageAlphas1[1] = {0xe};
u8 gAfterimageAlphas2[2] = {0x10, 8};
u8 gAfterimageAlphas3[3] = {0x14, 0x10, 6};
u8 gAfterimageAlphas4[4] = {0x16, 0x14, 0xc, 6};
u8 gAfterimageAlphas5[5] = {0x16, 0x14, 0x10, 0xc, 5};
u8 gAfterimageAlphas6[6] = {0x18, 0x16, 0x10, 0xe, 0xa, 4};
u8 gAfterimageAlphas7[7] = {0x1a, 0x18, 0x12, 0x10, 0x0c, 0x08, 0x04};
u8 gAfterimageAlphas8[8] = {0x1c, 0x1a, 0x12, 0x11, 0x0f, 0x0a, 0x06, 0x02};

u8 *gAfterimageAlphaTables[8] = {gAfterimageAlphas1, gAfterimageAlphas2, gAfterimageAlphas3, gAfterimageAlphas4,
                                 gAfterimageAlphas5, gAfterimageAlphas6, gAfterimageAlphas7, gAfterimageAlphas8};

static inline u32 func_v3_inline5(struct TexturePalette *a) {
    return (a->mVramKey & 0xffff) << 3;
}

static inline s32 func_v3_inline7(struct TexturePalette *a) {
    return a->mFormat == 2 ? 1 : 0;
}

static inline void func_v3_inline(struct TexturePalette *a) {
    reg_G3_TEXPLTT_BASE = func_v3_inline5(a) >> (4 - func_v3_inline7(a));
}

static inline void func_v3_inline6(struct TexturePalette *a, s32 b) {
    reg_G3_TEXPLTT_BASE = (func_v3_inline5(a) + (b << 5)) >> (4 - func_v3_inline7(a));
}

static inline void func_v3_inline4(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    reg_G3_POLYGON_ATTR = a | (b << 4) | (c << 6) | f | (d << 24) | (e << 16);
}

static inline s32 func_v3_inline8(CActorDLCell *a) {
    return a->mOamCount;
}

void CActor::CDrawImp::func_v3(IDrawableListener *a1) {
    s32 i;
    BOOL hasTint = (mDrawFlags & 2) != 0;
    BOOL hasOutline = (mDrawFlags & 1) != 0;
    s32 outlineDepth = hasTint + 1;
    s32 trailDepth = hasTint + 1 + hasOutline;
    G3_PushMtx();
    if ((mDrawFlags & 0x10) && mPlainCell != NULL) {
        struct TexturePalette *solidPalette = gWhitePalette;
        if (solidPalette != NULL) {
            func_v3_inline(solidPalette);
        }
    } else {
        if (mPaletteNumber >= 0) {
            struct TexturePalette *palette = mActor->mData->mPalette.mPalette;
            if (palette != NULL) {
                func_v3_inline6(palette, mPaletteNumber);
            }
        }
    }
    BOOL hasOwnAttr =
        mAlpha != 31 || mScaleX != 0x1000 || mScaleY != 0x1000 || mPolygonId != 0 || mColor != 0x7fff || mAngle != 0;
    if (hasOwnAttr) {
        G3_RotZ(mSin, mCos);
        G3_Scale(mScaleX, mScaleY, 0x1000);
        func_v3_inline4(0, 0, 3, mPolygonId, mAlpha, 0);
        G3_Color(mColor);
    }
    G3_Translate(0, 0, -(hasTint * func_v3_inline8(mCell)));
    if (((mDrawFlags & 0x10) && mPlainCell != NULL) || (mPaletteNumber >= 0 && !(mActor->mData->mLoadFlags & 0x20))) {
        mPlainCell->Draw(a1, hasOwnAttr);
    } else {
        mCell->Draw(a1, hasOwnAttr);
    }
    G3_PopMtx(1);
    if ((mDrawFlags & 1) && mPlainCell != NULL) {
        struct TexturePalette *outlinePalette = gWhitePalette;
        if (outlinePalette != NULL) {
            func_v3_inline(outlinePalette);
        }
        for (i = 0; i < 4; i++) {
            G3_PushMtx();
            switch (i) {
                case 0:
                    G3_Translate(-2, 0, -(outlineDepth * func_v3_inline8(mCell)));
                    break;
                case 1:
                    G3_Translate(2, 0, -(outlineDepth * func_v3_inline8(mCell)));
                    break;
                case 2:
                    G3_Translate(0, -2, -(outlineDepth * func_v3_inline8(mCell)));
                    break;
                case 3:
                    G3_Translate(0, 2, -(outlineDepth * func_v3_inline8(mCell)));
                    break;
            }
            G3_RotZ(mSin, mCos);
            G3_Scale(mScaleX, mScaleY, 0x1000);
            func_v3_inline4(0, 0, 3, mPolygonId, mAlpha, 0);
            G3_Color(mOutlineColor);
            mPlainCell->Draw(a1, 1);
            G3_PopMtx(1);
        }
    }
    if (mDrawFlags & 4) {
        if ((mDrawFlags & 8) && mPlainCell != NULL) {
            struct TexturePalette *flatPalette = gWhitePalette;
            if (flatPalette != NULL) {
                func_v3_inline(flatPalette);
            }
        } else {
            if (mPaletteNumber >= 0) {
                struct TexturePalette *trailPalette = mActor->mData->mPalette.mPalette;
                if (trailPalette != NULL) {
                    func_v3_inline6(trailPalette, mPaletteNumber);
                }
            }
        }
        for (i = 0; i < mAfterimageCount; i++) {
            G3_PushMtx();
            struct TexturePalette *whitePalette = gWhitePalette;
            if (whitePalette != NULL) {
                func_v3_inline(whitePalette);
            }
            G3_Translate(mAfterimageX[i] - mX, mAfterimageY[i] - mY, -((i + trailDepth) * func_v3_inline8(mCell)));
            G3_RotZ(mSin, mCos);
            G3_Scale(mScaleX, mScaleY, 0x1000);
            func_v3_inline4(0, 0, 3, mPolygonId, gAfterimageAlphaTables[mAfterimageCount - 1][i], 0);
            G3_Color(mAfterimageColor);
            if ((mDrawFlags & 8) && mPlainCell != NULL) {
                mPlainCell->Draw(a1, 1);
            } else {
                mCell->Draw(a1, 1);
            }
            G3_PopMtx(1);
        }
    }
    if ((mDrawFlags & 2) && mPlainCell != NULL) {
        G3_PushMtx();
        struct TexturePalette *tintPalette = gWhitePalette;
        if (tintPalette != NULL) {
            func_v3_inline(tintPalette);
        }
        G3_RotZ(mSin, mCos);
        G3_Scale(mScaleX, mScaleY, 0x1000);
        func_v3_inline4(0, 0, 3, mPolygonId, mTintAlpha, 0);
        G3_Color(mTintColor);
        mPlainCell->Draw(a1, 1);
        G3_PopMtx(1);
    }
}

void CActor::CDrawImp::SetupTexture(u32 a1, CTextureVramBlock *vramBlock) {
    u32 size;
    s32 v2;
    TexturePool *pool;

    size = a1;
    v2 = mOwnsTexture;
    pool = &gTexturePool;
    CTextureVramBlock *v4;
    if (v2 != 0 && (v4 = mVramBlock)) {
        pool->DeleteTexture(v4);
    }
    mOwnsTexture = 0;
    if (vramBlock) {
        mVramBlock = vramBlock;
        mOwnsTexture = 0;
        return;
    }
    mVramBlock = (pool->CreateVramBlock(size, 0, 1));
    mOwnsTexture = 1;
}

void CActor::CDrawImp::ReleaseTexture() {
    CTextureVramBlock *v1;

    struct TexturePool *pool = &gTexturePool;

    if (mOwnsTexture != 0 && (v1 = mVramBlock) != 0) {
        pool->DeleteTexture(v1);
    }
    mVramBlock = 0;
    mOwnsTexture = 0;
}

s32 CActor::CDrawImp::TransferCellChars(void *cell, CTextureBase *texture) {
    return ((struct Unk020136c4 *) cell)->TransferChars(texture, (struct Unk0200beb4 *) mVramBlock);
}

void CActor::CDrawImp::StartAfterimages(s32 interval, s32 count, s32 color, s32 isFlat) {
    s32 flags;

    mDrawFlags = mDrawFlags | 4;
    flags = isFlat != 0 ? mDrawFlags | 8 : mDrawFlags & ~8;
    mDrawFlags = flags;
    mAfterimageColor = color;
    mAfterimageInterval = interval;
    if (count >= 8) {
        count = 8;
    }
    mAfterimageGoalCount = count;
}

void CActor::CDrawImp::StopAfterimages(s32 interval) {
    mAfterimageInterval = interval;
    mAfterimageGoalCount = 0;
}

void CActor::CDrawImp::ClearAfterimages() {
    mDrawFlags = mDrawFlags & ~4;
    mAfterimageInterval = 0;
    mAfterimageIntervalFrames = 0;
    mAfterimageCount = 0;
}

void CActor::CDrawImp::SetOutline(s32 color) {
    mDrawFlags = mDrawFlags | 1;
    mOutlineColor = color;
}

void CActor::CDrawImp::ClearOutline() {
    mDrawFlags = mDrawFlags & ~1;
}

void CActor::CDrawImp::SetSolidColor(s32 color) {
    mDrawFlags = mDrawFlags | 0x10;
    mColor = color;
}

void CActor::CDrawImp::ClearSolidColor() {
    mDrawFlags = mDrawFlags & ~0x10;
    mColor = 0x7fff;
}

void CActor::CDrawImp::UpdateDrawParams(s32 x, s32 y, s32 sortKey, CActorDLCell *cell, CActorDLCell *plainCell,
                                        s32 frames) {
    s32 goalCount;
    s32 copyCount;
    s32 i;

    if ((mDrawFlags & 4) != 0) {
        mAfterimageIntervalFrames = mAfterimageIntervalFrames + frames;
        if (mAfterimageIntervalFrames >= mAfterimageInterval) {
            mAfterimageIntervalFrames = 0;
            goalCount = mAfterimageGoalCount;
            if (mAfterimageCount < goalCount) {
                mAfterimageCount = mAfterimageCount + 1;
            } else if (mAfterimageCount > goalCount) {
                mAfterimageCount = mAfterimageCount - 1;
            }
            copyCount = mAfterimageCount;
            if (copyCount > 0) {
                i = copyCount - 1;
                while (i > 0) {
                    mAfterimageX[i] = mAfterimageX[i - 1];
                    mAfterimageY[i] = mAfterimageY[i - 1];
                    i--;
                }
                mAfterimageX[0] = mX;
                mAfterimageY[0] = mY;
            } else {
                mDrawFlags = mDrawFlags & ~4;
            }
        }
    }
    mX = x;
    mY = y;
    mCell = cell;
    mPlainCell = plainCell;
    mUnk_04 = sortKey;
}

void CActor::func_v4() {
    CActor *actor = this;

    actor->mEnabled = 0;
    actor->mUnk_08 = -1;
    actor->mAnimId = 0;
    actor->mAnim = NULL;
    actor->mAnimSpeed = 0x1000;
    actor->mTransferredCellIndex = -1;
    actor->mData = NULL;
    actor->mFacingMode = 0;
    actor->mFacingAngle = 0;
    actor->mUsesFixedSortKey = FALSE;
    actor->mSortOffsetY = 0;
    actor->mFixedSortKey = 0;
    actor->mAlpha = 0x1f;
    actor->mElapsedFrames = 1;
    actor->mUsesAngleSnap = 0;
    actor->mDrawImp.mX = 0;
    actor->mDrawImp.mY = 0;
    actor->mDrawImp.mAlpha = 0x1f;
    actor->mDrawImp.mScaleX = 0x1000;
    actor->mDrawImp.mScaleY = 0x1000;
    actor->mDrawImp.mCell = NULL;
    actor->mDrawImp.mPlainCell = NULL;
    actor->mDrawImp.mVramBlock = 0;
    actor->mDrawImp.mPaletteNumber = -1;
    actor->mDrawImp.mDrawFlags = 0;
    actor->mDrawImp.mPolygonId = 0;
    actor->mDrawImp.mColor = 0x7fff;
    actor->mDrawImp.mOutlineColor = 0x7fff;
    actor->mDrawImp.mOwnsTexture = 0;
    actor->mDrawImp.mAngle = 0;
    actor->mDrawImp.mSin = FX_SinCosTable_[(actor->mDrawImp.mAngle >> 4) * 2];
    actor->mDrawImp.mCos = FX_SinCosTable_[(actor->mDrawImp.mAngle >> 4) * 2 + 1];
    for (s32 i = 0; i < 8; i++) {
        actor->mDrawImp.mAfterimageX[i] = 0;
        actor->mDrawImp.mAfterimageY[i] = 0;
    }
    actor->mDrawImp.ClearAfterimages();
}

s32 CActor::GetColor() {
    return mDrawImp.mColor;
}

void CActor::SetColor(s32 color) {
    mDrawImp.mColor = color;
}

void CActor::ClearSolidColor() {
    mDrawImp.ClearSolidColor();
}

void CActor::SetSolidColor(s32 color) {
    mDrawImp.SetSolidColor(color);
}

s32 CActor::IsMoveDone() {
    return mMover.mMoveFrames >= mMover.mMoveFrameCount;
}

s32 CActor::IsMoving() {
    CActor *a0 = this;
    s32 moving;

    moving = 0;
    if (a0->mMover.mMoveKind != MOVER_KIND_NONE && a0->mMover.mMoveKind != 6) {
        moving = 1;
    }
    return moving;
}

void CActor::StartMoveBySpeed(struct Unk020031ac *goal, s32 speed) {
    mMover.StartMoveBySpeed(goal, speed);
}

void CActor::SetPositionAndHeight(s32 x, s32 y, s32 height) {
    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mUnk_00 = x;
    mMover.mPosition.mUnk_04 = y;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mHeightMotion.mBaseHeight = height;
}

void CActor::SetPositionXY(s32 x, s32 y) {
    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mUnk_00 = x;
    mMover.mPosition.mUnk_04 = y;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
}

void CActor::SetPosition(Unk020031ac *position) {
    CActor *a0 = this;
    s32 x;
    s32 y;

    y = position->mUnk_04;
    x = position->mUnk_00;
    a0->mMover.mMoveKind = MOVER_KIND_NONE;
    a0->mMover.mPosition.mUnk_00 = x;
    a0->mMover.mPosition.mUnk_04 = y;
    a0->mMover.mMoveFrames = 0;
    a0->mMover.mMoveFrameCount = 0;
}
