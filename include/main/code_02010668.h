#pragma once

#include "types.h"
#include "unk_plain_types.h"

struct AcfHeader;
struct Unk0200bb78;
struct ActorAnim;
struct ActorCellBank;
class CTextureBase;

struct ActorChars {
    /* 0 */ CTextureBase *mTexture;
    /* 4 */ void *mData;
};

struct ActorPalette {
    void Release();
    /* 0 */ struct TexturePalette *mPalette;
    /* 4 */ void *mData;
};

struct ActorData {
    BOOL IsMemoryOwned();
    struct ActorAnim *FindAnim(s32 a1);
    struct ActorData *Release();
    void Uncompress(s32 *a1, struct Unk0200bb78 **a2);
    void Delete();
    s32 LoadData(struct AcfHeader **a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10);
    struct ActorCellBank *GetCellBank(struct ActorAnim *a1);
    CTextureBase *func_ov003_0210a200_inline(u32 a1) {
        if (mChars != 0 && a1 < mCharsCount) {
            return mChars[a1].mTexture;
        }
        return 0;
    }

    /* 00 */ s32 mFileId;
    /* 04 */ s32 mKindMask;
    /* 08 */ s32 mLoadFlags;
    /* 0c */ u32 mCharsCount;
    /* 10 */ u32 mCellBankCount;
    /* 14 */ u32 mAnimCount;
    /* 18 */ struct ActorPalette mPalette;
    /* 20 */ struct ActorChars *mChars;
    /* 24 */ struct ActorCellBank *mCellBanks;
    /* 28 */ struct ActorAnim *mAnims;
    /* 2c */ u32 mVramBlockSize;
    /* 30 */ s32 mOwnsMemory;
    /* 34 */ s32 mArrayBuffer;
    /* 38 */ s32 mCellBuffer;
};
