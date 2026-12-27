#include "unk_plain_types.h"
#include "main/code_02012fe8.h"
#include "code_02074a94.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_02011414.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

extern "C" void AddCommandListNop(struct CommandListWriter *a0);
extern "C" void AddCommandListVertexDiff(struct CommandListWriter *a0, s16 a1, s16 a2, s32 a3);

void CActorManage::func_02012fe4() {}

s32 func_02012fe8(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    if (a1 != 0) {
        v1 = a2 != 0 ? 0x38 : 0x3c;
        return a0 * v1 + 0x10;
    }
    return a0 * 0x28 + 0x24;
}

struct Unk02013018S {
    /* 00 */ u32 mUnk_00_0 : 8;
    /* 01 */ u32 mUnk_00_8 : 8;
    /* 02 */ u32 mUnk_00_16 : 9;
    /* 03 */ u32 mUnk_00_25 : 3;
    /* 03 */ u32 mUnk_00_28 : 1;
    /* 03 */ u32 mUnk_00_29 : 1;
    /* 03 */ u32 mUnk_00_30 : 2;
    /* 04 */ u32 mUnk_04_0 : 10;
    /* 05 */ u32 mUnk_04_10 : 2;
    /* 05 */ u32 mUnk_04_12 : 4;
};

union Unk02013018R {
    /* 00 */ NNSG2dCellOAMAttrData a;
    /* 00 */ struct Unk02013018S b;
    /* 00 */ u32 c;
};

static inline u32 func_02013018_shape(const union Unk02013018R *a0) {
    return a0->c & 0xc000c000;
}

static inline s32 func_02013018_inline(u32 a0) {
    s32 shape = (s32) (a0 & 0xc000) >> 14;
    s32 size = (a0 & 0xc0000000) >> 30;
    return data_0209c9d8[shape][size];
}

static inline s32 func_02013018_inline2(u32 a0) {
    s32 shape = (s32) (a0 & 0xc000) >> 14;
    s32 size = (a0 & 0xc0000000) >> 30;
    return data_0209c9c0[shape][size];
}

static inline u32 func_02013018_inline3(const union Unk02013018R *a0) {
    return (a0->c & 0x1ff0000) >> 16;
}

static inline u32 func_02013018_inline4(const union Unk02013018R *a0) {
    return a0->c & 0xff;
}

static inline s16 func_02013018_inline7(s16 a0) {
    if (a0 > 0xff) {
        a0 |= 0xff00;
    }
    return a0;
}

static inline s16 func_02013018_inline8(s16 a0) {
    if (a0 > 0x7f) {
        a0 |= 0xff00;
    }
    return a0;
}

static inline s32 func_02013018_inline5(s32 a0) {
    switch (a0) {
        case 8:
            return 0;
        case 16:
            return 1;
        case 32:
            return 2;
        case 64:
            return 3;
    }
    return 0;
}

static inline void func_02013018_inline6(struct CommandListWriter *a0) {
    switch ((s32) a0->mCurrent & 3) {
        case 0:
            break;
        case 1:
            AddCommandListNop(a0);
        case 2:
            AddCommandListNop(a0);
        case 3:
            AddCommandListNop(a0);
    }
}

s32 func_02013018(NNSG2dCellDataWithBR *a0, CTextureBase *a1, struct TexturePalette *a2, struct CommandListBuffer *a3,
                  s32 a4, s32 *a5) {
    if (a0 != NULL && a3 != NULL) {
        a3->InitWriter();
        if (a1 == NULL) {
            AddCommandListTexImage(a3, 0, 0, 0, 0, 0, 0, 1, 0);
        }
        AddCommandListPolygonAttr(a3, 0, 0, 3, 0, 0x1f, 0);
        AddCommandListColor(a3, 0x7fff);
        func_02013018_inline6(a3);
        if (a5 != NULL) {
            *a5 = (a3->mCurrent - a3->mStart) / 4;
        }

        s32 px = 0;
        s32 py = 0;
        u32 offset = 0;

        for (u16 i = 0; i < a0->mNumOAMAttrs; i++) {
            union Unk02013018R oam;

            oam.a = a0->mPOamAttrArray[i];

            s32 s0 = 0;
            s32 t0 = 0;
            u32 shape = func_02013018_shape(&oam);
            s32 w = func_02013018_inline(shape);
            s32 h = func_02013018_inline2(shape);
            s32 s1 = w << 12;
            s32 t1 = h << 12;

            if (oam.b.mUnk_00_28) {
                s0 = s1 - 0x1000;
                s1 = -0x1000;
            }
            if (oam.b.mUnk_00_29) {
                t0 = t1 - 0x1000;
                t1 = -0x1000;
            }

            u32 x0 = func_02013018_inline3(&oam);
            u32 y0 = func_02013018_inline4(&oam);
            s32 x = func_02013018_inline7(x0);
            s32 y = func_02013018_inline8(y0);

            if (a1 != NULL) {
                u32 addr;
                s32 base = a1->mVramKey;

                if (a4 != 0) {
                    u32 size = w * h;

                    addr = offset + ((u16) base << 3);
                    if (a1->mFormat == 3) {
                        size >>= 1;
                    }
                    offset += size;
                } else {
                    addr = (oam.b.mUnk_04_0 + (oam.b.mUnk_04_10 << 10)) << 5;
                    addr += (u16) base << 3;
                }
                AddCommandListTexImage(a3, a1->mFormat, 0, func_02013018_inline5(w), func_02013018_inline5(h), 0, 0, 1,
                                       addr);
                if (a2 != NULL) {
                    AddCommandListTexPalette(a3, (((oam.a.mAttr2 & 0xf000) >> 12) << 5) + ((u16) a2->mVramKey << 3),
                                             a1->mFormat);
                }
            }
            AddCommandListBegin(a3, 1);
            AddCommandListTexCoord(a3, s0, t0);
            if (i == 0) {
                AddCommandListVertex(a3, (s16) x, y, 0);
            } else {
                AddCommandListVertexDiff(a3, x - px, y - py, -0x1000 >> 12);
            }
            AddCommandListTexCoord(a3, s0, t1);
            AddCommandListVertexXy(a3, x, y + h);
            AddCommandListTexCoord(a3, s1, t1);
            AddCommandListVertexXy(a3, x + w, y + h);
            AddCommandListTexCoord(a3, s1, t0);
            AddCommandListVertexXy(a3, x + w, y);
            AddCommandListEnd(a3);
            func_02013018_inline6(a3);
            px = x + w;
            py = y;
        }
        a3->Finish();
        s32 end = (s32) a3->mCurrent;
        if ((end & 3) != 0) {
            end = (s32) a3->mNextWord;
        }
        return end - (s32) a3->mStart;
    }
    return 0;
}

void CommandListBuffer::func_02013568(Unk02013568Y *a1, CCellData *a2, s32 a3) {
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    u32 v5;
    u32 v4;
    u16 *v3;
    u32 *v1;
    s32 v2;

    v1 = mBuffer + 4;
    v2 = 0;
    v3 = a2->mCharTransfers;
    v4 = a1->mUnk_0c << 0x10;
    v5 = a2->mOamCount;
    if (a3 != 0) {
        for (u32 v6 = 0; v6 < v5; v6++, v3++) {
            *v1 = (*v1 & ~0xffff) | (v2 + (v4 >> 0xd)) >> 3;
            v2 += 1 << ((*v3 >> 0xc) + 5);
            v1 += v6 == 0 ? 0xf : 0xe;
        }
    } else {
        for (u32 v6 = 0; v6 < v5; v6++, v3++) {
            *v1 = (*v1 & ~0xffff) | (v2 + (v4 >> 0xd)) >> 3;
            v2 += 1 << ((*v3 >> 0xc) + 5);
            v1 += v6 == 0 ? 0x10 : 0xf;
        }
    }
    DC_StoreRange(mBuffer, mBufferSize);
}

CCellData *CCellData::func_0201366c(u16 *a1) {
    s32 v3;
    u16 *v2;
    u32 v1;

    mCharTransfers = a1;
    v1 = 0;
    mCharSize = v1;
    v2 = mCharTransfers;
    if (!v2) {
        return this;
    }
    if (v1 >= mOamCount) {
        return this;
    }
    do {
        v3 = *v2;
        v2++;
        v1++;
        mCharSize = mCharSize + (1 << (v3 >> 0xc) + 5);
    } while (v1 < mOamCount);
    return this;
}

s32 Unk020136c4::func_020136c4(CTextureBase *a1, struct Unk0200beb4 *a2) {
    u16 *v3;
    s32 v1;
    s32 v5;
    s32 v6;
    u8 *v4;
    u32 v2;

    v1 = 0;
    v2 = 0;
    v3 = mUnk_08;
    v4 = (u8 *) a1->mData;
    for (; v2 < mUnk_04; v2++) {
        v5 = *v3;
        v3++;
        v6 = (v5 >> 0xc) + 5;
        a2->TransferToVram(v4 + ((u32) (v5 << 0x14) >> 0xf), 1 << v6, v1);
        v1 += 1 << v6;
    }
    return 1;
}

UnkStruct_020139a0::UnkStruct_020139a0() {
    mUnk_24 = 0;
    mUnk_28 = 0;
    mUnk_2c = 0;
    mUnk_30 = 0;
    mUnk_34 = 0;
    mUnk_36 = 0;
    func_02013760();
}

void UnkStruct_020139a0::func_02013760() {
    mUnk_00 = 0;
    mUnk_04.mUnk_00 = 0;
    mUnk_04.mUnk_04 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14.mUnk_00 = 0;
    mUnk_14.mUnk_04 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_38 = 0;
    mUnk_3c = 0;
}

static inline s32 LerpClamped(s32 from, s32 to, s32 t, s32 max) {
    if (t > 0) {
        if (t >= max) {
            from = to;
        } else {
            s32 d = to - from;
            from += (s32) (((s64) FX_Mul(d, t << 0xc) << 0xc) / (max << 0xc));
        }
    }
    return from;
}

void UnkStruct_020139a0::func_02013794(s32 a1) {
    if (mUnk_38 > 0) {
        mUnk_3c += a1;
        if (mUnk_3c > mUnk_38) {
            mUnk_3c = mUnk_38;
        }
    }
    switch (mUnk_00) {
        case 1:
            mUnk_04.mUnk_00 = mUnk_14.mUnk_00;
            mUnk_04.mUnk_04 = mUnk_14.mUnk_04;
            mUnk_00 = 0;
            break;
        case 2:
            mUnk_04.mUnk_00 = LerpClamped(mUnk_0c, mUnk_14.mUnk_00, mUnk_3c, mUnk_38);
            mUnk_04.mUnk_04 = LerpClamped(mUnk_10, mUnk_14.mUnk_04, mUnk_3c, mUnk_38);
            break;
        case 3:
            mUnk_04.mUnk_00 += mUnk_1c * a1;
            mUnk_04.mUnk_04 += mUnk_20 * a1;
            break;
        case 4:
            mUnk_34 += mUnk_36;
            mUnk_04.mUnk_00 = mUnk_24 + FX_Mul(FX_CosIdx(mUnk_34), mUnk_2c);
            mUnk_04.mUnk_04 = mUnk_28 + FX_Mul(FX_SinIdx(mUnk_34), mUnk_30);
            break;
        case 5:
        case 6:
            break;
    }
    if (mUnk_38 > 0 && mUnk_3c >= mUnk_38) {
        mUnk_00 = 0;
    }
}

void UnkStruct_020139a0::func_020139a0(Unk020031ac *a1, s32 a2) {
    mUnk_00 = 2;
    mUnk_0c = mUnk_04.mUnk_00;
    mUnk_10 = mUnk_04.mUnk_04;
    mUnk_14.mUnk_00 = a1->mUnk_00;
    mUnk_14.mUnk_04 = a1->mUnk_04;
    mUnk_38 = a2;
    mUnk_3c = 0;
}

void UnkStruct_020139a0::func_020139d8(Unk020031ac *a1, s32 a2) {
    s32 v2;

    if (a2 == 0) {
        mUnk_00 = 0;
        return;
    }
    mUnk_00 = 2;
    mUnk_0c = mUnk_04.mUnk_00;
    mUnk_10 = mUnk_04.mUnk_04;
    mUnk_14.mUnk_00 = a1->mUnk_00;
    mUnk_14.mUnk_04 = a1->mUnk_04;
    v2 = ((((s64) ComputeApproxLength(mUnk_14.mUnk_00 - mUnk_0c, mUnk_14.mUnk_04 - mUnk_10) << 0xc) / a2));
    if (v2 >= 0x1000) {
        mUnk_38 = v2 >> 0xc;
        mUnk_3c = 0;
        return;
    }
    mUnk_00 = 1;
    mUnk_14.mUnk_00 = a1->mUnk_00;
    mUnk_14.mUnk_04 = a1->mUnk_04;
}

void UnkStruct_020139a0::func_02013a88(u16 a1, s32 a2) {
    s32 v2 = a1 >> 4;
    s32 v3 = FX_SinCosTable_[v2 << 1];
    s32 v4 = FX_SinCosTable_[(v2 << 1) + 1];

    mUnk_00 = 3;
    mUnk_1c = FX_Mul(v4, a2);
    mUnk_20 = FX_Mul(v3, a2);
    mUnk_38 = 0;
    mUnk_3c = 0;
}

void UnkStruct_020139a0::func_02013af8(Unk020031ac *a1, s32 a2, s32 a3, u16 a4, s16 a5) {
    mUnk_00 = 4;
    mUnk_24 = a1->mUnk_00;
    mUnk_28 = a1->mUnk_04;
    mUnk_2c = a2;
    mUnk_30 = a3;
    mUnk_34 = a4;
    mUnk_36 = a5;
    mUnk_38 = 0;
    mUnk_3c = 0;
}
