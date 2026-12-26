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

void CBGText::func_v8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk0200696cB *v1;

    if (a1 >= mUnk_14) {
        return;
    }
    v1 = &mUnk_04[a1];
    v1->mUnk_00.mVtable->mPClearArea(&v1->mUnk_00, a2, a3, a4, a5, a6);
}

void *CBGText::func_02006b38(s32 a1) {
    void *ret = 0;

    switch (a1) {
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

u16 *CBGText::func_02006bac(s32 a1) {
    u16 *ret = 0;

    switch (a1) {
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

void CBGText::func_v11(s32 a1, s32 a2) {
    func_02007ae8(&mUnk_18, a1, a2);
}

void CBGText::func_v12(s32 a1) {
    func_02007af4(&mUnk_18, a1);
}

void CBGText::func_v10() {}

s32 CBGText::func_v9() {
    return 0;
}

void func_02006c4c(struct Unk02006c4c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 i;

    for (i = 0; i < a1; i++) {
        a0->mAttr23 = (a0->mAttr23 & ~0xc00) | (a2 << 0xa);
        a0->mAttr01 = (a0->mAttr01 & ~0xc00) | (a3 << 0xa);
        a0->mAttr23 = (a0->mAttr23 & ~0xf000) | (a6 << 0xc);
        if (a5 != 0x100 && a5 != 0x300) {
            a0->mAttr01 = (a0->mAttr01 & 0xc1fffcff) | a5;
        } else {
            a0->mAttr01 = (a0->mAttr01 & 0xc1fffcff) | a5 | (a7 << 0x19);
        }
        if (a4 != 0) {
            a0->mAttr01 |= 0x1000;
        } else {
            a0->mAttr01 &= ~0x1000;
        }
        a0++;
    }
}

COBJText::COBJText() {}

COBJText::~COBJText() {
    func_02006d98(this);
}

void COBJText::func_v2(s32 a1) {
    if (mUnk_08 != 0) {
        return;
    }
    mUnk_08 = (struct Unk0200696cB *) func_02094f20(a1, 0x3c, 8, 0, 0);
    mUnk_0c = (struct Unk0200724cB *) AllocArray(a1 << 5);
    mUnk_10 = a1;
}

void func_02006d98(COBJText *a0) {
    struct Unk0200696cB *v1;
    struct Unk0200724cB *v2;

    v1 = a0->mUnk_08;
    if (v1) {
        __cxa_vec_delete(v1, 0x3c, 8, (void (*)(void *)) func_02006540);
        a0->mUnk_08 = 0;
    }
    v2 = a0->mUnk_0c;
    if (!v2) {
        return;
    }
    FreeArray(v2);
    a0->mUnk_0c = 0;
}

static inline void SetCanvas(struct Unk0200696cB *line, NNSG2dFont *font, s32 x, s32 y) {
    line->mUnk_18.mUnk_00 = &line->mUnk_00;
    line->mUnk_18.mUnk_04 = font;
    line->mUnk_18.mUnk_08 = x;
    line->mUnk_18.mUnk_0c = y;
}

void func_02006de4(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11,
                   s32 a12, s32 a13, s32 a14) {
    COBJText *v17 = (COBJText *) a0;
    struct Unk0200696cB *v1;
    struct Unk0200696cB *v2;
    s32 v3;
    struct Unk0200696cB *v4;
    struct Unk0200696cB *v5;
    s32 v6;
    struct Unk0200724cB *v7;
    struct Unk0200724cB *v8;
    struct Unk0200696cB *v9;
    struct Unk0200724cB *v10;
    struct Unk0200696cB *v11;
    struct Unk0200724cB *v12;
    struct Unk0200724cB *v13;
    struct Unk0200724cB *v14;

    if (a1 >= v17->mUnk_10) {
        return;
    }
    struct Unk02008f0c *fonts = &data_020aa750;
    if (func_02009008(fonts, a12) < 2) {
        v17->mUnk_08[a1].mUnk_38 = 0;
    } else {
        v17->mUnk_08[a1].mUnk_38 = 1;
    }
    v17->mUnk_04 = func_02008fb8(fonts, a12);
    v17->mUnk_0c[a1].mUnk_18 = a13;
    v17->mUnk_0c[a1].mUnk_1c = a11;
    v17->mUnk_0c[a1].mUnk_08 = a2;
    if (v17->mUnk_0c[a1].mUnk_08 == 0) {
        u32 v6 = (reg_GX_DISPCNT & 0x1f00) >> 8;

        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | ((v6 | 0x10) << 8);
    } else {
        u32 v6 = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;

        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | ((v6 | 0x10) << 8);
    }
    v17->mUnk_0c[a1].mUnk_00 = (struct Unk02006c4c *) a3;
    {
        struct Unk0200696cB *text = &v17->mUnk_08[a1];
        text->mUnk_30 = a4;
        text->mUnk_34 = a5;
    }
    {
        struct Unk0200696cB *text = &v17->mUnk_08[a1];
        text->mUnk_28 = a6;
        text->mUnk_2c = a7;
    }
    v17->mUnk_0c[a1].mUnk_10 = a8;
    s32 base = v17->mUnk_0c[a1].mUnk_08 == 0 ? 0x6400000 : 0x6600000;
    v17->mUnk_0c[a1].mUnk_04 = a14;
    NNS_G2dCharCanvasInitForOBJ1D(&v17->mUnk_08[a1].mUnk_00,
                                  (void *) (base + (v17->mUnk_0c[a1].mUnk_10 << v17->mUnk_0c[a1].mUnk_04 << 5)),
                                  v17->mUnk_08[a1].mUnk_30, v17->mUnk_08[a1].mUnk_34, 4);
    struct Unk0200696cB *line = &v17->mUnk_08[a1];
    v17->mUnk_0c[a1].mUnk_0c =
        NNS_G2dArrangeOBJ1D((struct OamEntry *) v17->mUnk_0c[a1].mUnk_00, line->mUnk_30, line->mUnk_34, line->mUnk_28,
                            line->mUnk_2c, 0, v17->mUnk_0c[a1].mUnk_10, v17->mUnk_0c[a1].mUnk_04);
    func_02006c4c(v17->mUnk_0c[a1].mUnk_00, v17->mUnk_0c[a1].mUnk_0c, 0, 0, 0, 0, v17->mUnk_0c[a1].mUnk_1c, 0);
    SetCanvas(&v17->mUnk_08[a1], v17->mUnk_04, a9, a10);
    v17->func_v7(a1, v17->mUnk_0c[a1].mUnk_18);
}

void COBJText::func_v7(s32 a1, s32 a2) {
    struct Unk0200696cB *v1;

    if (a1 >= mUnk_10) {
        return;
    }
    v1 = &mUnk_08[a1];
    v1->mUnk_00.mVtable->mPClear(&v1->mUnk_00, a2);
}

void COBJText::func_v8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk0200696cB *v1;

    if (a1 >= mUnk_10) {
        return;
    }
    v1 = &mUnk_08[a1];
    v1->mUnk_00.mVtable->mPClearArea(&v1->mUnk_00, a2, a3, a4, a5, a6);
}

void COBJText::func_v3(s32 a1, s32 a2, s32 a3, s32 a4, const void *a5, s32 a6) {
    struct Unk0200696cB *v1;

    if (a1 >= mUnk_10) {
        return;
    }
    v1 = &mUnk_08[a1];
    if (v1->mUnk_38 == 0) {
        func_0200747c(&mUnk_14, &v1->mUnk_18, v1->mUnk_30 << 3, a2, a3, a4, (u8 *) a5, a6);
        return;
    }
    ((s32(*)(...)) func_020077f4)(&mUnk_14, &v1->mUnk_18, v1->mUnk_34 << 3, a2, a3, a4, a5, a6);
}

void COBJText::func_v4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    if (a1 >= mUnk_10) {
        return;
    }
    func_020078f0(&mUnk_14, &mUnk_08[a1].mUnk_18, a2, a3, a4, a5, a6, a7);
}

void COBJText::func_v5(s32 a1, s32 a2, s32 a3) {
    func_02007a30(&mUnk_14, &mUnk_08[a1].mUnk_18, (const s8 *) a2, a3);
}

s32 COBJText::func_v6(s32 a1, void *a2) {
    return NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, a1), 0, (u8 *) a2, 0);
}

void COBJText::func_02007228(s32 a1, s32 a2, s32 a3) {
    struct Unk0200696cB *v1;

    if (a1 >= mUnk_10) {
        return;
    }
    v1 = &mUnk_08[a1];
    v1->mUnk_28 = a2;
    v1->mUnk_2c = a3;
}

void COBJText::func_0200724c(s32 a1, s32 a2) {
    if (a1 < mUnk_10) {
        mUnk_0c[a1].mUnk_14 = a2;
    }
}

s32 COBJText::func_v9(s32 a1) {
    return 0;
}

static inline void Unk02006c4c_inline(struct Unk02006c4c *oam, s32 pa, s32 pb, s32 pc, s32 pd) {
    *(s16 *) &oam[0].pad_06[0] = pa;
    *(s16 *) &oam[1].pad_06[0] = pb;
    *(s16 *) &oam[2].pad_06[0] = pc;
    *(s16 *) &oam[3].pad_06[0] = pd;
}

void COBJText::func_v10(s32 a1) {
    struct Unk0200696cB *v1 = &mUnk_08[a1];

    mUnk_0c[a1].mUnk_0c = NNS_G2dArrangeOBJ1D((struct OamEntry *) mUnk_0c[a1].mUnk_00, v1->mUnk_30, v1->mUnk_34,
                                              v1->mUnk_28, v1->mUnk_2c, 0, mUnk_0c[a1].mUnk_10, mUnk_0c[a1].mUnk_04);
    if (mUnk_0c[a1].mUnk_14 == 1) {
        struct Unk0200726cZ widths = {8, 16, 32, 64, 16, 32, 32, 64, 8, 8, 16, 32};
        s32 x = 0;
        s32 i;
        s32 j;
        s32 scale[2];
        u32 oam;

        for (i = 0; i < mUnk_0c[a1].mUnk_0c; i++) {
            mUnk_0c[a1].mUnk_00[i].mUnk_00_16 += x;
            x += widths.mUnk_00[mUnk_0c[a1].mUnk_00[i].mUnk_00_14][mUnk_0c[a1].mUnk_00[i].mUnk_00_30];
        }
        scale[0] = 0x1000;
        scale[1] = 0x800;
        oam = mUnk_0c[a1].mUnk_08 == 0 ? 0x7000000 : 0x7000400;
        for (j = 0; j < 2; j++) {
            Unk02006c4c_inline(&((struct Unk02006c4c *) oam)[j * 4], scale[j] >> 4, 0, 0, scale[j] >> 4);
        }
        func_02006c4c(mUnk_0c[a1].mUnk_00, mUnk_0c[a1].mUnk_0c, 0, 0, 0, 0x300, mUnk_0c[a1].mUnk_1c, 1);
        return;
    }
    func_02006c4c(mUnk_0c[a1].mUnk_00, mUnk_0c[a1].mUnk_0c, 0, 0, 0, 0, mUnk_0c[a1].mUnk_1c, 0);
}

void COBJText::func_v11(s32 a1, s32 a2) {
    func_02007ae8(&mUnk_14, a1, a2);
}

void COBJText::func_v12(s32 a1) {
    func_02007af4(&mUnk_14, a1);
}

void func_0200747c(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6, s32 a7) {
    s32 v1;
    s32 v2;
    s32 v3;
    NNSG2dFont *v4;
    SplitCharFunc *v5;
    s32 v6;
    s32 v7;

    v1 = a1->mUnk_08;
    v2 = a3;
    a0->mUnk_20 = a5;
    a0->mUnk_00 = a6;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = a1->mUnk_0c + a1->mUnk_04->mPRes->mLinefeed - 4;
    if (a7 != 0) {
        v2 -= (v3 = NNSi_G2dFontGetStringWidth(a1->mUnk_04, a1->mUnk_08, a0->mUnk_00, 0)) % 2 + v3 / 2;
    }
    a0->mUnk_10 = v2;
    a0->mUnk_14 = a4;
    v4 = a1->mUnk_04;
    v5 = v4->mCbCharSpliter;
    a0->mUnk_18 = a0->mUnk_10;
    a0->mUnk_1c = a0->mUnk_14;
    while (TRUE) {
        v6 = v5(a0);
        if (v6 != 0) {
            if (v6 == 0x5b) {
                v7 = v5(a0);
                switch (v7) {
                    case 0x45:
                        func_02007638(a0);
                        break;
                    case 0x52:
                        func_02007660(a0);
                        break;
                    case 0x43:
                        func_02007694(a0);
                        break;
                    case 0x4d:
                        func_020076f8(a0);
                        break;
                    case 0x50:
                        func_02007734(a0);
                        break;
                    case 0x4e:
                        func_02007794(a0);
                        break;
                }
            } else {
                a0->mUnk_18 += NNS_G2dCharCanvasDrawChar(a1->mUnk_00, v4, (s32) a0->mUnk_18, (s32) a0->mUnk_1c,
                                                         (u32) a0->mUnk_20, v6);
                a0->mUnk_18 += v1;
            }
            continue;
        }
        if (a0->mUnk_08 == 0) {
            break;
        }
        a0->mUnk_08 = 0;
        a0->mUnk_00 = a0->mUnk_04;
    }
}

void func_02007638(struct Unk0200747c *a0) {
    a0->mUnk_18 = a0->mUnk_10;
    a0->mUnk_1c = a0->mUnk_1c + a0->mUnk_0c;
    a0->mUnk_00 = a0->mUnk_00 + 1;
}

void func_02007660(struct Unk0200747c *a0) {
    s32 v1;

    a0->mUnk_18 = a0->mUnk_10;
    v1 = a0->mUnk_1c + a0->mUnk_0c;
    a0->mUnk_1c = v1;
    a0->mUnk_1c = v1 + a0->mUnk_0c;
    a0->mUnk_00 = a0->mUnk_00 + 1;
}

void func_02007694(struct Unk0200747c *a0) {
    a0->mUnk_00++;
    s32 b0[7] = {1, 3, 5, 7, 9, 11, 13};
    a0->mUnk_20 = b0[*a0->mUnk_00 & 0xf];
    a0->mUnk_00++;
    a0->mUnk_00++;
}

void func_020076f8(struct Unk0200747c *a0) {
    a0->mUnk_00++;
    a0->mUnk_00++;
    a0->mUnk_04 = a0->mUnk_00;
    a0->mUnk_00 = (u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4);
    a0->mUnk_08 = 1;
}

void func_02007734(struct Unk0200747c *a0) {
    s32 v1;

    a0->mUnk_00++;
    v1 = func_02007af4(a0, *a0->mUnk_00 & 0xf);
    a0->mUnk_00++;
    a0->mUnk_00++;
    a0->mUnk_04 = a0->mUnk_00;
    a0->mUnk_00 = (u8 *) data_020aa770.func_0200918c(0x100010c, v1);
    a0->mUnk_08 = 1;
}
