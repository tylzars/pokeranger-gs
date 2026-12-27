#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_0200ab40.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02009e6c.h"
#include "screen_data_unpack.h"
#include "code_0206abb0.h"
#include "main/code_02009000.h"

struct Unk01ff8050B;
struct MessagePrinter;
struct TextFont;
struct Fonts;
struct MessageFileData;
struct CG2DCell;
struct Unk0200bb78;
struct Unk020a1e78;
struct PaletteFiles;
struct Unk020b7c7c;

// One loaded font, looked up by its file id.
struct TextFont {
    TextFont();
    ~TextFont();
    /* 00 */ s32 mFileId;
    /* 04 */ CBinaryFile mFile;
    /* 1c */ NNSG2dFont mFont;
};

// Two palette files whose rows are uploaded to BG or OBJ palettes.
struct PaletteFiles {
    PaletteFiles();
    ~PaletteFiles();
    void LoadPaletteFile(s32 a1, s32 a2);
    BOOL IsReady();
    void UploadRowByFileId(s32 a1, s32 a2, s32 a3, s32 a4);
    void UploadFileRow(s32 a1, s32 a2, s32 a3, s32 a4);
    /* 00 */ CNCLRFile mFiles[2];
    /* 38 */ s32 mUnk_38;
};

struct Unk020b7c7c {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk020031ac *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

void LoadFontFile(struct TextFont *entry, s32 fileId);
