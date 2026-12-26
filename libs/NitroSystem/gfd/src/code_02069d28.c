#include "code_02069d28.h"
#include "screen_data_unpack.h"
#include "types.h"
#include "code_02069d70.h"

void NNS_G2dUnpackNAN(AnimBank *v1);

s32 UnpackAnimBankFile(NNSG2dBinaryFileHeader *file, AnimBank **bank) {
    NNSG2dBinaryBlockHeader *block;

    block = FindPartByTag(file, 0x41424e4b);
    if (block == 0) {
        *bank = 0;
        return 0;
    }
    NNS_G2dUnpackNAN((AnimBank *) (block + 1));
    *bank = (AnimBank *) (block + 1);
    return 1;
}

s32 UnpackAnimBankFileWrapper(NNSG2dBinaryFileHeader *a0, AnimBank **a1) {
    return UnpackAnimBankFile(a0, a1);
}

void NNS_G2dUnpackNAN(AnimBank *v1) {
    s32 v9;
    u16 i;
    u16 j;
    NNSG2dAnimSequenceData *v2;
    NNSG2dAnimFrameData *v3;
    u32 v8;
    NNSG2dUserExAnimAttrBank *v5;
    u32 k;
    u32 l;

    v1->mPSequenceArrayHead = OFFSET_PTR(NNSG2dAnimSequenceData, v1->mPSequenceArrayHead, (u32) v1);
    v1->mPFrameArrayHead = OFFSET_PTR(NNSG2dAnimFrameData, v1->mPFrameArrayHead, (u32) v1);
    v1->mPAnimContents = OFFSET_PTR(NNSG2dAnimDataSRT, v1->mPAnimContents, (u32) v1);
    v2 = v1->mPSequenceArrayHead;
    v8 = (u32) v1->mPAnimContents;
    v3 = v1->mPFrameArrayHead;
    for (i = 0; i < v1->mNumSequences; i++) {
        v9 = (s32) v2[i].mPAnmFrameArray;
        v2[i].mPAnmFrameArray = OFFSET_PTR(NNSG2dAnimFrameData, v3, v9);
        for (j = 0; j < v2[i].mNumFrames; j++) {
            v2[i].mPAnmFrameArray[j].mPContent =
                (u32) OFFSET_PTR(void, v8, (u32) v2[i].mPAnmFrameArray[(u32) j].mPContent);
        }
    }
    if (v1->mExtendedData == NULL) {
        return;
    }
    v1->mExtendedData = OFFSET_PTR(void, v1->mExtendedData, (u32) v1);
    v5 = OFFSET_PTR(NNSG2dUserExAnimAttrBank, v1->mExtendedData, 8);
    v5->mSequenceAttrs = OFFSET_PTR(NNSG2dUserExAnimSequenceAttr, v5->mSequenceAttrs, (u32) v5);
    for (k = 0; k < v5->mNumSequences; k++) {
        NNSG2dUserExAnimSequenceAttr *v7 = &v5->mSequenceAttrs[k];
        v7->mAttributes = OFFSET_PTR(void, v7->mAttributes, (u32) v5);
        v7->mFrameAttributes = OFFSET_PTR(u32, v7->mFrameAttributes, (u32) v5);
        for (l = 0; l < v7->mNumFrames; l++) {
            *(u32 *) ((u8 *) v7->mFrameAttributes + l * 4) += (u32) v5;
        }
    }
}
