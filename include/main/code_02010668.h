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
    struct ActorAnim *FindAnim(s32 animId);
    struct ActorData *Release();
    void Uncompress(s32 *src, struct Unk0200bb78 **dest);
    void Delete();
    s32 LoadData(struct AcfHeader **archive, s32 fileId, s32 kindMask, s32 loadFlags, s32 cellBuffer, s32 bufferSize,
                 s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg);
    struct ActorCellBank *GetCellBank(struct ActorAnim *anim);
    CTextureBase *GetCharsTexture(u32 index) {
        if (mChars != 0 && index < mCharsCount) {
            return mChars[index].mTexture;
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
