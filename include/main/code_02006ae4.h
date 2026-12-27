#pragma once

#include "types.h"
#include "main/oam_entry.h"

struct OamEntry;
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"

class COBJText;
struct ObjTextBox;
struct ObjWidthTable;
struct TextPrinter;
struct Unk0200747cB;

// The OBJ entries of one COBJText box.
struct ObjTextBox {
    /* 00 */ OamEntry *mOamEntries;
    /* 04 */ s32 mMappingMode;
    /* 08 */ s32 mScreen;
    /* 0c */ s32 mOamCount;
    /* 10 */ s32 mCharIndex;
    /* 14 */ BOOL mIsDoubleSize;
    /* 18 */ s32 mClearColor;
    /* 1c */ s32 mPaletteIndex;
};

struct ObjWidthTable {
    /* 0 */ s32 mWidths[3][4];
};

extern "C" s32 NNS_G2dArrangeOBJ1D(struct OamEntry *oam, s32 areaWidth, s32 areaHeight, s32 originX, s32 originY,
                                   s32 color, s32 charName, s32 vramMode);

void SetOamAttributes(OamEntry *entry, s32 count, s32 priority, s32 attr0Mode, s32 setBit12, s32 affineBits,
                      s32 paletteIndex, s32 matrixIndex);
void **func_02006cf8(void **a0);
void **func_02006d08(void **a0);
void InitObjTextBox(COBJText *objText, s32 index, s32 screen, s32 oam, s32 width, s32 height, s32 x, s32 y,
                    s32 charIndex, s32 charSpacing, s32 lineSpacing, s32 paletteIndex, s32 fontId, s32 clearColor,
                    s32 mappingMode);
void PrintHorizontalText(struct TextPrinter *printer, struct Unk0200747cB *textCanvas, s32 width, s32 left, s32 top,
                         s32 color, u8 *text, s32 centered);
void BreakTextLine(struct TextPrinter *printer);
void BreakTwoTextLines(struct TextPrinter *printer);
void ReadTextColorTag(struct TextPrinter *printer);
void InsertPlayerNameText(struct TextPrinter *printer);
void InsertPokemonNameText(struct TextPrinter *printer);
