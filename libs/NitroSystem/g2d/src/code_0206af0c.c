#include "code_0206af0c.h"
#include "code_0206abb0.h"
#include "code_0206c660.h"
#include "code_02079c48.h"
#include "code_0206abf8.h"

s32 GetCharIndex1D(u32 a0, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

void ClearChar(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, s32 a6) {
    u32 v1;
    u32 *v2;
    u32 *v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v11;
    u32 v10;
    u32 *v12;
    u32 *v13;

    if (a3 == 8 && a4 == 8) {
        MIi_CpuClearFast(a5, a0, a6 << 3);
        return;
    }
    if (a6 == 4) {
        v7 = a1 * 4;
        v5 = 32 - (v7 + a3 * 4);
        v4 = (0xffffffffu >> v7) << (v5 + v7);
        v1 = a5 & (v4 >> v5);
        v4 = ~(v4 >> v5);
        v2 = (u32 *) a0 + a2;
        v3 = v2 + a4;
        for (; v2 < v3; v2++) {
            *v2 = v1 | (*v2 & v4);
        }
    } else {
        v7 = a1 * 8;
        v5 = 64 - (v7 + a3 * 8);
        v8 = 0xffffffffu >> v7;
        if (v5 >= 32) {
            v6 = v5 - 32;
            v8 = (v8 << (v7 + v6)) >> v6;
        } else {
            v8 = v8 << v7;
        }
        v9 = 0xffffffffu << v5;
        if (v7 >= 32) {
            v6 = v7 - 32;
            v9 = (v9 >> (v6 + v5)) << v6;
        } else {
            v9 = v9 >> v5;
        }
        v12 = (u32 *) a0 + a2 * 2;
        v13 = v12 + a4 * 2;
        v11 = a5 & v8;
        v10 = a5 & v9;
        v8 = ~v8;
        v9 = ~v9;
        for (; v12 < v13; v12 += 2) {
            v12[0] = v11 | (v12[0] & v8);
            v12[1] = v10 | (v12[1] & v9);
        }
    }
}

void LetterChar(struct LetterCharInfo *a0) {
    s32 v12;
    u32 v4;
    u32 v16;
    s32 v14;
    u32 v17;
    u32 v15;
    s32 v19;
    u32 v18;
    s32 v23;
    u32 v2;
    u8 *v1;
    s32 v10;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 *v11;
    u32 *v13;
    NNSiG2dBitReader v20;
    u32 v21;
    NNSiG2dBitReader v22;

    v9 = a0->mOfsX;
    v10 = a0->mOfsY;
    v3 = v9 >= 0 ? v9 : 0;
    v2 = v9 + a0->mWidth;
    if (v10 >= 0) {
        v5 = v10;
    } else {
        v5 = 0;
    }
    v6 = v10 + a0->mHeight;
    if ((s32) v2 >= 8) {
        v2 = 8;
    }
    v6 = v6 >= 8 ? 8 : v6;
    if (v10 > 0) {
        v10 = 0;
    }
    v10 = -v10;
    if (v9 > 0) {
        v9 = 0;
    }
    v19 = a0->mSrcBpp;
    v7 = a0->mDsrc;
    v12 = v10 * v7 + v19 * -v9;
    v8 = a0->mDstBpp;
    v3 = v3 * v8;
    v2 = v2 * v8;
    v1 = a0->mSrc;
    if (v8 == 4) {
        v15 = a0->mCl;
        v11 = a0->mDst + v5;
        v13 = a0->mDst + v6;
        if (v11 < v13) {
            do {
                v18 = *v11;
                v20.mSrc = v1 + ((u32) v12 >> 3);
                v20.mAvailableBits = 0;
                v20.mBits = 0;
                NNSi_G2dBitReaderRead(&v20, v12 % 8);
                for (v14 = v3; v14 < v2; v14 += 4) {
                    v21 = NNSi_G2dBitReaderRead(&v20, v19);
                    if (v21 != 0) {
                        v18 = (v18 & ~(0xf << v14)) | ((v15 + v21) << v14);
                    }
                }
                *v11 = v18;
                v12 += v7;
                v11++;
            } while (v11 < v13);
        }
        return;
    }
    v4 = a0->mCl;
    v11 = a0->mDst + v5 * 2;
    v13 = a0->mDst + v6 * 2;
    for (; v11 < v13; v11 += 2) {
        v16 = v11[0];
        v17 = v11[1];
        v22.mSrc = v1 + ((u32) v12 >> 3);
        v22.mAvailableBits = 0;
        v22.mBits = 0;
        NNSi_G2dBitReaderRead(&v22, v12 % 8);
        for (v23 = v3; v23 < v2; v23 += 8) {
            v21 = NNSi_G2dBitReaderRead(&v22, v19);
            if (v21 != 0) {
                if ((u32) v23 < 0x20) {
                    v16 = (v16 & ~(0xff << v23)) | ((v4 + v21) << v23);
                } else {
                    v17 = (v17 & ~(0xff << (u32) (v23 - 0x20))) | ((v4 + v21) << (u32) (v23 - 0x20));
                }
            }
        }
        v11[0] = v16;
        v11[1] = v17;
        v12 += v7;
    }
}

void DrawGlyphLine(NNSG2dCharCanvas *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, NNSG2dGlyph *a5) {
    struct LetterCharInfo v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    s32 v9;
    s32 v11;
    u32 v10;
    u32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    u8 *v18;
    s32 v19;
    u8 *v20;

    v19 = (a0->mDstBpp * 0x40) / 8;
    v2 = a5->mPWidths->mGlyphWidth;
    v4 = a0->mAreaWidth;
    v6 = a0->mAreaHeight;
    v20 = a0->mCharBase;
    v9 = a1->mPRes->mPGlyph->mCellHeight;
    if (v2 == 0) {
        return;
    }
    if (a2 + v2 < 0) {
        return;
    }
    if (a3 + v9 < 0) {
        return;
    }
    if (a2 <= 0) {
        v12 = 0;
    } else {
        v12 = (u32) a2 >> 3;
    }
    if (a3 <= 0) {
        v7 = 0;
    } else {
        v7 = (u32) a3 >> 3;
    }
    v8 = (u32) (a2 + v2 + 7) >> 3;
    if (v4 <= v8) {
        v8 = v4;
    }
    v10 = (u32) (a3 + v9 + 7) >> 3;
    if (v6 <= v10) {
        v10 = v6;
    }
    v11 = v8 - v12;
    v13 = v10 - v7;
    if (v11 < 0) {
        return;
    }
    if (v13 < 0) {
        return;
    }
    v17 = a0->mParam;
    v18 = v20 + v19 * (v17 * v7 + v12);
    v3 = v19 * (v17 - v11);
    if (a2 >= 0) {
        a2 &= 7;
    }
    if (a3 >= 0) {
        a3 &= 7;
    }
    v1.mSrc = a5->mImage;
    v15 = a3 - v13 * 8;
    v1.mWidth = v2;
    v1.mCl = a4 - 1;
    v1.mHeight = v9;
    v14 = a2 - v11 * 8;
    v1.mSrcBpp = a1->mPRes->mPGlyph->mBpp;
    v1.mDstBpp = a0->mDstBpp;
    v1.mDsrc = v1.mSrcBpp * a1->mPRes->mPGlyph->mCellWidth;
    for (v16 = a3; v16 > v15; v16 -= 8) {
        v1.mOfsY = v16;
        for (v5 = a2; v5 > v14; v5 -= 8) {
            v1.mDst = (u32 *) v18;
            v1.mOfsX = v5;
            LetterChar(&v1);
            v18 += v19;
        }
        v18 += v3;
    }
}

void DrawGlyph1D(NNSG2dCharCanvas *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, NNSG2dGlyph *a5) {
    struct LetterCharInfo v1;
    u32 v8;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    s32 v2;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u32 v16;
    u32 v17;
    union Unk0206af0cB v18;
    u8 *v19;
    s32 v20;
    u32 v21;
    u32 v22;
    u32 v23;
    u32 v24;
    u32 v25;

    v20 = (a0->mDstBpp * 0x40) / 8;
    v2 = a5->mPWidths->mGlyphWidth;
    v3 = a0->mAreaWidth;
    v4 = a0->mAreaHeight;
    v10 = a1->mPRes->mPGlyph->mCellHeight;
    if (v2 == 0) {
        return;
    }
    if (a2 + v2 < 0) {
        return;
    }
    if (a3 + v10 < 0) {
        return;
    }
    if (a2 <= 0) {
        v5 = 0;
    } else {
        v5 = (u32) a2 >> 3;
    }
    if (a3 <= 0) {
        v6 = 0;
    } else {
        v6 = (u32) a3 >> 3;
    }
    v7 = (u32) (a2 + v2 + 7) >> 3;
    if (v3 <= v7) {
        v7 = v3;
    }
    v8 = (u32) (a3 + v10 + 7) >> 3;
    if (v4 <= v8) {
        v8 = v4;
    }
    v9 = v7 - v5;
    v11 = v8 - v6;
    if (v9 < 0) {
        return;
    }
    if (v11 < 0) {
        return;
    }
    v19 = a0->mCharBase;
    if (a2 >= 0) {
        a2 &= 7;
    }
    if (a3 >= 0) {
        a3 &= 7;
    }
    v14 = a2 - v9 * 8;
    v12 = a3 - v11 * 8;
    v1.mSrc = a5->mImage;
    v1.mCl = a4 - 1;
    v1.mHeight = v10;
    v1.mWidth = v2;
    v1.mSrcBpp = a1->mPRes->mPGlyph->mBpp;
    v1.mDstBpp = a0->mDstBpp;
    v1.mDsrc = v1.mSrcBpp * a1->mPRes->mPGlyph->mCellWidth;
    v18.mUnk_00 = a0->mParam;
    v25 = a0->mAreaWidth;
    v24 = a0->mAreaHeight;
    v22 = v18.mUnk_00_bits.mUnk_00;
    v21 = v18.mUnk_00_bits.mUnk_01;
    v17 = v6;
    for (v15 = a3; v15 > v12; v15 -= 8) {
        v1.mOfsY = v15;
        v16 = v5;
        for (v13 = a2; v13 > v14; v13 -= 8) {
            v23 = GetCharIndex1D(v16, v17, v25, v24, v22, v21);
            v1.mDst = (u32 *) (v19 + v23 * v20);
            v1.mOfsX = v13;
            LetterChar(&v1);
            v16++;
        }
        v17++;
    }
}

void ClearContinuous(NNSG2dCharCanvas *v2, u32 a1) {
    s32 v1;

    if (v2->mDstBpp == 4) {
        a1 = a1 | (a1 << 4);
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    } else {
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    }
    v1 = v2->mAreaWidth * v2->mAreaHeight;
    v1 *= (v2->mDstBpp * 0x40) / 8;
    MIi_CpuClearFast(a1, v2->mCharBase, v1);
}

void FillCharCanvas(NNSG2dCharCanvas *v6, u32 a1) {
    s32 v5;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 *v1;

    if (v6->mDstBpp == 4) {
        a1 = a1 | (a1 << 4);
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    } else {
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    }
    v2 = (v6->mDstBpp * 0x40) / 8;
    v3 = v2 * v6->mParam;
    v4 = v2 * v6->mAreaWidth;
    v1 = v6->mCharBase;
    for (v5 = 0; v5 < v6->mAreaHeight; v5++) {
        MIi_CpuClearFast(a1, v1, v4);
        v1 += v3;
    }
}

void ClearAreaLine(NNSG2dCharCanvas *v17, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v12;
    s32 v10;
    s32 v13;
    u8 *v14;
    s32 v11;
    s32 v15;
    s32 v16;
    u8 v7;

    v7 = v17->mDstBpp;
    v2 = a2 + a4;
    v3 = a3 + a5;
    if (v7 == 4) {
        a1 = a1 | (a1 << 4);
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    } else {
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    }
    v1 = a3 & ~7;
    v6 = a2 & ~7;
    v8 = (v7 * 0x40) / 8;
    v13 = (v2 + 7) & ~7;
    v4 = (v3 + 7) & ~7;
    v5 = v17->mCharBase + v8 * ((v1 / 8) * v17->mParam + v6 / 8);
    v9 = v17->mParam * v8;
    for (; v1 < v4; v1 += 8) {
        if (v1 < a3) {
            v11 = a3 - v1;
        } else {
            v11 = 0;
        }
        v16 = v3 - v1;
        if (v16 > 8) {
            v16 = 8;
        }
        v10 = v16 - v11;
        v14 = v5;
        for (v12 = v6; v12 < v13; v12 += 8) {
            if (v12 < a2) {
                v15 = a2 - v12;
            } else {
                v15 = 0;
            }
            v16 = v2 - v12;
            if (v16 > 8) {
                v16 = 8;
            }
            v16 -= v15;
            ClearChar(v14, v15, v11, v16, v10, a1, v7);
            v14 += v8;
        }
        v5 += v9;
    }
}

void ClearArea1D(NNSG2dCharCanvas *v12, u32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    union Unk0206af0cB u1;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v24;
    u8 *v5;
    s32 v6;
    s32 v4;
    u32 v11;
    u32 v10;
    u32 v9;
    u32 v8;
    s32 v26;
    s32 v21;
    s32 v25;
    s32 v17;
    s32 v27;
    s32 v16;
    s32 v18;
    s32 v13;
    s32 v22;
    s32 v19;
    u32 v23;
    u8 v7;

    v7 = v12->mDstBpp;
    v2 = a2 + a4;
    v3 = a3 + a5;
    if (v7 == 4) {
        a1 = a1 | (a1 << 4);
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    } else {
        a1 = a1 | (a1 << 8);
        a1 = a1 | (a1 << 16);
    }
    v4 = a2 & ~7;
    v1 = a3 & ~7;
    u1.mUnk_00 = v12->mParam;
    v27 = (v2 + 7) & ~7;
    v24 = (v3 + 7) & ~7;
    v26 = (v12->mDstBpp * 0x40) / 8;
    v6 = v4 / 8;
    v16 = v1 / 8;
    v8 = v12->mAreaWidth;
    v9 = v12->mAreaHeight;
    v5 = v12->mCharBase;
    v10 = u1.mUnk_00_bits.mUnk_00;
    v11 = u1.mUnk_00_bits.mUnk_01;
    for (; v1 < v24; v1 += 8) {
        if (v1 < a3) {
            v18 = a3 - v1;
        } else {
            v18 = 0;
        }
        v17 = v6;
        v13 = v3 - v1;
        if (v13 > 8) {
            v13 = 8;
        }
        v25 = v13 - v18;
        for (v21 = v4; v21 < v27; v21 += 8) {
            v23 = GetCharIndex1D(v17, v16, v8, v9, v10, v11);
            if (v21 < a2) {
                v22 = a2 - v21;
            } else {
                v22 = 0;
            }
            v19 = v2 - v21;
            if (v19 > 8) {
                v19 = 8;
            }
            ClearChar(v5 + v23 * v26, v22, v18, v19 - v22, v25, a1, v7);
            v17++;
        }
        v16++;
    }
}

void InitCharCanvas(NNSG2dCharCanvas *v1, u8 *a1, s32 a2, s32 a3, s32 a4, const struct CharCanvasVtable *a5, u32 a6) {
    v1->mAreaWidth = a2;
    v1->mAreaHeight = a3;
    v1->mDstBpp = a4;
    v1->mCharBase = a1;
    v1->mVtable = a5;
    v1->mParam = a6;
}

s32 NNS_G2dCharCanvasDrawChar(NNSG2dCharCanvas *v4, NNSG2dFont *v5, s32 a2, s32 a3, u32 a4, s32 a5) {
    NNSG2dGlyph v1;
    u32 v2;
    FontGlyph *v3;

    v2 = NNS_G2dFontFindGlyphIndex(v5, *(u16 *) &a5);
    if (v2 == 0xffff) {
        v2 = v5->mPRes->mAlterCharIndex;
    }
    v1.mPWidths = NNS_G2dFontGetCharWidthsFromIndex(v5, v2);
    v3 = v5->mPRes->mPGlyph;
    v1.mImage = &v3->mGlyphTable[v2 * v3->mCellSize];
    switch (v5->mPRes->mPGlyph->mFlags) {
        case 0:
        case 7:
            a2 += v1.mPWidths->mLeft;
            break;
        case 1:
        case 2:
            a2 -= v5->mPRes->mPGlyph->mCellWidth;
            a3 += v1.mPWidths->mLeft;
            break;
        case 3:
        case 4:
            a2 -= v1.mPWidths->mLeft + v1.mPWidths->mGlyphWidth;
            a3 -= v5->mPRes->mPGlyph->mCellHeight;
            break;
        case 5:
        case 6:
            a3 -= v1.mPWidths->mLeft + v5->mPRes->mPGlyph->mCellHeight;
            break;
    }
    v4->mVtable->mPDrawGlyph(v4, v5, a2, a3, a4, &v1);
    return v1.mPWidths->mCharWidth;
}
