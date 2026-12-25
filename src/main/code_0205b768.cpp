#include "main/code_0205b768.h"
#include "code_02074a94.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004774.h"
#include "main/code_02012314.h"
#include "main/code_0205aab0.h"
#include "main/code_0205dd9c.h"
#include "mi_dma_itcm.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"

void UnkStruct_0205b578::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    MI_SendGXCommand(3, mUnk_0c, mUnk_50c);
    if (a1 != 0) {
        ((UnkStruct_020a29a4B *) a1)->func_v0();
    }
}

// non-matching: regs, order: 30 words differ (first +0x8)
void func_0205b79c(struct Unk0205b624 *a0, u8 *a1) {
    s16 v2;
    s32 v3;
    s32 v4;

    s32 v1 __attribute__((aligned(4))) = func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc) << 0x10;
    v2 = (a0->mUnk_514 >> 0xc) + 0xb;
    func_02074ddc(a1, 0, 0, 3, 0x27, 0x12, 0);
    func_02074cc8(a1, 0x421);
    v3 = (v1 >> 0x10) - 1;
    func_0205b4f0(a1, (s16) v3, v2, 1, 7);
    func_0205b4f0(a1, (s16) v3, (s16) (v2 - 1), (s16) ((a0->mUnk_51c - 1) * 0xa + 1), 1);
    v4 = v2 + 7;
    func_0205b4f0(a1, (s16) v3, (s16) v4, (s16) ((a0->mUnk_51c - 1) * 0xa + 1), 1);
    func_0205b4f0(a1, (s16) ((a0->mUnk_51c - 1) * 0xa + (v1 >> 0x10)), (s16) (v2 - 2), 0xa, 2);
    func_0205b4f0(a1, (s16) ((a0->mUnk_51c - 1) * 0xa + (v1 >> 0x10)), (s16) v4, 0xa, 2);
}

// non-matching: regs, order: 19 words differ (first +0xc)
void func_0205b924(struct Unk0205b624 *a0, u8 *a1, s32 a2) {
    s16 v1;
    s32 v2;
    s16 v3;

    v1 = (a0->mUnk_514 >> 0xc) + 0xb;
    v2 = a0->mUnk_521;
    v3 = a2 * 0xa + (func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc));
    if (a2 == v2 || a2 == a0->mUnk_51c - 1) {
        func_02074ddc(a1, 0, 0, 3, 0x26, 0x12, 0);
        func_02074cc8(a1, 0x80c);
    } else {
        func_02074ddc(a1, 0, 0, 3, 0x26, 0x12, 0);
        func_02074cc8(a1, 0x2108);
    }
    func_0205b4f0(a1, v3, v1, 9, 7);
    func_02074ddc(a1, 0, 0, 3, 0x27, 0x12, 0);
    func_02074cc8(a1, 0x421);
    func_0205b4f0(a1, (s16) (v3 + 9), v1, 1, 7);
}

// non-matching: frame, regs, order: 56 words differ (first +0x4)
void func_0205ba6c(struct Unk0205b624 *a0, u8 *a1, s32 a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    struct Unk0205ba6cZ *v8;
    struct Unk0205ba6cZ *v9;
    s32 v11;
    s32 v12;
    struct Unk0205ba6cY b12;
    struct Unk0205ba6cX b20[1];
    struct Unk0205ba6cW b24[1];
    struct Unk0205ba6cZ b28;
    struct Unk0205ba6cZ b36;
    struct Unk0205ba6cZ b44;
    __typeof__(data_0209c50c) *gp;

    u8 *v1 __attribute__((aligned(4))) = &a0->mUnk_518;
    v2 = func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc);
    gp = &data_0209c50c;
    b12.mUnk_04 = gp->mUnk_0c;
    v3 = a0->mUnk_514;
    b12.mUnk_06 = gp->mUnk_0e;
    v4 = (v3 >> 0xc) + 0xb << 0x10;
    b12.mUnk_00[0] = gp->mUnk_08;
    v6 = v1[a2];
    b12.mUnk_02 = gp->mUnk_0a;
    s32 v7 = v2 + v6 * 0xa << 0x10;
    b20[0].mUnk_00 = 1;
    b24[0].mUnk_00 = 1;
    v8 = &b28;
    v8->mUnk_00 = 5;
    v8->mUnk_04 = 1;
    (&b36)->mUnk_00 = 1;
    (&b36)->mUnk_04 = 4;
    v9 = &b44;
    v9->mUnk_04 = 4;
    v9->mUnk_00 = 5;
    s32 v10 = v4 >> 0x10;
    v11 = v7 >> 0x10;
    func_02074ddc(a1, 0, 0, 3, 0x27, 0x1f, 0);
    func_02074cc8(a1, b12.mUnk_00[a2]);
    func_0205b4f0(a1, (s16) (b20[a2].mUnk_00 + (v7 >> 0x10)), (s16) (b24[a2].mUnk_00 + (v4 >> 0x10)), 3, 2);
    if (a2 != a0->mUnk_51d) {
        return;
    }
    func_02074cc8(a1, 0x77bd);
    func_0205b4f0(a1, (s16) (v11 - 1), v10, 1, 7);
    func_0205b4f0(a1, (s16) (v11 + 9), v10, 1, 7);
    v12 = v11 - 1;
    if (a0->mUnk_51c - 1 == v1[a2]) {
        func_0205b4f0(a1, (s16) v12, (s16) (v10 - 2), 0xb, 2);
        func_0205b4f0(a1, (s16) v12, (s16) (v10 + 7), 0xb, 2);
        return;
    }
    func_0205b4f0(a1, (s16) v12, (s16) (v10 - 1), 0xb, 1);
    func_0205b4f0(a1, (s16) v12, (s16) (v10 + 7), 0xb, 1);
}

s32 func_0205bcb8(struct Unk0205b624 *a0) {
    s32 v1;

    v1 = a0->mUnk_51c * 0xa;
    return 0x80 - v1 / 2;
}

s32 func_0205bcd4(void) {
    s32 v1;
    s32 v2;

    v1 = func_02003234(0x20);
    data_020bd320.mUnk_0c = (struct Unk0205cde0 *) func_020010ec(0x8b9c, 4);
    v2 = ~v1 & 0x1f;
    data_020bd320.mUnk_10 = v2;
    return v2;
}

// non-matching: size, frame: 12 bytes larger (0x55c vs 0x550); 148 words differ (first +0x0)
void func_0205bd10(Unk020bd32c *a0) {
    u32 v1;
    s32 v4;
    s32 v6;
    s32 v9;
    s32 v12;
    s32 v16;
    u32 v20;

    MI_CpuFill8(a0->mUnk_00, 0, 0x8b9c);
    a0->mUnk_04 = ~func_02003234(0x20) & 0x1f;
    v1 = 0;
    func_0205bd10_inline()->mUnk_2c = v1;
    func_0205bd10_inline()->mUnk_24 = 0x166000;
    func_0205bd10_inline()->mUnk_28 = 0x164000;
    func_0205bd10_inline()->mUnk_2e = v1 - 1;
    func_0205bd10_inline()->mUnk_32 = v1;
    func_0205bd10_inline()->mUnk_34 = v1;
    func_0205bd10_inline()->mUnk_1dc8 = v1;
    func_0205bd10_inline()->mUnk_3c = 1;
    func_0205bd10_inline()->mUnk_1dee = v1;
    func_0205bd10_inline()->mUnk_3d = 0xa;
    func_0205bd10_inline()->mUnk_1ded = v1;
    func_0205bd10_inline()->mUnk_3e = v1;
    func_0205bd10_inline()->mUnk_3f = v1;
    func_0205bd10_inline()->mUnk_00_3 = 0;
    v4 = 0;
    do {
        func_0205bd10_inline()->mUnk_49[v1] = v4;
        func_0205bd10_inline()->mUnk_1dcc[v1] = v4;
        v1++;
    } while (v1 < 0x20);
    v6 = 0;
    func_0205bd10_inline()->mUnk_00_2 = 1;
    do {
        v9 = 0;
        do {
            func_0205bd10_inline()->mUnk_6a[v4][v9] = -1;
            func_0205bd10_inline()->mUnk_bc[v4][v9] = v6;
            v9++;
        } while (v9 < 0xa);
        v4++;
    } while (v4 < 4);
    do {
        func_0205bd10_inline()->mUnk_15c[v6] = -1;
        func_0205bd10_inline()->mUnk_160[v6] = 0;
        func_0205bd10_inline()->mUnk_168[v6][0] = 0;
        v6++;
    } while (v6 < 2);
    func_0205bd10_inline()->mUnk_1ce8 = 0;
    func_0205bd10_inline()->mUnk_1cec = 0;
    func_0205bd10_inline()->mUnk_1df0 = -1;
    func_0205c2d8(a0);
    func_0205c310(a0);
    func_0205c348(a0);
    v12 = 0;
    func_0205bd10_inline()->mUnk_1dfc = v12;
    func_0205bd10_inline()->mUnk_1e00 = v12;
    func_0205bd10_inline()->mUnk_1e04 = 0xb33;
    func_0205bd10_inline()->mUnk_1e08 = 0x2000;
    func_0205bd10_inline()->mUnk_00_1 = 1;
    do {
        func_0205bd10_inline()->mUnk_04[v12] = 0x30;
        v12++;
    } while (v12 < 4);
    v16 = 0;
    func_0205bd10_inline()->mUnk_04[4] = v16;
    a0->mUnk_08 |= 2;
    do {
        func_0205bd10_inline()->mUnk_18bc[v16] = 0xff;
        v16++;
    } while (v16 < 7);
    func_0205bd10_inline()->mUnk_18c3 = 0;
    func_0205df18(a0, 0, 1);
    func_0205e2f0(a0, 0);
    func_0205e164(a0, 1, 1, 0);
    func_0205bd10_inline()->mUnk_1af0 = 0;
    func_0205bd10_inline()->mUnk_1dc0 = 0;
    func_0205bd10_inline()->mUnk_1af8 = 1;
    func_0205bd10_inline()->mUnk_1db8 = 0;
    func_0205bd10_inline()->mUnk_1af4 = 0;
    func_0205bd10_inline()->mUnk_1dbc = 0;
    func_0205bd10_inline()->mUnk_18c6 = 0xf;
    MI_CpuFill8(func_0205bd10_inline()->mUnk_5d2b, 0, 0x1e);
    MI_CpuFill8(func_0205bd10_inline()->mUnk_5d49, 0, 0x14);
    v20 = 0;
    func_0205bd10_inline()->mUnk_00_6 = 0;
    do {
        func_0205bd10_inline()->mUnk_5d0c[v20] = 0;
        v20++;
    } while (v20 < 0x1f);
    a0->mUnk_18 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_08 &= ~1;
    a0->mUnk_0c = 0;
    a0->mUnk_08 = a0->mUnk_08 & ~4 & ~8;
    func_0205bd10_inline()->mUnk_5d5d = 0;
    func_0205bd10_inline()->mUnk_5d60 = -1;
}

// non-matching: regs, sched: 9 words differ (first +0x8)
void func_0205c260(s32 a0, s32 a1) {
    struct Unk020bd320A *v1;
    s8 *v3;
    u32 v4;

    v1 = func_0205bd10_inline();
    v3 = data_020a8890[a1];
    v1->mUnk_00_0 = a1;
    v4 = 0;
    do {
        func_0205bd10_inline()->mUnk_04[v4] = *v3++;
        v4++;
    } while (v4 < 9);
    func_0205bd10_inline()->mUnk_0d = 0;
}

void func_0205c2d8(Unk020bd32c *a0) {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    do {
        ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_1b04[v1] = 0;
        v1++;
    } while (v1 < 0x32);
}

void func_0205c310(Unk020bd32c *a0) {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    do {
        ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_1b36[v1] = 0;
        v1++;
    } while (v1 < 0x28);
}

void func_0205c348(Unk020bd32c *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 0x3c; v1++) {
        v2 = 0;
        do {
            func_0205bd10_inline()->mUnk_1b5e[v1][v2] = 0;
            v2++;
        } while (v2 < 5);
    }
}

s32 func_0205c3a4(void *a0, s32 a1) {
    return func_0205bd10_inline()->mUnk_1b04[a1];
}

s32 func_0205c3c8(Unk020bd32c *a0, s32 a1) {
    return func_0205bd10_inline()->mUnk_1b36[a1];
}

s32 func_0205c3ec(Unk020bd32c *a0, s32 a1, s32 a2) {
    return func_0205bd10_inline()->mUnk_1b5e[a1][a2];
}

s32 func_0205c418(Unk020bd32c *a0, s32 a1) {
    return func_0205bd10_inline()->mUnk_1c8a[a1];
}
