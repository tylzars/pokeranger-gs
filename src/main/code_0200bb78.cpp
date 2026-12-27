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

void CTextureBase::SetCharData(NNSG2dCharacterData *charData, s32 unused) {
    u8 *size;

    if (charData) {
        mFormat = charData->mPixelFmt;
        mData = charData->mRawData;
        size = (u8 *) (charData->mSzByte);
    } else {
        size = 0;
        mFormat = (int) size;
        mData = size;
    }
    mSize = (int) size;
    mColor0Transparent = 1;
    mUnused18 = unused;
    mUnused1A = 0;
}

void SetTextureCharData(CTexture *texture, NNSG2dCharacterData *charData, s32 unused) {
    s32 width;
    s32 widthCode;
    s32 height;
    s32 heightCode;

    texture->SetCharData(charData, unused);
    width = charData->mW;
    switch (width) {
        case 1:
            widthCode = 0;
            break;
        case 2:
            widthCode = 1;
            break;
        case 4:
            widthCode = 2;
            break;
        case 8:
            widthCode = 3;
            break;
        case 0x10:
            widthCode = 4;
            break;
        case 0x20:
            widthCode = 5;
            break;
        default:
            widthCode = 0;
            break;
    }
    texture->mWidthCode = widthCode;
    height = charData->mH;
    switch (height) {
        case 1:
            heightCode = 0;
            break;
        case 2:
            heightCode = 1;
            break;
        case 4:
            heightCode = 2;
            break;
        case 8:
            heightCode = 3;
            break;
        case 0x10:
            heightCode = 4;
            break;
        case 0x20:
            heightCode = 5;
            break;
        default:
            heightCode = 0;
            break;
    }
    texture->mHeightCode = heightCode;
}

void CTexture::SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 unused) {
    CTexture *texture = this;
    if (texture->mVramKey != 0) {
        return;
    }
    if (vramKey != 0) {
        texture->mOwnsVram = FALSE;
    } else {
        vramKey = (*(s32(**)(...)) & NNS_GfdDefaultFuncAllocTexVram)(texture->mSize, 0, 0);
        texture->mOwnsVram = TRUE;
    }
    if (vramKey != 0) {
        DC_StoreRange(texture->mData, texture->mSize);
        if (useTransferTask != 0) {
            NNS_GfdRegisterNewVramTransferTask(0, (u16) vramKey << 3, texture->mData, texture->mSize);
        } else {
            GX_BeginLoadTex();
            GX_LoadTex(texture->mData, (u16) vramKey << 3, texture->mSize);
            GX_EndLoadTex();
        }
    } else {
        OS_Terminate();
    }
    texture->mVramKey = vramKey;
}

void SetTexture1DCharData(CTextureBase *texture, NNSG2dCharacterData *charData, s32 unused) {
    texture->SetCharData(charData, unused);
}

void CTexture1D::SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 unused) {
    CTexture1D *texture = this;
    s32 key;

    key = vramKey;
    if (texture->mVramKey != 0) {
        return;
    }
    if (key != 0) {
        texture->mOwnsVram = FALSE;
    } else {
        key = NNS_GfdDefaultFuncAllocTexVram(texture->mSize, 0, 0);
        texture->mOwnsVram = TRUE;
    }
    if (key != 0) {
        DC_StoreRange(texture->mData, texture->mSize);
        if (useTransferTask != 0) {
            NNS_GfdRegisterNewVramTransferTask(0, (u16) key << 3, texture->mData, texture->mSize);
        } else {
            GX_BeginLoadTex();
            GX_LoadTex(texture->mData, (u16) key << 3, texture->mSize);
            GX_EndLoadTex();
        }
    }
    texture->mVramKey = key;
}

void CTextureVramBlock::SetSize(s32 size, s32 unused) {
    SetCharData(NULL, unused);
    mBlockSize = size;
}

void CTextureVramBlock::SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 unused) {
    if (vramKey != 0) {
        mVramKey = vramKey;
        return;
    }
    if (mVramKey != 0) {
        return;
    }
    mVramKey = NNS_GfdDefaultFuncAllocTexVram(mBlockSize, 0, 0);
    mOwnsVram = TRUE;
}

void CTextureVramBlock::TransferToVram(void *data, s32 size, s32 offset) {
    NNS_GfdRegisterNewVramTransferTask(0, offset + ((u16) mVramKey << 3), data, size);
}
