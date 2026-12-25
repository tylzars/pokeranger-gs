#include "ov004/code_0228a4cc.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_022890b0.h"
#include "ov004/code_02298390.h"
#include "code_02079d64.h"
#include "code_020724c8.h"
#include "code_02076f0c.h"

void _Z19func_ov004_0229644cjjP8OamEntry(u32 a0, u32 a1, OamEntry *a2);
s32 _Z19func_ov004_0228ac84i(s32 a0);
const u8 data_ov004_022afade[5][3] = {
    {0, 0x29, 0x2c}, {0x52, 0x53, 0x30}, {0, 0x2a, 0x30}, {0x54, 0x55, 0}, {0, 0x2b, 0}};
u8 data_ov004_022b22c8[16] = "%3d.%3d.%3d.%3d";

void _Z19func_ov004_02296f70P17Unkov004_02296dfciiiiPti(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4,
                                                        u16 *a5, s32 a6);
void _Z19func_ov004_022983fcPtPhi(u16 *a0, u8 *a1, s32 a2);

extern const u8 data_ov004_022afade[][3];
extern u8 data_ov004_022b22c8[];

static inline void func_ov004_0228a4cc_inline2(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((u32) (a1 << 23) >> 7);
}

void _Z19func_ov004_0228a4cciii(s32 a0, s32 a1, s32 a2) {
    u16 sp0[5];
    OamEntry **v1;

    sp0[0] = 0xcc;
    sp0[1] = 0xc0;
    sp0[2] = 0xc0;
    sp0[3] = 0x8f;
    sp0[4] = 0x8f;
    v1 = &(&data_ov004_022f1a2c.mUnk_08->mUnk_18)[a2];
    if (a0 == 1 || a0 == 2) {
        if (_Z19func_ov004_0228ac84i(a2) == 2) {
            v1 = &data_ov004_022f1a2c.mUnk_08->mUnk_2c;
        } else {
            v1 = &data_ov004_022f1a2c.mUnk_08->mUnk_30;
        }
    }
    if (data_ov004_022afade[a0][a1] != 0) {
        _Z19func_ov004_0229644cjjP8OamEntry(0, data_ov004_022afade[a0][a1], *v1);
        func_ov004_0228a4cc_inline2(*v1, sp0[a0], 0);
        (*v1)->mAttr2 = ((*v1)->mAttr2 & ~0xc00) | 0xc00;
    } else {
        func_ov004_0228a4cc_inline2(*v1, 0x100, 0);
    }
}

void _Z19func_ov004_0228a5d0Phi(u8 *a0, s32 a1) {
    u16 sp0[17];
    s32 n;
    s32 m;
    s32 i;
    s32 y;

    MI_CpuFill8(sp0, 0, 0x22);
    n = GetStringLengthWithLimit(a0, 0x20);
    m = n <= 0x10 ? n : 0x10;
    for (i = 0; i < m; i++) {
        if (a0[i] == 0x20) {
            sp0[i] = 0xe01d;
        } else {
            sp0[i] = a0[i];
        }
    }
    y = a1 * 29 + 2;
    if (n <= 0x10) {
        y += 5;
    }
    _Z19func_ov004_02296f70P17Unkov004_02296dfciiiiPti(data_ov004_022f1a2c.mUnk_08->mUnk_14, 0x48, y, 2, 8, sp0, 1);
    if (n <= 0x10) {
        return;
    }
    MI_CpuFill8(sp0, 0, 0x22);
    n -= 0x10;
    for (i = 0; i < n; i++) {
        if (a0[i + 0x10] == 0x20) {
            sp0[i] = 0xe01d;
        } else {
            sp0[i] = a0[i + 0x10];
        }
    }
    _Z19func_ov004_02296f70P17Unkov004_02296dfciiiiPti(data_ov004_022f1a2c.mUnk_08->mUnk_14, 0x48, y + 0xc, 2, 8, sp0,
                                                       1);
}

void _Z19func_ov004_0228a724Phi(u8 *a0, s32 a1) {
    u16 sp1c[16];
    u8 spc[16];

    func_02076f0c(spc, 0x10, data_ov004_022b22c8, a0[0], a0[1], a0[2], a0[3]);
    _Z19func_ov004_022983fcPtPhi(sp1c, spc, 0x10);
    _Z19func_ov004_02296f70P17Unkov004_02296dfciiiiPti(data_ov004_022f1a2c.mUnk_08->mUnk_14, 0x5f, a1 * 29 + 8, 2, 7,
                                                       sp1c, 1);
}

static inline void func_ov004_0228a7bc_inline2(OamEntry *v1, u32 x, u32 y) {
    v1->mAttr01 = (v1->mAttr01 & 0xfe00ff00) | (y & 0xff) | (u32) (x << 0x17) >> 7;
}

static inline void func_ov004_0228a7bc_inline(const OamEntry *v1, u32 *x, u32 *y) {
    *x = (v1->mAttr01 & 0x1ff0000) >> 16;
    *y = v1->mAttr01 & 0xff;
}

void _Z19func_ov004_0228a7bcv(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v5;

    v1 = FX_DivS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    v2 = 0x34 - FX_ModS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    if (data_ov004_022f1a2c.mUnk_08->mUnk_34 != 0) {
        if (v1 == 0) {
            v3 = 0x26;
        } else {
            v3 = 0x100;
        }
        func_ov004_0228a7bc_inline2(data_ov004_022f1a2c.mUnk_08->mUnk_34, v3, v2);
    }
    for (v5 = 0, v8 = v2; v5 < 5; v5++, v8 += 0x1d) {
        OamEntry *v6 = (&data_ov004_022f1a2c.mUnk_08->mUnk_18)[v5];
        func_ov004_0228a7bc_inline(v6, (u32 *) &v3, (u32 *) &v4);
        func_ov004_0228a7bc_inline2(v6, v3, v8);
    }
    if (v1 <= 2) {
        func_ov004_0228a7bc_inline(data_ov004_022f1a2c.mUnk_08->mUnk_2c, (u32 *) &v3, (u32 *) &v4);
        func_ov004_0228a7bc_inline2(data_ov004_022f1a2c.mUnk_08->mUnk_2c, v3, v2 + (2 - v1) * 0x1d);
    } else {
        data_ov004_022f1a2c.mUnk_08->mUnk_2c->mAttr01 =
            (data_ov004_022f1a2c.mUnk_08->mUnk_2c->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    if (v1 >= 2 && v1 <= 6) {
        func_ov004_0228a7bc_inline(data_ov004_022f1a2c.mUnk_08->mUnk_30, (u32 *) &v3, (u32 *) &v4);
        func_ov004_0228a7bc_inline2(data_ov004_022f1a2c.mUnk_08->mUnk_30, v3, v2 + (6 - v1) * 0x1d);
    } else {
        data_ov004_022f1a2c.mUnk_08->mUnk_30->mAttr01 =
            (data_ov004_022f1a2c.mUnk_08->mUnk_30->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    data_ov004_022f1a2c.mUnk_08->mUnk_44 = 1;
}
