#include "main/code_02006ae4.h"
#include "registers.h"
#include "code_0206abb0.h"
#include "code_0206ac44.h"
#include "code_0206bab4.h"
#include "code_020744a4.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "array_delete.h"
#include "code_0206bbd8.h"
#include "main/code_02006cf8.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201e2f0.h"
#include "main/code_0201d73c.h"
#include "gx_inlines.h"

void CBGText::ClearBoxArea(s32 index, s32 color, s32 left, s32 top, s32 width, s32 height) {
    struct TextBox *box;

    if (index >= mBoxCount) {
        return;
    }
    box = &mBoxes[index];
    box->mCharCanvas.mVtable->mPClearArea(&box->mCharCanvas, color, left, top, width, height);
}

void *CBGText::GetBgCharPtr(s32 bgNumber) {
    void *ret = NULL;

    switch (bgNumber) {
        case 0:
            ret = G2_GetBG0CharPtr();
            break;
        case 1:
            ret = G2_GetBG1CharPtr();
            break;
        case 2:
            ret = (void *) G2_GetBG2CharPtr();
            break;
        case 3:
            ret = (void *) G2_GetBG3CharPtr();
            break;
        case 4:
            ret = G2S_GetBG0CharPtr();
            break;
        case 5:
            ret = G2S_GetBG1CharPtr();
            break;
        case 6:
            ret = (void *) G2S_GetBG2CharPtr();
            break;
        case 7:
            ret = (void *) G2S_GetBG3CharPtr();
            break;
    }
    return ret;
}

u16 *CBGText::GetBgScrPtr(s32 bgNumber) {
    u16 *ret = NULL;

    switch (bgNumber) {
        case 0:
            ret = (u16 *) G2_GetBG0ScrPtr();
            break;
        case 1:
            ret = (u16 *) G2_GetBG1ScrPtr();
            break;
        case 2:
            ret = (u16 *) G2_GetBG2ScrPtr();
            break;
        case 3:
            ret = (u16 *) G2_GetBG3ScrPtr();
            break;
        case 4:
            ret = (u16 *) G2S_GetBG0ScrPtr();
            break;
        case 5:
            ret = (u16 *) G2S_GetBG1ScrPtr();
            break;
        case 6:
            ret = (u16 *) G2S_GetBG2ScrPtr();
            break;
        case 7:
            ret = (u16 *) G2S_GetBG3ScrPtr();
            break;
    }
    return ret;
}

void CBGText::SetInsertId(s32 slot, s32 insertId) {
    mPrinter.SetInsertId(slot, insertId);
}

void CBGText::GetInsertId(s32 slot) {
    mPrinter.GetInsertId(slot);
}

void CBGText::ArrangeBox(s32 index) {}

s32 CBGText::func_v9(s32 unused) {
    return 0;
}

void SetOamAttributes(OamEntry *entry, s32 count, s32 priority, s32 attr0Mode, s32 setBit12, s32 affineBits,
                      s32 paletteIndex, s32 matrixIndex) {
    s32 i;

    for (i = 0; i < count; i++) {
        entry->mAttr2 = (entry->mAttr2 & ~0xc00) | (priority << 0xa);
        entry->mAttr01 = (entry->mAttr01 & ~0xc00) | (attr0Mode << 0xa);
        entry->mAttr2 = (entry->mAttr2 & ~0xf000) | (paletteIndex << 0xc);
        if (affineBits != 0x100 && affineBits != 0x300) {
            entry->mAttr01 = (entry->mAttr01 & 0xc1fffcff) | affineBits;
        } else {
            entry->mAttr01 = (entry->mAttr01 & 0xc1fffcff) | affineBits | (matrixIndex << 0x19);
        }
        if (setBit12 != 0) {
            entry->mAttr01 |= 0x1000;
        } else {
            entry->mAttr01 &= ~0x1000;
        }
        entry++;
    }
}

COBJText::COBJText() {}

COBJText::~COBJText() {
    Release();
}

void COBJText::InitBoxes(s32 count) {
    if (mBoxes != NULL) {
        return;
    }
    mBoxes = new struct TextBox[count];
    mObjBoxes = new struct ObjTextBox[count];
    mBoxCount = count;
}

void COBJText::Release() {
    struct TextBox *boxes;

    boxes = mBoxes;
    if (boxes) {
        delete[] boxes;
        mBoxes = NULL;
    }
    if (mObjBoxes == NULL) {
        return;
    }
    delete[] mObjBoxes;
    mObjBoxes = NULL;
}

static inline void SetCanvas(struct TextBox *line, NNSG2dFont *font, s32 x, s32 y) {
    line->mTextCanvas.mCharCanvas = &line->mCharCanvas;
    line->mTextCanvas.mFont = font;
    line->mTextCanvas.mCharSpacing = x;
    line->mTextCanvas.mLineSpacing = y;
}

void InitObjTextBox(COBJText *objText, s32 index, s32 screen, s32 oam, s32 width, s32 height, s32 x, s32 y,
                    s32 charIndex, s32 charSpacing, s32 lineSpacing, s32 paletteIndex, s32 fontId, s32 clearColor,
                    s32 mappingMode) {

    if (index >= objText->mBoxCount) {
        return;
    }
    struct Fonts *fonts = &gFonts;
    if (fonts->FindFontIndex(fontId) < 2) {
        objText->mBoxes[index].mVertical = FALSE;
    } else {
        objText->mBoxes[index].mVertical = TRUE;
    }
    objText->mFont = fonts->FindFont(fontId);
    objText->mObjBoxes[index].mClearColor = clearColor;
    objText->mObjBoxes[index].mPaletteIndex = paletteIndex;
    objText->mObjBoxes[index].mScreen = screen;
    if (objText->mObjBoxes[index].mScreen == 0) {
        u32 visiblePlanes = (reg_GX_DISPCNT & 0x1f00) >> 8;

        GX_SetVisiblePlane(visiblePlanes | 0x10);
    } else {
        u32 planes = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;

        GXS_SetVisiblePlane(planes | 0x10);
    }
    objText->mObjBoxes[index].mOamEntries = (OamEntry *) oam;
    {
        struct TextBox *box = &objText->mBoxes[index];
        box->mWidth = width;
        box->mHeight = height;
    }
    {
        struct TextBox *box = &objText->mBoxes[index];
        box->mX = x;
        box->mY = y;
    }
    objText->mObjBoxes[index].mCharIndex = charIndex;
    s32 base = objText->mObjBoxes[index].mScreen == 0 ? 0x6400000 : 0x6600000;
    objText->mObjBoxes[index].mMappingMode = mappingMode;
    NNS_G2dCharCanvasInitForOBJ1D(
        &objText->mBoxes[index].mCharCanvas,
        (void *) (base + (objText->mObjBoxes[index].mCharIndex << objText->mObjBoxes[index].mMappingMode << 5)),
        objText->mBoxes[index].mWidth, objText->mBoxes[index].mHeight, 4);
    struct TextBox *box = &objText->mBoxes[index];
    objText->mObjBoxes[index].mOamCount =
        NNS_G2dArrangeOBJ1D(objText->mObjBoxes[index].mOamEntries, box->mWidth, box->mHeight, box->mX, box->mY, 0,
                            objText->mObjBoxes[index].mCharIndex, objText->mObjBoxes[index].mMappingMode);
    SetOamAttributes(objText->mObjBoxes[index].mOamEntries, objText->mObjBoxes[index].mOamCount, 0, 0, 0, 0,
                     objText->mObjBoxes[index].mPaletteIndex, 0);
    SetCanvas(&objText->mBoxes[index], objText->mFont, charSpacing, lineSpacing);
    objText->ClearBox(index, objText->mObjBoxes[index].mClearColor);
}

void COBJText::ClearBox(s32 index, s32 color) {
    struct TextBox *box;

    if (index >= mBoxCount) {
        return;
    }
    box = &mBoxes[index];
    box->mCharCanvas.mVtable->mPClear(&box->mCharCanvas, color);
}

void COBJText::ClearBoxArea(s32 index, s32 color, s32 left, s32 top, s32 width, s32 height) {
    struct TextBox *box;

    if (index >= mBoxCount) {
        return;
    }
    box = &mBoxes[index];
    box->mCharCanvas.mVtable->mPClearArea(&box->mCharCanvas, color, left, top, width, height);
}

void COBJText::PrintText(s32 index, s32 left, s32 top, s32 color, const void *text, s32 centered) {
    struct TextBox *box;

    if (index >= mBoxCount) {
        return;
    }
    box = &mBoxes[index];
    if (box->mVertical == FALSE) {
        PrintHorizontalText(&mPrinter, &box->mTextCanvas, box->mWidth << 3, left, top, color, (u8 *) text, centered);
        return;
    }
    PrintVerticalText(&mPrinter, &box->mTextCanvas, box->mHeight << 3, left, top, color, (u8 *) text, centered);
}

void COBJText::PrintChar(s32 index, s32 left, s32 top, s32 color, const void *text, s32 charIndex, s32 centered) {
    if (index >= mBoxCount) {
        return;
    }
    mPrinter.PrintChar(&mBoxes[index].mTextCanvas, left, top, color, (const s8 *) text, charIndex, centered);
}

u8 *COBJText::GetChar(s32 index, const void *text, s32 charIndex) {
    return mPrinter.GetChar(&mBoxes[index].mTextCanvas, (const s8 *) text, charIndex);
}

s32 COBJText::GetStringWidth(s32 fontId, void *text) {
    return NNSi_G2dFontGetStringWidth(gFonts.FindFont(fontId), 0, (u8 *) text, NULL);
}

void COBJText::SetBoxPosition(s32 index, s32 x, s32 y) {
    struct TextBox *box;

    if (index >= mBoxCount) {
        return;
    }
    box = &mBoxes[index];
    box->mX = x;
    box->mY = y;
}

void COBJText::SetBoxDoubleSize(s32 index, BOOL isDoubleSize) {
    if (index < mBoxCount) {
        mObjBoxes[index].mIsDoubleSize = isDoubleSize;
    }
}

s32 COBJText::func_v9(s32 unused) {
    return 0;
}

static inline void SetOamAffine(OamEntry *oam, s32 pa, s32 pb, s32 pc, s32 pd) {
    oam[0].mAffineParam = pa;
    oam[1].mAffineParam = pb;
    oam[2].mAffineParam = pc;
    oam[3].mAffineParam = pd;
}

void COBJText::ArrangeBox(s32 index) {
    struct TextBox *box = &mBoxes[index];

    mObjBoxes[index].mOamCount =
        NNS_G2dArrangeOBJ1D(mObjBoxes[index].mOamEntries, box->mWidth, box->mHeight, box->mX, box->mY, 0,
                            mObjBoxes[index].mCharIndex, mObjBoxes[index].mMappingMode);
    if (mObjBoxes[index].mIsDoubleSize == TRUE) {
        struct ObjWidthTable widths = {8, 16, 32, 64, 16, 32, 32, 64, 8, 8, 16, 32};
        s32 x = 0;
        s32 i;
        s32 j;
        s32 scale[2];
        u32 oam;

        for (i = 0; i < mObjBoxes[index].mOamCount; i++) {
            mObjBoxes[index].mOamEntries[i].mUnk_00_16 += x;
            x += widths.mWidths[mObjBoxes[index].mOamEntries[i].mUnk_00_14][mObjBoxes[index].mOamEntries[i].mUnk_00_30];
        }
        scale[0] = 0x1000;
        scale[1] = 0x800;
        oam = mObjBoxes[index].mScreen == 0 ? 0x7000000 : 0x7000400;
        for (j = 0; j < 2; j++) {
            SetOamAffine(&((OamEntry *) oam)[j * 4], scale[j] >> 4, 0, 0, scale[j] >> 4);
        }
        SetOamAttributes(mObjBoxes[index].mOamEntries, mObjBoxes[index].mOamCount, 0, 0, 0, 0x300,
                         mObjBoxes[index].mPaletteIndex, 1);
        return;
    }
    SetOamAttributes(mObjBoxes[index].mOamEntries, mObjBoxes[index].mOamCount, 0, 0, 0, 0,
                     mObjBoxes[index].mPaletteIndex, 0);
}

void COBJText::SetInsertId(s32 slot, s32 insertId) {
    mPrinter.SetInsertId(slot, insertId);
}

void COBJText::GetInsertId(s32 slot) {
    mPrinter.GetInsertId(slot);
}
