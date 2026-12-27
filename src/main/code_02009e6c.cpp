#include "unk_plain_types.h"
#include "main/code_02009e6c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_020096fc.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "registers.h"

const u16 gBgControlOffsets[14] = {8, 0xa, 0, 0, 0x1008, 0x100a, 0, 0, 1, 0, 0, 0, 1, 0};

s32 BgControl::SetControl(struct BgControlParams *params) {
    s32 isSet;

    isSet = gBgControlSetters[mBg](this, params);
    if (isSet == 0) {
        return isSet;
    }
    mKind = params->mKind;
    mSizeCode = params->mSizeCode;
    mScreenBase = params->mScreenBase;
    mCharBase = params->mCharBase;
    mColorMode = params->mColorMode;
    mExtPlttSlot = params->mExtPlttSlot;
    return isSet;
}

s32 GetBgScreenSize(s32 kind, s32 sizeCode) {
    s32 screenSize;

    screenSize = -1;
    switch (kind) {
        case BG_KIND_TEXT:
            switch (sizeCode) {
                case BG_SIZE_256X256:
                    screenSize = 0;
                    break;
                case BG_SIZE_512X256:
                    screenSize = 1;
                    break;
                case BG_SIZE_256X512:
                    screenSize = 2;
                    break;
                case BG_SIZE_512X512:
                    screenSize = 3;
                    break;
            }
            break;
        case BG_KIND_AFFINE:
            switch (sizeCode) {
                case BG_SIZE_128X128:
                    screenSize = 0;
                    break;
                case BG_SIZE_256X256:
                    screenSize = 1;
                    break;
                case BG_SIZE_512X512:
                    screenSize = 2;
                    break;
                case BG_SIZE_1024X1024:
                    screenSize = 3;
                    break;
            }
            break;
        case BG_KIND_256X16_PLTT:
            switch (sizeCode) {
                case BG_SIZE_128X128:
                    screenSize = 0;
                    break;
                case BG_SIZE_256X256:
                    screenSize = 1;
                    break;
                case BG_SIZE_512X512:
                    screenSize = 2;
                    break;
                case BG_SIZE_1024X1024:
                    screenSize = 3;
                    break;
            }
            break;
        case BG_KIND_256_BMP:
            switch (sizeCode) {
                case BG_SIZE_128X128:
                    screenSize = 0;
                    break;
                case BG_SIZE_256X256:
                    screenSize = 1;
                    break;
                case BG_SIZE_512X256:
                    screenSize = 2;
                    break;
                case BG_SIZE_512X512:
                    screenSize = 3;
                    break;
            }
            break;
        case BG_KIND_DC_BMP:
            switch (sizeCode) {
                case BG_SIZE_128X128:
                    screenSize = 0;
                    break;
                case BG_SIZE_256X256:
                    screenSize = 1;
                    break;
                case BG_SIZE_512X256:
                    screenSize = 2;
                    break;
                case BG_SIZE_512X512:
                    screenSize = 3;
                    break;
            }
            break;
        case BG_KIND_LARGE_BMP:
            if (sizeCode != BG_SIZE_512X1024) {
                if (sizeCode == BG_SIZE_1024X512) {
                    screenSize = 1;
                }
            } else {
                screenSize = 0;
            }
            break;
    }
    return screenSize;
}

s32 SetMainBg0Control(BgControl *bgControl, struct BgControlParams *params) {
    s32 screenSize;
    s32 kind;

    screenSize = GetBgScreenSize(params->mKind, params->mSizeCode);
    if (screenSize < 0) {
        return FALSE;
    }
    kind = params->mKind;
    switch (kind) {
        case BG_KIND_TEXT:
            reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | (screenSize << 0xe) | (params->mColorMode << 7) |
                            (params->mScreenBase << 8) | (params->mCharBase << 2) | (params->mExtPlttSlot << 0xd);
            break;
        case 1:
            return TRUE;
        case 0:
        case BG_KIND_AFFINE:
        case BG_KIND_256X16_PLTT:
        case BG_KIND_256_BMP:
        case BG_KIND_DC_BMP:
        case BG_KIND_LARGE_BMP:
        default:
            return FALSE;
    }
    return TRUE;
}

s32 SetMainBg1Control(BgControl *bgControl, struct BgControlParams *params) {
    s32 screenSize;
    s32 kind;

    screenSize = GetBgScreenSize(params->mKind, params->mSizeCode);
    if (screenSize < 0) {
        return FALSE;
    }
    kind = params->mKind;
    switch (kind) {
        case BG_KIND_TEXT:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (screenSize << 0xe) | (params->mColorMode << 7) |
                            (params->mScreenBase << 8) | (params->mCharBase << 2) | (params->mExtPlttSlot << 0xd);
            break;
        case 0:
        case 1:
        case BG_KIND_AFFINE:
        case BG_KIND_256X16_PLTT:
        case BG_KIND_256_BMP:
        case BG_KIND_DC_BMP:
        case BG_KIND_LARGE_BMP:
        default:
            return FALSE;
    }
    return TRUE;
}

static inline void SetMainBG2ControlText(int screenSize, int colorMode, int screenBase, int charBase) {
    reg_G2_BG2CNT =
        (reg_G2_BG2CNT & 0x43) | (screenSize << 14) | (colorMode << 7) | (screenBase << 8) | (charBase << 2);
}

static inline void SetMainBG2ControlAffine(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2_BG2CNT =
        (reg_G2_BG2CNT & 0x43) | (screenSize << 14) | (screenBase << 8) | (charBase << 2) | (areaOver << 13);
}

static inline void SetMainBG2Control256x16Pltt(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2_BG2CNT =
        (reg_G2_BG2CNT & 0x43) | (screenSize << 14) | (charBase << 2) | (screenBase << 8) | (areaOver << 13);
}

static inline void SetMainBG2Control256Bmp(int screenSize, int areaOver, int screenBase) {
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (screenSize << 14) | 0x80 | (screenBase << 8) | (areaOver << 13);
}

static inline void SetMainBG2ControlDCBmp(int screenSize, int areaOver, int screenBase) {
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (screenSize << 14) | 0x84 | (screenBase << 8) | (areaOver << 13);
}

static inline void SetMainBG2ControlLargeBmp(int screenSize, int areaOver) {
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (screenSize << 14) | (areaOver << 13);
}

s32 SetMainBg2Control(BgControl *bgControl, struct BgControlParams *params) {
    s32 screenSize __attribute__((aligned(4)));
    s32 kind;

    screenSize = GetBgScreenSize(params->mKind, params->mSizeCode);
    if (screenSize < 0) {
        return FALSE;
    }
    kind = params->mKind;
    switch (kind) {
        case BG_KIND_TEXT:
            SetMainBG2ControlText(screenSize, params->mColorMode, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_AFFINE:
            SetMainBG2ControlAffine(screenSize, params->mAreaOver, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_256X16_PLTT:
            SetMainBG2Control256x16Pltt(screenSize, params->mAreaOver, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_256_BMP:
            SetMainBG2Control256Bmp(screenSize, params->mAreaOver, params->mScreenBase);
            break;
        case BG_KIND_DC_BMP:
            SetMainBG2ControlDCBmp(screenSize, params->mAreaOver, params->mScreenBase);
            break;
        case BG_KIND_LARGE_BMP:
            SetMainBG2ControlLargeBmp(screenSize, params->mAreaOver);
            break;
        case 0:
        case 1:
        default:
            return FALSE;
    }
    return TRUE;
}

static inline void SetMainBG3ControlText(int screenSize, int colorMode, int screenBase, int charBase) {
    reg_G2_BG3CNT =
        (reg_G2_BG3CNT & 0x43) | (screenSize << 14) | (colorMode << 7) | (screenBase << 8) | (charBase << 2);
}

static inline void SetMainBG3ControlAffine(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2_BG3CNT =
        (reg_G2_BG3CNT & 0x43) | (screenSize << 14) | (screenBase << 8) | (charBase << 2) | (areaOver << 13);
}

static inline void SetMainBG3Control256x16Pltt(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2_BG3CNT =
        (reg_G2_BG3CNT & 0x43) | (screenSize << 14) | (charBase << 2) | (screenBase << 8) | (areaOver << 13);
}

static inline void SetMainBG3Control256Bmp(int screenSize, int areaOver, int screenBase) {
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (screenSize << 14) | 0x80 | (screenBase << 8) | (areaOver << 13);
}

static inline void SetMainBG3ControlDCBmp(int screenSize, int areaOver, int screenBase) {
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (screenSize << 14) | 0x84 | (screenBase << 8) | (areaOver << 13);
}

s32 SetMainBg3Control(BgControl *bgControl, struct BgControlParams *params) {
    s32 screenSize __attribute__((aligned(4)));
    s32 kind;

    screenSize = GetBgScreenSize(params->mKind, params->mSizeCode);
    if (screenSize < 0) {
        return FALSE;
    }
    kind = params->mKind;
    switch (kind) {
        case BG_KIND_TEXT:
            SetMainBG3ControlText(screenSize, params->mColorMode, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_AFFINE:
            SetMainBG3ControlAffine(screenSize, params->mAreaOver, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_256X16_PLTT:
            SetMainBG3Control256x16Pltt(screenSize, params->mAreaOver, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_256_BMP:
            SetMainBG3Control256Bmp(screenSize, params->mAreaOver, params->mScreenBase);
            break;
        case BG_KIND_DC_BMP:
            SetMainBG3ControlDCBmp(screenSize, params->mAreaOver, params->mScreenBase);
            break;
        case 0:
        case 1:
        case BG_KIND_LARGE_BMP:
        default:
            return FALSE;
    }
    return TRUE;
}

s32 SetSubBg0Control(BgControl *bgControl, struct BgControlParams *params) {
    s32 screenSize;
    s32 kind;

    screenSize = GetBgScreenSize(params->mKind, params->mSizeCode);
    if (screenSize < 0) {
        return FALSE;
    }
    kind = params->mKind;
    switch (kind) {
        case BG_KIND_TEXT:
            reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | (screenSize << 0xe) | (params->mColorMode << 7) |
                                (params->mScreenBase << 8) | (params->mCharBase << 2) | (params->mExtPlttSlot << 0xd);
            break;
        case 0:
        case 1:
        case BG_KIND_AFFINE:
        case BG_KIND_256X16_PLTT:
        case BG_KIND_256_BMP:
        case BG_KIND_DC_BMP:
        case BG_KIND_LARGE_BMP:
        default:
            return FALSE;
    }
    return TRUE;
}

s32 SetSubBg1Control(BgControl *bgControl, struct BgControlParams *params) {
    s32 screenSize;
    s32 kind;

    screenSize = GetBgScreenSize(params->mKind, params->mSizeCode);
    if (screenSize < 0) {
        return FALSE;
    }
    kind = params->mKind;
    switch (kind) {
        case BG_KIND_TEXT:
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | (screenSize << 0xe) | (params->mColorMode << 7) |
                                (params->mScreenBase << 8) | (params->mCharBase << 2) | (params->mExtPlttSlot << 0xd);
            break;
        case 0:
        case 1:
        case BG_KIND_AFFINE:
        case BG_KIND_256X16_PLTT:
        case BG_KIND_256_BMP:
        case BG_KIND_DC_BMP:
        case BG_KIND_LARGE_BMP:
        default:
            return FALSE;
    }
    return TRUE;
}

static inline void SetSubBG2ControlText(int screenSize, int colorMode, int screenBase, int charBase) {
    reg_G2S_DB_BG2CNT =
        (reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | (colorMode << 7) | (screenBase << 8) | (charBase << 2);
}

static inline void SetSubBG2ControlAffine(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2S_DB_BG2CNT =
        (reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | (screenBase << 8) | (charBase << 2) | (areaOver << 13);
}

static inline void SetSubBG2Control256x16Pltt(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2S_DB_BG2CNT =
        (reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | (charBase << 2) | (screenBase << 8) | (areaOver << 13);
}

static inline void SetSubBG2Control256Bmp(int screenSize, int areaOver, int screenBase) {
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | 0x80 | (screenBase << 8) | (areaOver << 13);
}

static inline void SetSubBG2ControlDCBmp(int screenSize, int areaOver, int screenBase) {
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | 0x84 | (screenBase << 8) | (areaOver << 13);
}

s32 SetSubBg2Control(BgControl *bgControl, struct BgControlParams *params) {
    s32 screenSize __attribute__((aligned(4)));
    s32 kind;

    screenSize = GetBgScreenSize(params->mKind, params->mSizeCode);
    if (screenSize < 0) {
        return FALSE;
    }
    kind = params->mKind;
    switch (kind) {
        case BG_KIND_TEXT:
            SetSubBG2ControlText(screenSize, params->mColorMode, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_AFFINE:
            SetSubBG2ControlAffine(screenSize, params->mAreaOver, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_256X16_PLTT:
            SetSubBG2Control256x16Pltt(screenSize, params->mAreaOver, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_256_BMP:
            SetSubBG2Control256Bmp(screenSize, params->mAreaOver, params->mScreenBase);
            break;
        case BG_KIND_DC_BMP:
            SetSubBG2ControlDCBmp(screenSize, params->mAreaOver, params->mScreenBase);
            break;
        case 0:
        case 1:
        case BG_KIND_LARGE_BMP:
        default:
            return FALSE;
    }
    return TRUE;
}

static inline void SetSubBG3ControlText(int screenSize, int colorMode, int screenBase, int charBase) {
    reg_G2S_DB_BG3CNT =
        (reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | (colorMode << 7) | (screenBase << 8) | (charBase << 2);
}

static inline void SetSubBG3ControlAffine(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2S_DB_BG3CNT =
        (reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | (screenBase << 8) | (charBase << 2) | (areaOver << 13);
}

static inline void SetSubBG3Control256x16Pltt(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2S_DB_BG3CNT =
        (reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | (charBase << 2) | (screenBase << 8) | (areaOver << 13);
}

static inline void SetSubBG3Control256Bmp(int screenSize, int areaOver, int screenBase) {
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | 0x80 | (screenBase << 8) | (areaOver << 13);
}

static inline void SetSubBG3ControlDCBmp(int screenSize, int areaOver, int screenBase) {
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | 0x84 | (screenBase << 8) | (areaOver << 13);
}

s32 SetSubBg3Control(BgControl *bgControl, struct BgControlParams *params) {
    s32 screenSize __attribute__((aligned(4)));
    s32 kind;

    screenSize = GetBgScreenSize(params->mKind, params->mSizeCode);
    if (screenSize < 0) {
        return FALSE;
    }
    kind = params->mKind;
    switch (kind) {
        case BG_KIND_TEXT:
            SetSubBG3ControlText(screenSize, params->mColorMode, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_AFFINE:
            SetSubBG3ControlAffine(screenSize, params->mAreaOver, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_256X16_PLTT:
            SetSubBG3Control256x16Pltt(screenSize, params->mAreaOver, params->mScreenBase, params->mCharBase);
            break;
        case BG_KIND_256_BMP:
            SetSubBG3Control256Bmp(screenSize, params->mAreaOver, params->mScreenBase);
            break;
        case BG_KIND_DC_BMP:
            SetSubBG3ControlDCBmp(screenSize, params->mAreaOver, params->mScreenBase);
            break;
        case 0:
        case 1:
        case BG_KIND_LARGE_BMP:
        default:
            return FALSE;
    }
    return TRUE;
}

BgFiles::BgFiles() {}

BgFiles::~BgFiles() {
    mCharFile.Unload();
    mScreenFile.Unload();
    mPaletteFile.Unload();
}

void BgFiles::Unload() {
    mCharFile.Unload();
    mScreenFile.Unload();
    mPaletteFile.Unload();
}

void BgFiles::LoadFile(void *file, s32 fileId, u8 *buffer) {
    gBinaryFileLoadManage->Load(file, fileId, buffer, 0);
}

void BgFiles::UnloadCharFile() {
    mCharFile.Unload();
}

void BgFiles::UnloadScreenFile() {
    mScreenFile.Unload();
}

void BgFiles::UnloadPaletteFile() {
    mPaletteFile.Unload();
}

void BgFiles::UploadChars(s32 srcOffset, s32 destOffset, s32 size) {
    BOOL isLoaded;
    s32 copySize;

    if (mCharFile.mFileLoadState == FILE_LOAD_LOADED) {
        isLoaded = TRUE;
    } else {
        isLoaded = FALSE;
    }
    copySize = size;
    if (isLoaded == FALSE) {
        return;
    }
    if (copySize <= 0 || copySize > mCharFile.GetDataSize() - srcOffset) {
        copySize = mCharFile.GetDataSize() - srcOffset;
    }
    UploadBgChar(mBg, (const void *) (srcOffset + (s32) mCharFile.GetRawData()), destOffset, copySize);
}

void BgFiles::UploadScreenMap(s32 srcOffset, s32 destOffset, s32 size) {
    BOOL isLoaded;
    s32 copySize;

    isLoaded = mScreenFile.mFileLoadState == FILE_LOAD_LOADED;
    copySize = size;
    if (isLoaded == FALSE) {
        return;
    }
    if (copySize <= 0 || copySize > mScreenFile.GetDataSize() - srcOffset) {
        copySize = mScreenFile.GetDataSize() - srcOffset;
    }
    UploadBgScr(mBg, (const void *) (srcOffset + (s32) mScreenFile.GetRawData()), destOffset, copySize);
}

void BgFiles::UploadPalette(s32 srcOffset, s32 destOffset, s32 size) {
    BOOL isLoaded;
    s32 copySize;
    s32 bgNumber;

    if (mPaletteFile.mFileLoadState == FILE_LOAD_LOADED) {
        isLoaded = TRUE;
    } else {
        isLoaded = FALSE;
    }
    copySize = size;
    if (isLoaded == FALSE) {
        return;
    }
    if (copySize <= 0 || copySize > mPaletteFile.GetDataSize() - srcOffset) {
        copySize = mPaletteFile.GetDataSize() - srcOffset;
    }
    bgNumber = mBg;
    UploadBgPltt((bgNumber >> 2) & 1, (const void *) (srcOffset + (s32) mPaletteFile.GetRawData()), destOffset,
                 copySize);
}

s32 BgFilesView::GetBgExtPlttOffset() {
    s32 bgNumber;
    s32 controlOffset;
    s32 slot;

    bgNumber = mBg;
    controlOffset = gBgControlOffsets[bgNumber];
    slot = bgNumber & 3;
    if (controlOffset != 0 && (*(u16 *) ((u8 *) controlOffset + 0x4000000) & 0x2000) != 0) {
        slot += 2;
    }
    return slot << 0xd;
}

void UploadBgFilesExtPalette(struct BgFilesView *files, s32 srcOffset, s32 size) {
    BOOL isLoaded;
    s32 copySize;
    s32 destOffset;
    s32 bgNumber;

    if (files->mPaletteFile.mFileLoadState == FILE_LOAD_LOADED) {
        isLoaded = TRUE;
    } else {
        isLoaded = FALSE;
    }
    copySize = size;
    if (isLoaded == FALSE) {
        return;
    }
    if (copySize <= 0 || copySize > files->mPaletteFile.GetDataSize() - srcOffset) {
        copySize = files->mPaletteFile.GetDataSize() - srcOffset;
    }
    destOffset = files->GetBgExtPlttOffset();
    bgNumber = files->mBg;
    UploadBgExtPltt((bgNumber >> 2) & 1, (void *) (srcOffset + (s32) files->mPaletteFile.GetRawData()), destOffset,
                    copySize);
}

s32 (*gBgControlSetters[8])(BgControl *, struct BgControlParams *) = {
    SetMainBg0Control, SetMainBg1Control, SetMainBg2Control, SetMainBg3Control,
    SetSubBg0Control,  SetSubBg1Control,  SetSubBg2Control,  SetSubBg3Control};
