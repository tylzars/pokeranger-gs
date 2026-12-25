#include "registers.h"
#include "ov003/code_0210919c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_02112084.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "ov003/code_02105c30.h"
#include "main/code_0201c000.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020fb4a8.h"

struct Unkov003_0210919cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_0210919cY {
    /* 00 */ struct Unkov003_0210919cZ mUnk_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[59];
    /* fc */ s32 mUnk_fc;
};

struct Unkov003_0210919cLine {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov003_0210919cX {
    /* 000 */ struct Unkov003_0210919cY mUnk_00[3];
    /* 300 */ s32 pad_300[24];
    /* 360 */ s32 mUnk_360;
    /* 364 */ struct Unkov003_0210919cLine mUnk_364[2][0xc0];
    /* 964 */ s32 mUnk_964;
    /* 968 */ s32 mUnk_968;
    /* 96c */ s32 mUnk_96c;
    /* 970 */ s32 mUnk_970;
    /* 974 */ s32 mUnk_974;
};

s32 func_ov003_0210919c(Unkov003_0210919cX *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 i;
    s16 v6;

    v1 = a0->mUnk_968;
    v2 = 0;
    if (v1 >= a3) {
        a0->mUnk_964 = a2;
        v2 = 1;
    } else {
        v1++;
        a0->mUnk_968 = v1;
        a0->mUnk_964 = a1 + v1 * (a2 - a1) / a3;
        a0->mUnk_00[0].mUnk_08 |= 4;
    }
    a0->mUnk_96c = a0->mUnk_974 - (a0->mUnk_964 >> 1);
    a0->mUnk_970 = a0->mUnk_974 + (a0->mUnk_964 >> 1);
    v6 = (a0->mUnk_964 >> 1) - (a0->mUnk_974 - 8);
    for (i = 8; i < a0->mUnk_974; i++) {
        a0->mUnk_364[a0->mUnk_360][i].mUnk_00 = 0;
        a0->mUnk_364[a0->mUnk_360][i].mUnk_02 = v6;
    }
    for (i = a0->mUnk_974; i < 0xc0; i++) {
        a0->mUnk_364[a0->mUnk_360][i].mUnk_00 = 0;
        a0->mUnk_364[a0->mUnk_360][i].mUnk_02 = -v6;
    }
    return v2;
}

// non-matching: regs, sched
s32 CSkyMenuState::func_ov003_021092d0(s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0210919cX *t = (Unkov003_0210919cX *) this;
    s32 v1;
    s32 v2;
    s32 i;
    s16 v11;
    s32 v10;

    v1 = t->mUnk_968;
    v2 = 0;
    if (v1 >= a3) {
        t->mUnk_964 = a2;
        v2 = 1;
    } else {
        v1++;
        t->mUnk_968 = v1;
        t->mUnk_964 = a1 + v1 * (a2 - a1) / a3;
        t->mUnk_00[0].mUnk_08 |= 4;
    }
    t->mUnk_96c = 8;
    t->mUnk_970 = t->mUnk_964 + t->mUnk_96c + 0x10;
    for (i = 0; i < 0x10; i++) {
        t->mUnk_364[t->mUnk_360][i].mUnk_00 = 0;
        t->mUnk_364[t->mUnk_360][i].mUnk_02 = 0;
    }
    v10 = (t->mUnk_00[0].mUnk_0c << 4) - t->mUnk_964;
    v11 = v10;
    if (v10 > t->mUnk_00[0].mUnk_fc << 4) {
        v11 = t->mUnk_00[0].mUnk_fc << 4;
    }
    for (i = 0x10; i < t->mUnk_964 + 0x10; i++) {
        t->mUnk_364[t->mUnk_360][i].mUnk_00 = 0;
        t->mUnk_364[t->mUnk_360][i].mUnk_02 = v11;
    }
    v11 = (t->mUnk_00[0].mUnk_0c << 4) - t->mUnk_964;
    for (; i < 0xc0; i++) {
        t->mUnk_364[t->mUnk_360][i].mUnk_00 = 0;
        t->mUnk_364[t->mUnk_360][i].mUnk_02 = v11;
    }
    return v2;
}

// non-matching: regs, order
void func_ov003_0210945c(s32 a0) {
    u16 *screen = (u16 *) func_0200d52c((Unk0200d52c *) (a0 + 0x320));
    s32 i;

    for (i = 0; i < *(s32 *) ((u8 *) a0 + 0xc); i++) {
        u16 *src = *(s32 *) ((u8 *) a0 + (i << 4) + 0x1c) == 0 ? &screen[24 * 32] : &screen[24 * 32 + 2];
        u16 *dst = screen + (i * 2 + 2) * 32 + 9;
        dst[0] = src[0];
        dst[1] = src[1];
        dst[32] = src[32];
        dst[33] = src[33];
    }
    MIi_CpuCopy16(&screen[22 * 32], &screen[(*(s32 *) ((u8 *) a0 + 0xc) * 2 + 2) * 32], 0x40);
    for (i = *(s32 *) ((u8 *) a0 + 0xc) * 2 + 3; i < 0x18; i++) {
        MIi_CpuCopy16(screen, &screen[i * 32], 0x40);
    }
    DC_FlushRange((const void *) screen, func_0200d540((Unk0200d540 *) (a0 + 0x320)));
}

CSkyMenuState::~CSkyMenuState() {}

CSkyCaptureAddBrowserState::CSkyCaptureAddBrowserState() : mUnk_94(0) {}

struct Unkov003_021095c4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s16 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18[0x1c];
    /* 34 */ u8 mUnk_34[0x1c];
    /* 50 */ u8 mUnk_50[0x1c];
    /* 6c */ u8 mUnk_6c[0x24];
    /* 90 */ struct Unkov028_020dd188_2 *mUnk_90;
    /* 94 */ struct Unkov028_020dd188_2 *mUnk_94;
};

struct Unkov003_021095c4B {
    /* 0000 */ u8 pad_00[0xdf4];
    /* 0df4 */ CSkyUpper mUnk_df4;
    /* 0e08 */ u8 pad_e08[0x15a8];
    /* 23b0 */ struct Unkov003_021095c4D *mUnk_23b0;
};

struct Unkov003_021095c4D {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ struct Unkov003_020d52bc mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s16 mUnk_8c;
};

void CSkyCaptureAddBrowserState::func_v0(CStaffrollContext *p1) {
    struct Unkov003_021095c4 *a0 = (Unkov003_021095c4 *) this;
    struct Unkov003_021095c4B *a1 = (Unkov003_021095c4B *) p1;
    struct Unkov028_020dd188_2 *v2;
    struct Unkov028_020dd188_2 *v3;

    func_0205f40c((u8 *) &data_020bd444);
    func_0205f41c((u8 *) &data_020bd444, 0x9b5);
    a0->mUnk_08 = &a1->mUnk_23b0->mUnk_8c;
    data_020bd32c.func_0205c4b0(0, *a0->mUnk_08);
    data_020bd32c.func_0205c4b0(1, -0x100);
    data_020bd32c.func_0205c4b0(2, (s16) (u16) func_ov003_020d52bc((Unkov003_020d52bc *) &a1->mUnk_23b0->mUnk_60));
    ((CStaffrollContext *) a1)->func_ov003_021019e8(0x10000e4);
    ((CSkyUpper *) &a1->mUnk_df4)->func_ov003_02112b74(6);
    func_0200b0dc(a0->mUnk_50, 0xa55);
    func_0200b0dc(a0->mUnk_6c, 0xa56);
    func_0200b0dc(a0->mUnk_18, 0xa57);
    func_0200b0dc(a0->mUnk_34, 0xa58);
    v2 = (Unkov028_020dd188_2 *) new CG2DCell;
    a0->mUnk_90 = v2;
    v3 = (Unkov028_020dd188_2 *) new COBJText;
    a0->mUnk_94 = v3;
    v3->mUnk_00->mUnk_08(v3, 1);
    a0->mUnk_0c = 0;
    a0->mUnk_16 = 1;
    a0->mUnk_17 = 0;
    a0->mUnk_14 = 0;
}

void CSkyCaptureAddBrowserState::func_v1(Unkov003_021062b0X *a1, s32 a2) {
    u8 b4[12];

    func_ov003_02109744(((Unkov003_02109744V *) a1), a2, func_ov003_020fe698(), (s32) b4);
}

static inline BOOL func_ov003_02109744_inline(Unk0200ac1c *a0) {
    return a0->mUnk_14 == 5;
}

static inline BOOL func_ov003_02109744_inline2(Unk0200ac1c *a0) {
    return a0->mUnk_1c.mUnk_14 == 5;
}

s32 func_ov003_02109744(CSkyCaptureAddBrowserState *a0, Unkov003_02109744V *a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02001d9c *a;
    UnkStruct_020aa0f4 *b;

    a = data_020aa19c.func_02001d9c();
    b = &data_020aa0f4;
    switch (a0->mUnk_17) {
        case 0:
            if (func_ov003_02109744_inline((Unk0200ac1c *) &a0->mUnk_18) &&
                func_ov003_02109744_inline2((Unk0200ac1c *) &a0->mUnk_18)) {
                a0->func_ov003_02109744_inline(1);
            }
        case 1:
            if (a1->mUnk_df4.mUnk_10 == 0) {
                func_0205a3a4((Unk0205a3a4Z *) data_020bd31c, 2);
                func_0200ac1c((Unk0200ac1c *) &a0->mUnk_18, 0, 0, 0x20, 0);
                func_0200aca8((Unk0200aca8Z *) &a0->mUnk_18, 0, 0, 0, 0x20);
                func_0200abe0((Unk0200ac1c *) &a0->mUnk_18);
                func_0200abec((s32) &a0->mUnk_18);
                a0->mUnk_90->mUnk_00 = (Unk0200ad34 *) &a0->mUnk_18;
                func_0200b888((Unk0200b888 *) a0->mUnk_90, 0, 0x1000, 0);
                a0->mUnk_04 = func_0200910c(&data_020aa770, 0x10000e9);
                data_020b617c.func_0202208c(0x15a);
                a0->func_ov003_02109744_inline(2);
            }
            break;
        case 2:
            if (func_0200937c((Unk02009370 *) a0->mUnk_04) != 0) {
                if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088() == 0) {
                    func_020097c4(1, 0, 0);
                }
                func_0201cccc(&data_020b4da4, (Unk02026704Y *) 0x10000e9, 0x26, 0, 1, 0, 0, 1, 0);
                func_02006de4(a0->mUnk_94, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
                a0->mUnk_94->func_v3(0, 0x40, 0, 9,
                                     (const char *) func_0200918c(&data_020aa770, (Unk02026704Y *) 0x10000e9, 0x23), 1);
                a0->func_ov003_02109744_inline(3);
                func_ov003_020d41c8((Unkov003_020d41c8Z *) a1->mUnk_23b0, 2);
            }
            break;
        case 3:
            if (data_020b4da4.func_0201ceac() == 0) {
                if (a0->mUnk_16 < a0->mUnk_08->mUnk_20) {
                    data_020bd32c.func_0205c4b0(0, a0->mUnk_08->mUnk_00[a0->mUnk_16]);
                    data_020bd32c.func_0205c4b0(1, -0x100);
                    data_020bd32c.func_0205c4b0(2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_23b0->mUnk_60));
                    ((CSkyUpper *) &a1->mUnk_df4)->func_ov003_02112b94(6);
                    a0->mUnk_16++;
                    a0->func_ov003_02109744_inline(4);
                    data_020b617c.func_0202208c(0x16f);
                    a0->mUnk_0c = 0;
                } else {
                    data_020b617c.func_0202208c(0x16f);
                    a0->func_ov003_02109744_inline(5);
                }
            }
            break;
        case 4:
            if (a1->mUnk_df4.mUnk_10 == 0) {
                if (a0->mUnk_0c == 0) {
                    data_020b617c.func_0202208c(0x15a);
                    a0->mUnk_0c = 1;
                }
                if (a->mUnk_0c != 0 || (u16) (b->mUnk_06 & 1) != 0) {
                    func_ov003_020d41c8((Unkov003_020d41c8Z *) a1->mUnk_23b0, 0);
                    if (a0->mUnk_16 < a0->mUnk_08->mUnk_20) {
                        data_020bd32c.func_0205c4b0(0, a0->mUnk_08->mUnk_00[a0->mUnk_16]);
                        data_020bd32c.func_0205c4b0(1, -0x100);
                        data_020bd32c.func_0205c4b0(2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_23b0->mUnk_60));
                        ((CSkyUpper *) &a1->mUnk_df4)->func_ov003_02112b94(6);
                        a0->mUnk_0c = 0;
                        a0->mUnk_16++;
                        data_020b617c.func_0202208c(0x16f);
                    } else {
                        data_020b617c.func_0202208c(0x16f);
                        a0->func_ov003_02109744_inline(5);
                    }
                }
            }
            break;
        case 5:
            data_020b4da4.func_0201cec8();
            func_ov003_02101e2c((Unkov003_02101e2c *) a1->mUnk_cfc, 8, 0, 0x10, 0x2000);
            a1->mUnk_e44 = 4;
            break;
    }
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    a0->mUnk_10 = func_ov003_020d41dc((Unkov003_020d41c8Z *) a1->mUnk_23b0);
    func_0200b2c0((Unk0200b2c0_2 *) a0->mUnk_90);
    a0->mUnk_94->func_v9(0);
    return 0;
}

void CSkyCaptureAddBrowserState::func_v5() {
    CG2DCell *v2;

    func_02006d98((Unk02006d08_4 *) mUnk_94);
    if (mUnk_94 != NULL) {
        delete mUnk_94;
        mUnk_94 = NULL;
    }
    v2 = mUnk_90;
    if (v2 != 0) {
        delete v2;
        mUnk_90 = 0;
    }
    func_0200abfc((s32) &mUnk_18);
    func_0200ac0c((s32) &mUnk_18);
    func_020091b0(&data_020aa770, 0x10000e9);
    data_020bd444.func_0205f410();
}

void CSkyCaptureAddBrowserState::func_v4() {
    if (mUnk_17 < 3) {
        return;
    }
    if (mUnk_10 == 0) {
        return;
    }
    mUnk_94->func_v10(0);
}

s32 func_0202208c(...);
s32 func_02021c7c(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

struct Unkov003_02109d30 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x7c];
    /* 90 */ struct Unk0200b95c *mUnk_90;
    /* 94 */ struct Unkov003_02109d30C **mUnk_94;
};

struct Unkov003_02109d30C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_02109d30Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CSkyCaptureAddBrowserState::func_v3() {
    struct Unkov003_02109d30 *a0 = (Unkov003_02109d30 *) this;
    struct Unkov003_02109d30C **v1;
    struct Unkov003_02109d30Z sp0;
    Unk0200b91c *pD = (Unk0200b91c *) &data_020aa7d4;

    if (a0->mUnk_10 == 0) {
        return;
    }
    sp0.mUnk_00 = 0x78000;
    sp0.mUnk_04 = 0x10000;
    func_0200b95c((Unk0200b95c *) a0->mUnk_90, reg_GX_DISPCNT & 0x300010, pD, (void *) &sp0);
    v1 = a0->mUnk_94;
    (*v1)->mUnk_28(v1, 0);
}

CSkyCaptureAddBrowserState::~CSkyCaptureAddBrowserState() {}
