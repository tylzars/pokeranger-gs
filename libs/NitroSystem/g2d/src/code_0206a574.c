#include "code_0206a574.h"
#include "code_02069f44.h"
#include "code_0206a500.h"
#include "code_0206aa7c.h"
#include "mi_memory.h"
#include "code_0206a564.h"
#include "code_0206a6c8.h"
#include "types.h"
#include "code_0206a490.h"
#include "code_0206a6e0.h"
#include "code_0206a700.h"
#include "code_0206aa64.h"

void NNS_G2dInitAnimCtrl(struct NNSG2dAnimController *a0);
void *NNS_G2dGetAnimCtrlCurrentElement(struct NNSG2dAnimController *a0);

void NNSi_G2dSrtcSetInitialValue(NNSG2dSRTControl *ctrl) {
    MIi_CpuClear16(0, &ctrl->mScaleX, 0x18);
    ctrl->mScaleX = 0x1000;
    ctrl->mScaleY = 0x1000;
}

void ApplyCurrentAnimResult_(struct NNSG2dCellAnimation *a0) {
    union Unk0206a574C *v1;
    NNSG2dCellDataBank *v2;
    s32 v3;
    NNSG2dVramTransferData *v4;
    u32 v5;
    NNSG2dCellVramTransferData *v7;

    if (a0->mAnimCtrl.mShownFrame->mFrames == 0) {
        return;
    }
    NNS_G2dGetAnimCtrlCurrentElement(&a0->mAnimCtrl);
    v1 = NNS_G2dGetAnimCtrlCurrentElement(&a0->mAnimCtrl);
    v2 = a0->mPCellDataBank;
    a0->mPCurrentCell = NNS_G2dGetCellDataByIdx(v2, v1->mUnk_00.mIndex);
    v3 = a0->mAnimCtrl.mPAnimSequence->mAnimType & 0xff;
    NNSi_G2dSrtcInitControl((struct NNSG2dSRTControl *) &a0->mSrtCtrl, 1);
    if (v3 != 0) {
        if (v3 == 2) {
            NNSi_G2dSrtcSetTrans(&a0->mSrtCtrl, v1->mUnk_00_t.mUnk_04, v1->mUnk_00_t.mUnk_06);
        } else {
            NNSi_G2dSrtcSetSRTScale(&a0->mSrtCtrl, v1->mUnk_00.mSx, v1->mUnk_00.mSy);
            NNSi_G2dSrtcSetSRTRotZ(&a0->mSrtCtrl, v1->mUnk_00.mRotZ);
            NNSi_G2dSrtcSetTrans(&a0->mSrtCtrl, v1->mUnk_00.mPx, v1->mUnk_00.mPy);
        }
    }
    v4 = v2->mPVramTransferData;
    v5 = v4 != 0;
    if (v5 == 0) {
        return;
    }
    v5 = ApplyCurrentAnimResult__inline(a0);
    if (v5 == 0) {
        return;
    }
    v7 = v4->mPCellTransferDataArray + v1->mUnk_00.mIndex;
    NNS_G2dSetCellTransferStateRequested(a0->mCellTransferStateHandle, v7->mSrcDataOffset, v7->mSzByte);
}

void NNS_G2dInitCellAnimation(struct NNSG2dCellAnimation *a0, NNSG2dAnimSequenceData *a1, NNSG2dCellDataBank *a2) {
    a0->mPCellDataBank = a2;
    a0->mCellTransferStateHandle = -1;
    NNSi_G2dSrtcInitControl((struct NNSG2dSRTControl *) &a0->mSrtCtrl, 1);
    NNS_G2dInitAnimCtrl(&a0->mAnimCtrl);
    NNS_G2dSetCellAnimationSequence(a0, a1);
}

void NNS_G2dSetCellAnimationSequence(struct NNSG2dCellAnimation *cellAnim, NNSG2dAnimSequenceData *animSeq) {
    NNS_G2dBindAnimCtrl(&cellAnim->mAnimCtrl, animSeq);
    ApplyCurrentAnimResult_(cellAnim);
}

void ApplyCurrentAnimResult_(struct NNSG2dCellAnimation *a0);
s32 NNS_G2dTickAnimCtrl(struct NNSG2dAnimController *a0, s32 a1);

void NNS_G2dTickCellAnimation(struct NNSG2dCellAnimation *cellAnim, s32 frames) {
    if (NNS_G2dTickAnimCtrl(&cellAnim->mAnimCtrl, frames) != 0) {
        ApplyCurrentAnimResult_(cellAnim);
    }
}

const u16 data_0209c9c0[3][4] = {{8, 16, 32, 64}, {8, 8, 16, 32}, {16, 32, 32, 64}};
const u16 data_0209c9d8[3][4] = {{8, 16, 32, 64}, {16, 32, 32, 64}, {8, 8, 16, 32}};

struct Unk0206a700Y {
    /* 00 */ u16 mAttrs[3];
    /* 06 */ u8 pad_06[0x2];
};

struct Unk0206a700X {
    /* 00 */ u16 mAttr0;
    /* 02 */ u16 mAttr1;
    /* 04 */ u16 mAttr2;
};

struct Unk0206a700W {
    /* 00 */ u16 mNumOAMAttrs;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk0206a700X *mPOamAttrArray;
};

struct Unk0206a700V {
    /* 00 */ s32 mElements[4];
};

static inline void MulMtx22(const struct Unk0206a700V *mtx, const s32 *pSrc, s32 *pDst) {
    s32 buffer[2];
    s32 *result;

    result = pDst;
    if (pSrc == pDst) {
        result = buffer;
    }
    result[0] = ((s64) mtx->mElements[2] * pSrc[1] + 0x1000 + (s64) mtx->mElements[0] * pSrc[0]) >> 12;
    result[1] = ((s64) mtx->mElements[3] * pSrc[1] + 0x1000 + (s64) mtx->mElements[1] * pSrc[0]) >> 12;
    if (result == buffer) {
        pDst[0] = buffer[0];
        pDst[1] = buffer[1];
    }
}

u16 func_0206a700(struct Unk0206a700Y *pDstOams, u16 numDstOam, const struct Unk0206a700W *pCell,
                  const struct Unk0206a700V *pMtxSR, const s32 *pBaseTrans, u16 affineIndex, BOOL bDoubleAffine) {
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
    struct Unk0206a700Y *dstOam;
    const struct Unk0206a700X *pSrcOam;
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
                    oamOffset[0] += data_0209c9d8[shape][size] << 11;
                    oamOffset[1] += data_0209c9c0[shape][size] << 11;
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
                halfWidth = data_0209c9d8[shape][size] >> 1;
                halfHeight = data_0209c9c0[shape][size] >> 1;
                oamOffset[0] +=
                    pMtxSR->mElements[0] * halfWidth + (s32) - (halfWidth << 12) + pMtxSR->mElements[2] * halfHeight;
                oamOffset[1] +=
                    pMtxSR->mElements[1] * halfWidth + (s32) - (halfHeight << 12) + pMtxSR->mElements[3] * halfHeight;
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

struct Unk0206aa64 data_020c2230;

NNSG2dCellTransferState *NNSi_G2dGetCellTransferState(u32 a0) {
    return data_020c2230.mUnk_08 + a0;
}
