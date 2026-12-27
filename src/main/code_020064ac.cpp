#include "main/code_020064ac.h"
#include "main/code_02005e20.h"
#include "registers.h"
#include "code_0206abb0.h"
#include "code_0206ac44.h"
#include "code_0206bab4.h"
#include "code_0206bc8c.h"
#include "code_0206c82c.h"
#include "code_0206ca58.h"
#include "code_0206cb24.h"
#include "code_0206cb98.h"
#include "code_0206da84.h"
#include "code_0206e444.h"
#include "code_0206e4e4.h"
#include "code_0206e5a0.h"
#include "code_0206e654.h"
#include "code_0206e728.h"
#include "code_0206e734.h"
#include "code_0206f00c.h"
#include "code_0206f520.h"
#include "sound_archive_stream_player.h"
#include "code_0207f908.h"
#include "code_0208086c.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005188.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0205dd9c.h"
#include "sound_archive_data_loading.h"
#include "sound_archive_stream.h"
#include "sound_main_init_and_channel_locks.h"
#include "sound_player_control.h"
#include "array_delete.h"
#include "code_0206dc58.h"
#include "code_0206cd3c.h"
#include "code_0206cccc.h"
#include "gx_inlines.h"

extern "C" void InitStrmHandle(u8 *a0);

CBGText::CBGText() : mBg(8) {}

CBGText::~CBGText() {
    Release();
}

void CBGText::Release() {
    struct TextBox *boxes;

    boxes = mBoxes;
    if (!boxes) {
        return;
    }
    delete[] boxes;
    mBoxes = NULL;
}

void CBGText::SetupBg(s32 bgNumber, s32 screenBase, s32 charBase) {
    void *chars;
    u16 *screen;
    u32 planes0;
    u32 planes1;
    u32 planes2;
    u32 planes3;
    u32 planes4;
    u32 planes5;
    u32 planes6;
    u32 planes7;

    mBg = bgNumber;
    switch (bgNumber) {
        case 0:
            reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | (screenBase << 8) | (charBase << 2);
            planes0 = GX_GetVisiblePlane();
            GX_SetVisiblePlane(planes0 | 1);
            break;
        case 1:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (screenBase << 8) | (charBase << 2);
            planes1 = GX_GetVisiblePlane();
            GX_SetVisiblePlane(planes1 | 2);
            break;
        case 2:
            reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (screenBase << 8) | (charBase << 2);
            planes2 = GX_GetVisiblePlane();
            GX_SetVisiblePlane(planes2 | 4);
            break;
        case 3:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (screenBase << 8) | (charBase << 2);
            planes3 = GX_GetVisiblePlane();
            GX_SetVisiblePlane(planes3 | 8);
            break;
        case 4:
            reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | (screenBase << 8) | (charBase << 2);
            planes4 = GXS_GetVisiblePlane();
            GXS_SetVisiblePlane(planes4 | 1);
            break;
        case 5:
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | (screenBase << 8) | (charBase << 2);
            planes5 = GXS_GetVisiblePlane();
            GXS_SetVisiblePlane(planes5 | 2);
            break;
        case 6:
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | (screenBase << 8) | (charBase << 2);
            planes6 = GXS_GetVisiblePlane();
            GXS_SetVisiblePlane(planes6 | 4);
            break;
        case 7:
            reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | (screenBase << 8) | (charBase << 2);
            planes7 = GXS_GetVisiblePlane();
            GXS_SetVisiblePlane(planes7 | 8);
            break;
    }
    chars = GetBgCharPtr(mBg);
    screen = GetBgScrPtr(mBg);
    MIi_CpuClearFast(0, chars, 0x20);
    MIi_CpuClearFast(0, screen, 0x800);
}

void CBGText::InitBoxes(s32 count) {
    if (mBoxes != NULL) {
        return;
    }
    mBoxes = new struct TextBox[count];
    mBoxCount = count;
}

static inline void SetBoxSize(struct TextBox *box, s32 width, s32 height) {
    box->mWidth = width;
    box->mHeight = height;
}

static inline void SetBoxOrigin(struct TextBox *box, s32 x, s32 y) {
    box->mX = x;
    box->mY = y;
}

static inline void SetTextCanvas(struct TextBox *box, NNSG2dFont *font, s32 first, s32 second) {
    box->mTextCanvas.mCharCanvas = &box->mCharCanvas;
    box->mTextCanvas.mFont = font;
    box->mTextCanvas.mCharSpacing = first;
    box->mTextCanvas.mLineSpacing = second;
}

void CBGText::InitBox(s32 index, s32 width, s32 height, s32 x, s32 y, s32 charNo, s32 charSpacing, s32 lineSpacing,
                      s32 palette, s32 fontId, s32 color) {
    if (index >= mBoxCount) {
        return;
    }
    __typeof__(gFonts) *fonts = &gFonts;
    if (fonts->FindFontIndex(fontId) < 2) {
        mBoxes[index].mVertical = FALSE;
    } else {
        mBoxes[index].mVertical = TRUE;
    }
    u8 *chars = (u8 *) GetBgCharPtr(mBg);
    SetBoxSize(&mBoxes[index], width, height);
    SetBoxOrigin(&mBoxes[index], x, y);
    NNS_G2dCharCanvasInitForBG(&mBoxes[index], chars + (charNo << 5), mBoxes[index].mWidth, mBoxes[index].mHeight, 4);
    SetTextCanvas(&mBoxes[index], fonts->FindFont(fontId), charSpacing, lineSpacing);
    struct TextBox *box = &mBoxes[index];
    NNS_G2dMapScrToCharText(GetBgScrPtr(mBg), box->mWidth, box->mHeight, box->mX, box->mY, 0x20, charNo, palette);
    ClearBox(index, color);
}

void CBGText::PrintText(s32 index, s32 left, s32 top, s32 color, const void *text, s32 centered) {
    TextBox *box;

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

void CBGText::PrintChar(s32 index, s32 left, s32 top, s32 color, const void *text, s32 charIndex, s32 centered) {
    if (index >= mBoxCount) {
        return;
    }
    mPrinter.PrintChar(&mBoxes[index].mTextCanvas, left, top, color, (const s8 *) text, charIndex, centered);
}

u8 *CBGText::GetChar(s32 index, const void *text, s32 charIndex) {
    return mPrinter.GetChar(&mBoxes[index].mTextCanvas, (const s8 *) text, charIndex);
}

s32 CBGText::GetStringWidth(s32 fontId, void *text) {
    return NNSi_G2dFontGetStringWidth(gFonts.FindFont(fontId), 0, (u8 *) text, NULL);
}

void CBGText::ClearBox(s32 index, s32 color) {
    struct TextBox *box;

    if (index >= mBoxCount) {
        return;
    }
    box = &mBoxes[index];
    box->mCharCanvas.mVtable->mPClear(&box->mCharCanvas, color);
}
