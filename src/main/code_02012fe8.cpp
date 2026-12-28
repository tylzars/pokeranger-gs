#include "unk_plain_types.h"
#include "main/code_02012fe8.h"
#include "code_02074a94.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "cache_flush_and_invalidate.h"
#include "fx_sincos.h"
#include "code_0206a700.h"
#include "g3_inlines.h"

void CActorManage::Setup() {}

s32 MeasureCellCommandList(s32 oamCount, BOOL hasTexture, s32 omitsPalette) {
    s32 bytesPerOam;

    if (hasTexture != 0) {
        bytesPerOam = omitsPalette != 0 ? 0x38 : 0x3c;
        return oamCount * bytesPerOam + 0x10;
    }
    return oamCount * 0x28 + 0x24;
}

struct OamAttrBits {
    /* 00 */ u32 mY : 8;
    /* 01 */ u32 mModeAndShape : 8;
    /* 02 */ u32 mX : 9;
    /* 03 */ u32 mAffineIndexLow : 3;
    /* 03 */ u32 mFlipX : 1;
    /* 03 */ u32 mFlipY : 1;
    /* 03 */ u32 mSize : 2;
    /* 04 */ u32 mCharName : 10;
    /* 05 */ u32 mCharNameHigh : 2;
    /* 05 */ u32 mPlttIndex : 4;
};

// One OAM entry read as attributes, as bit fields or as a word.
union OamAttrView {
    /* 00 */ NNSG2dCellOAMAttrData attr;
    /* 00 */ struct OamAttrBits bits;
    /* 00 */ u32 word;
};

static inline u32 GetOamShapeSize(const union OamAttrView *oam) {
    return oam->word & 0xc000c000;
}

static inline s32 GetOamWidth(u32 attributes) {
    s32 shape = (s32) (attributes & 0xc000) >> 14;
    s32 size = (attributes & 0xc0000000) >> 30;
    return gObjShapeWidth[shape][size];
}

static inline s32 GetOamHeight(u32 attributes) {
    s32 shape = (s32) (attributes & 0xc000) >> 14;
    s32 size = (attributes & 0xc0000000) >> 30;
    return gObjShapeHeight[shape][size];
}

static inline u32 GetOamX(const union OamAttrView *oam) {
    return (oam->word & 0x1ff0000) >> 16;
}

static inline u32 GetOamY(const union OamAttrView *oam) {
    return oam->word & 0xff;
}

static inline s16 SignExtendOamX(s16 value) {
    if (value > 0xff) {
        value |= 0xff00;
    }
    return value;
}

static inline s16 SignExtendOamY(s16 value) {
    if (value > 0x7f) {
        value |= 0xff00;
    }
    return value;
}

static inline s32 GetTexSizeCode(s32 pixels) {
    switch (pixels) {
        case 8:
            return 0;
        case 16:
            return 1;
        case 32:
            return 2;
        case 64:
            return 3;
    }
    return 0;
}

static inline void PadCommandList(struct CommandListWriter *list) {
    switch ((s32) list->mCurrent & 3) {
        case 0:
            break;
        case 1:
            AddCommandListNop(list);
        case 2:
            AddCommandListNop(list);
        case 3:
            AddCommandListNop(list);
    }
}

s32 BuildCellCommandList(NNSG2dCellDataWithBR *cell, CTextureBase *texture, struct TexturePalette *palette,
                         struct CommandListBuffer *list, BOOL usesCharTransfers, s32 *oamStartWord) {
    if (cell != NULL && list != NULL) {
        list->InitWriter();
        if (texture == NULL) {
            AddCommandListTexImage(list, 0, 0, 0, 0, 0, 0, 1, 0);
        }
        AddCommandListPolygonAttr(list, 0, 0, 3, 0, 0x1f, 0);
        AddCommandListColor(list, 0x7fff);
        PadCommandList(list);
        if (oamStartWord != NULL) {
            *oamStartWord = (list->mCurrent - list->mStart) / 4;
        }

        s32 previousRight = 0;
        s32 previousTop = 0;
        u32 offset = 0;

        for (u16 i = 0; i < cell->mNumOAMAttrs; i++) {
            union OamAttrView oam;

            oam.attr = cell->mPOamAttrArray[i];

            s32 startS = 0;
            s32 startT = 0;
            u32 shape = GetOamShapeSize(&oam);
            s32 width = GetOamWidth(shape);
            s32 height = GetOamHeight(shape);
            s32 endS = width << 12;
            s32 endT = height << 12;

            if (oam.bits.mFlipX) {
                startS = endS - 0x1000;
                endS = -0x1000;
            }
            if (oam.bits.mFlipY) {
                startT = endT - 0x1000;
                endT = -0x1000;
            }

            u32 oamX = GetOamX(&oam);
            u32 oamY = GetOamY(&oam);
            s32 x = SignExtendOamX(oamX);
            s32 y = SignExtendOamY(oamY);

            if (texture != NULL) {
                u32 addr;
                s32 base = texture->mVramKey;

                if (usesCharTransfers != 0) {
                    u32 size = width * height;

                    addr = offset + ((u16) base << 3);
                    if (texture->mFormat == G3_TEX_FORMAT_PLTT16) {
                        size >>= 1;
                    }
                    offset += size;
                } else {
                    addr = (oam.bits.mCharName + (oam.bits.mCharNameHigh << 10)) << 5;
                    addr += (u16) base << 3;
                }
                AddCommandListTexImage(list, texture->mFormat, 0, GetTexSizeCode(width), GetTexSizeCode(height), 0, 0,
                                       1, addr);
                if (palette != NULL) {
                    AddCommandListTexPalette(list,
                                             (((oam.attr.mAttr2 & 0xf000) >> 12) << 5) + ((u16) palette->mVramKey << 3),
                                             texture->mFormat);
                }
            }
            AddCommandListBegin(list, 1);
            AddCommandListTexCoord(list, startS, startT);
            if (i == 0) {
                AddCommandListVertex(list, (s16) x, y, 0);
            } else {
                AddCommandListVertexDiff(list, x - previousRight, y - previousTop, -0x1000 >> 12);
            }
            AddCommandListTexCoord(list, startS, endT);
            AddCommandListVertexXy(list, x, y + height);
            AddCommandListTexCoord(list, endS, endT);
            AddCommandListVertexXy(list, x + width, y + height);
            AddCommandListTexCoord(list, endS, startT);
            AddCommandListVertexXy(list, x + width, y);
            AddCommandListEnd(list);
            PadCommandList(list);
            previousRight = x + width;
            previousTop = y;
        }
        list->Finish();
        s32 end = (s32) list->mCurrent;
        if ((end & 3) != 0) {
            end = (s32) list->mNextWord;
        }
        return end - (s32) list->mStart;
    }
    return 0;
}

void CommandListBuffer::SetTextureAddresses(CTextureVramBlock *textureBlock, CCellData *cell, s32 omitsPalette) {
    s32 unused1;
    s32 unused2;
    s32 unused3;
    s32 unused4;
    u32 count;
    u32 key;
    u16 *transfer;
    u32 *command;
    s32 offset;

    command = mBuffer + 4;
    offset = 0;
    transfer = cell->mCharTransfers;
    key = textureBlock->mVramKey << 0x10;
    count = cell->mOamCount;
    if (omitsPalette != 0) {
        for (u32 index = 0; index < count; index++, transfer++) {
            *command = (*command & ~0xffff) | (offset + (key >> 0xd)) >> 3;
            offset += 1 << ((*transfer >> 0xc) + 5);
            command += index == 0 ? 0xf : 0xe;
        }
    } else {
        for (u32 index = 0; index < count; index++, transfer++) {
            *command = (*command & ~0xffff) | (offset + (key >> 0xd)) >> 3;
            offset += 1 << ((*transfer >> 0xc) + 5);
            command += index == 0 ? 0x10 : 0xf;
        }
    }
    DC_StoreRange(mBuffer, mBufferSize);
}

CCellData *CCellData::SetCharTransfers(u16 *transfers) {
    s32 value;
    u16 *transfer;
    u32 index;

    mCharTransfers = transfers;
    index = 0;
    mCharSize = index;
    transfer = mCharTransfers;
    if (!transfer) {
        return this;
    }
    if (index >= mOamCount) {
        return this;
    }
    do {
        value = *transfer;
        transfer++;
        index++;
        mCharSize = mCharSize + (1 << (value >> 0xc) + 5);
    } while (index < mOamCount);
    return this;
}

BOOL CCellData::TransferChars(CTextureBase *texture, CTextureVramBlock *block) {
    u16 *transfer;
    s32 offset;
    s32 value;
    s32 shift;
    u8 *chars;
    u32 index;

    offset = 0;
    index = 0;
    transfer = mCharTransfers;
    chars = (u8 *) texture->mData;
    for (; index < mOamCount; index++) {
        value = *transfer;
        transfer++;
        shift = (value >> 0xc) + 5;
        block->TransferToVram(chars + ((u32) (value << 0x14) >> 0xf), 1 << shift, offset);
        offset += 1 << shift;
    }
    return TRUE;
}

Mover::Mover() {
    mCenterX = 0;
    mCenterY = 0;
    mRadiusX = 0;
    mRadiusY = 0;
    mOrbitAngle = 0;
    mOrbitAnglePerCall = 0;
    Reset();
}

void Mover::Reset() {
    mMoveKind = MOVER_KIND_NONE;
    mPosition.mX = 0;
    mPosition.mY = 0;
    mStartX = 0;
    mStartY = 0;
    mGoal.mX = 0;
    mGoal.mY = 0;
    mVelocityX = 0;
    mVelocityY = 0;
    mMoveFrameCount = 0;
    mMoveFrames = 0;
}

static inline s32 LerpClamped(s32 from, s32 to, s32 frames, s32 max) {
    if (frames > 0) {
        if (frames >= max) {
            from = to;
        } else {
            s32 delta = to - from;
            from += (s32) (((s64) FX_Mul(delta, frames << 0xc) << 0xc) / (max << 0xc));
        }
    }
    return from;
}

void Mover::AdvanceMove(s32 elapsed) {
    if (mMoveFrameCount > 0) {
        mMoveFrames += elapsed;
        if (mMoveFrames > mMoveFrameCount) {
            mMoveFrames = mMoveFrameCount;
        }
    }
    switch (mMoveKind) {
        case MOVER_KIND_INSTANT:
            mPosition.mX = mGoal.mX;
            mPosition.mY = mGoal.mY;
            mMoveKind = MOVER_KIND_NONE;
            break;
        case MOVER_KIND_LINEAR:
            mPosition.mX = LerpClamped(mStartX, mGoal.mX, mMoveFrames, mMoveFrameCount);
            mPosition.mY = LerpClamped(mStartY, mGoal.mY, mMoveFrames, mMoveFrameCount);
            break;
        case MOVER_KIND_ANGLE:
            mPosition.mX += mVelocityX * elapsed;
            mPosition.mY += mVelocityY * elapsed;
            break;
        case MOVER_KIND_ELLIPSE:
            mOrbitAngle += mOrbitAnglePerCall;
            mPosition.mX = mCenterX + FX_Mul(FX_CosIdx(mOrbitAngle), mRadiusX);
            mPosition.mY = mCenterY + FX_Mul(FX_SinIdx(mOrbitAngle), mRadiusY);
            break;
        case 5:
        case MOVER_KIND_HOLD:
            break;
    }
    if (mMoveFrameCount > 0 && mMoveFrames >= mMoveFrameCount) {
        mMoveKind = MOVER_KIND_NONE;
    }
}

void Mover::StartMoveByFrames(Vec2 *goal, s32 frameCount) {
    mMoveKind = MOVER_KIND_LINEAR;
    mStartX = mPosition.mX;
    mStartY = mPosition.mY;
    mGoal.mX = goal->mX;
    mGoal.mY = goal->mY;
    mMoveFrameCount = frameCount;
    mMoveFrames = 0;
}

void Mover::StartMoveBySpeed(Vec2 *goal, s32 speed) {
    s32 frames;

    if (speed == 0) {
        mMoveKind = MOVER_KIND_NONE;
        return;
    }
    mMoveKind = MOVER_KIND_LINEAR;
    mStartX = mPosition.mX;
    mStartY = mPosition.mY;
    mGoal.mX = goal->mX;
    mGoal.mY = goal->mY;
    frames = ((((s64) ComputeApproxLength(mGoal.mX - mStartX, mGoal.mY - mStartY) << 0xc) / speed));
    if (frames >= 0x1000) {
        mMoveFrameCount = frames >> 0xc;
        mMoveFrames = 0;
        return;
    }
    mMoveKind = MOVER_KIND_INSTANT;
    mGoal.mX = goal->mX;
    mGoal.mY = goal->mY;
}

void Mover::StartAngleMove(u16 angle, s32 speed) {
    s32 index = angle >> 4;
    s32 sine = FX_SinCosTable_[index << 1];
    s32 cosine = FX_SinCosTable_[(index << 1) + 1];

    mMoveKind = MOVER_KIND_ANGLE;
    mVelocityX = FX_Mul(cosine, speed);
    mVelocityY = FX_Mul(sine, speed);
    mMoveFrameCount = 0;
    mMoveFrames = 0;
}

void Mover::StartEllipseMove(Vec2 *center, s32 radiusX, s32 radiusY, u16 angle, s16 anglePerCall) {
    mMoveKind = MOVER_KIND_ELLIPSE;
    mCenterX = center->mX;
    mCenterY = center->mY;
    mRadiusX = radiusX;
    mRadiusY = radiusY;
    mOrbitAngle = angle;
    mOrbitAnglePerCall = anglePerCall;
    mMoveFrameCount = 0;
    mMoveFrames = 0;
}
