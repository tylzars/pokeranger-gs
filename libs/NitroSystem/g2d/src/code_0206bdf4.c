#include "code_0206bdf4.h"
#include "types.h"
#include "count_leading_zeros.h"
#include "code_0206adf8.h"
#include "code_0206c0ec.h"
#include "code_0206ac44.h"
#include "code_0206acf0.h"
#include "code_0206c308.h"
#include "code_0206c42c.h"
#include "code_0206c660.h"
#include "code_020792f0.h"
#include "screen_data_unpack.h"

struct OamEntry;

struct Unk0209ca20 {
    /* 0 */ u8 mWidthShift;
    /* 1 */ u8 mHeightShift;
};

struct Unk02006c4c {
    /* 00 */ u32 mAttr01;
    /* 04 */ u16 mAttr23;
    /* 06 */ u8 pad_06[0x2];
};

extern const struct Unk0209ca20 gObjSizes[4][4];

s32 NNS_G2dArrangeOBJ1D(struct OamEntry *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02006c4c *v1;
    const struct Unk0209ca20 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    u32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v9;
    u32 v18;
    s32 v19;
    u32 v20;
    s32 v21;

    v1 = (struct Unk02006c4c *) a0;
    if (a1 >= 8) {
        v4 = 3;
    } else {
        v4 = 31 - GetCharIndex1D_inline(a1);
    }
    if (a2 >= 8) {
        v3 = 3;
    } else {
        v3 = 31 - GetCharIndex1D_inline(a2);
    }
    v2 = &gObjSizes[v3][v4];
    v5 = v2->mWidthShift;
    v6 = v2->mHeightShift;
    v7 = a1 & (-1 << v5);
    v8 = a2 & (-1 << v6);
    if (a5 == 0) {
        v9 = 1;
    } else {
        v9 = 2;
    }
    v14 = 0;
    v16 = OBJSizeToShape((struct Unk0206aef0 *) v2);
    v10 = a1 >> v5;
    v15 = a2 >> v6;
    v11 = (v9 << v5 << v6) >> a7;
    for (v17 = 0; v17 < v15; v17++) {
        v13 = a4 + (v17 << v6) * 8;
        for (v12 = 0; v12 < v10; v12++) {
            v18 = (a3 + (v12 << v5) * 8) & 0x1ff;
            v1->mAttr01 = (v1->mAttr01 & 0xfe00ff00) | (v13 & 0xff) | (v18 << 16);
            v1->mAttr01 = (v1->mAttr01 & 0x3fff3fff) | v16;
            v1->mAttr23 = (v1->mAttr23 & -0x400) | a6;
            a6 += v11;
            v1->mAttr01 = (v1->mAttr01 & ~0x2000) | (a5 << 13);
            v1++;
        }
    }
    v14 += v10 * v15;
    if (v7 < a1) {
        v20 = a1 - v7;
        v21 = a3 + v7 * 8;
        v19 = NNS_G2dArrangeOBJ1D((struct OamEntry *) v1, v20, v8, v21, a4, a5, a6, a7);
        v1 += v19;
        a6 += (v9 * v20 * v8) >> a7;
        v14 += v19;
    }
    if (v8 < a2) {
        v20 = a2 - v8;
        v19 = NNS_G2dArrangeOBJ1D((struct OamEntry *) v1, v7, v20, a3, a4 + v8 * 8, a5, a6, a7);
        v1 += v19;
        a6 += (v9 * v7 * v20) >> a7;
        v14 += v19;
    }
    if (v7 < a1 && v8 < a2) {
        v14 += NNS_G2dArrangeOBJ1D((struct OamEntry *) v1, a1 - v7, a2 - v8, a3 + v7 * 8, a4 + v8 * 8, a5, a6, a7);
    }
    return v14;
}

s32 NNS_G2dCharCanvasDrawChar(NNSG2dCharCanvas *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, s32 a5);

void NNSi_G2dTextCanvasDrawString(TextCanvas *txn, s32 drawX, s32 drawY, s32 color, u8 *str, u8 **pPos,
                                  TextDirection direction) {
    s32 hSpace;
    NNSG2dFont *font;
    u8 *pos;
    SplitCharFunc *readChar;
    u16 code;
    s32 advance;

    hSpace = txn->mCharSpacing;
    font = txn->mFont;
    pos = str;
    readChar = font->mCbCharSpliter;
    code = readChar(&pos);
    if (code != 0) {
        do {
            if (code == 10) {
                break;
            }
            advance = hSpace + NNS_G2dCharCanvasDrawChar(txn->mCharCanvas, font, drawX, drawY, color, code);
            drawX += advance * direction.mX;
            drawY += advance * direction.mY;
            code = readChar(&pos);
        } while (code != 0);
    }
    if (pPos != 0) {
        *pPos = code == 10 ? pos : 0;
    }
}

void NNSi_G2dTextCanvasDrawTextAlign(TextCanvas *txn, s32 drawX, s32 drawY, s32 areaWidth, s32 color, u32 flags,
                                     u8 *txt, TextDirection direction) {
    s32 lineHeight;
    s32 lineStepX;
    s32 lineStepY;
    u8 *pos;
    s32 lineX;
    s32 lineY;
    u32 alignRight;
    u32 alignCenter;
    s32 halfWidth;
    s32 offsetX;
    s32 offsetY;
    s32 offset;

    lineHeight = txn->mLineSpacing + txn->mFont->mPRes->mLinefeed;
    lineStepX = lineHeight * -direction.mY;
    lineStepY = lineHeight * direction.mX;
    pos = txt;
    if (pos == 0) {
        return;
    }
    offsetX = 0;
    offsetY = 0;
    alignRight = flags & 0x800;
    alignCenter = flags & 0x400;
    halfWidth = (areaWidth + 1) / 2;
    do {
        lineX = drawX + offsetX;
        lineY = drawY + offsetY;
        if (alignRight != 0) {
            offset = areaWidth - NNSi_G2dFontGetStringWidth(txn->mFont, txn->mCharSpacing, pos, 0);
            lineX += offset * direction.mX;
            lineY += offset * direction.mY;
        } else if (alignCenter != 0) {
            offset = halfWidth - (NNSi_G2dFontGetStringWidth(txn->mFont, txn->mCharSpacing, pos, 0) + 1) / 2;
            lineX += offset * direction.mX;
            lineY += offset * direction.mY;
        }
        NNSi_G2dTextCanvasDrawString(txn, lineX, lineY, color, pos, &pos, direction);
        offsetX += lineStepX;
        offsetY += lineStepY;
    } while (pos != 0);
}

static inline NNSG2dTextRect NNSi_G2dTextCanvasDrawText_inline(TextCanvas *a0, u8 *a1) {
    NNSG2dTextRect v1;

    NNSi_G2dFontGetTextRect(&v1, a0->mFont, a0->mCharSpacing, a0->mLineSpacing, a1);
    return v1;
}

static inline NNSG2dTextRect NNSi_G2dTextCanvasDrawText_inline2(TextCanvas *a0, u8 *a1) {
    return NNSi_G2dTextCanvasDrawText_inline(a0, a1);
}

#pragma optimization_level 2

void NNSi_G2dTextCanvasDrawText(TextCanvas *a0, s32 a1, s32 a2, s32 a3, u32 a4, u8 *a5, TextDirection a6) {
    NNSG2dTextRect v2 = NNSi_G2dTextCanvasDrawText_inline2(a0, a5);
    s32 v1;

    if (a4 & 0x10) {
        v1 = -(v2.mWidth + 1) / 2;
        a1 += v1 * a6.mX;
        a2 += v1 * a6.mY;
    } else if (a4 & 0x20) {
        v1 = -v2.mWidth;
        a1 += v1 * a6.mX;
        a2 += v1 * a6.mY;
    }
    if (a4 & 2) {
        v1 = -(v2.mHeight + 1) / 2;
        a1 += v1 * -a6.mY;
        a2 += v1 * a6.mX;
    } else if (a4 & 4) {
        v1 = -v2.mHeight;
        a1 += v1 * -a6.mY;
        a2 += v1 * a6.mX;
    }
    NNSi_G2dTextCanvasDrawTextAlign(a0, a1, a2, v2.mWidth, a3, a4, a5, a6);
}

#pragma optimization_level 4

void NNSi_G2dTextCanvasDrawTextAlign(TextCanvas *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, u8 *a6, TextDirection a7);

void NNSi_G2dTextCanvasDrawTextRect(TextCanvas *txn, s32 drawX, s32 drawY, s32 areaWidth, s32 areaHeight, s32 color,
                                    u32 flags, u8 *txt, TextDirection direction) {
    s32 textHeight;
    s32 offset;

    if (flags & 0x100) {
        textHeight = NNSi_G2dFontGetTextHeight(txn->mFont, txn->mLineSpacing, txt);
        offset = areaHeight - textHeight;
        drawX += offset * -direction.mY;
        drawY += offset * direction.mX;
    } else if (flags & 0x80) {
        textHeight = NNSi_G2dFontGetTextHeight(txn->mFont, txn->mLineSpacing, txt);
        offset = (areaHeight + 1) / 2 - (textHeight + 1) / 2;
        drawX += offset * -direction.mY;
        drawY += offset * direction.mX;
    }
    NNSi_G2dTextCanvasDrawTextAlign(txn, drawX, drawY, areaWidth, color, flags, txt, direction);
}

s32 NNSi_G2dGetUnpackedFont(NNSG2dBinaryFileHeader *v2, NNSG2dFontInformation **v3) {
    s32 v1;
    NNSG2dBinaryBlockHeader *v4;

    v1 = 0;
    if (!NNSi_G2dGetUnpackedFont_inline3(v2, 0x4e465452, 0x101)) {
        if (!NNSi_G2dGetUnpackedFont_inline3(v2, 0x4e465452, 0x100)) {
            OS_Terminate();
        }
        v1 = 1;
    }
    NNSi_G2dUnpackNFT(v2);
    v4 = FindPartByTag(v2, FONT_BLOCK_INFO);
    if (v4 == 0) {
        *v3 = 0;
        return 0;
    }
    *v3 = (NNSG2dFontInformation *) (v4 + 1);
    if (v1 != 0) {
        (*v3)->mPGlyph->mFlags = 0;
    }
    return 1;
}
