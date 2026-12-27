#pragma once

#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "types.h"
#include "code_02069ec0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020697b0.h"

struct OamAffineEntry;
struct OamBuffer;
struct CG2DCell;
struct Unk0200beb4;
struct Unk020a2310;
struct Unk020aa7d4;
struct TexturePool;
struct Unk0200bb78;

struct OamAffineEntry {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ s16 mElement0;
    /* 08 */ u8 pad_08[0x6];
    /* 0e */ s16 mElement1;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ s16 mElement2;
    /* 18 */ u8 pad_18[0x6];
    /* 1e */ s16 mElement3;
};

struct Unk0200beb4 {
    void TransferToVram(void *data, s32 size, s32 offset);
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mVramKey;
};

struct Unk020aa7d4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct TexVramManagerWork;

class CTextureBase {
public:
    CTextureBase() : mFormat(0), mUnk_08(1), mVramKey(0), mData(0), mSize(0), mUnk_18(0), mUnk_1a(0), mOwnsVram(0) {}
    virtual ~CTextureBase() {}
    void SetCharData(NNSG2dCharacterData *charData, s32 a2);
    virtual void SetupVram(struct TexVramManagerWork *a1, s32 a2, s32 a3, s32 a4) = 0;
    virtual s32 GetSize() {
        return mSize;
    }

    void *operator new(unsigned long a, void *p) {
        return p;
    }

    /* 04 */ s32 mFormat;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mVramKey;
    /* 10 */ void *mData;
    /* 14 */ s32 mSize;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mOwnsVram;
};

class CTexture : public CTextureBase {
public:
    CTexture() : mWidthCode(0), mHeightCode(0) {}
    virtual void SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 a4);

    /* 20 */ s32 mWidthCode;
    /* 24 */ s32 mHeightCode;
};

class CTexture1D : public CTextureBase {
public:
    virtual ~CTexture1D() {}
    virtual void SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 a4);
};

class CTextureVramBlock : public CTextureBase {
public:
    CTextureVramBlock() : mBlockSize(0) {}
    void SetSize(s32 size, s32 b);
    virtual ~CTextureVramBlock() {}
    virtual void SetupVram(struct TexVramManagerWork *work, s32 useTransferTask, s32 vramKey, s32 a4);
    virtual s32 GetSize() {
        return mBlockSize;
    }

    /* 20 */ s32 mBlockSize;
};

extern struct OamBuffer gScreenOamBuffers[2];
extern CTexture *gRampTexture;
#ifdef __cplusplus
extern "C" {
#endif
void DC_StoreRange(const void *, u32);
#ifdef __cplusplus
}
#endif

s32 DrawOamsToOamBuffer(void *cell, s32 vramMode, struct OamBuffer *buffer, void *position);
struct OamBuffer *func_0200b9bc(struct OamBuffer *a0);
struct OamBuffer *func_0200b9e0(struct OamBuffer *a0);
void SetTextureCharData(CTexture *texture, NNSG2dCharacterData *charData, s32 a2);
void SetTexture1DCharData(CTextureBase *texture, NNSG2dCharacterData *charData, s32 a2);
