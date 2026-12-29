#pragma once

#include "bg_numbers.h"
#include "System/unk_plain_types.h"
#include "character_and_palette_data.h"
#include "Graphics/TexturePool.h"
#include "cell.h"
#include "Graphics/OamBuffer.h" // CTextureVramBlock
#include "System/types.h"
#include "System/registers.h"

// reg_G3_VIEWPORT value that covers the whole screen
#define VIEWPORT_WHOLE_SCREEN 0xbfff0000

// The settings of one background, handed to the hardware by SetControl.
class BgControl {
public:
    BgControl() {
        Init();
    }
    void Init();
    ~BgControl();
    void SetBg(s32 bgNumber);
    s32 SetControl(struct BgControlParams *params);

    /* 00 */ s32 mBg;
    /* 04 */ s32 mKind;
    /* 08 */ s32 mSizeCode;
    /* 0c */ s32 mScreenBase;
    /* 10 */ s32 mCharBase;
    /* 14 */ s32 mColorMode;
    /* 18 */ s32 mExtPlttSlot;
    /* 1c */ s32 mUnused1C;
};

struct UnusedSceneState;
struct OamBuffer;
// The entries ReserveEntries kept at the end of an OamBuffer
struct OamReservation {
    /* 00 */ u8 mFirstOamIndex;
    /* 01 */ u8 mFirstAffineIndex;
    /* 02 */ u8 mOamCount;
    /* 03 */ u8 mAffineCount;
};

struct TexturePool;
struct PalettePool;

struct TexturePalette;
struct UnusedSceneState {
    UnusedSceneState();
    ~UnusedSceneState();
    void Reset();
    /* 0 */ u8 mUnused00;
    /* 1 */ u8 mUnused01;
    /* 2 */ u8 mUnused02;
    /* 3 */ u8 mUnused03;
    /* 4 */ u8 mUnused04;
    /* 5 */ u8 pad_05[0x4];
};

struct OamBuffer {
    OamBuffer();
    ~OamBuffer();
    void Init(s32 screen);
    void Reset();
    void Clear(s32 clearReserved);
    s32 AddOamCount(s32 count);
    s32 AddAffineCount(s32 count);
    void Upload();
    void StoreCache();
    void ClearReservations();
    BOOL ReserveEntries(struct OamReservation *reservation, s32 oamCount, s32 affineCount);

    /* 000 */ GXOamAttr mOam[0x80];
    /* 400 */ s32 mOamCount;
    /* 404 */ s32 mAffineCount;
    /* 408 */ s32 mScreen;
    /* 40c */ BOOL mIsDirty;
    /* 410 */ s32 mReservedOamCount;
    /* 414 */ s32 mReservedAffineCount;
};

struct TexturePool {
    TexturePool();
    ~TexturePool();
    BOOL DeleteTexture(class CTextureBase *handle);
    CTextureVramBlock *CreateVramBlock(s32 size, s32 unused, BOOL isAlloc);
    void NopWalkBlocks();
    void FreeTextureVram(class CTextureBase *texture);
    void SetupTextureVram(CTextureBase *texture, s32 useTransferTask, s32 vramKey, s32 unused);
    void InitVramManager(s32 banks);
    void Init(s32 banks);
    void DeleteRampTexture();
    void Release();
    class CTexture *CreateTexture(NNSG2dCharacterData *charData, s32 unused, s32 isUpload);
    class CTexture1D *CreateTexture1D(NNSG2dCharacterData *charData, s32 unused, BOOL isUpload);
    void *AllocSlot(s32 unused, s32 unusedSecond, s32 unusedThird);
    /* 0 */ struct TexturePoolBlock *mFirstBlock;
    /* 4 */ struct TexturePoolBlock *mBlocks;
    /* 8 */ u32 mUsedBlockMask;
    /* c */ struct TexVramManagerWork mVramManagerWork;
};

struct PalettePool {
    PalettePool();
    ~PalettePool();
    BOOL DeletePalette(struct TexturePalette *palette);
    s32 FreePaletteVram(struct TexturePalette *palette);
    void SetupPaletteVram(struct TexturePalette *palette, s32 useTransferTask, s32 vramKey, s32 unused);
    void InitVramManager(s32 banks);
    void Init(s32 banks);
    void DeleteWhitePalette();
    void Release();
    struct TexturePalette *CreatePalette(NNSG2dPaletteData *plttData, BOOL isUpload);
    /* 0 */ struct PalettePoolBlock *mFirstBlock;
    /* 4 */ struct PalettePoolBlock *mBlocks;
    /* 8 */ u32 mUsedBlockMask;
    /* c */ struct PlttVramManagerWork mVramManagerWork;
};

class DisplaySystem {
public:
    ~DisplaySystem() {}
    void Init();
    s32 ResetDisplay();
    void ResetDisplayPartial(s32 resetSub);
    void EnableDisplays();
    void InitTexturePool(s32 banks);
    void InitPalettePool(s32 banks);

    /* 0 */ void *mVramTransferTasks;
};

extern DisplaySystem gDisplaySystem;

extern struct TexturePool gTexturePool;
extern struct PalettePool gPalettePool;

void SetSubBg0Offset(s32 x, s32 y);
void SetMainBg3Offset(s32 x, s32 y);
void SetMainBg2Offset(s32 x, s32 y);
void SetMainBg1Offset(s32 x, s32 y);
void SetMainBg0Offset(s32 x, s32 y);
s32 SetBgOffset(s32 bgNumber, s32 x, s32 y);
void SetSubBgMosaicSize(s32 hSize, s32 vSize);
void SetMainBgMosaicSize(s32 hSize, s32 vSize);
void SetSubObjMosaicSize(s32 hSize, s32 vSize);
void SetMainObjMosaicSize(s32 hSize, s32 vSize);
void UploadBgChar(s32 bgNumber, const void *src, s32 offset, s32 size);
void UploadBgScr(s32 bgNumber, const void *src, s32 offset, s32 size);
void UploadObjChar(s32 screen, const void *src, s32 offset, s32 size);
void UploadOam(s32 screen, struct OamBuffer *oam, s32 offset, s32 size);
void UploadBgPltt(s32 screen, const void *src, s32 offset, s32 size);
void UploadObjPltt(s32 screen, const void *src, s32 offset, s32 size);
void UploadSubBg3Scr(const void *src, u32 offset, u32 size);
void UploadSubBg2Scr(const void *src, u32 offset, u32 size);
void UploadMainBg3Scr(const void *src, u32 offset, u32 size);
void UploadMainBg2Scr(const void *src, u32 offset, u32 size);
void UploadBgExtPltt(s32 screen, void *src, s32 offset, s32 size);

extern u8 gRampTexels[];
extern u8 gWhitePaletteColors[];

// How the object characters are mapped: the mapping bit and the boundary of the display control register.
static inline u32 GX_GetOBJVRamModeChar(void) {
    return reg_GX_DISPCNT & 0x300010;
}
