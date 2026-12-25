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

s8 *data_020a8890[2] = {(s8 *) data_0209c530, (s8 *) data_0209c524};

const struct Unk0209c50c data_0209c50c = {{0xe0, 0x7f, 0x1f, 0, 0xa3, 3, 0xbf, 0xb}, 0x7fe0, 0x1f, 0x3a3, 0xbbf};

void CPlayerMapLocation::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    MI_SendGXCommand(3, mUnk_0c, mUnk_50c);
    if (a1 != 0) {
        ((UnkStruct_020a29a4B *) a1)->func_v0();
    }
}

void func_0205b79c(struct Unk0205b624 *a0, u8 *a1) {
    s16 x __attribute__((aligned(4)));
    s16 y;
    s32 x2;
    s32 y2;

    x = func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc);
    y = (a0->mUnk_514 >> 0xc) + 0xb;
    func_02074ddc(a1, 0, 0, 3, 0x27, 0x12, 0);
    func_02074cc8(a1, 0x421);
    x2 = x - 1;
    func_0205b4f0(a1, (s16) x2, y, 1, 7);
    func_0205b4f0(a1, (s16) x2, (s16) (y - 1), (s16) ((a0->mUnk_51c - 1) * 0xa + 1), 1);
    y2 = y + 7;
    func_0205b4f0(a1, (s16) x2, (s16) y2, (s16) ((a0->mUnk_51c - 1) * 0xa + 1), 1);
    func_0205b4f0(a1, (s16) ((a0->mUnk_51c - 1) * 0xa + x), (s16) (y - 2), 0xa, 2);
    func_0205b4f0(a1, (s16) ((a0->mUnk_51c - 1) * 0xa + x), (s16) y2, 0xa, 2);
}

void func_0205b924(struct Unk0205b624 *a0, u8 *a1, s32 a2) {
    s32 v2;
    s16 v3;
    s16 v1;

    v3 = a2 * 0xa + (func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc));
    v1 = (a0->mUnk_514 >> 0xc) + 0xb;
    v2 = a0->mUnk_521;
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

// non-matching: frame, regs, order
void func_0205ba6c(struct Unk0205b624 *a0, u8 *a1, s32 a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    struct Unk0205ba6cZ *v8;
    struct Unk0205ba6cZ *v9;
    s32 v11;
    s32 v12;
    struct Unk0205ba6cZ b36;
    struct Unk0205ba6cZ b28;
    struct Unk0205ba6cW b24[1];
    struct Unk0205ba6cZ b44;
    struct Unk0205ba6cX b20[1];
    struct Unk0205ba6cY b12;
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

void func_0205bd10(Unk020bd32c *a0) {
    u32 n;
    s32 i;
    s32 j;
    s32 k;

    MI_CpuFill8(a0->mUnk_00, 0, 0x8b9c);
    a0->mUnk_04 = ~func_02003234(0x20) & 0x1f;
    func_0205bd10_inline()->mUnk_2c = 0;
    struct Unk020bd320A *b = func_0205bd10_inline();
    b->mUnk_24 = 0x166000;
    b->mUnk_28 = 0x164000;
    func_0205bd10_inline()->mUnk_2e = -1;
    func_0205bd10_inline()->mUnk_32 = 0;
    func_0205bd10_inline()->mUnk_34 = 0;
    func_0205bd10_inline()->mUnk_1dc8 = 0;
    func_0205bd10_inline()->mUnk_3c = 1;
    func_0205bd10_inline()->mUnk_1dee = 0;
    func_0205bd10_inline()->mUnk_3d = 0xa;
    func_0205bd10_inline()->mUnk_1ded = 0;
    func_0205bd10_inline()->mUnk_3e = 0;
    func_0205bd10_inline()->mUnk_3f = 0;
    func_0205bd10_inline()->mUnk_00_3 = 0;
    for (n = 0; n < 0x20; n++) {
        func_0205bd10_inline()->mUnk_49[n] = 0;
        func_0205bd10_inline()->mUnk_1dcc[n] = 0;
    }
    func_0205bd10_inline()->mUnk_00_2 = 1;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0xa; j++) {
            func_0205bd10_inline()->mUnk_6a[i][j] = -1;
            func_0205bd10_inline()->mUnk_bc[i][j] = 0;
        }
    }
    for (k = 0; k < 2; k++) {
        func_0205bd10_inline()->mUnk_15c[k] = -1;
        func_0205bd10_inline()->mUnk_160[k] = 0;
        func_0205bd10_inline()->mUnk_168[k][0] = 0;
    }
    func_0205bd10_inline()->mUnk_1ce8 = 0;
    func_0205bd10_inline()->mUnk_1cec = 0;
    func_0205bd10_inline()->mUnk_1df0 = -1;
    func_0205c2d8(a0);
    func_0205c310(a0);
    func_0205c348(a0);
    func_0205bd10_inline()->mUnk_1dfc = 0;
    func_0205bd10_inline()->mUnk_1e00 = 0;
    func_0205bd10_inline()->mUnk_1e04 = 0xb33;
    func_0205bd10_inline()->mUnk_1e08 = 0x2000;
    func_0205bd10_inline()->mUnk_00_1 = 1;
    for (i = 0; i < 4; i++) {
        func_0205bd10_inline()->mUnk_04[i] = 0x30;
    }
    func_0205bd10_inline()->mUnk_04[4] = 0;
    a0->mUnk_08 |= 2;
    for (i = 0; i < 7; i++) {
        func_0205bd10_inline()->mUnk_18bc[i] = 0xff;
    }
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
    func_0205bd10_inline()->mUnk_00_6 = 0;
    for (n = 0; n < 0x1f; n++) {
        func_0205bd10_inline()->mUnk_5d0c[n] = 0;
    }
    a0->mUnk_18 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_08 &= ~1;
    a0->mUnk_0c = 0;
    a0->mUnk_08 &= ~4;
    a0->mUnk_08 &= ~8;
    func_0205bd10_inline()->mUnk_5d5d = 0;
    func_0205bd10_inline()->mUnk_5d60 = -1;
}

// non-matching: regs, sched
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

u8 data_020bd504[4];
u16 data_020bd51c;

const s8 data_0209c524[0xc] = {-29, -125, -118, -29, -125, -124, -29, -125, -97, 0, 0, 0};
const s8 data_0209c530[0xc] = {-29, -125, -118, -29, -125, -124, -29, -125, -92, 0, 0, 0};
