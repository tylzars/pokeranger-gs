#include "ov003/code_020ed44c.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02000b98.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f26f4.h"

struct Unkov003_0211b6c0 data_ov003_0211b6c0[18] = {{{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 1, 1, 0, 1}}, {{1, 0, 0, 1, 2, 2, 1, 1, 1, 1, 1, 2, 0, 1, 0, 1, 2, 1}}, {{1, 2, 0, 1, 0, 1, 1, 1, 2, 1, 1, 1, 2, 1, 0, 1, 1, 1}}, {{1, 1, 2, 0, 0, 1, 1, 1, 0, 2, 1, 1, 1, 1, 0, 1, 1, 1}}, {{1, 0, 3, 1, 0, 1, 1, 0, 3, 0, 1, 0, 3, 1, 0, 1, 0, 1}}, {{1, 0, 0, 1, 2, 0, 1, 1, 2, 2, 1, 1, 1, 1, 2, 1, 0, 1}}, {{2, 1, 1, 1, 1, 2, 1, 0, 1, 0, 0, 0, 2, 0, 1, 2, 2, 1}}, {{1, 1, 1, 1, 3, 1, 1, 0, 0, 1, 1, 1, 0, 0, 1, 1, 0, 1}}, {{1, 2, 1, 2, 0, 1, 1, 2, 1, 0, 1, 0, 2, 1, 1, 1, 2, 1}}, {{1, 1, 1, 0, 2, 1, 2, 1, 1, 1, 1, 2, 0, 1, 1, 1, 0, 1}}, {{1, 1, 1, 1, 1, 1, 2, 2, 1, 1, 0, 1, 1, 1, 1, 0, 0, 1}}, {{1, 0, 1, 1, 2, 1, 0, 0, 1, 0, 2, 1, 1, 0, 1, 2, 0, 1}}, {{1, 2, 1, 1, 1, 2, 0, 1, 0, 2, 1, 2, 1, 1, 1, 1, 0, 1}}, {{0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 1, 2, 1, 0, 0, 1}}, {{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 0, 1}}, {{1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 2, 1, 1, 2, 1, 0, 0, 1}}, {{1, 0, 0, 0, 1, 2, 1, 1, 1, 1, 1, 1, 2, 1, 1, 1, 0, 1}}, {{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}}};

static inline BOOL func_ov003_020ed44c_inline(struct Unk0200ac1c *a0) {
    return a0->mUnk_1c.mUnk_14 == 5;
}

static inline void func_ov003_020ed44c_inline2(struct Unk0200ac1c *a0) {
    DC_FlushRange((void *) func_0200d2e4(a0), func_0200d2f8(a0));
}

// non-matching: regs, order: 22 words differ (first +0x98)
s32 func_ov003_020ed44c(struct Unkov003_020ed91c *a0) {
    s32 a;
    s32 b;
    s32 d;
    s32 c;
    s32 e;
    s32 f;

    if (a0->mUnk_3a70 == 0) {
        return 1;
    }
    for (s32 i = 0; i < a0->mUnk_3a70; i++) {
        if (!func_ov003_020ed44c_inline(&a0->func_ov003_020ed44c_inline(i)->mUnk_104)) {
            return 0;
        }
    }
    if ((data_ov003_0211e224->mUnk_2d & 1) == 0) {
        c = 0xa80;
        a = 0;
        b = 0x540;
        d = 0;
        e = 2;
        f = 9;
    } else {
        c = 0x1ec0;
        a = 0x1680;
        b = 0x1980;
        d = 3;
        e = 5;
        f = 9;
    }
    ((s32(*)(...)) DC_StoreAll)();
    func_0200ac1c(&a0->mUnk_08, 0, 0, c, 0);
    if (((s32(*)(...)) func_ov003_020d40cc)(data_ov003_0211e224) != 0) {
        func_0200aca8(&a0->mUnk_08, 0, 0, d * 0x20, 0x20);
    } else {
        func_0200aca8(&a0->mUnk_08, 0, 0, d * 0x20, 0x40);
    }
    ((s32(*)(...)) func_0200abe0)(&a0->mUnk_08);
    ((s32(*)(...)) func_0200abec)((s32) &a0->mUnk_08);
    a0->mUnk_108.mUnk_00 = (struct Unk0200b888B *) &a0->mUnk_08;
    for (s32 i = 0; i < a0->mUnk_3a70; i++) {
        s32 k = i * 0xc0;
        struct Unkov003_020ecd08 *g = a0->func_ov003_020ed44c_inline(i);
        func_ov003_020ed44c_inline2(&g->mUnk_04);
        func_0200ac1c(&g->mUnk_04, 0, 0, a + k, 0);
        ((s32(*)(...)) DC_FlushRange)((void *) ((s32(*)(...)) func_0200d3f4)(&g->mUnk_04.mUnk_1c), 0x20);
        func_0200aca8(&g->mUnk_04, 0, 0, (e + i) * 0x20, 0x20);
        ((s32(*)(...)) func_0200abe0)(&g->mUnk_04);
        ((s32(*)(...)) func_0200abec)((s32) &g->mUnk_04);
        g->mUnk_7c.mUnk_00 = (struct Unk0200b888B *) &g->mUnk_04;
        func_0200b888(&g->mUnk_7c, 0, 0x1000, 0);
        func_ov003_020ed44c_inline2(&g->mUnk_104);
        func_0200ac1c(&g->mUnk_104, 0, 0, b + k, 0);
        ((s32(*)(...)) DC_FlushRange)((void *) ((s32(*)(...)) func_0200d3f4)(&g->mUnk_104.mUnk_1c), 0x20);
        func_0200aca8(&g->mUnk_104, 0, 0, f * 0x20, 0x40);
        ((s32(*)(...)) func_0200abe0)(&g->mUnk_104);
        ((s32(*)(...)) func_0200abec)((s32) &g->mUnk_104);
        g->mUnk_17c.mUnk_00 = (struct Unk0200b888B *) &g->mUnk_104;
        func_0200b888(&g->mUnk_17c, 0, 0x1000, 0);
        g->mUnk_204.mUnk_00 = (struct Unk0200b888B *) &a0->mUnk_08;
        func_0200b888(&g->mUnk_204, 0, 0x1000, 0);
        struct Unk0200e61cZ *h = func_0200e61c((struct Unk0200e61cY *) &data_ov003_0211e4dc, 0x1000162, 0xf, 0x45);
        for (s32 j = 0; j < 2; j++) {
            g->mUnk_2a4[j].func_02010668(h, 0);
            if (j == 0) {
                g->mUnk_2a4[j].func_v5(1, 0);
            } else {
                g->mUnk_2a4[j].func_v5(2, 0);
            }
            g->mUnk_2a4[j].mUnk_128 = 1;
            g->mUnk_2a4[j].mUnk_130 = 0x102a;
        }
        g->mUnk_64c.func_02010668(h, 0);
        g->mUnk_64c.func_v5(4, 0);
        g->mUnk_64c.mUnk_13c = 0x1c;
        g->mUnk_64c.mUnk_148.mUnk_8a = 9;
        g->mUnk_64c.mUnk_128 = 1;
        g->mUnk_64c.mUnk_130 = 0x1029;
    }
    func_ov003_020ed9f4((struct Unkov003_020ed9f4 *) a0);
    return 1;
}

struct Unk02010668_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_2 *mUnk_2c;
};

s32 func_0200ac1c(...);
s32 func_0200aca8(...);
struct Unk02010668_2 *func_0200e61c(...);

void func_ov003_020ed870(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(u8 *) ((u8 *) a0 + 4);
    switch (v1) {
        case 0:
            return;
        case 1:
            if (((s32(*)(...)) func_ov003_020ed44c)(a0, a1, v1) != 0) {
                *(u8 *) ((u8 *) a0 + 4) = 2;
            }
            return;
        case 3:
            if (*(u16 *) ((u8 *) a0 + (*(u8 *) ((u8 *) a0 + 0x3a70) - 1) * 0x820 + 0x428) == 0) {
                *(u8 *) ((u8 *) a0 + 4) = 4;
            }
            break;
        case 4:
            break;
    }
    v2 = 0;
    v3 = *(u8 *) ((u8 *) a0 + 0x3a70);
    if (v3 <= 0) {
        return;
    }
    v4 = a0 + 0x190;
    do {
        func_ov003_020ecba4((struct Unkov003_020ecba4 *) v4, a1);
        v2++;
        v4 += 0x820;
    } while (v2 < *(u8 *) ((u8 *) a0 + 0x3a70));
}

void func_ov003_020ed91c(struct Unkov003_020ed91c *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_020ecd08 *v3;

    if (a0->mUnk_04 < 3) {
        return;
    }
    v1 = 0;
    v2 = a0->mUnk_3a70;
    if (v2 <= 0) {
        return;
    }
    v3 = a0->mUnk_190;
    do {
        func_ov003_020ecd08(v3);
        v1++;
        v3++;
    } while (v1 < a0->mUnk_3a70);
}

void func_ov003_020ed964(void) {}

s32 func_ov003_020ece40(...);

void func_ov003_020ed968(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v4;
    s32 v6;

    v1 = 0;
    v2 = *(u8 *) ((u8 *) a0 + 0x3a70);
    if (v2 > 0) {
        v3 = a0;
        v4 = (s32) a0 + 0x190;
        v5 = 5;
        do {
            if (*(s32 *) ((u8 *) v3 + 0x42c) != 0) {
                *(u16 *) ((u8 *) v3 + 0x428) = v5;
                func_ov003_020ece40(v4, 0x100000, 0x94000);
            }
            v1++;
            v3 += 0x820;
            v6 = *(u8 *) ((u8 *) a0 + 0x3a70);
            v5 += 2;
            v4 += 0x820;
        } while (v1 < v6);
    }
    *(vu16 *) 0x4000050 = 0;
    *(u8 *) ((u8 *) a0 + 4) = 3;
}

struct Unkov003_020ed9f4B_2 {
    /* 00 */ u8 pad_00[0x820];
};

struct Unkov003_020ed9f4_2 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x18b];
    /* 0190 */ struct Unkov003_020ed9f4B_2 mUnk_190;
    /* 09b0 */ u8 pad_9b0[0x30c0];
    /* 3a70 */ u8 mUnk_3a70;
};

void func_ov003_020ed9f4(struct Unkov003_020ed9f4_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v4;
    struct Unkov003_020ed9f4B_2 *v3;
    s32 v2;
    s32 v5;

    v1 = 0;
    v2 = a0->mUnk_3a70;
    if (v2 > 0) {
        v3 = &a0->mUnk_190;
        v4 = 0xb;
        do {
            func_ov003_020ece40(v3, v4 << 0xc, 0xd0000);
            v1++;
            v4 += 0x22;
            v5 = a0->mUnk_3a70;
            v3++;
        } while (v1 < v5);
    }
    a0->mUnk_04 = 2;
}

void func_ov003_020eda50(struct Unkov003_020ed9f4 *a0) {
    if (a0->mUnk_04 < 3) {
        return;
    }
    func_ov003_020ed9f4(a0);
}

static inline BOOL func_ov003_020eda68_inline(struct Unkov003_020ecd08 *a0, s32 a1, s32 a2) {
    s32 x = a0->mUnk_290;
    s32 y = a0->mUnk_294;

    return a1 >= x && a1 < x + 0x1e000 && a2 >= y && a2 < y + 0x28000;
}

s32 func_ov003_020eda68(struct Unkov003_020ed91c *a0, s32 a1, s32 a2) {
    a1 <<= 12;
    a2 <<= 12;
    for (s32 i = 0; i < a0->mUnk_3a70; i++) {
        if (a0->mUnk_190[i].mUnk_29c != 0 && a0->mUnk_190[i].mUnk_298 == 0 &&
            func_ov003_020eda68_inline(&a0->mUnk_190[i], a1, a2)) {
            if (a0->mUnk_190[i].mUnk_00 < 0x1000) {
                return i + 10;
            }
            return i;
        }
    }
    return -1;
}

s32 func_ov003_020edb24(s32 a0, s32 a1) {
    return data_ov003_0211b6c0[a0].mUnk_00[a1];
}

s32 func_ov003_020edb3c(s32 a0, s32 a1) {
    struct Unkov003_020edb3cZ b0;

    b0 = data_ov003_02119778;
    return b0.mUnk_00[func_ov003_020edb24(a0, a1)];
}

s32 func_ov003_020edb7c(s32 a0, s32 a1, s32 a2) {
    return a0 * func_ov003_020edb3c(a1, a2) >> 0xc;
}
