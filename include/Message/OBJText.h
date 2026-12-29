#pragma once

#include "System/types.h"
#include "System/SoundSystem.h"
#include "Graphics/oam_entry.h"

struct TextBox;
struct ObjTextBox;

class COBJText : public CTextBase {
public:
    COBJText();
    virtual ~COBJText();
    virtual void InitBoxes(s32 count);
    virtual void PrintText(s32 index, s32 left, s32 top, s32 color, const void *text, s32 centered);
    virtual void PrintChar(s32 index, s32 left, s32 top, s32 color, const void *text, s32 charIndex, s32 centered);
    virtual u8 *GetChar(s32 index, const void *text, s32 charIndex);
    virtual s32 GetStringWidth(s32 fontId, void *text);
    virtual void ClearBox(s32 index, s32 color);
    virtual void ClearBoxArea(s32 index, s32 color, s32 left, s32 top, s32 width, s32 height);
    virtual s32 NopTextBox(s32 unused);
    virtual void ArrangeBox(s32 index);
    virtual void SetInsertId(s32 slot, s32 insertId);
    virtual void GetInsertId(s32 slot);
    void SetBoxPosition(s32 index, s32 x, s32 y);
    void SetBoxDoubleSize(s32 index, BOOL isDoubleSize);
    void Release();

    /* 04 */ NNSG2dFont *mFont;
    /* 08 */ struct TextBox *mBoxes;
    /* 0c */ struct ObjTextBox *mObjBoxes;
    /* 10 */ s32 mBoxCount;
    /* 14 */ struct TextPrinter mPrinter;
};

struct OamEntry;

class COBJText;
struct ObjWidthTable;
struct TextPrinter;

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

void SetOamAttributes(OamEntry *entry, s32 count, s32 priority, s32 attr0Mode, s32 setMosaic, s32 affineBits,
                      s32 paletteIndex, s32 matrixIndex);
void InitObjTextBox(COBJText *objText, s32 index, s32 screen, s32 oam, s32 width, s32 height, s32 x, s32 y,
                    s32 charIndex, s32 charSpacing, s32 lineSpacing, s32 paletteIndex, s32 fontId, s32 clearColor,
                    s32 mappingMode);
void PrintHorizontalText(struct TextPrinter *printer, struct TextCanvas *textCanvas, s32 width, s32 left, s32 top,
                         s32 color, u8 *text, s32 centered);
void BreakTextLine(struct TextPrinter *printer);
void BreakTwoTextLines(struct TextPrinter *printer);
void ReadTextColorTag(struct TextPrinter *printer);
void InsertPlayerNameText(struct TextPrinter *printer);
void InsertPokemonNameText(struct TextPrinter *printer);
