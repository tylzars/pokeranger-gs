#include "ov004/code_022969a4.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bab4.h"
#include "code_02075988.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02295cb8.h"
#include "code_0206ab68.h"
#include "ov004/code_022965c8.h"
#include "ov004/exp_heap.h"
#include "ov004/code_02298390.h"
#include "ov004/code_022965e4.h"
#include "code_0206c42c.h"
#include "ov004/nce_oam.h"
#include "ov004/code_02296148.h"
#include "code_0206abf8.h"
#include "code_0206bc8c.h"
#include "code_020744a4.h"
#include "mi_memory.h"
#include "ov004/code_02298218.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "code_0206bbd8.h"
#include "code_0206c308.h"

struct Unkov004_02296d74Z *data_ov004_022f1ac4;

struct Unkov004_02281cccC_5 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC_5 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020bd52c_4 {
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x1b];
    /* 0020 */ struct Unkov004_02281cccB_5 mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ void *mUnk_4004;
};

struct Unk0206abb0_2 {
    /* 00 */ struct Unk0206ac44B *mUnk_00;
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov004_02296dfc_4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov004_022970dc *mUnk_14;
    /* 18 */ struct Unkov004_02296dfc_4 *mUnk_18;
    /* 1c */ struct Unkov004_02296bfc *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov004_022f1ac4B {
    /* 000 */ struct Unk0206abb0_2 mUnk_00[2];
    /* 010 */ u8 mUnk_10[0x600];
    /* 610 */ struct Unkov004_02296dfc_4 mUnk_610;
    /* 640 */ u8 pad_640[0x28];
    /* 668 */ s32 mUnk_668;
    /* 66c */ u8 pad_66c[0x4];
    /* 670 */ s32 mUnk_670;
    /* 674 */ s32 mUnk_674[2];
    /* 67c */ u8 mUnk_67c;
    /* 67d */ u8 mUnk_67d;
};

const char *data_ov004_022b2cbc[2] = {"msg/kc_m.NFTR.l", "msg/lc_s.NFTR.l"};
const char *data_ov004_022b2cc4[2] = {"msg/lc_m.NFTR.l", "msg/lc_s.NFTR.l"};

const u16 data_ov004_022aff04[2] = {0, 0x180};
const u16 data_ov004_022aff08[1] = {0x20};
const u16 data_ov004_022aff0a[3] = {0x18, 0x20, 0xc};

void func_ov004_022969a4(void) {
    struct Unkov004_022f1ac4B *v1;
    s32 v2;

    v1 = (struct Unkov004_022f1ac4B *) func_ov004_022975e8(0x680, 4);
    (*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4) = v1;
    (*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_670 =
        (int) (CreateFilledPointerStack(0x20, v1->mUnk_10, 0x30));
    if (func_ov004_02281be4() == 6) {
        for (v2 = 0; v2 < 2; v2++) {
            (*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_674[v2] =
                (int) ((struct Unk020bd52c_4 *) LoadFile((const u8 *) data_ov004_022b2cbc[v2], 0, 4));
            func_0206ab8c((NNSG2dFont *) &(*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_00[v2],
                                            (NNSG2dBinaryFileHeader *) (*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_674[v2]);
        }
    } else {
        for (v2 = 0; v2 < 2; v2++) {
            (*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_674[v2] =
                (int) ((struct Unk020bd52c_4 *) LoadFile((const u8 *) data_ov004_022b2cc4[v2], 0, 4));
            func_0206ab8c((NNSG2dFont *) &(*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_00[v2],
                                            (NNSG2dBinaryFileHeader *) (*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_674[v2]);
        }
    }
}

struct Unkov004_022f1998_2 {
    /* 00 */ struct Unkov004_022980f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s8 mUnk_08;
};

struct Unkov004_022f1998_2 *func_ov004_02296aa8(void) {
    s32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        DeleteLoadedFile((void *) (*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_674[v1]);
    }
    func_ov004_022965c8((PointerStack *) (*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_670);
    return ((struct Unkov004_022f1998_2 * (*) (...))
                FreeExpHeapBlockAndClearPointer)(((struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4));
}

static inline void func_ov004_02296af4_inline2(struct Unkov004_02296dfc *a0, NNSG2dFont *a1) {
    a0->mUnk_18 = a0;
    a0->mUnk_1c = a1;
    a0->mUnk_20 = 1;
    a0->mUnk_24 = 1;
}

static inline u8 *func_ov004_02296af4_inline(s32 a0, s32 a1) {
    u8 *v1 = (u8 *) (a0 == 1 ? HW_DB_OBJ_VRAM : HW_OBJ_VRAM);
    return v1 + (a1 << 7);
}

struct Unkov004_02296af4Y *func_ov004_02296af4(s32 a0, s32 a1, s32 a2, s32 a3, s32 *a4, s32 a5) {
    struct Unkov004_02296af4Y *v1 = (struct Unkov004_02296af4Y *) PopPointerStack(data_ov004_022f1ac4->mUnk_670);
    s32 v2;

    v1->mUnk_2e = a1;
    v1->mUnk_2f = a2;
    v1->mUnk_28 = func_ov004_02298218(a0, a1 * a2, a3, &v2);
    v1->mUnk_2c = v2;
    *a4 = NNSi_G2dCalcRequiredOBJ(a1, a2);
    func_0206bc04((Unk0206af0cC *) v1, (s32) func_ov004_02296af4_inline(a0, v2), a1, a2, 4);
    v1->mUnk_14->mUnk_04(v1, 0);
    func_ov004_02296af4_inline2((struct Unkov004_02296dfc *) v1, &data_ov004_022f1ac4->mUnk_000[a5]);
    return v1;
}

void func_ov004_02296bd0(struct Unkov004_02296af4Y *a0) {
    DeleteObjCharRange((ObjCharRange *) a0->mUnk_28);
    PushPointerStack((PointerStack *) (*(struct Unkov004_022f1ac4B **) &data_ov004_022f1ac4)->mUnk_670, (void *) a0);
}

static inline u16 *func_ov004_02296bfc_inline(s32 a0) {
    if (a0 == 1) {
        return (u16 *) G2S_GetBG0ScrPtr();
    }
    return (u16 *) G2_GetBG0ScrPtr();
}

struct Unkov004_02296dfc *func_ov004_02296bfc(s32 a0, s32 a1) {
    u16 v1 = data_ov004_022aff0a[a0 * 2];
    u16 v2 = data_ov004_022aff08[a0 * 2];
    struct Unkov004_02296dfc *v3 = (struct Unkov004_02296dfc *) data_ov004_022f1ac4->mUnk_610 + a0;

    v3->mUnk_28 = func_ov004_022975e8(v2 * v1 << 5, 0x20);
    if (a0 == 1) {
        reg_G2S_DB_BG0CNT &= ~0x40;
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc00;
    } else {
        reg_G2_BG0CNT &= ~0x40;
        reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0xc00;
    }
    func_0206bbd8(v3, (u8 *) v3->mUnk_28, v2, v1, 4);
    func_ov004_02296af4_inline2(v3, &data_ov004_022f1ac4->mUnk_000[a1]);
    NNS_G2dMapScrToCharText(func_ov004_02296bfc_inline(a0), v2, v1, 0, 0, 0x20, data_ov004_022aff04[a0], 0xf);
    func_ov004_022970dc(v3, 0);
    v3->mUnk_2c = (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) (TaskCallback) func_ov004_02296d74, (void *) (&data_ov004_022f1ac4->mUnk_67c + a0), (u32) 0xc8);
    return v3;
}

void func_ov004_02296d74(s32 a0, u8 *a1) {
    struct Unkov004_02296d74Z *v1;

    if (*a1 == 0) {
        return;
    }
    v1 = data_ov004_022f1ac4;
    if (a1 == &v1->mUnk_67c) {
        DC_FlushRange(v1->mUnk_638, 0x6000);
        func_02075aa8(data_ov004_022f1ac4->mUnk_638, 0, 0x6000);
    } else {
        DC_FlushRange(v1->mUnk_668, 0x3000);
        func_02075b08(data_ov004_022f1ac4->mUnk_668, 0x3000, 0x3000);
    }
    *a1 = 0;
}

void func_ov004_02296dfc(struct Unkov004_02296dfc *a0) {
    func_ov004_0229897c(1, a0->mUnk_2c);
    if (a0 == (struct Unkov004_02296dfc *) data_ov004_022f1ac4->mUnk_610) {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    } else {
        MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x3000);
    }
    FreeExpHeapBlockAndClearPointer(&a0->mUnk_28);
}

void func_ov004_02296e60(u32 a0) {
    func_ov004_02296dfc((struct Unkov004_02296dfc *) (a0 * 0x30 + ((*(s32 *) &data_ov004_022f1ac4) + 0x610)));
}

// non-matching: size: 8 bytes smaller (0xa8 vs 0xb0); 7 words differ (first +0x6c)
void func_ov004_02296e84(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 *a5) {
    s32 v2 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    u8 spc[4];

    v2 = *(s32 *) ((u8 *) a0 + 0x1c);
    *(u8 *) ((u8 *) ((s32) spc)) = 0;
    *(u8 *) ((u8 *) ((s32) spc) + 1) = 0;
    v3 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 8) + 7);
    switch (v3) {
        case 0:
        case 7:
            *(u8 *) ((u8 *) spc) = 1;
            break;
        case 1:
        case 2:
            *(u8 *) ((u8 *) spc + 1) = 1;
            break;
        case 3:
        case 4:
            *(u8 *) ((u8 *) spc) = -1;
            break;
        case 5:
        case 6:
            *(u8 *) ((u8 *) spc + 1) = -1;
            break;
    }
    v4 = *(u8 *) ((u8 *) spc + 1);
    ((s32(*)(...)) func_0206c308)((s32) a0 + 0x18, a1, a2, a3, a4, a5, *(u8 *) ((u8 *) spc));
}

void func_ov004_02296f34(struct Unk0206bab4Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, s32 a5) {
    func_0206bab4((Unk0206af0cC *) a0, &data_ov004_022f1ac4->mUnk_000[a5], a1, a2, a3, a4);
}

void func_ov004_02296f70(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 *a5, s32 a6) {
    for (; *a5 != 0; a5++) {
        NNSG2dFont *v1 = &data_ov004_022f1ac4->mUnk_000[a6];
        u32 v2 = NNS_G2dFontFindGlyphIndex(v1, *a5);
        if (v2 == 0xffff) {
            v2 = v1->mPRes->mAlterCharIndex;
        }
        NNSG2dCharWidths *v3 = (NNSG2dCharWidths *) func_0206abf8(v1, v2);
        func_ov004_02296f34((struct Unk0206bab4Z *) a0, a1 + ((a4 - v3->mCharWidth) >> 1), a2, a3, *a5, a6);
        a1 += a4;
    }
}

// non-matching: size: 8 bytes smaller (0xb8 vs 0xc0); 7 words differ (first +0x6c)
void func_ov004_0229701c(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, void *a7) {
    s32 v2 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    u8 sp14[4];

    v2 = *(s32 *) ((u8 *) a0 + 0x1c);
    *(u8 *) ((u8 *) ((s32) sp14)) = 0;
    *(u8 *) ((u8 *) ((s32) sp14) + 1) = 0;
    v3 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 8) + 7);
    switch (v3) {
        case 0:
        case 7:
            *(u8 *) ((u8 *) sp14) = 1;
            break;
        case 1:
        case 2:
            *(u8 *) ((u8 *) sp14 + 1) = 1;
            break;
        case 3:
        case 4:
            *(u8 *) ((u8 *) sp14) = -1;
            break;
        case 5:
        case 6:
            *(u8 *) ((u8 *) sp14 + 1) = -1;
            break;
    }
    v4 = *(u8 *) ((u8 *) sp14 + 1);
    ((s32(*)(...)) func_0206c42c)((s32) a0 + 0x18, a1, a2, a3, a4, a5, a6, a7, *(u8 *) ((u8 *) sp14));
}

void func_ov004_022970dc(struct Unkov004_02296dfc *a0, s32 a1) {
    a0->mUnk_14->mUnk_04(a0, a1);
}

void func_ov004_022970f0(struct Unkov004_02296af4Y *a0, s32 a1, s32 a2, OamRange *a3, s32 a4) {
    s32 *v1;

    v1 = (s32 *) GetOamRangeEntry((OamRange *) a3, 0);
    func_ov004_02296150((OamRange *) a3, -1, 0, 0);
    func_ov004_022961f4((OamRange *) a3, -1, 0, 0xf);
    func_ov004_02296364((OamRange *) a3, -1, a4);
    func_0206bdf4((struct Unk02006c4c *) v1, a0->mUnk_2e, a0->mUnk_2f, a1, a2, 0, a0->mUnk_2c, 2);
}

void func_ov004_02297188(struct Unkov004_02296dfc_4 *a0) {
    struct Unkov004_022f1ac4B *v1;

    v1 = (Unkov004_022f1ac4B *) (data_ov004_022f1ac4);
    if (a0 == &v1->mUnk_610) {
        v1->mUnk_67c = 1;
    } else {
        v1->mUnk_67d = 1;
    }
}
