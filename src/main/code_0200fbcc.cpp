#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012fcc.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "code_02069f08.h"
#include "code_02069f44.h"
#include "itcm/code_01ff8000.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "main/code_02011948.h"
#include "main/code_02011414.h"
#include "main/code_02012214.h"
#include "main/code_02013b3c.h"
#include "ov002/code_02118d84.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"
#include "main/code_0205167c.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02010d78.h"
#include "geometry_rotation_and_camera_matrices.h"

struct Unk0200fbcc {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unk0200fbccF *mCellBanks;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mOwnsMemory;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ CActorG2dCell *mCellBuffer;
};

struct Unk0200fbccF {
    /* 00 */ s32 mCharsIndex;
    /* 04 */ s32 mCellCount;
    /* 08 */ s32 mCells;
    /* 0c */ s32 mPlainCells;
    /* 10 */ u8 pad_10[0x4];
};

static inline void InitG2dCellBank(struct Unk0200fbccF *bank, s32 charsIndex, s32 cellCount, s32 cells,
                                   BOOL hasPlainCells) {
    bank->mCharsIndex = charsIndex;
    bank->mCellCount = cellCount;
    bank->mCells = cells;
    if (hasPlainCells) {
        bank->mPlainCells = bank->mCells + (cellCount << 2);
    } else {
        bank->mPlainCells = 0;
    }
}

s32 CreateG2dCells(struct Unk0200fbcc *actorData, struct AcfHeader **archive, struct ActorFileHeader *header,
                   s32 cellArray, s32 kindMask, s32 loadFlags, s32 *charsSlots, s32 *bankSlots,
                   CActorG2dCell *cellBuffer, s32 a9) {
    struct ActorCellBankInfo *entries = header->mCellBankInfos;
    s32 base = header->mFirstCellFileIndex;
    s32 size = 0;
    for (unsigned long i = 0; i < header->mCellBankCount; i++) {
        if (kindMask & entries[i].mKindMask) {
            size += entries[i].mCellCount * sizeof(CActorG2dCell);
            size += GetAcfFileSize(archive, base + (s32) i);
        }
    }
    if (cellBuffer) {
        actorData->mCellBuffer = cellBuffer;
    } else {
        actorData->mCellBuffer = (CActorG2dCell *) AllocMemory(size, 4);
        actorData->mOwnsMemory |= 1;
    }
    s32 n = 0;
    CActorG2dCell *cells = actorData->mCellBuffer;
    for (unsigned long i = 0; i < header->mCellBankCount; i++) {
        bankSlots[i] = -1;
        if (kindMask & entries[i].mKindMask) {
            CActorG2dCell *cell = cells;
            cells = cells + entries[i].mCellCount;
            s32 *data = (s32 *) FindAcfFileData(archive, base + (s32) i);
            if (data != NULL) {
                u16 *bank;
                ((struct ActorData *) actorData)->Uncompress(data, (struct Unk0200bb78 **) cells);
                UnpackCellBankFile(cells, (NNSG2dCellDataBank **) &bank);
                InitG2dCellBank(&actorData->mCellBanks[n], charsSlots[entries[n].mCharsIndex], *bank, cellArray,
                                (loadFlags & 0x40) != 0);
                if (loadFlags & 0x40) {
                    cellArray += *bank << 2;
                } else {
                    cellArray += *bank << 3;
                }
                for (u32 j = 0; j < *bank; j++) {
                    NNSG2dCellDataWithBR *data = NNS_G2dGetCellDataByIdx((NNSG2dCellDataBank *) bank, (u16) j);
                    new (cell) CActorG2dCell(data);
                    cell++;
                }
                cells = (CActorG2dCell *) ((u8 *) cells + GetAcfFileSize(archive, base + (s32) i));
                bankSlots[i] = n;
                n++;
            }
        }
    }
    return cellArray;
}

struct ActorCellBank *ActorData::GetCellBank(struct ActorAnim *anim) {
    return &mCellBanks[anim->mCellBankIndex];
}

ActorAnim *ActorData::FindAnim(s32 animId) {
    u32 i __attribute__((aligned(4)));
    ActorAnim *anims;

    i = 0;
    if (i < mAnimCount) {
        anims = mAnims;
        do {
            if (animId == anims[i].mId) {
                return &mAnims[i];
            }
            i++;
        } while (i < mAnimCount);
    }
    return NULL;
}

struct ActorData *CreateActorData(NNSG2dBinaryFileHeader *file, s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer,
                                  s32 bufferSize, s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg) {
    s32 idCopy __attribute__((aligned(4)));
    s32 charsCount;
    struct ActorFileHeader *header;
    s32 cellBankCount;
    s32 animCount;
    s32 ownsMemory;
    u32 i;
    s32 *kindMasks;
    s32 charsMask;
    u32 j;
    struct ActorCellBankInfo *infos;
    s32 bankMask;
    u32 k;
    struct Vec2 *animInfos;
    s32 animMask;
    s32 size;
    s32 alignedSize;
    struct ActorData *actorData;
    s32 arrays;
    struct AcfHeader *archive;

    idCopy = fileId;
    charsCount = 0;
    archive = NULL;
    s32 freeBuffer = buffer;
    SetAcfHeader(&archive, (struct AcfHeader *) file);
    header = (struct ActorFileHeader *) GetAcfFileData(&archive, charsCount);
    header->mCharsKindMasks = (s32 *) ((s32) header + (s32) header->mCharsKindMasks);
    cellBankCount = charsCount;
    header->mCellBankInfos = (struct ActorCellBankInfo *) ((s32) header + (s32) header->mCellBankInfos);
    animCount = charsCount;
    header->mAnimInfos = (struct Vec2 *) ((s32) header + (s32) header->mAnimInfos);
    ownsMemory = charsCount;
    u32 charsTotal = header->mCharsCount;
    i = 0;
    if (i < charsTotal) {
        kindMasks = header->mCharsKindMasks;
        do {
            charsMask = kindMasks[i];
            i++;
            if ((kindMask & charsMask) != 0) {
                charsCount++;
            }
        } while (i < charsTotal);
    }
    u32 banksTotal = header->mCellBankCount;
    j = 0;
    if (j < banksTotal) {
        infos = header->mCellBankInfos;
        do {
            bankMask = infos[j].mKindMask;
            j++;
            if ((kindMask & bankMask) != 0) {
                cellBankCount++;
            }
        } while (j < banksTotal);
    }
    u32 animsTotal = header->mAnimCount;
    k = 0;
    if (k < animsTotal) {
        animInfos = header->mAnimInfos;
        do {
            animMask = animInfos[k].mX;
            k++;
            if ((kindMask & animMask) != 0) {
                animCount++;
            }
        } while (k < animsTotal);
    }
    size = MeasureActorData(&archive, charsCount, cellBankCount, animCount, kindMask, loadFlags);
    if (freeBuffer != 0) {
        alignedSize = (size + 3) & ~3;
        actorData = (struct ActorData *) freeBuffer;
        bufferSize -= alignedSize;
        freeBuffer += alignedSize;
    } else {
        actorData = (struct ActorData *) AllocMemory(size, 4);
        ownsMemory = 1;
    }
    arrays = (s32) actorData + 0x3c;
    if (actorData != NULL) {
        actorData = ConstructActorData(actorData, charsCount, cellBankCount, animCount, arrays, ownsMemory);
    }
    actorData->LoadData(&archive, idCopy, kindMask, loadFlags, freeBuffer, bufferSize, charAddress, charArg,
                        paletteAddress, paletteArg);
    return actorData;
}

void ActorData::Delete() {
    s32 v1;

    if (this == NULL) {
        return;
    }
    v1 = IsMemoryOwned();
    Release();
    if (v1 == 0) {
        return;
    }
    FreeMemory(this);
}

s32 MeasureActorData(struct AcfHeader **archive, s32 charsCount, s32 cellBankCount, s32 animCount, s32 kindMask,
                     s32 loadFlags) {
    struct ActorFileHeader *header __attribute__((aligned(4)));
    u32 plainFlag;
    s32 omitsPlain;
    s32 size;
    s32 paletteFile;
    u32 charsIndex;
    struct ActorCellBankInfo *infos;

    header = (struct ActorFileHeader *) GetAcfFileData(archive, 0);
    s32 fixedSize = (charsCount << 3) + 0x3c + (animCount << 2);
    plainFlag = loadFlags & 0x40;
    omitsPlain = plainFlag;
    if (plainFlag != 0) {
        size = fixedSize + (cellBankCount << 2);
    } else {
        size = fixedSize + (cellBankCount << 3);
    }
    paletteFile = header->mPaletteFileIndex;
    if ((loadFlags & 2) != 0 && FindAcfFileData(archive, paletteFile) != NULL) {
        size += GetAcfFileSize(archive, paletteFile);
    }
    s32 firstCharsFile = header->mFirstCharsFileIndex;
    if ((loadFlags & 0xa) != 0) {
        charsIndex = 0;
        if (charsIndex < header->mCharsCount) {
            do {
                if ((kindMask & header->mCharsKindMasks[charsIndex]) != 0 &&
                    FindAcfFileData(archive, firstCharsFile + charsIndex) != NULL) {
                    size += GetAcfFileSize(archive, firstCharsFile + charsIndex);
                }
                charsIndex++;
            } while (charsIndex < header->mCharsCount);
        }
    }
    infos = header->mCellBankInfos;
    if (omitsPlain != 0) {
        u32 i = 0;
        u32 bankTotal = header->mCellBankCount;
        size = size + cellBankCount * 0x14;
        if (i < bankTotal) {
            do {
                if ((kindMask & infos[i].mKindMask) != 0) {
                    size += infos[i].mCellCount << 2;
                }
                i++;
            } while (i < bankTotal);
        }
    } else {
        u32 i = 0;
        u32 bankTotal = header->mCellBankCount;
        size = size + cellBankCount * 0x28;
        if (i < bankTotal) {
            do {
                if ((kindMask & infos[i].mKindMask) != 0) {
                    size += infos[i].mCellCount << 3;
                }
                i++;
            } while (i < bankTotal);
        }
    }
    size = size + (animCount << 4);
    u32 animIndex = 0;
    s32 firstAnimFile = header->mFirstAnimFileIndex;
    if (animIndex < header->mAnimCount) {
        do {
            if ((kindMask & header->mAnimInfos[animIndex].mX) != 0 &&
                FindAcfFileData(archive, firstAnimFile + animIndex) != NULL) {
                size += GetAcfFileSize(archive, firstAnimFile + animIndex);
            }
            animIndex++;
        } while (animIndex < header->mAnimCount);
    }
    return size;
}

void *FindAcfFileData(struct AcfHeader **archive, u32 fileIndex) {
    if (fileIndex >= (*archive)->mFileCount) {
        return NULL;
    }
    return GetAcfFileData(archive, fileIndex);
}

void CreateCharsTexture(CTextureBase **texture, NNSG2dCharacterData *charData, s32 format) {
    *texture = gTexturePool.CreateTexture1D(charData, format, FALSE);
}

void DeleteCharsTexture(CTextureBase **texture) {
    CTextureBase *old;

    old = *texture;
    if (old == NULL) {
        return;
    }
    gTexturePool.DeleteTexture(old);
    *texture = NULL;
}

void CreateActorPalette(struct ActorPalette *palette, NNSG2dPaletteData *paletteData) {
    palette->mPalette = gPalettePool.CreatePalette(paletteData, FALSE);
}

void ActorPalette::Release() {
    struct TexturePalette *palette;

    palette = mPalette;
    if (palette == NULL) {
        return;
    }
    gPalettePool.DeletePalette(palette);
    mPalette = NULL;
}
