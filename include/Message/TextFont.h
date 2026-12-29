#pragma once

#include "System/unk_plain_types.h"
#include "System/SoundSystem.h"
#include "Graphics/ObjFiles.h"
#include "Message/MessageFiles.h"

struct MessagePrinter;
struct TextFont;
struct Fonts;
struct MessageFileData;
struct CG2DCell;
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
    /* 38 */ s32 mUnused38;
};

void LoadFontFile(struct TextFont *entry, s32 fileId);

extern char gNumberFormat[];
