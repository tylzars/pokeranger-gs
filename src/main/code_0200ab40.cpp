#include "unk_plain_types.h"
#include "code_02070e08.h"
#include "main/code_0200ab40.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020096fc.h"
#include "code_0206a6e0.h"
#include "code_0206a700.h"

ObjFiles::ObjFiles() {}

ObjFiles::~ObjFiles() {
    mCharFile.Unload();
    mPaletteFile.Unload();
    mCellFile.Unload();
    mAnimFile.Unload();
}

void ObjFiles::Unload() {
    mCharFile.Unload();
    mPaletteFile.Unload();
    mCellFile.Unload();
    mAnimFile.Unload();
}

void ObjFiles::UnloadCharFile() {
    mCharFile.Unload();
}

void ObjFiles::UnloadPaletteFile() {
    mPaletteFile.Unload();
}

void ObjFiles::UnloadCellFile() {
    mCellFile.Unload();
}

void ObjFiles::UnloadAnimFile() {
    mAnimFile.Unload();
}

s32 ObjFiles::UploadChars(s32 screen, s32 srcOffset, s32 destOffset, s32 size) {
    BOOL isLoaded;

    if (mCharFile.mFileLoadState == FILE_LOAD_LOADED) {
        isLoaded = TRUE;
    } else {
        isLoaded = FALSE;
    }
    if (isLoaded != FALSE) {
        if (size <= 0 || size > mCharFile.GetDataSize() - srcOffset) {
            size = mCharFile.GetDataSize() - srcOffset;
        }
        UploadObjChar(screen, (const void *) (srcOffset + (s32) mCharFile.GetRawData()), destOffset, size);
        mCharVramOffset = destOffset;
        return size;
    }
    return 0;
}

s32 ObjFiles::UploadPalette(s32 screen, s32 srcOffset, s32 destOffset, s32 size) {
    BOOL isLoaded;

    if (mPaletteFile.mFileLoadState == FILE_LOAD_LOADED) {
        isLoaded = TRUE;
    } else {
        isLoaded = FALSE;
    }
    if (isLoaded != FALSE) {
        if (size <= 0 || size > mPaletteFile.GetDataSize() - srcOffset) {
            size = mPaletteFile.GetDataSize() - srcOffset;
        }
        UploadObjPltt(screen, (const void *) (srcOffset + (s32) mPaletteFile.GetRawData()), destOffset, size);
        mPaletteVramOffset = destOffset;
        return size;
    }
    return 0;
}

s32 ObjFiles::MakeCellOams(s32 objCharMode, s32 cellIndex, GXOamAttr *oams, s32 oamLimit, struct Vec2 *pos,
                           s32 paletteNumber, s32 priority, s32 isBlended) {
    s32 made __attribute__((aligned(4)));
    s32 isLoaded;
    GXOamAttr *cellOams;
    s32 charOffset;
    s32 charShift;
    s32 charLoop;
    GXOamAttr *charOam;
    s32 charAttr;
    s32 paletteAdd;
    s32 paletteOffset;
    s32 paletteLoop;
    GXOamAttr *paletteOam;
    s32 paletteAttr;
    s32 priorityLoop;
    GXOamAttr *priorityOam;
    u32 priorityBits;
    s32 modeLoop;

    made = 0;
    if (mCellFile.mFileLoadState == FILE_LOAD_LOADED) {
        isLoaded = 1;
    } else {
        isLoaded = 0;
    }
    cellOams = oams;
    if (isLoaded != 0 &&
        (made = NNS_G2dMakeCellToOams(
             cellOams, oamLimit,
             (const NNSG2dCellDataWithBR *) (mCellFile.mCellBank->mPCellDataArrayHead + (cellIndex << 3)), NULL,
             (const s32 *) pos, 0, 0)) != 0) {
        RemapOamCharNames(mCellFile.mCellBank->mMappingMode, objCharMode, cellOams, made);
        charOffset = mCharVramOffset;
        if (charOffset > 0) {
            charShift = ((objCharMode & 0x700000) >> 0x14) + 5;
            charLoop = 0;
            if (made > 0) {
                charOam = cellOams;
                do {
                    charAttr = charOam->mAttr2;
                    charLoop++;
                    charOam->mAttr2 =
                        (charAttr & ~0x3ff) |
                        ((u32) (charAttr << 0x16) >> 0x16) + (charOffset >> charShift) & (0xfffffc00 >> 0x16);
                    charOam++;
                } while (charLoop < made);
            }
        }
        paletteAdd = 0;
        if (paletteNumber >= 0) {
            paletteAdd += paletteNumber;
        }
        paletteOffset = mPaletteVramOffset;
        if (paletteOffset > 0) {
            paletteAdd += paletteOffset >> 5;
        }
        if (paletteAdd > 0) {
            paletteLoop = 0;
            if (made > 0) {
                paletteOam = cellOams;
                do {
                    paletteAttr = paletteOam->mAttr2;
                    paletteLoop++;
                    paletteOam->mAttr2 =
                        (paletteAttr & ~0xf000) | (u16) (paletteAdd + ((u32) (paletteAttr << 0x10) >> 0x1c) << 0xc);
                    paletteOam++;
                } while (paletteLoop < made);
            }
        }
        if (priority >= 0 && priority < 4) {
            priorityLoop = 0;
            if (made > 0) {
                priorityOam = cellOams;
                priorityBits = priority;
                do {
                    priorityLoop++;
                    priorityOam->mAttr2 = (priorityOam->mAttr2 & ~0xc00) | ((priorityBits << 0x1e) >> 0x14);
                    priorityOam++;
                } while (priorityLoop < made);
            }
        }
        if (isBlended != 0) {
            modeLoop = 0;
            if (made > 0) {
                do {
                    modeLoop++;
                    cellOams->mAttr01 = (cellOams->mAttr01 & ~0xc00) | 0x400;
                    cellOams++;
                } while (modeLoop < made);
            }
        }
    }
    return made;
}

s32 ObjFiles::MakeAffineCellOams(s32 objCharMode, s32 cellIndex, GXOamAttr *oams, s32 oamLimit, struct Vec2 *pos,
                                 MtxFx22 *cellMtx, s32 affineIndex, BOOL isDoubleSize, s32 paletteNumber, s32 priority,
                                 s32 isBlended) {
    s32 made __attribute__((aligned(4)));
    s32 isLoaded;
    GXOamAttr *cellOams;
    s32 charOffset;
    s32 charShift;
    s32 charLoop;
    GXOamAttr *charOam;
    s32 charAttr;
    s32 paletteAdd;
    s32 paletteOffset;
    s32 paletteLoop;
    GXOamAttr *paletteOam;
    s32 paletteAttr;
    s32 priorityLoop;
    GXOamAttr *priorityOam;
    u32 priorityBits;
    s32 modeLoop;

    made = 0;
    if (mCellFile.mFileLoadState == FILE_LOAD_LOADED) {
        isLoaded = 1;
    } else {
        isLoaded = 0;
    }
    cellOams = oams;
    if (isLoaded != 0 &&
        (made = NNS_G2dMakeCellToOams(
             cellOams, oamLimit,
             (const NNSG2dCellDataWithBR *) (mCellFile.mCellBank->mPCellDataArrayHead + (cellIndex << 3)), cellMtx,
             (const s32 *) pos, affineIndex, isDoubleSize)) != 0) {
        RemapOamCharNames(mCellFile.mCellBank->mMappingMode, objCharMode, cellOams, made);
        charOffset = mCharVramOffset;
        if (charOffset > 0) {
            charShift = ((objCharMode & 0x700000) >> 0x14) + 5;
            charLoop = 0;
            if (made > 0) {
                charOam = cellOams;
                do {
                    charAttr = charOam->mAttr2;
                    charLoop++;
                    charOam->mAttr2 =
                        (charAttr & ~0x3ff) |
                        ((u32) (charAttr << 0x16) >> 0x16) + (charOffset >> charShift) & (0xfffffc00 >> 0x16);
                    charOam++;
                } while (charLoop < made);
            }
        }
        paletteAdd = 0;
        if (paletteNumber >= 0) {
            paletteAdd += paletteNumber;
        }
        paletteOffset = mPaletteVramOffset;
        if (paletteOffset > 0) {
            paletteAdd += paletteOffset >> 5;
        }
        if (paletteAdd > 0) {
            paletteLoop = 0;
            if (made > 0) {
                paletteOam = cellOams;
                do {
                    paletteAttr = paletteOam->mAttr2;
                    paletteLoop++;
                    paletteOam->mAttr2 =
                        (paletteAttr & ~0xf000) | (u16) (paletteAdd + ((u32) (paletteAttr << 0x10) >> 0x1c) << 0xc);
                    paletteOam++;
                } while (paletteLoop < made);
            }
        }
        if (priority >= 0 && priority < 4) {
            priorityLoop = 0;
            if (made > 0) {
                priorityOam = cellOams;
                priorityBits = priority;
                do {
                    priorityLoop++;
                    priorityOam->mAttr2 = (priorityOam->mAttr2 & ~0xc00) | ((priorityBits << 0x1e) >> 0x14);
                    priorityOam++;
                } while (priorityLoop < made);
            }
        }
        if (isBlended != 0) {
            modeLoop = 0;
            if (made > 0) {
                do {
                    modeLoop++;
                    cellOams->mAttr01 = (cellOams->mAttr01 & ~0xc00) | 0x400;
                    cellOams++;
                } while (modeLoop < made);
            }
        }
    }
    return made;
}

s32 LoadBinaryFile(void *file, s32 fileId) {
    CBinaryFileLoadManage *loadManage;

    loadManage = (*&gBinaryFileLoadManage);
    return loadManage->Load(file, fileId, NULL, 0);
}

BOOL RemapOamCharNames(s32 mappingMode, s32 objCharMode, GXOamAttr *oams, s32 oamCount) {
    s32 vramShift;
    s32 unused;
    s32 shiftDiff;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;

    vramShift = (objCharMode & 0x700000) >> 0x14;
    if ((objCharMode & 0x70) >> 4 == 1 && mappingMode >= 0 && mappingMode <= 3 && vramShift >= 0 && vramShift <= 3) {
        if (vramShift != mappingMode) {
            shiftDiff = vramShift - mappingMode;
            if (shiftDiff > 0) {
                for (s32 i = 0; i < oamCount; i++) {
                    oams[i].mCharName >>= shiftDiff;
                }
            } else {
                for (s32 i = 0; i < oamCount; i++) {
                    oams[i].mCharName <<= -shiftDiff;
                }
            }
        }
        return TRUE;
    }
    return FALSE;
}

CG2DCell::CG2DCell() {
    mFiles = NULL;
    mSourceKind = CELL_SOURCE_NONE;
    mSourceIndex = 0;
    mAnimSpeed = 0;
    ClearDrawResults();
    mScaleX = 0x1000;
    mScaleY = 0x1000;
    mAngle = 0;
    mPaletteNumber = -1;
    mPriority = -1;
    mIsBlended = FALSE;
}

CG2DCell::~CG2DCell() {}

void CG2DCell::ResetDrawParams() {
    mScaleX = 0x1000;
    mScaleY = 0x1000;
    mAngle = 0;
    mPaletteNumber = -1;
    mPriority = -1;
}

void CG2DCell::AdvanceAnimation() {
    s32 sourceKind;

    sourceKind = mSourceKind;
    if (!(sourceKind == CELL_SOURCE_NONE || sourceKind == CELL_SOURCE_CELL)) {
        if (sourceKind != CELL_SOURCE_ANIM) {
            return;
        }
        if (mAnimActive == 0) {
            mSourceKind = CELL_SOURCE_NONE;
            return;
        }
        NNS_G2dTickCellAnimation((struct NNSG2dCellAnimation *) &mAnimFrame, mAnimSpeed);
    }
}

s32 CG2DCell::DrawOams(s32 objCharMode, GXOamAttr *oams, s32 firstOam, s32 oamLimit, struct Vec2 *pos) {
    s32 made;
    s32 unused;
    s32 unusedSecond;
    s32 sourceKind;
    s32 cellIndex;
    GXOamAttr *oam;
    s32 tileCount;
    s32 i;
    u32 attrWord;
    s32 unusedThird;
    s32 unusedFourth;
    s32 unusedFifth;

    made = 0;
    ClearDrawResults();
    if (mFiles != NULL) {
        Vec2 drawPos = *pos;
        sourceKind = mSourceKind;
        switch (sourceKind) {
            case CELL_SOURCE_CELL:
                cellIndex = mSourceIndex;
                break;
            case CELL_SOURCE_ANIM:
                cellIndex = *(*mAnimFrame);
                if ((mAnimSequence->mAnimType & 0xff) != 0) {
                    drawPos.mX = drawPos.mX + (mAnimTransX << 0xc);
                    drawPos.mY = drawPos.mY + (mAnimTransY << 0xc);
                }
                break;
            default:
                return made;
        }
        oam = &oams[firstOam];
        made = mFiles->MakeCellOams(objCharMode, cellIndex, oam, oamLimit - firstOam, &drawPos, mPaletteNumber,
                                    mPriority, mIsBlended);
        mDrawnAffineCount = 0;
        mDrawnOamCount = made;
        tileCount = 0;
        i = 0;
        if (made > 0) {
            do {
                attrWord = oam->mAttr01;
                switch (oam->mShape) {
                    case 0:
                        switch (oam->mSize) {
                            case 0:
                                tileCount++;
                                break;
                            case 1:
                                tileCount += 4;
                                break;
                            case 2:
                                tileCount += 0x10;
                                break;
                            case 3:
                                tileCount += 0x40;
                                break;
                        }
                        break;
                    case 1:
                    case 2:
                        switch (oam->mSize) {
                            case 0:
                                tileCount += 2;
                                break;
                            case 1:
                                tileCount += 4;
                                break;
                            case 2:
                                tileCount += 8;
                                break;
                            case 3:
                                tileCount += 0x20;
                                break;
                        }
                        break;
                }
                i++;
                oam++;
            } while (i < made);
        }
        mDrawnTileCount = tileCount;
    }
    return made;
}
