#include "animation_data_unpack.h"
#include "extended_animation_attributes.h"
#include "linked_list_add_remove_and_walk.h"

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

s32 UnpackAnimBankFileWrapper(NNSG2dBinaryFileHeader *file, AnimBank **bank) {
    return UnpackAnimBankFile(file, bank);
}

void NNS_G2dUnpackNAN(AnimBank *bank) {
    s32 offset;
    u16 i;
    u16 j;
    NNSG2dAnimSequenceData *sequences;
    NNSG2dAnimFrameData *frames;
    u32 contents;
    ExtendedAnimAttrBank *extendedData;
    u32 k;
    u32 frameIndex;

    bank->mPSequenceArrayHead = OFFSET_PTR(NNSG2dAnimSequenceData, bank->mPSequenceArrayHead, (u32) bank);
    bank->mPFrameArrayHead = OFFSET_PTR(NNSG2dAnimFrameData, bank->mPFrameArrayHead, (u32) bank);
    bank->mPAnimContents = OFFSET_PTR(NNSG2dAnimDataSRT, bank->mPAnimContents, (u32) bank);
    sequences = bank->mPSequenceArrayHead;
    contents = (u32) bank->mPAnimContents;
    frames = bank->mPFrameArrayHead;
    for (i = 0; i < bank->mNumSequences; i++) {
        offset = (s32) sequences[i].mPAnmFrameArray;
        sequences[i].mPAnmFrameArray = OFFSET_PTR(NNSG2dAnimFrameData, frames, offset);
        for (j = 0; j < sequences[i].mNumFrames; j++) {
            sequences[i].mPAnmFrameArray[j].mPContent =
                (u32) OFFSET_PTR(void, contents, (u32) sequences[i].mPAnmFrameArray[(u32) j].mPContent);
        }
    }
    if (bank->mExtendedData == NULL) {
        return;
    }
    bank->mExtendedData = OFFSET_PTR(void, bank->mExtendedData, (u32) bank);
    extendedData = OFFSET_PTR(ExtendedAnimAttrBank, bank->mExtendedData, 8);
    extendedData->mSequenceAttrs =
        OFFSET_PTR(ExtendedAnimSequenceAttr, extendedData->mSequenceAttrs, (u32) extendedData);
    for (k = 0; k < extendedData->mNumSequences; k++) {
        ExtendedAnimSequenceAttr *sequenceAttr = &extendedData->mSequenceAttrs[k];
        sequenceAttr->mAttributes = OFFSET_PTR(void, sequenceAttr->mAttributes, (u32) extendedData);
        sequenceAttr->mFrameAttributes = OFFSET_PTR(u32, sequenceAttr->mFrameAttributes, (u32) extendedData);
        for (frameIndex = 0; frameIndex < sequenceAttr->mNumFrames; frameIndex++) {
            *(u32 *) ((u8 *) sequenceAttr->mFrameAttributes + frameIndex * 4) += (u32) extendedData;
        }
    }
}
