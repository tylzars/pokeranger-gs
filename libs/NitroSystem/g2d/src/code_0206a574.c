#include "code_0206a574.h"
#include "code_02069f44.h"
#include "code_0206aa7c.h"
#include "mi_memory.h"
#include "code_0206a564.h"
#include "code_0206a6c8.h"
#include "code_0206a490.h"
#include "code_0206a6e0.h"
#include "code_0206a700.h"
#include "code_0206aa64.h"

void NNSi_G2dSrtcSetInitialValue(NNSG2dSRTControl *ctrl) {
    MIi_CpuClear16(0, &ctrl->mScaleX, 0x18);
    ctrl->mScaleX = 0x1000;
    ctrl->mScaleY = 0x1000;
}

void ApplyCurrentAnimResult_(struct NNSG2dCellAnimation *cellAnim) {
    union AnimContent *animResult;
    NNSG2dCellDataBank *cellBank;
    s32 animType;
    NNSG2dVramTransferData *vramData;
    u32 valid;
    NNSG2dCellVramTransferData *transferData;

    if (cellAnim->mAnimCtrl.mShownFrame->mFrames == 0) {
        return;
    }
    NNS_G2dGetAnimCtrlCurrentElement(&cellAnim->mAnimCtrl);
    animResult = NNS_G2dGetAnimCtrlCurrentElement(&cellAnim->mAnimCtrl);
    cellBank = cellAnim->mPCellDataBank;
    cellAnim->mPCurrentCell = NNS_G2dGetCellDataByIdx(cellBank, animResult->mSrt.mIndex);
    animType = cellAnim->mAnimCtrl.mPAnimSequence->mAnimType & CELL_ANIM_TYPE_MASK;
    NNSi_G2dSrtcInitControl(&cellAnim->mSrtCtrl, 1);
    if (animType != CELL_ANIM_TYPE_INDEX_ONLY) {
        if (animType == CELL_ANIM_TYPE_TRANSLATE) {
            NNSi_G2dSrtcSetTrans(&cellAnim->mSrtCtrl, animResult->mTrans.mPx, animResult->mTrans.mPy);
        } else {
            NNSi_G2dSrtcSetSRTScale(&cellAnim->mSrtCtrl, animResult->mSrt.mSx, animResult->mSrt.mSy);
            NNSi_G2dSrtcSetSRTRotZ(&cellAnim->mSrtCtrl, animResult->mSrt.mRotZ);
            NNSi_G2dSrtcSetTrans(&cellAnim->mSrtCtrl, animResult->mSrt.mPx, animResult->mSrt.mPy);
        }
    }
    vramData = cellBank->mPVramTransferData;
    valid = vramData != 0;
    if (valid == 0) {
        return;
    }
    valid = NNSi_G2dIsCellAnimVramTransferHandleValid(cellAnim);
    if (valid == 0) {
        return;
    }
    transferData = vramData->mPCellTransferDataArray + animResult->mSrt.mIndex;
    NNS_G2dSetCellTransferStateRequested(cellAnim->mCellTransferStateHandle, transferData->mSrcDataOffset,
                                         transferData->mSzByte);
}

void NNS_G2dInitCellAnimation(struct NNSG2dCellAnimation *cellAnim, NNSG2dAnimSequenceData *animSeq,
                              NNSG2dCellDataBank *cellDataBank) {
    cellAnim->mPCellDataBank = cellDataBank;
    cellAnim->mCellTransferStateHandle = -1;
    NNSi_G2dSrtcInitControl(&cellAnim->mSrtCtrl, 1);
    NNS_G2dInitAnimCtrl(&cellAnim->mAnimCtrl);
    NNS_G2dSetCellAnimationSequence(cellAnim, animSeq);
}

void NNS_G2dSetCellAnimationSequence(struct NNSG2dCellAnimation *cellAnim, NNSG2dAnimSequenceData *animSeq) {
    NNS_G2dBindAnimCtrl(&cellAnim->mAnimCtrl, animSeq);
    ApplyCurrentAnimResult_(cellAnim);
}

void NNS_G2dTickCellAnimation(struct NNSG2dCellAnimation *cellAnim, s32 frames) {
    if (NNS_G2dTickAnimCtrl(&cellAnim->mAnimCtrl, frames) != 0) {
        ApplyCurrentAnimResult_(cellAnim);
    }
}

const u16 gObjShapeHeight[3][4] = {{8, 16, 32, 64}, {8, 8, 16, 32}, {16, 32, 32, 64}};
const u16 gObjShapeWidth[3][4] = {{8, 16, 32, 64}, {16, 32, 32, 64}, {8, 8, 16, 32}};

static inline void MulMtx22(const MtxFx22 *mtx, const s32 *pSrc, s32 *pDst) {
    s32 buffer[2];
    s32 *result;

    result = pDst;
    if (pSrc == pDst) {
        result = buffer;
    }
    result[0] = ((s64) mtx->_[2] * pSrc[1] + 0x1000 + (s64) mtx->_[0] * pSrc[0]) >> 12;
    result[1] = ((s64) mtx->_[3] * pSrc[1] + 0x1000 + (s64) mtx->_[1] * pSrc[0]) >> 12;
    if (result == buffer) {
        pDst[0] = buffer[0];
        pDst[1] = buffer[1];
    }
}

u16 NNS_G2dMakeCellToOams(GXOamAttr *pDstOams, u16 numDstOam, const NNSG2dCellDataWithBR *pCell, const MtxFx22 *pMtxSR,
                          const s32 *pBaseTrans, u16 affineIndex, BOOL bDoubleAffine) {
    u32 effect;
    u16 oamIndex;
    u16 numAttrs;
    s32 oamOffset[2];
    s32 effectAfter;
    s32 shouldAdjust;
    u32 attr;
    s32 sizeBits;
    s32 shape;
    s32 size;
    GXOamAttr *dstOam;
    const NNSG2dCellOAMAttrData *pSrcOam;
    s16 posX;
    s16 posY;
    s32 halfWidth;
    s32 halfHeight;

    numAttrs = pCell->mNumOAMAttrs;
    if (numDstOam >= numAttrs) {
        numDstOam = numAttrs;
    }
    for (oamIndex = 0; oamIndex < numDstOam; oamIndex++) {
        dstOam = &pDstOams[oamIndex];
        pSrcOam = &pCell->mPOamAttrArray[oamIndex];
        dstOam->mAttrs[0] = pSrcOam->mAttr0;
        dstOam->mAttrs[1] = pSrcOam->mAttr1;
        dstOam->mAttrs[2] = pSrcOam->mAttr2;
        if (pMtxSR != 0 || pBaseTrans != 0) {
            attr = *(u32 *) dstOam;
            posX = (attr & 0x1ff0000) >> 16;
            if (posX > 0xff) {
                posX = posX | 0xff00;
            }
            oamOffset[0] = posX << 12;
            posY = *(u32 *) dstOam & 0xff;
            if (posY > 0x7f) {
                posY = posY | 0xff00;
            }
            oamOffset[1] = posY << 12;
            if (pMtxSR != 0) {
                attr = *(u32 *) dstOam;
                effect = attr & 0x300;
                if (effect != 0x100 && effect != 0x300) {
                    effect |= attr & 0x30000000;
                }
                if (effect == 0x300) {
                    sizeBits = attr & 0xc000c000;
                    shape = (sizeBits & 0xc000) >> 14;
                    size = (sizeBits & 0xc0000000) >> 30;
                    oamOffset[0] += gObjShapeWidth[shape][size] << 11;
                    oamOffset[1] += gObjShapeHeight[shape][size] << 11;
                }
                effectAfter = bDoubleAffine != 0 ? 0x300 : 0x100;
                shouldAdjust = effectAfter == 0x300 ? 1 : 0;
                MulMtx22(pMtxSR, oamOffset, oamOffset);
                if (effectAfter != 0x100 && effectAfter != 0x300) {
                    *(u32 *) dstOam = (*(u32 *) dstOam & 0xc1fffcff) | effectAfter;
                } else {
                    *(u32 *) dstOam = ((*(u32 *) dstOam & 0xc1fffcff) | effectAfter) | (affineIndex << 25);
                }
                attr = *(u32 *) dstOam;
                sizeBits = attr & 0xc000c000;
                shape = (sizeBits & 0xc000) >> 14;
                size = (sizeBits & 0xc0000000) >> 30;
                halfWidth = gObjShapeWidth[shape][size] >> 1;
                halfHeight = gObjShapeHeight[shape][size] >> 1;
                oamOffset[0] += pMtxSR->_[0] * halfWidth + (s32) - (halfWidth << 12) + pMtxSR->_[2] * halfHeight;
                oamOffset[1] += pMtxSR->_[1] * halfWidth + (s32) - (halfHeight << 12) + pMtxSR->_[3] * halfHeight;
                if (shouldAdjust != 0) {
                    oamOffset[0] -= halfWidth << 12;
                    oamOffset[1] -= halfHeight << 12;
                }
            }
            if (pBaseTrans != 0) {
                oamOffset[0] += pBaseTrans[0];
                oamOffset[1] += pBaseTrans[1];
            }
            *(u32 *) dstOam = (*(u32 *) dstOam & 0xfe00ff00) | (((oamOffset[1] + 0x800) >> 12) & 0xff) |
                              ((FROM_FIXED12(oamOffset[0] + 0x800) & 0x1ff) << 16);
        }
    }
    return numDstOam;
}

struct CellTransferStateManager gCellTransferStateManager;

NNSG2dCellTransferState *NNSi_G2dGetCellTransferState(u32 handle) {
    return gCellTransferStateManager.mStates + handle;
}
