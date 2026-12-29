#pragma once

#include "System/unk_plain_types.h"
#include "character_and_palette_data.h"
#include "cell_data_unpack.h"
#include "Message/MessageFileData.h"
#include "Actor/Actor.h"

class CFieldCompanionState;
#include "Graphics/TexturePool.h"
#include "System/NitroStartUp.h"

class CActorDLCell;
struct AcfHeader;
struct ActorData;
struct ActorFileHeader;
struct ActorPalette;
struct ActorCellBank;
struct ActorAnim;
struct ActorChars;
struct ActorSaveState;
struct PokeParam;
struct TargetObjectParam;

struct ActorCellBank {
    CActorDLCell *GetPlainCell(s32 index) {
        return mPlainCells != 0 ? mPlainCells[index] : 0;
    }

    /* 00 */ s32 mCharsIndex;
    /* 04 */ u32 mCellCount;
    /* 08 */ CActorDLCell **mCells;
    /* 0c */ CActorDLCell **mPlainCells;
    /* 10 */ s32 mVramBlockSize;
};

// Parts of Mover that CActor::SaveState copies whole; the ellipse runs from mCenterX to mOrbitAnglePerCall.
struct ActorSaveEllipse {
    /* 0 */ s32 mMoverWords[5];
};

struct ActorSaveVelocity {
    /* 0 */ s32 mXY[2];
};

struct ActorSaveStartPosition {
    /* 0 */ s32 mXY[2];
};

class CCellData {
public:
    CCellData() {
        mOamCount = 0;
        mCharTransfers = 0;
        mCharSize = 0;
    }
    virtual ~CCellData() {}
    virtual void Draw(class IDrawableListener *listener, s32 ownAttr) = 0;
    virtual void SetTextureAddress(class CTextureVramBlock *texture) = 0;
    CCellData *SetCharTransfers(u16 *transfers);
    BOOL TransferChars(CTextureBase *texture, CTextureVramBlock *block);

    /* 04 */ u32 mOamCount;
    /* 08 */ u16 *mCharTransfers;
    /* 0c */ s32 mCharSize;
};

class CActorG2dCell : public CCellData {
public:
    CActorG2dCell(NNSG2dCellDataWithBR *cellData) : mCellData(cellData) {
        mOamCount = cellData->mNumOAMAttrs;
    }
    virtual ~CActorG2dCell();
    virtual void Draw(class IDrawableListener *listener, s32 ownAttr);
    virtual void SetTextureAddress(class CTextureVramBlock *texture);

    void *operator new(unsigned long size, void *place) {
        return place;
    }

    /* 10 */ NNSG2dCellDataWithBR *mCellData;
};

class CActorDLCell : public CCellData {
public:
    void *operator new(unsigned long size, void *place) {
        return place;
    }

    CActorDLCell(void *list, s32 listSize, u16 oamCount);
    virtual ~CActorDLCell();
    virtual void Draw(class IDrawableListener *listener, s32 ownAttr);
    virtual void SetTextureAddress(class CTextureVramBlock *texture);
    BOOL HasCharTransfers() {
        return mCharTransfers != 0;
    }

    /* 10 */ struct CommandListBuffer mCommandList;
    /* 30 */ s32 mOamStartWord;
    /* 34 */ BOOL mOmitsPalette;
};

s32 CreateG2dCells(struct ActorData *actorData, struct AcfHeader **archive, struct ActorFileHeader *header,
                   s32 cellArray, s32 kindMask, s32 loadFlags, s32 *charsSlots, s32 *bankSlots,
                   CActorG2dCell *cellBuffer, s32 unused);
struct ActorData *CreateActorData(NNSG2dBinaryFileHeader *file, s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer,
                                  s32 bufferSize, s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg);
s32 MeasureActorData(struct AcfHeader **archive, s32 charsCount, s32 cellBankCount, s32 animCount, s32 kindMask,
                     s32 loadFlags);
void *FindAcfFileData(struct AcfHeader **archive, u32 fileIndex);
void CreateCharsTexture(CTextureBase **texture, NNSG2dCharacterData *charData, s32 format);
void DeleteCharsTexture(CTextureBase **texture);
void CreateActorPalette(struct ActorPalette *palette, NNSG2dPaletteData *paletteData);

class CTextureBase;

class CActorEffect;
