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
    void LoadPaletteFile(s32 index, s32 fileId);
    BOOL IsReady();
    void UploadRowByFileId(BOOL isObj, s32 screen, s32 row, s32 fileId);
    void UploadFileRow(s32 index, BOOL isObj, s32 screen, s32 row);
    /* 00 */ CNCLRFile mFiles[2];
    /* 38 */ s32 mUnk_38;
};

void LoadFontFile(struct TextFont *entry, s32 fileId);
