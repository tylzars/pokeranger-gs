#pragma once

#include "code_02070e08.h"
#include "unk_plain_types.h"
struct ObjFiles;
#include "types.h"
#include "code_0206a700.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "screen_data_unpack.h"
#include "code_02069ec0.h"

struct Unk01ff8050B;
struct CG2DCell;
struct Unk0200b300D;

struct OamBuffer;

// where a CG2DCell takes its cell from, CG2DCell::mSourceKind
#define CELL_SOURCE_NONE 0
#define CELL_SOURCE_CELL 1
#define CELL_SOURCE_ANIM 2
struct CG2DCell {
    CG2DCell();
    ~CG2DCell();
    s32 DrawOams(s32 objCharMode, GXOamAttr *oams, s32 firstOam, s32 oamLimit, struct Vec2 *pos);
    s32 DrawTransformedOams(s32 vramMode, struct OamBuffer *buffer, s32 oamIndex, s32 oamLimit, struct Vec2 *position,
                            s32 affineIndex);
    void ClearDrawResults();
    BOOL SetCell(s32 cellIndex);
    BOOL SetAnimation(s32 seqIndex, s32 speed, s32 playMode);
    BOOL ClearCell();
    s32 DrawToOamBuffer(s32 vramMode, struct OamBuffer *buffer, void *position);
    void ResetDrawParams();
    void AdvanceAnimation();
    void DrawAt(s32 x, s32 y, struct OamBuffer *anim);

    /* 00 */ struct ObjFiles *mFiles;
    /* 04 */ s32 mSourceKind;
    /* 08 */ s32 mSourceIndex;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u16 **mAnimFrame;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mAnimReverse;
    /* 1c */ s32 mAnimActive;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mAnimPlayMode;
    /* 2c */ struct Unk0200b300D *mAnimSequence;
    /* 30 */ u8 pad_30[0x20];
    /* 50 */ s32 mAnimScaleX;
    /* 54 */ s32 mAnimScaleY;
    /* 58 */ s16 mAnimTransX;
    /* 5a */ s16 mAnimTransY;
    /* 5c */ u16 mAnimRotZ;
    /* 5e */ u8 pad_5e[0xa];
    /* 68 */ u16 mDrawnTileCount;
    /* 6a */ u8 mDrawnOamCount;
    /* 6b */ u8 mDrawnAffineCount;
    /* 6c */ s32 mAnimSpeed;
    /* 70 */ s32 mScaleX;
    /* 74 */ s32 mScaleY;
    /* 78 */ u16 mAngle;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ s32 mPaletteNumber;
    /* 80 */ s32 mPriority;
    /* 84 */ BOOL mIsBlended;
};

struct Unk0200b300D {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mAnimType;
};

class CNCERFile : public CBinaryFile {
public:
    CNCERFile();
    s32 UnpackCellBankFile(NNSG2dCellDataBank **a1);
    virtual ~CNCERFile();
    virtual s32 OnLoad();

    /* 18 */ NNSG2dCellDataBank *mCellBank;
};

class CNANRFile : public CBinaryFile {
public:
    CNANRFile();
    virtual ~CNANRFile();
    virtual s32 OnLoad();

    /* 18 */ AnimBank *mAnimBank;
};

struct ObjFiles {
    ObjFiles();
    ~ObjFiles();
    void Unload();
    void UnloadCharFile();
    void UnloadPaletteFile();
    void UnloadCellFile();
    void UnloadAnimFile();
    s32 UploadChars(s32 screen, s32 srcOffset, s32 destOffset, s32 size);
    s32 UploadPalette(s32 screen, s32 srcOffset, s32 destOffset, s32 size);
    s32 MakeAffineCellOams(s32 objCharMode, s32 cellIndex, GXOamAttr *oams, s32 oamLimit, struct Vec2 *pos,
                           MtxFx22 *cellMtx, s32 affineIndex, BOOL isDoubleSize, s32 paletteNumber, s32 priority,
                           s32 a11);
    s32 MakeCellOams(s32 objCharMode, s32 cellIndex, GXOamAttr *oams, s32 oamLimit, struct Vec2 *pos, s32 paletteNumber,
                     s32 priority, s32 a8);

    /* 00 */ CNCGRFile mCharFile;
    /* 1c */ CNCLRFile mPaletteFile;
    /* 38 */ CNCERFile mCellFile;
    /* 54 */ CNANRFile mAnimFile;
    /* 70 */ s32 mCharVramOffset;
    /* 74 */ s32 mPaletteVramOffset;
};

s32 LoadBinaryFile(void *file, s32 fileId);
BOOL RemapOamCharNames(s32 mappingMode, s32 objCharMode, GXOamAttr *oams, s32 oamCount);
