#include "unk_plain_types.h"
#include "main/code_02012fe8.h"
#include "code_02074a94.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_02011414.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

extern "C" void AddCommandListNop(struct CommandListWriter *a0);
extern "C" void AddCommandListVertexDiff(struct CommandListWriter *a0, s16 a1, s16 a2, s32 a3);

void CActorManage::Setup() {}

s32 MeasureCellCommandList(s32 oamCount, s32 hasTexture, s32 omitsPalette) {
    s32 bytesPerOam;

    if (hasTexture != 0) {
        bytesPerOam = omitsPalette != 0 ? 0x38 : 0x3c;
        return oamCount * bytesPerOam + 0x10;
    }
    return oamCount * 0x28 + 0x24;
}

struct OamAttrBits {
    /* 00 */ u32 mY : 8;
    /* 01 */ u32 mUnk_00_8 : 8;
    /* 02 */ u32 mX : 9;
    /* 03 */ u32 mUnk_00_25 : 3;
    /* 03 */ u32 mFlipX : 1;
    /* 03 */ u32 mFlipY : 1;
    /* 03 */ u32 mSize : 2;
    /* 04 */ u32 mCharName : 10;
    /* 05 */ u32 mUnk_04_10 : 2;
    /* 05 */ u32 mPlttIndex : 4;
};

// One OAM entry read as attributes, as bit fields or as a word.
union OamAttrView {
    /* 00 */ NNSG2dCellOAMAttrData a;
    /* 00 */ struct OamAttrBits b;
    /* 00 */ u32 c;
};

static inline u32 func_02013018_shape(const union OamAttrView *oam) {
    return oam->c & 0xc000c000;
}

static inline s32 BuildCellCommandList_inline(u32 attributes) {
    s32 shape = (s32) (attributes & 0xc000) >> 14;
    s32 size = (attributes & 0xc0000000) >> 30;
    return data_0209c9d8[shape][size];
}

static inline s32 BuildCellCommandList_inline2(u32 attributes) {
    s32 shape = (s32) (attributes & 0xc000) >> 14;
    s32 size = (attributes & 0xc0000000) >> 30;
    return data_0209c9c0[shape][size];
}

static inline u32 BuildCellCommandList_inline3(const union OamAttrView *oam) {
    return (oam->c & 0x1ff0000) >> 16;
}

static inline u32 BuildCellCommandList_inline4(const union OamAttrView *oam) {
    return oam->c & 0xff;
}

static inline s16 BuildCellCommandList_inline7(s16 value) {
    if (value > 0xff) {
        value |= 0xff00;
    }
    return value;
}

static inline s16 BuildCellCommandList_inline8(s16 value) {
    if (value > 0x7f) {
        value |= 0xff00;
    }
    return value;
}

static inline s32 BuildCellCommandList_inline5(s32 pixels) {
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

static inline void BuildCellCommandList_inline6(struct CommandListWriter *list) {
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
                         struct CommandListBuffer *list, s32 usesCharTransfers, s32 *oamStartWord) {
    if (cell != NULL && list != NULL) {
        list->InitWriter();
        if (texture == NULL) {
            AddCommandListTexImage(list, 0, 0, 0, 0, 0, 0, 1, 0);
        }
        AddCommandListPolygonAttr(list, 0, 0, 3, 0, 0x1f, 0);
        AddCommandListColor(list, 0x7fff);
        BuildCellCommandList_inline6(list);
        if (oamStartWord != NULL) {
            *oamStartWord = (list->mCurrent - list->mStart) / 4;
        }

        s32 px = 0;
        s32 py = 0;
        u32 offset = 0;

        for (u16 i = 0; i < cell->mNumOAMAttrs; i++) {
            union OamAttrView oam;

            oam.a = cell->mPOamAttrArray[i];

            s32 s0 = 0;
            s32 t0 = 0;
            u32 shape = func_02013018_shape(&oam);
            s32 w = BuildCellCommandList_inline(shape);
            s32 h = BuildCellCommandList_inline2(shape);
            s32 s1 = w << 12;
            s32 t1 = h << 12;

            if (oam.b.mFlipX) {
                s0 = s1 - 0x1000;
                s1 = -0x1000;
            }
            if (oam.b.mFlipY) {
                t0 = t1 - 0x1000;
                t1 = -0x1000;
            }

            u32 x0 = BuildCellCommandList_inline3(&oam);
            u32 y0 = BuildCellCommandList_inline4(&oam);
            s32 x = BuildCellCommandList_inline7(x0);
            s32 y = BuildCellCommandList_inline8(y0);

            if (texture != NULL) {
                u32 addr;
                s32 base = texture->mVramKey;

                if (usesCharTransfers != 0) {
                    u32 size = w * h;

                    addr = offset + ((u16) base << 3);
                    if (texture->mFormat == 3) {
                        size >>= 1;
                    }
                    offset += size;
                } else {
                    addr = (oam.b.mCharName + (oam.b.mUnk_04_10 << 10)) << 5;
                    addr += (u16) base << 3;
                }
                AddCommandListTexImage(list, texture->mFormat, 0, BuildCellCommandList_inline5(w),
                                       BuildCellCommandList_inline5(h), 0, 0, 1, addr);
                if (palette != NULL) {
                    AddCommandListTexPalette(list,
                                             (((oam.a.mAttr2 & 0xf000) >> 12) << 5) + ((u16) palette->mVramKey << 3),
                                             texture->mFormat);
                }
            }
            AddCommandListBegin(list, 1);
            AddCommandListTexCoord(list, s0, t0);
            if (i == 0) {
                AddCommandListVertex(list, (s16) x, y, 0);
            } else {
                AddCommandListVertexDiff(list, x - px, y - py, -0x1000 >> 12);
            }
            AddCommandListTexCoord(list, s0, t1);
            AddCommandListVertexXy(list, x, y + h);
            AddCommandListTexCoord(list, s1, t1);
            AddCommandListVertexXy(list, x + w, y + h);
            AddCommandListTexCoord(list, s1, t0);
            AddCommandListVertexXy(list, x + w, y);
            AddCommandListEnd(list);
            BuildCellCommandList_inline6(list);
            px = x + w;
            py = y;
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

void CommandListBuffer::SetTextureAddresses(Unk02013568Y *textureBlock, CCellData *cell, s32 omitsPalette) {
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

BOOL Unk020136c4::TransferChars(CTextureBase *texture, struct Unk0200beb4 *block) {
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
    mPosition.mUnk_00 = 0;
    mPosition.mUnk_04 = 0;
    mStartX = 0;
    mStartY = 0;
    mGoal.mUnk_00 = 0;
    mGoal.mUnk_04 = 0;
    mVelocityX = 0;
    mVelocityY = 0;
    mMoveFrameCount = 0;
    mMoveFrames = 0;
}

static inline s32 LerpClamped(s32 from, s32 to, s32 t, s32 max) {
    if (t > 0) {
        if (t >= max) {
            from = to;
        } else {
            s32 delta = to - from;
            from += (s32) (((s64) FX_Mul(delta, t << 0xc) << 0xc) / (max << 0xc));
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
            mPosition.mUnk_00 = mGoal.mUnk_00;
            mPosition.mUnk_04 = mGoal.mUnk_04;
            mMoveKind = MOVER_KIND_NONE;
            break;
        case MOVER_KIND_LINEAR:
            mPosition.mUnk_00 = LerpClamped(mStartX, mGoal.mUnk_00, mMoveFrames, mMoveFrameCount);
            mPosition.mUnk_04 = LerpClamped(mStartY, mGoal.mUnk_04, mMoveFrames, mMoveFrameCount);
            break;
        case MOVER_KIND_ANGLE:
            mPosition.mUnk_00 += mVelocityX * elapsed;
            mPosition.mUnk_04 += mVelocityY * elapsed;
            break;
        case MOVER_KIND_ELLIPSE:
            mOrbitAngle += mOrbitAnglePerCall;
            mPosition.mUnk_00 = mCenterX + FX_Mul(FX_CosIdx(mOrbitAngle), mRadiusX);
            mPosition.mUnk_04 = mCenterY + FX_Mul(FX_SinIdx(mOrbitAngle), mRadiusY);
            break;
        case 5:
        case 6:
            break;
    }
    if (mMoveFrameCount > 0 && mMoveFrames >= mMoveFrameCount) {
        mMoveKind = MOVER_KIND_NONE;
    }
}

void Mover::StartMoveByFrames(Unk020031ac *goal, s32 frameCount) {
    mMoveKind = MOVER_KIND_LINEAR;
    mStartX = mPosition.mUnk_00;
    mStartY = mPosition.mUnk_04;
    mGoal.mUnk_00 = goal->mUnk_00;
    mGoal.mUnk_04 = goal->mUnk_04;
    mMoveFrameCount = frameCount;
    mMoveFrames = 0;
}

void Mover::StartMoveBySpeed(Unk020031ac *goal, s32 speed) {
    s32 frames;

    if (speed == 0) {
        mMoveKind = MOVER_KIND_NONE;
        return;
    }
    mMoveKind = MOVER_KIND_LINEAR;
    mStartX = mPosition.mUnk_00;
    mStartY = mPosition.mUnk_04;
    mGoal.mUnk_00 = goal->mUnk_00;
    mGoal.mUnk_04 = goal->mUnk_04;
    frames = ((((s64) ComputeApproxLength(mGoal.mUnk_00 - mStartX, mGoal.mUnk_04 - mStartY) << 0xc) / speed));
    if (frames >= 0x1000) {
        mMoveFrameCount = frames >> 0xc;
        mMoveFrames = 0;
        return;
    }
    mMoveKind = MOVER_KIND_INSTANT;
    mGoal.mUnk_00 = goal->mUnk_00;
    mGoal.mUnk_04 = goal->mUnk_04;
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

void Mover::StartEllipseMove(Unk020031ac *center, s32 radiusX, s32 radiusY, u16 angle, s16 anglePerCall) {
    mMoveKind = MOVER_KIND_ELLIPSE;
    mCenterX = center->mUnk_00;
    mCenterY = center->mUnk_04;
    mRadiusX = radiusX;
    mRadiusY = radiusY;
    mOrbitAngle = angle;
    mOrbitAnglePerCall = anglePerCall;
    mMoveFrameCount = 0;
    mMoveFrames = 0;
}
