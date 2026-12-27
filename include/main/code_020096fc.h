#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_0206a008.h"
#include "main/code_0200c14c.h"
#include "code_0206a700.h"
#include "main/code_0200b4c0.h" // CTextureVramBlock

// The settings of one background, handed to the hardware by func_02009e6c.
class UnkStruct_02009e34 {
public:
    UnkStruct_02009e34() {
        func_02009e34();
    }
    void func_02009e34();
    ~UnkStruct_02009e34();
    void func_02009e64(s32 a1);
    s32 func_02009e6c(struct Unk02009e6c *a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02009dfc;
struct OamBuffer;
struct UnkU8x4;
struct TexturePool;
struct PalettePool;

struct TexturePalette;
struct Unk02009dfc {
    Unk02009dfc();
    ~Unk02009dfc();
    void func_02009e14();
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x4];
};

struct OamBuffer {
    OamBuffer();
    ~OamBuffer();
    void Init(s32 a1);
    void Reset();
    void Clear(s32 a1);
    s32 AddOamCount(s32 a1);
    s32 AddAffineCount(s32 a1);
    void Upload();
    void StoreCache();
    void ClearReservations();
    BOOL ReserveEntries(struct UnkU8x4 *a1, s32 a2, s32 a3);

    /* 000 */ GXOamAttr mOam[0x80];
    /* 400 */ s32 mOamCount;
    /* 404 */ s32 mAffineCount;
    /* 408 */ s32 mScreen;
    /* 40c */ s32 mIsDirty;
    /* 410 */ s32 mReservedOamCount;
    /* 414 */ s32 mReservedAffineCount;
};

struct TexturePool {
    TexturePool();
    ~TexturePool();
    BOOL DeleteTexture(class CTextureBase *a1);
    CTextureVramBlock *CreateVramBlock(s32 a1, s32 a2, s32 a3);
    void NopWalkBlocks();
    void FreeTextureVram(class CTextureBase *a1);
    void SetupTextureVram(CTextureBase *a1, s32 a2, s32 a3, s32 a4);
    void InitVramManager(s32 a1);
    void Init(s32 a1);
    void DeleteRampTexture();
    void Release();
    class CTexture *CreateTexture(NNSG2dCharacterData *a1, s32 a2, s32 a3);
    class CTexture1D *CreateTexture1D(NNSG2dCharacterData *a1, s32 a2, s32 a3);
    void *AllocSlot(s32 a1, s32 a2, s32 a3);
    /* 0 */ struct TexturePoolBlock *mFirstBlock;
    /* 4 */ struct TexturePoolBlock *mBlocks;
    /* 8 */ u32 mUsedBlockMask;
    /* c */ struct TexVramManagerWork mVramManagerWork;
};

struct PalettePool {
    PalettePool();
    ~PalettePool();
    BOOL DeletePalette(struct TexturePalette *a1);
    s32 FreePaletteVram(struct TexturePalette *a1);
    void SetupPaletteVram(struct TexturePalette *a1, s32 a2, s32 a3, s32 a4);
    void InitVramManager(s32 a1);
    void Init(s32 a1);
    void DeleteWhitePalette();
    void Release();
    struct TexturePalette *CreatePalette(NNSG2dPaletteData *a1, s32 a2);
    /* 0 */ struct PalettePoolBlock *mFirstBlock;
    /* 4 */ struct PalettePoolBlock *mBlocks;
    /* 8 */ u32 mUsedBlockMask;
    /* c */ struct PlttVramManagerWork mVramManagerWork;
};

class UnkStruct_02009df8 {
public:
    ~UnkStruct_02009df8() {}
    void func_0200998c();
    s32 func_02009aa0();
    void func_02009bb0(s32 a1);
    void func_02009db0();
    void func_02009dd0(s32 a1);
    void func_02009de4(s32 a1);

    /* 0 */ void *mUnk_00;
};

extern UnkStruct_02009df8 data_020aa7a0;

extern struct TexturePool gTexturePool;
extern struct PalettePool gPalettePool;

void func_020096fc(s32 a0, s32 a1);
void func_02009724(s32 a0, s32 a1);
void func_0200974c(s32 a0, s32 a1);
void func_02009774(s32 a0, s32 a1);
void func_0200979c(s32 a0, s32 a1);
s32 func_020097c4(s32 a0, s32 a1, s32 a2);
void func_020097e4(s32 a0, s32 a1);
void func_020097f8(s32 a0, s32 a1);
void func_0200980c(s32 a0, s32 a1);
void func_02009820(s32 a0, s32 a1);
void func_02009834(s32 a0, const void *a1, s32 a2, s32 a3);
void func_02009858(s32 a0, const void *a1, s32 a2, s32 a3);
void func_0200987c(s32 a0, const void *a1, s32 a2, s32 a3);
void func_020098a0(s32 a0, struct OamBuffer *a1, s32 a2, s32 a3);
void func_020098c4(s32 a0, const void *a1, s32 a2, s32 a3);
void func_020098e8(s32 a0, const void *a1, s32 a2, s32 a3);
void func_0200990c(const void *a0, u32 a1, u32 a2);
void func_02009918(const void *a0, u32 a1, u32 a2);
void func_02009924(const void *a0, u32 a1, u32 a2);
void func_02009930(const void *a0, u32 a1, u32 a2);
void func_0200993c(s32 a0, void *a1, s32 a2, s32 a3);
