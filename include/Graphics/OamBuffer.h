#pragma once

#include "System/unk_plain_types.h"
#include "character_and_palette_data.h"
#include "System/BinaryFileLoadManage.h"

struct OamAffineEntry;
struct OamBuffer;
struct CG2DCell;
struct OamAffineEntry {
    /* 00 */ u16 mOamAttr[3];
    /* 06 */ s16 mElement0;
    /* 08 */ u16 mOamAttr1[3];
    /* 0e */ s16 mElement1;
    /* 10 */ u16 mOamAttr2[3];
    /* 16 */ s16 mElement2;
    /* 18 */ u16 mOamAttr3[3];
    /* 1e */ s16 mElement3;
};

struct TexVramManagerWork;

class CTextureBase {
public:
    CTextureBase()
        : mFormat(0), mColor0Transparent(1), mVramKey(0), mData(0), mSize(0), mUnused18(0), mUnused1A(0), mOwnsVram(0) {
    }
    virtual ~CTextureBase() {}
    void SetCharData(NNSG2dCharacterData *charData, s32 unused);
    virtual void SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 unused) = 0;
    virtual s32 GetSize() {
        return mSize;
    }

    void *operator new(unsigned long size, void *place) {
        return place;
    }

    /* 04 */ s32 mFormat;
    /* 08 */ s32 mColor0Transparent;
    /* 0c */ s32 mVramKey;
    /* 10 */ void *mData;
    /* 14 */ s32 mSize;
    /* 18 */ u16 mUnused18;
    /* 1a */ u16 mUnused1A;
    /* 1c */ s32 mOwnsVram;
};

class CTexture : public CTextureBase {
public:
    CTexture() : mWidthCode(0), mHeightCode(0) {}
    virtual void SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 unused);

    /* 20 */ s32 mWidthCode;
    /* 24 */ s32 mHeightCode;
};

class CTexture1D : public CTextureBase {
public:
    virtual ~CTexture1D() {}
    virtual void SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 unused);
};

class CTextureVramBlock : public CTextureBase {
public:
    CTextureVramBlock() : mBlockSize(0) {}
    void SetSize(s32 size, s32 unused);
    void TransferToVram(void *data, s32 size, s32 offset);
    virtual ~CTextureVramBlock() {}
    virtual void SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 unused);
    virtual s32 GetSize() {
        return mBlockSize;
    }

    /* 20 */ s32 mBlockSize;
};

extern struct OamBuffer gScreenOamBuffers[2];
extern CTexture *gRampTexture;
s32 DrawOamsToOamBuffer(void *cell, s32 vramMode, struct OamBuffer *buffer, void *position);
void SetTextureCharData(CTexture *texture, NNSG2dCharacterData *charData, s32 unused);
void SetTexture1DCharData(CTextureBase *texture, NNSG2dCharacterData *charData, s32 unused);
