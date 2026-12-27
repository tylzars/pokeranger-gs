#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "main/code_0200b4c0.h"
#include "code_02069274.h"
#include "code_02069ec0.h"
#include "code_0206a564.h"
#include "code_02070df0.h"
#include "code_02070e08.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_0200ab40.h"
#include "main/code_0200c14c.h"
#include "main/code_02010000.h"
#include "code_02076170.h"
#include "code_020792f0.h"
#include "code_02070dfc.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"

s32 CG2DCell::DrawTransformedOams(s32 vramMode, struct OamBuffer *buffer, s32 oamIndex, s32 oamLimit,
                                  struct Unk020031ac *position, s32 affineIndex) {
    MtxFx22 affineMtx;
    MtxFx22 cellMtx;
    s32 oamCount;
    BOOL isAffine;
    BOOL isDoubleSize;
    s32 scaleX;
    s32 scaleY;
    u16 angle;
    s32 cellIndex;
    s32 tileCount;
    s32 i;
    GXOamAttr *oam;
    struct OamAffineEntry *affine;

    oamCount = 0;
    ClearDrawResults();
    if (mUnk_00 != NULL) {
        struct Unk020031ac pos = *position;

        MTX_Identity22_(&affineMtx);
        isAffine = FALSE;
        isDoubleSize = FALSE;
        scaleX = mUnk_70;
        scaleY = mUnk_74;
        angle = mUnk_78;
        switch (mUnk_04) {
            case 1:
                cellIndex = mUnk_08;
                break;
            case 2:
                cellIndex = **mUnk_10;
                switch (mUnk_2c->mUnk_04 & 0xff) {
                    case 0:
                        break;
                    case 1:
                        scaleX = MUL_FIXED12_ROUNDED(scaleX, mUnk_50);
                        scaleY = MUL_FIXED12_ROUNDED(scaleY, mUnk_54);
                        angle += mUnk_5c;
                    case 2:
                        pos.mUnk_00 += mUnk_58 << 12;
                        pos.mUnk_04 += mUnk_5a << 12;
                        break;
                }
                break;
            default:
                return 0;
        }
        if (scaleX != 0x1000 || scaleY != 0x1000 || angle != 0) {
            isAffine = TRUE;
            func_02070dfc(&affineMtx, FX_SinCosTable_[(angle >> 4) * 2], FX_SinCosTable_[(angle >> 4) * 2 + 1]);
            cellMtx = affineMtx;
            ScaleApplyMatrix2x2(&affineMtx, &affineMtx, 0x1000000LL / scaleX, 0x1000000LL / scaleY);
            ScaleApplyMatrix2x2(&cellMtx, &cellMtx, scaleX, scaleY);
            if (angle != 0 || scaleX > 0x1000 || scaleY > 0x1000) {
                isDoubleSize = TRUE;
            }
        }
        if (isAffine != 0) {
            oam = &buffer->mOam[oamIndex];
            oamCount = mUnk_00->func_0200af00(vramMode, cellIndex, oam, oamLimit - oamIndex, &pos, &cellMtx,
                                              affineIndex, isDoubleSize, mUnk_7c, mUnk_80, mUnk_84);
            affine = &((struct OamAffineEntry *) buffer)[affineIndex];
            affine->mElement0 = affineMtx._[0] >> 4;
            affine->mElement1 = affineMtx._[1] >> 4;
            affine->mElement2 = affineMtx._[2] >> 4;
            affine->mElement3 = affineMtx._[3] >> 4;
        } else {
            oam = &buffer->mOam[oamIndex];
            oamCount =
                mUnk_00->func_0200ad34(vramMode, cellIndex, oam, oamLimit - oamIndex, &pos, mUnk_7c, mUnk_80, mUnk_84);
        }
        mUnk_6b = isAffine != 0;
        mUnk_6a = oamCount;
        tileCount = 0;
        for (i = 0; i < oamCount; i++, oam++) {
            switch (oam->mUnk_00_14) {
                case 0:
                    switch (oam->mUnk_00_30) {
                        case 0:
                            tileCount += 1;
                            break;
                        case 1:
                            tileCount += 4;
                            break;
                        case 2:
                            tileCount += 16;
                            break;
                        case 3:
                            tileCount += 64;
                            break;
                    }
                    break;
                case 1:
                case 2:
                    switch (oam->mUnk_00_30) {
                        case 0:
                            tileCount += 2;
                            break;
                        case 1:
                            tileCount += 4;
                            break;
                        case 2:
                            tileCount += 8;
                            break;
                        case 3:
                            tileCount += 32;
                            break;
                    }
                    break;
            }
        }
        if (isDoubleSize != 0) {
            tileCount <<= 2;
        }
        mUnk_68 = tileCount;
    }
    return oamCount;
}

BOOL CG2DCell::SetCell(s32 cellIndex) {
    mUnk_04 = 1;
    mUnk_08 = cellIndex;
    return TRUE;
}

BOOL CG2DCell::SetAnimation(s32 seqIndex, s32 speed, s32 playMode) {
    struct UnkStruct_0200ab40 *files;

    mUnk_04 = 2;
    mUnk_08 = seqIndex;
    files = mUnk_00;
    NNS_G2dInitCellAnimation((struct NNSG2dCellAnimation *) &mUnk_10,
                             NNS_G2dGetAnimSequenceByIdx(files->mUnk_54.mUnk_18, (u16) seqIndex),
                             files->mUnk_38.mUnk_18);
    if (speed >= 0) {
        mUnk_18 = 0;
        mUnk_6c = speed;
    } else {
        mUnk_18 = 1;
        mUnk_6c = -speed;
    }
    mUnk_28 = playMode;
    return TRUE;
}

BOOL CG2DCell::ClearCell() {
    mUnk_04 = 0;
    return TRUE;
}

void CG2DCell::ClearDrawResults() {
    mUnk_6b = 0;
    mUnk_68 = 0;
    mUnk_6a = 0;
}

s32 DrawOamsToOamBuffer(void *cell, s32 vramMode, struct OamBuffer *buffer, void *position) {
    s32 oamCount;

    oamCount = ((CG2DCell *) cell)
                   ->func_0200b300(vramMode, buffer->mOam, buffer->mOamCount, 0x80 - buffer->mReservedOamCount,
                                   (struct Unk020031ac *) position);
    buffer->AddOamCount(oamCount);
    return oamCount;
}

s32 CG2DCell::DrawToOamBuffer(s32 vramMode, struct OamBuffer *buffer, void *position) {
    s32 oamCount;
    s32 affineCount;

    oamCount = DrawTransformedOams(vramMode, buffer, buffer->mOamCount, 0x80 - buffer->mReservedOamCount,
                                   (struct Unk020031ac *) position, buffer->mAffineCount);
    buffer->AddOamCount(oamCount);
    affineCount = mUnk_6b;
    if (affineCount != 0) {
        buffer->AddAffineCount(affineCount);
    }
    return oamCount;
}

OamBuffer::OamBuffer() {
    mReservedOamCount = 0;
    mReservedAffineCount = 0;
    Clear(1);
}

OamBuffer::~OamBuffer() {
    Clear(1);
}

void OamBuffer::Init(s32 screen) {
    mScreen = screen;
    Reset();
}

void OamBuffer::Reset() {
    mReservedOamCount = 0;
    mReservedAffineCount = 0;
    Clear(1);
}

void OamBuffer::Clear(s32 clearReserved) {
    s32 count __attribute__((aligned(4)));
    s32 i;

    count = 0x80;
    if (clearReserved == 0) {
        count -= mReservedOamCount;
    }
    i = 0;
    if (count > 0) {
        do {
            mOam[i].mAttrs[0] = 0x200;
            i++;
        } while (i < count);
    }
    mOamCount = 0;
    mAffineCount = 0;
    mIsDirty = TRUE;
}

s32 OamBuffer::AddOamCount(s32 count) {
    mOamCount = mOamCount + count;
    mIsDirty = TRUE;
    return mOamCount;
}

s32 OamBuffer::AddAffineCount(s32 count) {
    mAffineCount = mAffineCount + count;
    mIsDirty = TRUE;
    return mAffineCount;
}

void OamBuffer::Upload() {
    if (mIsDirty == 0) {
        return;
    }
    func_020098a0(mScreen, this, 0, 0x400);
    mIsDirty = FALSE;
}

void OamBuffer::StoreCache() {
    if (mIsDirty == 0) {
        return;
    }
    DC_StoreRange(this, 0x400);
}

BOOL OamBuffer::ReserveEntries(struct UnkU8x4 *range, s32 oamCount, s32 affineCount) {
    range->mUnk_02 = oamCount;
    range->mUnk_03 = affineCount;
    range->mUnk_00 = 0x80 - mReservedOamCount - oamCount;
    range->mUnk_01 = 0x20 - mReservedAffineCount - affineCount;
    mReservedOamCount = mReservedOamCount + oamCount;
    mReservedAffineCount = mReservedAffineCount + affineCount;
    return TRUE;
}

void OamBuffer::ClearReservations() {
    mReservedOamCount = 0;
    mReservedAffineCount = 0;
}

struct OamBuffer gScreenOamBuffers[2];
