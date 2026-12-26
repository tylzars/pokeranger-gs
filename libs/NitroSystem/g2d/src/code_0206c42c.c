#include "code_0206c42c.h"
#include "code_0206acf0.h"
#include "code_0206c660.h"
#include "code_020792f0.h"
#include "screen_data_unpack.h"

void NNSi_G2dTextCanvasDrawTextAlign(TextCanvas *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, u8 *a6, TextDirection a7);

void NNSi_G2dTextCanvasDrawTextRect(TextCanvas *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u32 a6, u8 *a7,
                                    TextDirection a8) {
    s32 v1;
    s32 v2;

    if (a6 & 0x100) {
        v1 = NNSi_G2dFontGetTextHeight(a0->mFont, a0->mLineSpacing, a7);
        v2 = a4 - v1;
        a1 += v2 * -a8.mY;
        a2 += v2 * a8.mX;
    } else if (a6 & 0x80) {
        v1 = NNSi_G2dFontGetTextHeight(a0->mFont, a0->mLineSpacing, a7);
        v2 = (a4 + 1) / 2 - (v1 + 1) / 2;
        a1 += v2 * -a8.mY;
        a2 += v2 * a8.mX;
    }
    NNSi_G2dTextCanvasDrawTextAlign(a0, a1, a2, a3, a5, a6, a7, a8);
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
