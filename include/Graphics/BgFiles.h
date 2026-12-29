#pragma once

#include "System/unk_plain_types.h"
#include "character_and_palette_data.h"
#include "System/UncompStream.h"
#include "Field/FieldContext.h"

struct BgControlParams;
struct BgFiles;
struct BgFilesView;
struct NNSG2dScreenData;

class BgControl;

// kinds of background, BgControlParams::mKind
#define BG_KIND_TEXT 2
#define BG_KIND_AFFINE 3
#define BG_KIND_256X16_PLTT 4
#define BG_KIND_256_BMP 5
#define BG_KIND_DC_BMP 6
#define BG_KIND_LARGE_BMP 7
// the size of a background in pixels, BgControlParams::mSizeCode and BgControl::mSizeCode
#define BG_SIZE_128X128 1
#define BG_SIZE_256X256 2
#define BG_SIZE_512X256 3
#define BG_SIZE_256X512 4
#define BG_SIZE_512X512 5
#define BG_SIZE_512X1024 6
#define BG_SIZE_1024X512 7
#define BG_SIZE_1024X1024 8
struct BgControlParams {
    /* 00 */ s32 mKind;
    /* 04 */ s32 mSizeCode;
    /* 08 */ s32 mScreenBase;
    /* 0c */ s32 mCharBase;
    /* 10 */ s32 mColorMode;
    /* 14 */ s32 mExtPlttSlot;
    /* 18 */ s32 mAreaOver;

    void SetDefaults() {
        mKind = 0;
        mSizeCode = BG_SIZE_256X256;
        mScreenBase = 0;
        mCharBase = 0;
        mColorMode = 0;
        mExtPlttSlot = 0;
        mAreaOver = 0;
    }
};

class CNCGRFile : public CBinaryFile {
public:
    CNCGRFile();
    BOOL UnpackObjCharsFile(NNSG2dCharacterData **outData);
    virtual ~CNCGRFile();
    virtual s32 OnLoad();
    u8 *GetRawData();
    s32 GetDataSize();

    /* 18 */ NNSG2dCharacterData *mCharData;
};

void RelocatePaletteData(NNSG2dPaletteData *plttData);

class CNCLRFile : public CBinaryFile {
public:
    CNCLRFile();
    BOOL UnpackPaletteData(NNSG2dPaletteData **outData);
    virtual ~CNCLRFile();
    virtual s32 OnLoad();
    u8 *GetRawData();
    s32 GetDataSize();

    /* 18 */ NNSG2dPaletteData *mPaletteData;
};

class CNSCRFile : public CBinaryFile {
public:
    CNSCRFile();
    virtual ~CNSCRFile();
    virtual s32 OnLoad();

    /* 18 */ struct NNSG2dScreenData *mScreenData;
    u16 *GetRawData();
    s32 GetDataSize();
};

struct BgFiles {
    BgFiles();
    ~BgFiles();
    void LoadFile(void *file, s32 fileId, u8 *buffer);
    void UnloadCharFile();
    void UnloadScreenFile();
    void UnloadPaletteFile();
    void UploadChars(s32 srcOffset, s32 destOffset, s32 size);
    void UploadScreenMap(s32 srcOffset, s32 destOffset, s32 size);
    void UploadPalette(s32 srcOffset, s32 destOffset, s32 size);
    void Unload();

    /* 00 */ s32 mBg;
    /* 04 */ CNCGRFile mCharFile;
    /* 20 */ CNSCRFile mScreenFile;
    /* 3c */ CNCLRFile mPaletteFile;
};

struct BgFilesView {
    s32 GetBgExtPlttOffset();
    /* 00 */ s32 mBg;
    /* 04 */ u8 pad_04[0x38];
    /* 3c */ CNCLRFile mPaletteFile;
};

struct NNSG2dScreenData {
    /* 0 */ u16 mWidth;
    /* 2 */ u16 mHeight;
    /* 4 */ u16 mColorMode;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mDataSize;
    /* c */ u16 mData;
};

extern const u16 gBgControlOffsets[];
extern s32 (*gBgControlSetters[8])(BgControl *, struct BgControlParams *);

s32 GetBgScreenSize(s32 kind, s32 sizeCode);
s32 SetMainBg0Control(BgControl *bgControl, struct BgControlParams *params);
s32 SetMainBg1Control(BgControl *bgControl, struct BgControlParams *params);
s32 SetMainBg2Control(BgControl *bgControl, struct BgControlParams *params);
s32 SetMainBg3Control(BgControl *bgControl, struct BgControlParams *params);
s32 SetSubBg0Control(BgControl *bgControl, struct BgControlParams *params);
s32 SetSubBg1Control(BgControl *bgControl, struct BgControlParams *params);
s32 SetSubBg2Control(BgControl *bgControl, struct BgControlParams *params);
s32 SetSubBg3Control(BgControl *bgControl, struct BgControlParams *params);
void UploadBgFilesExtPalette(struct BgFilesView *files, s32 srcOffset, s32 size);

class CNCGRFile;

class CNCLRFile;
