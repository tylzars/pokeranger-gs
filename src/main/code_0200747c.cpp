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

void PrintHorizontalText(struct TextPrinter *printer, struct TextCanvas *textCanvas, s32 width, s32 left, s32 top,
                         s32 color, u8 *text, s32 centered) {
    s32 charSpacing;
    s32 startX;
    s32 textWidth;
    NNSG2dFont *font;
    SplitCharFunc *splitChar;
    s32 code;
    s32 tag;

    charSpacing = textCanvas->mCharSpacing;
    startX = left;
    printer->mColor = color;
    printer->mText = text;
    printer->mIsInserting = FALSE;
    printer->mLineHeight = textCanvas->mLineSpacing + textCanvas->mFont->mPRes->mLinefeed - 4;
    if (centered != 0) {
        startX -= (textWidth =
                       NNSi_G2dFontGetStringWidth(textCanvas->mFont, textCanvas->mCharSpacing, printer->mText, NULL)) %
                      2 +
                  textWidth / 2;
    }
    printer->mStartX = startX;
    printer->mStartY = top;
    font = textCanvas->mFont;
    splitChar = font->mCbCharSpliter;
    printer->mPenX = printer->mStartX;
    printer->mPenY = printer->mStartY;
    while (TRUE) {
        code = splitChar(printer);
        if (code != 0) {
            if (code == '[') {
                tag = splitChar(printer);
                switch (tag) {
                    case 'E':
                        BreakTextLine(printer);
                        break;
                    case 'R':
                        BreakTwoTextLines(printer);
                        break;
                    case 'C':
                        ReadTextColorTag(printer);
                        break;
                    case 'M':
                        InsertPlayerNameText(printer);
                        break;
                    case 'P':
                        InsertPokemonNameText(printer);
                        break;
                    case 'N':
                        printer->InsertNpcNameText();
                        break;
                }
            } else {
                printer->mPenX += NNS_G2dCharCanvasDrawChar(textCanvas->mCharCanvas, font, printer->mPenX,
                                                            printer->mPenY, printer->mColor, code);
                printer->mPenX += charSpacing;
            }
            continue;
        }
        if (printer->mIsInserting == FALSE) {
            break;
        }
        printer->mIsInserting = FALSE;
        printer->mText = printer->mReturnText;
    }
}

void BreakTextLine(struct TextPrinter *printer) {
    printer->mPenX = printer->mStartX;
    printer->mPenY = printer->mPenY + printer->mLineHeight;
    printer->mText = printer->mText + 1;
}

void BreakTwoTextLines(struct TextPrinter *printer) {
    s32 penY;

    printer->mPenX = printer->mStartX;
    penY = printer->mPenY + printer->mLineHeight;
    printer->mPenY = penY;
    printer->mPenY = penY + printer->mLineHeight;
    printer->mText = printer->mText + 1;
}

void ReadTextColorTag(struct TextPrinter *printer) {
    printer->mText++;
    s32 colors[7] = {1, 3, 5, 7, 9, 11, 13};
    printer->mColor = colors[*printer->mText & 0xf];
    printer->mText++;
    printer->mText++;
}

void InsertPlayerNameText(struct TextPrinter *printer) {
    printer->mText++;
    printer->mText++;
    printer->mReturnText = printer->mText;
    printer->mText = (u8 *) GetSaveBlock()->mPlayerName;
    printer->mIsInserting = TRUE;
}

void InsertPokemonNameText(struct TextPrinter *printer) {
    s32 messageIndex;

    printer->mText++;
    messageIndex = printer->GetInsertId(*printer->mText & 0xf);
    printer->mText++;
    printer->mText++;
    printer->mReturnText = printer->mText;
    printer->mText = (u8 *) gMessageFiles.GetMessage(0x100010c, messageIndex);
    printer->mIsInserting = TRUE;
}
