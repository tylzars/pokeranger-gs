#include "code_0206c0ec.h"
#include "code_0206ac44.h"

s32 NNS_G2dCharCanvasDrawChar(NNSG2dCharCanvas *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, s32 a5);

void NNSi_G2dTextCanvasDrawString(TextCanvas *a0, s32 a1, s32 a2, s32 a3, u8 *a4, u8 **a5, TextDirection a6) {
    s32 v2;
    NNSG2dFont *v3;
    u8 *v4;
    SplitCharFunc *v5;
    u16 v6;
    s32 v1;

    v2 = a0->mCharSpacing;
    v3 = a0->mFont;
    v4 = a4;
    v5 = v3->mCbCharSpliter;
    v6 = v5(&v4);
    if (v6 != 0) {
        do {
            if (v6 == 10) {
                break;
            }
            v1 = v2 + NNS_G2dCharCanvasDrawChar(a0->mCharCanvas, v3, a1, a2, a3, v6);
            a1 += v1 * a6.mX;
            a2 += v1 * a6.mY;
            v6 = v5(&v4);
        } while (v6 != 0);
    }
    if (a5 != 0) {
        *a5 = v6 == 10 ? v4 : 0;
    }
}

void NNSi_G2dTextCanvasDrawTextAlign(TextCanvas *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, u8 *a6, TextDirection a7) {
    s32 v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;
    s32 v7;
    u32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v1;

    v2 = a0->mLineSpacing + a0->mFont->mPRes->mLinefeed;
    v3 = v2 * -a7.mY;
    v4 = v2 * a7.mX;
    v5 = a6;
    if (v5 == 0) {
        return;
    }
    v11 = 0;
    v12 = 0;
    v8 = a5 & 0x800;
    v9 = a5 & 0x400;
    v10 = (a3 + 1) / 2;
    do {
        v6 = a1 + v11;
        v7 = a2 + v12;
        if (v8 != 0) {
            v1 = a3 - NNSi_G2dFontGetStringWidth(a0->mFont, a0->mCharSpacing, v5, 0);
            v6 += v1 * a7.mX;
            v7 += v1 * a7.mY;
        } else if (v9 != 0) {
            v1 = v10 - (NNSi_G2dFontGetStringWidth(a0->mFont, a0->mCharSpacing, v5, 0) + 1) / 2;
            v6 += v1 * a7.mX;
            v7 += v1 * a7.mY;
        }
        NNSi_G2dTextCanvasDrawString(a0, v6, v7, a4, v5, &v5, a7);
        v11 += v3;
        v12 += v4;
    } while (v5 != 0);
}
