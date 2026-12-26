#include "code_0206c42c.h"
#include "code_0206acf0.h"
#include "code_0206c660.h"
#include "code_020792f0.h"
#include "screen_data_unpack.h"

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
