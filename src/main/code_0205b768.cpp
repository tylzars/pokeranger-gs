#include "main/code_0205b768.h"
#include "code_02074a94.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02012314.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205aab0.h"
#include "main/code_0205dd9c.h"
#include "mi_dma_itcm.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "main/code_0205c3a4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0205c43c.h"
#include "code_0208cf44.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "code_0208cf78.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "code_0208086c.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020620e8.h"

s8 *data_020a8890[2] = {(s8 *) data_0209c530, (s8 *) data_0209c524};

const struct Unk0209c50c data_0209c50c = {{0xe0, 0x7f, 0x1f, 0, 0xa3, 3, 0xbf, 0xb}, 0x7fe0, 0x1f, 0x3a3, 0xbbf};

void CPlayerMapLocation::func_v3(IDrawableListener *a1) {
    MI_SendGXCommand(3, mUnk_0c, mUnk_50c);
    if (a1 != 0) {
        a1->func_v0();
    }
}

void func_0205b79c(struct Unk0205b624 *a0, u8 *a1) {
    s16 x __attribute__((aligned(4)));
    s16 y;
    s32 x2;
    s32 y2;

    x = func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc);
    y = (a0->mUnk_514 >> 0xc) + 0xb;
    AddCommandListPolygonAttr(a1, 0, 0, 3, 0x27, 0x12, 0);
    AddCommandListColor(a1, 0x421);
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
        AddCommandListPolygonAttr(a1, 0, 0, 3, 0x26, 0x12, 0);
        AddCommandListColor(a1, 0x80c);
    } else {
        AddCommandListPolygonAttr(a1, 0, 0, 3, 0x26, 0x12, 0);
        AddCommandListColor(a1, 0x2108);
    }
    func_0205b4f0(a1, v3, v1, 9, 7);
    AddCommandListPolygonAttr(a1, 0, 0, 3, 0x27, 0x12, 0);
    AddCommandListColor(a1, 0x421);
    func_0205b4f0(a1, (s16) (v3 + 9), v1, 1, 7);
}

// non-matching: frame, regs, order
void func_0205ba6c(struct Unk0205b624 *a0, u8 *a1, s32 a2) {
    s32 v2;
    s32 v4;
    s32 v11;
    s32 v12;
    s32 pos[4][2];
    s32 *point;
    struct Unk0205ba6cY b12;
    __typeof__(data_0209c50c) *gp;

    u8 *v1 __attribute__((aligned(4))) = &a0->mUnk_518;
    v2 = func_0205bcb8(a0) + (a0->mUnk_510 >> 0xc);
    gp = &data_0209c50c;
    b12.mUnk_04 = gp->mUnk_0c;
    b12.mUnk_06 = gp->mUnk_0e;
    v4 = (a0->mUnk_514 >> 0xc) + 0xb << 0x10;
    b12.mUnk_00[0] = gp->mUnk_08;
    b12.mUnk_02 = gp->mUnk_0a;
    s32 v7 = v2 + v1[a2] * 0xa << 0x10;
    pos[0][0] = 1;
    pos[0][1] = 1;
    point = pos[1];
    point[0] = 5;
    point[1] = 1;
    point = pos[2];
    point[0] = 1;
    point[1] = 4;
    point = pos[3];
    point[1] = 4;
    point[0] = 5;
    s32 v10 = v4 >> 0x10;
    v11 = v7 >> 0x10;
    AddCommandListPolygonAttr(a1, 0, 0, 3, 0x27, 0x1f, 0);
    AddCommandListColor(a1, b12.mUnk_00[a2]);
    func_0205b4f0(a1, (s16) (pos[a2][0] + (v7 >> 0x10)), (s16) (pos[a2][1] + (v4 >> 0x10)), 3, 2);
    if (a2 != a0->mUnk_51d) {
        return;
    }
    AddCommandListColor(a1, 0x77bd);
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

void Unk020bd32c::func_0205bd10() {
    u32 n;
    s32 i;
    s32 j;
    s32 k;

    MI_CpuFill8(mUnk_00, 0, 0x8b9c);
    mUnk_04 = ~func_02003234(0x20) & 0x1f;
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
    func_0205c2d8();
    func_0205c310();
    func_0205c348();
    func_0205bd10_inline()->mUnk_1dfc = 0;
    func_0205bd10_inline()->mUnk_1e00 = 0;
    func_0205bd10_inline()->mUnk_1e04 = 0xb33;
    func_0205bd10_inline()->mUnk_1e08 = 0x2000;
    func_0205bd10_inline()->mUnk_00_1 = 1;
    for (i = 0; i < 4; i++) {
        func_0205bd10_inline()->mUnk_04[i] = 0x30;
    }
    func_0205bd10_inline()->mUnk_04[4] = 0;
    mUnk_08 |= 2;
    for (i = 0; i < 7; i++) {
        func_0205bd10_inline()->mUnk_18bc[i] = 0xff;
    }
    func_0205bd10_inline()->mUnk_18c3 = 0;
    func_0205df18(0, 1);
    func_0205e2f0(0);
    func_0205e164(1, 1, 0);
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
    mUnk_18 = 0;
    mUnk_14 = 0;
    mUnk_08 &= ~1;
    mUnk_0c = 0;
    mUnk_08 &= ~4;
    mUnk_08 &= ~8;
    func_0205bd10_inline()->mUnk_5d5d = 0;
    func_0205bd10_inline()->mUnk_5d60 = -1;
}

// non-matching: regs, sched
void Unk020bd32c::func_0205c260(s32 a1) {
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

void Unk020bd32c::func_0205c2d8() {
    s32 v1;

    v1 = 0;
    do {
        ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_1b04[v1] = 0;
        v1++;
    } while (v1 < 0x32);
}

void Unk020bd32c::func_0205c310() {
    s32 v1;

    v1 = 0;
    do {
        ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_1b36[v1] = 0;
        v1++;
    } while (v1 < 0x28);
}

void Unk020bd32c::func_0205c348() {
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

s32 Unk020bd32c::func_0205c3a4(s32 a1) {
    return func_0205bd10_inline()->mUnk_1b04[a1];
}

s32 Unk020bd32c::func_0205c3c8(s32 a1) {
    return func_0205bd10_inline()->mUnk_1b36[a1];
}

s32 Unk020bd32c::func_0205c3ec(s32 a1, s32 a2) {
    return func_0205bd10_inline()->mUnk_1b5e[a1][a2];
}

s32 Unk020bd32c::func_0205c418(s32 a1) {
    return func_0205bd10_inline()->mUnk_1c8a[a1];
}

const s8 data_0209c524[0xc] = {-29, -125, -118, -29, -125, -124, -29, -125, -97, 0, 0, 0};
const s8 data_0209c530[0xc] = {-29, -125, -118, -29, -125, -124, -29, -125, -92, 0, 0, 0};

void Unk020bd32c::func_0205c43c(s32 a1, s32 a2) {
    func_0205bd10_inline()->mUnk_1b04[a1] = a2;
}

void Unk020bd32c::func_0205c460(s32 a1, s32 a2) {
    func_0205bd10_inline()->mUnk_1b36[a1] = a2;
}

void Unk020bd32c::func_0205c484(s32 a1, s32 a2, s32 a3) {
    func_0205bd10_inline()->mUnk_1b5e[a1][a2] = a3;
}

void Unk020bd32c::func_0205c4b0(s32 a1, s32 a2) {
    func_0205bd10_inline()->mUnk_1c8a[a1] = a2;
}

void Unk020bd32c::func_0205c4d4(char *a1, s32 a2) {
    struct Unk020bd320A *v1;
    u32 v3;

    if (a1 != 0) {
        func_0208cf78((u8 *) func_0205bd10_inline()->mUnk_49, (s8 *) a1, 0x20);
        v1 = func_0205bd10_inline();
        v1->mUnk_00_2 = a2;
        v3 = 0;
        do {
            func_0205bd10_inline()->mUnk_1dcc[v3] = func_02003234(0xff);
            func_0205bd10_inline()->mUnk_49[v3] ^= func_0205bd10_inline()->mUnk_1dcc[v3];
            v3++;
        } while (v3 < 0x20);
        return;
    }
    func_0205c5c8();
}

void Unk020bd32c::func_0205c588(char *a1) {
    s32 v1;

    for (v1 = 0; v1 < 0x20; v1++) {
        a1[v1] = func_0205bd10_inline()->mUnk_49[v1] ^ func_0205bd10_inline()->mUnk_1dcc[v1];
    }
}

void Unk020bd32c::func_0205c5c8() {
    u32 v1;

    MI_CpuFill8(func_0205bd10_inline()->mUnk_49, 0, 0x20);
    v1 = 0;
    do {
        func_0205bd10_inline()->mUnk_1dcc[v1] = func_02003234(0xff);
        func_0205bd10_inline()->mUnk_49[v1] ^= func_0205bd10_inline()->mUnk_1dcc[v1];
        v1++;
    } while (v1 < 0x20);
    func_0205bd10_inline()->mUnk_00_2 = 1;
}

void Unk020bd32c::func_0205c668() {
    func_0205bd10_inline()->mUnk_1ce8 = 0;
    func_0205bd10_inline()->mUnk_1cec = 0;
    func_0205bd10_inline()->mUnk_1df0 = -1;
    func_0205bd10_inline()->mUnk_1df4 = 0;
    func_0205bd10_inline()->mUnk_1df8 = 0;
    func_0205bd10_inline()->mUnk_1dfa = 0;
    func_0205bd10_inline()->mUnk_00_13 = 0;
    func_0205bd10_inline()->mUnk_1dfc = 0;
    func_0205bd10_inline()->mUnk_1e00 = 0;
    func_0205bd10_inline()->mUnk_1e04 = 0xb33;
    func_0205bd10_inline()->mUnk_1e08 = 0x2000;
    func_0205bd10_inline()->mUnk_00_13 = 0;
    func_0205bd10_inline()->mUnk_00_14 = 0;
}

// non-matching: regs, order
s32 Unk020bd32c::func_0205c790(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a3 < 0) {
        v2 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(func_0205bd10_inline()->mUnk_2c))->mUnk_05;
        switch (v2) {
            case 1:
                a3 = 1;
                break;
            case 7:
                a3 = 2;
                break;
            case 0xa:
                a3 = 3;
                break;
            default:
                a3 = 0;
                break;
        }
    }
    for (v1 = 0; v1 < 9; v1++) {
        if (func_0205bd10_inline()->mUnk_6a[a3][v1] <= -1) {
            func_0205bd10_inline()->mUnk_6a[a3][v1] = a1;
            func_0205bd10_inline()->mUnk_bc[a3][v1] = a2;
            return v1 + 1;
        }
    }
    for (v3 = 0; v3 < 8; v3++) {
        func_0205bd10_inline()->mUnk_6a[a3][v3] = func_0205bd10_inline()->mUnk_6a[a3][v3 + 1];
        func_0205bd10_inline()->mUnk_bc[a3][v3] = func_0205bd10_inline()->mUnk_bc[a3][v3 + 1];
    }
    func_0205bd10_inline()->mUnk_6a[a3][8] = a1;
    func_0205bd10_inline()->mUnk_bc[a3][8] = a2;
    return 9;
}

s32 func_0205c90c(void *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a1;
    if (a2 < 0) {
        v2 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(func_0205bd10_inline()->mUnk_2c))->mUnk_05;
        switch (v2) {
            case 1:
                a2 = 1;
                break;
            case 7:
                a2 = 2;
                break;
            case 0xa:
                a2 = 3;
                break;
            default:
                a2 = 0;
                break;
        }
    }
    if (v1 >= 0 && v1 < 9) {
        while (v1 < 8) {
            func_0205bd10_inline()->mUnk_6a[a2][v1] = func_0205bd10_inline()->mUnk_6a[a2][v1 + 1];
            func_0205bd10_inline()->mUnk_bc[a2][v1] = func_0205bd10_inline()->mUnk_bc[a2][v1 + 1];
            v1++;
        }
        func_0205bd10_inline()->mUnk_6a[a2][8] = -1;
        func_0205bd10_inline()->mUnk_bc[a2][8] = 0;
        return 1;
    }
    return 0;
}

s32 Unk020bd32c::func_0205ca38(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v3 = 0;
    for (v1 = 0; v1 < 4; v1++) {
        for (v2 = 0; v2 < 9; v2++) {
            if (a1 == func_0205bd10_inline()->mUnk_bc[v1][v2]) {
                v3 = 1;
            }
            if (v3 != 0) {
                for (; v2 < 8; v2++) {
                    func_0205bd10_inline()->mUnk_bc[v1][v2] = func_0205bd10_inline()->mUnk_bc[v1][v2 + 1];
                    func_0205bd10_inline()->mUnk_6a[v1][v2] = func_0205bd10_inline()->mUnk_6a[v1][v2 + 1];
                }
                func_0205bd10_inline()->mUnk_bc[v1][8] = 0;
                func_0205bd10_inline()->mUnk_6a[v1][8] = -1;
                return 1;
            }
        }
    }
    return 0;
}

void Unk020bd32c::func_0205cb44(s32 a1) {
    s32 v1;

    if (a1 < 0) {
        return;
    }
    for (v1 = 0; v1 < 0xa; v1++) {
        ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_6a[a1][v1] = -1;
        ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_bc[a1][v1] = 0;
    }
}

s32 Unk020bd32c::func_0205cbb4(s32 a1) {
    s32 v1;
    s32 v2;

    if (a1 < 0) {
        v1 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(func_0205bd10_inline()->mUnk_2c))->mUnk_05;
        switch (v1) {
            case 1:
                a1 = 1;
                break;
            case 7:
                a1 = 2;
                break;
            case 0xa:
                a1 = 3;
                break;
            default:
                a1 = 0;
                break;
        }
    }
    v2 = 0;
    do {
        if (func_0205bd10_inline()->mUnk_6a[a1][v2] < 0) {
            return v2;
        }
        v2++;
    } while (v2 < 9);
    return v2;
}

s32 Unk020bd32c::func_0205cc5c(s32 a1, s32 a2) {
    s32 v1;

    if (a2 < 0) {
        v1 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(func_0205bd10_inline()->mUnk_2c))->mUnk_05;
        switch (v1) {
            case 1:
                a2 = 1;
                break;
            case 7:
                a2 = 2;
                break;
            case 0xa:
                a2 = 3;
                break;
            default:
                a2 = 0;
                break;
        }
    }
    return func_0205bd10_inline()->mUnk_6a[a2][a1];
}

u32 Unk020bd32c::func_0205ccf0(s32 a1, s32 a2) {
    s32 v1;

    if (a2 < 0) {
        v1 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(func_0205bd10_inline()->mUnk_2c))->mUnk_05;
        switch (v1) {
            case 1:
                a2 = 1;
                break;
            case 7:
                a2 = 2;
                break;
            case 0xa:
                a2 = 3;
                break;
            default:
                a2 = 0;
                break;
        }
    }
    return func_0205bd10_inline()->mUnk_bc[a2][a1];
}

void Unk020bd32c::func_0205cd84(s32 a1, s32 a2, s32 a3, s8 *ba4) {
    const char *a4 = (const char *) ba4;
    func_0205bd10_inline()->mUnk_15c[a1] = a2;
    func_0205bd10_inline()->mUnk_160[a1] = a3;
    func_0208cf78((u8 *) func_0205bd10_inline()->mUnk_168[a1], (s8 *) a4, 0x20);
}

s32 Unk020bd32c::func_0205cde0(s32 a1) {
    if (a1 >= 0 && a1 < 2) {
        while (a1 < 2) {
            func_0205bd10_inline()->mUnk_15c[a1] = func_0205bd10_inline()->mUnk_15c[a1 + 1];
            func_0205bd10_inline()->mUnk_160[a1] = func_0205bd10_inline()->mUnk_160[a1 + 1];
            a1++;
        }
        func_0205bd10_inline()->mUnk_15c[1] = -1;
        func_0205bd10_inline()->mUnk_160[1] = 0;
        return 1;
    }
    return 0;
}

s32 func_0205ce7c(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    for (v2 = 0; v2 < 2; v2++) {
        if (a1 == func_0205bd10_inline()->mUnk_160[v2]) {
            v1 = 1;
        }
        if (v1 != 0) {
            for (v3 = v2; v3 < 1; v3++) {
                func_0205bd10_inline()->mUnk_160[v3] = func_0205bd10_inline()->mUnk_160[v3 + 1];
                func_0205bd10_inline()->mUnk_15c[v3] = func_0205bd10_inline()->mUnk_15c[v3 + 1];
                CopyStringUpToSize(func_0205bd10_inline()->mUnk_168[v3], func_0205bd10_inline()->mUnk_168[v3 + 1],
                                   0x20);
            }
            func_0205bd10_inline()->mUnk_160[1] = 0;
            func_0205bd10_inline()->mUnk_15c[1] = -1;
            func_0205bd10_inline()->mUnk_168[1][0] = 0;
        }
    }
    return v1;
}

s32 Unk020bd32c::func_0205cf8c() {
    s32 v1;

    v1 = 0;
    do {
        if (func_0205bd10_inline()->mUnk_15c[v1] < 0) {
            return v1;
        }
        v1++;
    } while (v1 < 2);
    return v1;
}

void func_0205cfc8(s32 a0, s32 a1, const struct Unk020bd320D *a2) {
    func_0205bd10_inline()->mUnk_1e0c[a1] = *a2;
}

struct Unk020031ac *Unk020bd32c::func_0205cffc(s32 a1) {
    return (struct Unk020031ac *) &func_0205bd10_inline()->mUnk_1e0c[a1];
}

void Unk020bd32c::func_0205d020() {
    func_0205bd10_inline()->mUnk_1a8 = 0;
    func_0205bd10_inline()->mUnk_1ac = 0;
    func_0205bd10_inline()->mUnk_1b0 = 0;
}

void Unk020bd32c::func_0205d060(s32 a1) {
    func_0205bd10_inline()->mUnk_1a8 = a1;
    func_0205bd10_inline()->mUnk_1ac = 1;
    func_0205bd10_inline()->mUnk_1b0 = a1;
}

void Unk020bd32c::func_0205d0a0(s32 a1) {
    func_0205bd10_inline()->mUnk_1a8 = 0;
    func_0205bd10_inline()->mUnk_1ac = 2;
    func_0205bd10_inline()->mUnk_1b0 = a1;
}

const u8 data_0209c51c[8] = {0xa, 0xa, 4, 3, 2, 2, 2, 0};

void Unk020bd32c::func_0205d0e8(s32 a1) {
    switch (func_0205bd10_inline()->mUnk_1ac) {
        case 1:
            func_0205bd10_inline()->mUnk_1a8 -= a1;
            if (func_0205bd10_inline()->mUnk_1a8 < 0) {
                func_0205bd10_inline()->mUnk_1a8 = 0;
            }
            break;
        case 2:
            func_0205bd10_inline()->mUnk_1a8 += a1;
            if (func_0205bd10_inline()->mUnk_1a8 > func_0205bd10_inline()->mUnk_1b0) {
                func_0205bd10_inline()->mUnk_1a8 = func_0205bd10_inline()->mUnk_1b0;
            }
            break;
    }
}

s32 Unk020bd32c::func_0205d16c() {
    switch (func_0205bd10_inline()->mUnk_1ac) {
        case 1:
            return func_0205bd10_inline()->mUnk_1a8 > 0 ? 1 : 3;
        case 2:
            return func_0205bd10_inline()->mUnk_1a8 < func_0205bd10_inline()->mUnk_1b0 ? 2 : 4;
        default:
            return 0;
    }
}

void func_0205d1cc(s32 a0, s32 a1) {
    func_0205bd10_inline()->mUnk_1414[a1 >> 3] |= 1 << (a1 & 7);
}

s32 Unk020bd32c::func_0205d200(s32 a1) {
    s32 v1;

    v1 = 1;
    if ((func_0205bd10_inline()->mUnk_1414[a1 >> 3] & (v1 << (a1 & 7))) == 0) {
        v1 = 0;
    }
    return v1;
}

void func_0205d234(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    if (a1 >= 0x188 || a2 >= 0x20) {
        return;
    }
    v1 = (u32) (a2 << 0x1e) >> 0x1d;
    func_0205bd10_inline()->mUnk_1b4[a1][a2 >> 2] &= ~(3 << v1);
    func_0205bd10_inline()->mUnk_1b4[a1][a2 >> 2] |= (a3 & 3) << v1;
}

s32 Unk020bd32c::func_0205d2a4(s32 a1, s32 a2) {
    s32 r = 0;
    if (a1 < 0x188 && a2 < 0x20) {
        r = (func_0205bd10_inline()->mUnk_1b4[a1][a2 >> 2] >> ((u32) (a2 << 0x1e) >> 0x1d)) & 3;
    }
    return r;
}

void Unk020bd32c::func_0205d2ec(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    if (a1 >= 0x188 || a2 >= 0x20) {
        return;
    }
    v1 = a2 & 7;
    func_0205bd10_inline()->mUnk_df4[a1][a2 >> 3] &= ~(1 << v1);
    func_0205bd10_inline()->mUnk_df4[a1][a2 >> 3] |= (a3 & 1) << v1;
}

static inline s32 func_0205d360_inline(s32 a0, s32 a1) {
    s32 v1;

    v1 = 1;
    if ((func_0205bd10_inline()->mUnk_df4[a0][a1 >> 3] & (v1 << (a1 & 7))) == 0) {
        v1 = 0;
    }
    return v1;
}

s32 Unk020bd32c::func_0205d360(s32 a1, s32 a2) {
    s32 v1;

    v1 = 0;
    if (a1 < 0x188 && a2 < 0x20) {
        v1 = func_0205d360_inline(a1, a2);
    }
    return v1;
}

static inline s32 func_0205d3ac_inline(Unk020bd32c *a0, s32 a1) {
    if (a1 > ((Unk020bd32c *) a0)->func_0205d7a0()) {
        a1 = ((Unk020bd32c *) a0)->func_0205d7a0();
    } else if (a1 < 0) {
        a1 = 0;
    }
    return a1;
}

s32 Unk020bd32c::func_0205d3ac(s32 a1) {
    func_0205bd10_inline()->mUnk_1ded = func_02003234(0xff);
    func_0205bd10_inline()->mUnk_3d =
        func_0205bd10_inline()->mUnk_1ded ^ func_0205d3ac_inline((Unk020bd32c *) this, a1);
    return (u8) (func_0205bd10_inline()->mUnk_3d ^ func_0205bd10_inline()->mUnk_1ded);
}

static inline s32 func_0205d448_inline(s32 a0) {
    if (a0 > 0x1869f) {
        a0 = 0x1869f;
    } else if (a0 < 0) {
        a0 = 0;
    }
    return a0;
}

s32 Unk020bd32c::func_0205d448(s32 a1) {
    func_0205bd10_inline()->mUnk_1dc4 = func_02003234(-1);
    func_0205bd10_inline()->mUnk_38 = func_0205bd10_inline()->mUnk_1dc4 ^ func_0205d448_inline(a1);
    return func_0205bd10_inline()->mUnk_38 ^ func_0205bd10_inline()->mUnk_1dc4;
}

void Unk020bd32c::func_0205d4d0(s32 a1) {
    ((Unk020bd32c *) this)->func_0205d448(a1 + (func_0205bd10_inline()->mUnk_38 ^ func_0205bd10_inline()->mUnk_1dc4));
}

s32 Unk020bd32c::func_0205d504(s32 a1) {
    func_0205bd10_inline()->mUnk_1dc0 = func_02003234(-1);
    func_0205bd10_inline()->mUnk_1af0 = func_0205bd10_inline()->mUnk_1dc0 ^ func_0205d448_inline(a1);
    return func_0205bd10_inline()->mUnk_1af0 ^ func_0205bd10_inline()->mUnk_1dc0;
}

void Unk020bd32c::func_0205d58c(s32 a1, s32 a2) {
    s32 v1;

    if (a1 < 0) {
        return;
    }
    if (a1 >= 0x3c) {
        return;
    }
    if (a2 < 0) {
        return;
    }
    if (a2 >= 3) {
        return;
    }
    v1 = (u32) (a1 << 0x1f) >> 0x1d;
    func_0205bd10_inline()->mUnk_5d2b[a1 >> 1] &= ~(0xf << v1);
    func_0205bd10_inline()->mUnk_5d2b[a1 >> 1] |= a2 << v1 & 0xff;
}

s32 Unk020bd32c::func_0205d614(s32 a1) {
    if (a1 < 0 || a1 >= 0x3c) {
        return 0;
    }
    return (func_0205bd10_inline()->mUnk_5d2b[a1 >> 1] >> ((u32) (a1 << 0x1f) >> 0x1d)) & 0xf;
}

void Unk020bd32c::func_0205d660(s32 a1, s32 a2) {
    s32 v1;

    if (a1 < 0) {
        return;
    }
    if (a1 >= 0x28) {
        return;
    }
    if (a2 < 0) {
        return;
    }
    if (a2 >= 3) {
        return;
    }
    v1 = (u32) (a1 << 0x1f) >> 0x1d;
    func_0205bd10_inline()->mUnk_5d49[a1 >> 1] &= ~(0xf << v1);
    func_0205bd10_inline()->mUnk_5d49[a1 >> 1] |= a2 << v1 & 0xff;
}

s32 Unk020bd32c::func_0205d6e8(s32 a1) {
    if (a1 < 0 || a1 >= 0x28) {
        return 0;
    }
    return (func_0205bd10_inline()->mUnk_5d49[a1 >> 1] >> ((u32) (a1 << 0x1f) >> 0x1d)) & 0xf;
}

s32 Unk020bd32c::func_0205d734(s32 a1, s32 a2) {
    s32 v1;

    if (a1 >= 0 && a1 < 7) {
        v1 = data_0209c51c[a1];
        if (a2 <= v1) {
            if (a2 < 0) {
                a2 = 0;
            }
            v1 = a2;
        }
        func_0205bd10_inline()->mUnk_40[a1] = v1;
        return func_0205bd10_inline()->mUnk_40[a1];
    }
    return 0;
}

s32 Unk020bd32c::func_0205d7a0() {
    s32 v1;

    v1 = data_020bd41c.func_0205f3c4((func_0205bd10_inline()->mUnk_3c ^ func_0205bd10_inline()->mUnk_1dee) & 0xff)
             ->mUnk_04;
    return v1 + func_0205bd10_inline()->mUnk_40[0] * 5;
}

s32 Unk020bd32c::func_0205d7fc() {
    return 0;
}

s32 Unk020bd32c::func_0205d804() {
    s32 v1;

    v1 = data_020bd41c.func_0205f3c4((func_0205bd10_inline()->mUnk_3c ^ func_0205bd10_inline()->mUnk_1dee) & 0xff)
             ->mUnk_06;
    return v1 + func_0205bd10_inline()->mUnk_40[1] * 5;
}

s32 func_0205d860(void) {
    return (func_0205bd10_inline()->mUnk_40[2] << 4) + 0x1c0;
}

s32 func_0205d884(void) {
    return data_020bd41c.func_0205f3c4((func_0205bd10_inline()->mUnk_3c ^ func_0205bd10_inline()->mUnk_1dee) & 0xff)
        ->mUnk_00;
}

s32 Unk020bd32c::func_0205d8c4() {
    struct Unkov003_020e2fa4X *v1;

    v1 = data_020bd41c.func_0205f3c4((func_0205bd10_inline()->mUnk_3c ^ func_0205bd10_inline()->mUnk_1dee) & 0xff);
    if ((u8) (func_0205bd10_inline()->mUnk_3c ^ func_0205bd10_inline()->mUnk_1dee) >= 0x63) {
        return 0;
    }
    return v1->mUnk_00 - (func_0205bd10_inline()->mUnk_34 ^ func_0205bd10_inline()->mUnk_1dc8);
}

s32 Unk020bd32c::func_0205d944() {
    struct Unk0203f478B *v1;

    v1 = (struct Unk0203f478B *) data_020b7954.func_0203f478(func_0205bd10_inline()->mUnk_2c);
    return v1 != 0 ? v1->mUnk_22 + 1 : 0;
}

s32 Unk020bd32c::func_0205d980() {
    struct Unk0203f478B *v1;

    v1 = (struct Unk0203f478B *) data_020b7954.func_0203f478(func_0205bd10_inline()->mUnk_2c);
    return v1 != 0 ? v1->mUnk_22 : 0;
}

struct Unk020bd320C *Unk020bd32c::func_0205d9b8(s32 ba1) {
    u32 a1 = (u32) ba1;
    if (a1 >= 0x1f4) {
        return 0;
    }
    return &func_0205bd10_inline()->mUnk_1445[a1];
}

s32 func_0205d9e8(s32 a0, u32 a1) {
    if (a1 >= 0x1f4) {
        return 0;
    }
    return func_0205bd10_inline()->mUnk_1445[a1].mUnk_01;
}

void func_0205da18(s32 a0, u32 a1, s32 a2) {
    if (a1 >= 0x1f4) {
        return;
    }
    if (a2 > 0x64) {
        a2 = 0x64;
    } else if (a2 < 0) {
        a2 = 0;
    }
    func_0205bd10_inline()->mUnk_1445[a1].mUnk_01 = a2;
}

s32 Unk020bd32c::func_0205da58(u32 a1, s32 a2) {
    s32 v2;

    if (a1 < 0x1f4) {
        v2 = a2 + func_0205bd10_inline()->mUnk_1445[a1].mUnk_01;
        if (v2 > 0x64) {
            v2 = 0x64;
        } else if (v2 < 0) {
            v2 = 0;
        }
        func_0205bd10_inline()->mUnk_1445[a1].mUnk_01 = v2;
        return func_0205bd10_inline()->mUnk_1445[a1].mUnk_01;
    }
    return 0;
}

s32 Unk020bd32c::func_0205dac4(u32 a1) {
    if (a1 >= 0x1f4) {
        return 0;
    }
    return func_0205bd10_inline()->mUnk_1445[a1].mUnk_00;
}

void Unk020bd32c::func_0205daf4(s32 ba1, s32 a2, s32 a3) {
    u32 a1 = (u32) ba1;
    if (a1 >= 0x1f4) {
        return;
    }
    if (a2 > func_0205bd10_inline()->mUnk_1445[a1].mUnk_00 || a3 != 0) {
        func_0205bd10_inline()->mUnk_1445[a1].mUnk_00 = a2;
    }
}

void Unk020bd32c::func_0205db34(s32 a1) {
    if (a1 > 2) {
        a1 = 2;
    } else if (a1 < 0) {
        a1 = 0;
    }
    mUnk_0c = a1;
}

s32 Unk020bd32c::func_0205db50(s32 a1) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < func_0205bd10_inline()->mUnk_18c3; v1++) {
        if (a1 == func_0205bd10_inline()->mUnk_18bc[v1]) {
            return func_0205bd10_inline()->mUnk_18c3;
        }
    }
    if (func_0205bd10_inline()->mUnk_18c3 < 7) {
        func_0205bd10_inline()->mUnk_18bc[func_0205bd10_inline()->mUnk_18c3] = a1;
        func_0205bd10_inline()->mUnk_18c3++;
    } else {
        for (v2 = 0; v2 < 6; v2++) {
            func_0205bd10_inline()->mUnk_18bc[v2] = func_0205bd10_inline()->mUnk_18bc[v2 + 1];
        }
        func_0205bd10_inline()->mUnk_18bc[6] = a1;
    }
    return func_0205bd10_inline()->mUnk_18c3;
}

s32 Unk020bd32c::func_0205dc50(s32 a1) {
    s32 v1;

    for (v1 = 0; v1 < func_0205bd10_inline()->mUnk_18c3; v1++) {
        if (a1 == func_0205bd10_inline()->mUnk_18bc[v1]) {
            for (; v1 < func_0205bd10_inline()->mUnk_18c3 - 1; v1++) {
                func_0205bd10_inline()->mUnk_18bc[v1] = func_0205bd10_inline()->mUnk_18bc[v1 + 1];
            }
            func_0205bd10_inline()->mUnk_18bc[func_0205bd10_inline()->mUnk_18c3 - 1] = 0xff;
            func_0205bd10_inline()->mUnk_18c3--;
            return 1;
        }
    }
    return 0;
}

s32 Unk020bd32c::func_0205dd38() {
    return func_0205bd10_inline()->mUnk_18c3;
}

s32 Unk020bd32c::func_0205dd58(s32 a1) {
    if (a1 >= 0) {
        if (a1 < func_0205bd10_inline()->mUnk_18c3) {
            return func_0205bd10_inline()->mUnk_18bc[a1];
        }
    }
    return 0xff;
}

s32 Unk020bd32c::func_0205dd9c() {
    s32 v1;
    s32 v2;

    v1 = ((Unk020bd32c *) this)->func_0205dd38();
    v2 = 0;
    if (func_0205cbb4(v2) > 0) {
        do {
            if ((0xfff & ((u32) func_0205ccf0(v2, 0) >> 0x10)) == 0x800) {
                v1++;
            }
            v2++;
        } while (v2 < func_0205cbb4(0));
    }
    return v1;
}

s32 Unk020bd32c::func_0205de10(s32 a1) {
    s32 v1;
    s32 v3;
    s32 v2;
    u32 v4;

    v1 = func_0205bd10_inline()->mUnk_18c3;
    if (a1 < v1) {
        return func_0205dd58(a1);
    }
    v2 = 0;
    v3 = a1 - v1;
    if (func_0205cbb4(v2) > 0) {
        do {
            v4 = func_0205ccf0(v2, 0);
            if ((0xfff & (v4 >> 0x10)) == 0x800) {
                if (v3 > 0) {
                    v3--;
                } else {
                    return (u16) v4 & 0xff;
                }
            }
            v2++;
        } while (v2 < func_0205cbb4(0));
    }
    return 0xff;
}

void Unk020bd32c::func_0205dec4() {

    for (s32 v1 = 0; v1 < 7; v1++) {
        ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_18bc[v1] = 0xff;
    }
    ((struct Unk020bd320A *) ((s32) data_020bd320.mUnk_0c + (data_020bd320.mUnk_10 << 2)))->mUnk_18c3 = 0;
}

void Unk020bd32c::func_0205df18(s32 a1, s32 a2) {
    if (a2 != 0) {
        if (func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_0 != 0) {
            return;
        }
        func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_0 = 1;
        func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_4 = 1;
        func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_8 = 1;
        func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_12 = 1;
        return;
    }
    func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_0 = 0;
}

s32 Unk020bd32c::func_0205dff8(s32 a1) {
    return func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_0 != 0;
}

void Unk020bd32c::func_0205e02c(s32 a1, s32 a2) {
    func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_4 = (u8) a2;
}

s32 Unk020bd32c::func_0205e068(s32 a1) {
    return func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_4;
}

void Unk020bd32c::func_0205e094(s32 a1, s32 a2) {
    func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_8 = (u8) a2;
}

s32 Unk020bd32c::func_0205e0d0(s32 a1) {
    return func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_8;
}

void Unk020bd32c::func_0205e0fc(s32 a1, s32 a2) {
    func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_12 = (u8) a2;
}

s32 Unk020bd32c::func_0205e138(s32 a1) {
    return func_0205bd10_inline()->mUnk_18d0[a1].mUnk_00_12;
}

void Unk020bd32c::func_0205e164(s32 a1, s32 a2, s32 a3) {
    s32 v2;

    v2 = func_0205bd10_inline2()->mUnk_1ad0[a1];
    if ((v2 & 0xf) >= a2 && a3 == 0) {
        return;
    }
    func_0205bd10_inline2()->mUnk_1ad0[a1] = a2 & 0xff | (v2 & 0xf0);
}

s32 Unk020bd32c::func_0205e1b0(s32 a1) {
    return func_0205bd10_inline()->mUnk_1ad0[a1] & 0xf;
}

void Unk020bd32c::func_0205e1d8(s32 a1, s32 a2) {
    if (a2 != 0) {
        func_0205bd10_inline()->mUnk_1ad0[a1] |= 0x80;
        return;
    }
    func_0205bd10_inline()->mUnk_1ad0[a1] &= ~0x80;
}

s32 Unk020bd32c::func_0205e234(s32 a1) {
    return (func_0205bd10_inline()->mUnk_1ad0[a1] & 0x40) != 0;
}

void Unk020bd32c::func_0205e264(s32 a1, s32 a2) {
    if (a2 != 0) {
        func_0205bd10_inline()->mUnk_1ad0[a1] |= 0x40;
        return;
    }
    func_0205bd10_inline()->mUnk_1ad0[a1] &= ~0x40;
}

s32 Unk020bd32c::func_0205e2c0(s32 a1) {
    return (func_0205bd10_inline()->mUnk_1ad0[a1] & 0x80) != 0;
}

void Unk020bd32c::func_0205e2f0(s32 a1) {
    s32 v1;

    ((Unk020bd32c *) this)->func_0205cb44(3);
    func_0205bd10_inline()->mUnk_18cf = a1;
    for (v1 = 0; v1 < func_0205cbb4(0); v1++) {
        if (func_0205ccf0(v1, 0) == 0x58010fff) {
            if (func_0205cc5c(v1, 0) != func_02062810(a1)) {
                func_0205ca38(0x58010fff);
            }
            return;
        }
    }
}

s32 Unk020bd32c::func_0205e3b0() {
    return func_02062810(func_0205bd10_inline()->mUnk_18cf);
}

s32 Unk020bd32c::func_0205e3d8() {
    return func_0205bd10_inline()->mUnk_18cf;
}

s32 Unk020bd32c::func_0205e3f8() {
    s32 v1;

    v1 = (s8) func_0205bd10_inline()->mUnk_2e;
    if (v1 < 0) {
        return 0;
    }
    if (v1 > 3) {
        return 0;
    }
    return func_0205bd10_inline()->mUnk_30 >= 0x3e8;
}

void Unk020bd32c::func_0205e43c(struct Vec3 *a1, struct Unk0205e8b0Y *a2) {
    struct Vec3 b36;
    struct Unk0205e8b0Y b20;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 i;
    s32 v8;
    s32 v9;
    s32 v7;

    if (mUnk_08 << 0x1d >> 0x1f == 0) {
        return;
    }
    if (mUnk_18 == 0 || mUnk_14 == 0) {
        return;
    }
    if (!a1) {
        RTC_GetTime((RTCTime *) &b36);
        a1 = &b36;
    }
    if (!a2) {
        RTC_GetDate((RTCDate *) &b20);
        a2 = &b20;
    }
    if (func_0205bd10_inline()->mUnk_18ce == 0) {
        v7 = mUnk_10;
        v8 = mUnk_14;
        v1 = a2->mUnk_00 - v7;
        v2 = a2->mUnk_04 - v8;
        v3 = a2->mUnk_08 - mUnk_18;
        v4 = a1->x - mUnk_20;
        v5 = a1->y - mUnk_24;
        v6 = a1->z - mUnk_28;
        while (v1 < 0) {
            v1 += 100;
        }
        while (v6 < 0) {
            v5--;
            v6 += 60;
        }
        while (v6 >= 60) {
            v5++;
            v6 -= 60;
        }
        while (v5 < 0) {
            v4--;
            v5 += 60;
        }
        if (v5 >= 60) {
            v4++;
            v5 -= 60;
        }
        if (v1 > 0) {
            v2 += v1 * 12;
        }
        if (v2 > 0) {
            for (i = 0; i < v2; i++) {
                v9 = (u32) (v8 - 1 + i) % 12 + 1;
                switch (v9) {
                    case 1:
                    case 3:
                    case 5:
                    case 7:
                    case 8:
                    case 10:
                    case 12:
                        v3 += 31;
                        break;
                    case 4:
                    case 6:
                    case 9:
                    case 11:
                        v3 += 30;
                        break;
                    case 2:
                        if (v7 % 400 == 0) {
                            v3 += 29;
                        } else if (v7 % 100 == 0) {
                            v3 += 28;
                        } else if (v7 % 4 == 0) {
                            v3 += 29;
                        } else {
                            v3 += 28;
                        }
                        break;
                }
                if (v9 == 12) {
                    v7++;
                }
            }
        }
        v4 += v3 * 24;
        if (v4 >= 0) {
            func_0205bd10_inline()->mUnk_18c8 += v4;
            func_0205bd10_inline()->mUnk_18cc += v5;
            func_0205bd10_inline()->mUnk_18cd += v6;
            while (func_0205bd10_inline()->mUnk_18cd >= 60) {
                func_0205bd10_inline()->mUnk_18cc++;
                func_0205bd10_inline()->mUnk_18cd -= 60;
            }
            while (func_0205bd10_inline()->mUnk_18cc >= 60) {
                func_0205bd10_inline()->mUnk_18c8++;
                func_0205bd10_inline()->mUnk_18cc -= 60;
            }
            if (func_0205bd10_inline()->mUnk_18c8 >= 1000) {
                func_0205bd10_inline()->mUnk_18ce = 1;
                func_0205bd10_inline()->mUnk_18c8 = 999;
                func_0205bd10_inline()->mUnk_18cc = 59;
                func_0205bd10_inline()->mUnk_18cd = 59;
            }
        }
    } else {
        func_0205bd10_inline()->mUnk_18c8 = 999;
        func_0205bd10_inline()->mUnk_18cc = 59;
        func_0205bd10_inline()->mUnk_18cd = 59;
    }
    mUnk_20 = a1->x;
    mUnk_24 = a1->y;
    mUnk_28 = a1->z;
    mUnk_10 = a2->mUnk_00;
    mUnk_14 = a2->mUnk_04;
    mUnk_18 = a2->mUnk_08;
    mUnk_1c = a2->mUnk_0c;
}

void Unk020bd32c::func_0205e8b0() {
    struct Vec3 b16;
    struct Unk0205e8b0Y b0;

    RTC_GetTime((RTCTime *) &b16);
    RTC_GetDate((RTCDate *) &b0);
    if (mUnk_08 << 0x1d >> 0x1f == 0) {
        mUnk_08 |= 4;
        mUnk_20 = b16.x;
        mUnk_24 = b16.y;
        mUnk_28 = b16.z;
        mUnk_10 = b0.mUnk_00;
        mUnk_14 = b0.mUnk_04;
        mUnk_18 = b0.mUnk_08;
        mUnk_1c = b0.mUnk_0c;
        return;
    }
    ((Unk020bd32c *) this)->func_0205e43c(&b16, &b0);
}

void Unk020bd32c::func_0205e93c() {
    if (mUnk_08 << 0x1d >> 0x1f == 0) {
        return;
    }
    ((Unk020bd32c *) this)->func_0205e43c(0, 0);
    mUnk_08 = mUnk_08 & ~4;
}

static inline struct Unk020bd320A *func_0205e970_inline(void) {
    return (struct Unk020bd320A *) ((u8 *) data_020bd320.mUnk_0c + data_020bd320.mUnk_10 * 4);
}

s32 Unk020bd32c::func_0205e970() {
    s32 v3;
    u32 v4;
    s32 v5;

    for (v3 = 0; v3 < 0xa; v3++) {
        v4 = func_0205bd10_inline()->mUnk_bc[0][v3];
        if (v4 != 0 && func_0205bd10_inline()->mUnk_6a[0][v3] >= 0 &&
            ((v5 = 0xfff & (v4 >> 0x10)) == 0x801 || v5 == 0x803)) {
            return func_0205e970_inline()->mUnk_bc[0][v3];
        }
    }
    return 0;
}

struct Unk020628b4 *Unk020bd32c::func_0205e9f4() {
    return &data_020bd52c;
}

void func_0205ea00(s32 a0, s32 a1) {
    func_0205bd10_inline()->mUnk_1db8 = func_02003234(-1);
    func_0205bd10_inline()->mUnk_1af8 = a1 ^ func_0205bd10_inline()->mUnk_1db8;
}
