#include "ov000/code_020d00c0_ov000.h"
#include "ov000/code_020d0ba4.h"
#include "ov000/code_020d165c.h"

void func_ov000_020d165c(struct Unkov000_020d16e8 *a0, u8 *a1, u32 a2) {
    s32 i;
    s32 t;
    s32 u;
    u32 k;
    s32 j;
    u32 *p;
    u32 *e;
    u32 v;

    k = 0;
    a0->mUnk_00 = 0xaa;
    a0->mUnk_04 = 0;
    v = 0x3020100;
    j = 0;
    a0->mUnk_08 = 0;
    p = (u32 *) a0->mUnk_0c;
    e = (u32 *) &a0->mUnk_0c[256];
    do {
        *p++ = v;
        v += 0x4040404;
    } while (p < e);
    for (i = 0xff; i >= 0; i--) {
        t = a0->mUnk_0c[i];
        j = (u8) (t + (j + a1[k]));
        u = a0->mUnk_0c[j];
        a0->mUnk_0c[j] = t;
        a0->mUnk_0c[i] = u;
        k++;
        if (k >= a2) {
            k = 0;
        }
    }
}

s32 func_ov000_020d16e8(struct Unkov000_020d16e8 *a0) {
    s32 v1;
    s32 v2;
    u8 *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_00;
    v2 = (a0->mUnk_04 + 1 + v1) & 0xff;
    v3 = a0->mUnk_0c;
    v4 = v3[v2];
    v5 = (v1 + (v4 + a0->mUnk_08)) & 0xff;
    v6 = v3[v5];
    a0->mUnk_04 = v2;
    a0->mUnk_08 = v5;
    v3[v5] = v4;
    v3[v2] = v6;
    return a0->mUnk_0c[(v4 + v6) & 0xff];
}

s32 func_ov000_020d1740(u32 *a0) {
    s32 v1;
    u32 *v2;

    v1 = 0x3020100;
    v2 = a0 + 0x40;
    do {
        *a0 = v1 ^ -1;
        a0++;
        v1 += 0x4040404;
    } while (a0 < v2);
    return 0;
}

s32 func_ov000_020d1778(struct Unkov000_020d16e8 *a0, u8 *a1, u8 *a2, u32 a3) {
    unsigned long v1;
    u8 b0[256];

    if ((a3 & 3) != 0) {
        return -1;
    }
    func_ov000_020d1740((u32 *) b0);
    for (v1 = 0; v1 < a3; v1 += 4) {
        switch (func_ov000_020d0bcc(*(u32 *) &a1[v1])) {
            case 1:
            case 2: {
                u32 v9 = *(u32 *) &a2[v1] = *(u32 *) &a1[v1];
                a0->mUnk_00 += ((v9 & 0xff000000) ^ 0x1000000) >> 0x18;
                *(u32 *) &a2[v1] = (v9 & 0xff000000) ^ 0x1000000 | (v9 & -0xff000001) + 0x582 & -0xff000001;
            } break;
            case 3:
                *(u32 *) &a1[v1] ^= 0x1000000;
            default:
                a0->mUnk_00 = a1[v1] ^ func_ov000_020d16e8(a0);
                a2[v1] = a0->mUnk_00;
                a0->mUnk_00 = a1[v1 + 1] ^ func_ov000_020d16e8(a0);
                a2[v1 + 1] = a0->mUnk_00;
                a2[v1 + 2] = b0[a1[v1 + 2]];
                a2[v1 + 3] = a1[v1 + 3];
                a0->mUnk_00 = a0->mUnk_00 * a2[v1 + 2] - a2[v1 + 3];
                break;
        }
    }
    return 0;
}

static inline void func_ov000_020d1890_inline(struct Unkov000_020d16e8 *a0, u8 *a1, u8 *a2, u8 *a3) {
    u32 v5 = a1[0];
    u32 v6 = v5 ^ func_ov000_020d16e8(a0);
    a0->mUnk_00 = v5;
    a2[0] = v6;
    u32 v7 = a1[1];
    u32 v9 = v7 ^ func_ov000_020d16e8(a0);
    a0->mUnk_00 = v7;
    a2[1] = v9;
    a0->mUnk_00 = a0->mUnk_00 * a1[2] - a1[3];
    a2[2] = a3[a1[2]];
    a2[3] = a1[3];
}

s32 func_ov000_020d1890(struct Unkov000_020d16e8 *a0, u8 *a1, u8 *a2, u32 a3) {
    unsigned long v1;
    u8 b0[256];

    if ((a3 & 3) != 0) {
        return -1;
    }
    func_ov000_020d1740((u32 *) b0);
    for (v1 = 0; v1 < a3; v1 += 4) {
        u32 v2 = *(u32 *) &a1[v1];
        switch (func_ov000_020d0bcc(v2)) {
            case 1:
            case 3:
                a0->mUnk_00 += v2 >> 0x18;
                *(u32 *) (&a2[v1]) = (v2 & 0xff000000) ^ 0x1000000 | (v2 & -0xff000001) + 0xfffffa7e & -0xff000001;
                break;
            case 2:
                func_ov000_020d1890_inline(a0, &a1[v1], &a2[v1], b0);
                *(u32 *) &a1[v1] ^= 0x1000000;
                break;
            default:
                func_ov000_020d1890_inline(a0, &a1[v1], &a2[v1], b0);
                break;
        }
    }
    return 0;
}

s32 func_ov000_020d1a18(u8 *a0, u8 *a1, u8 *a2, u32 a3) {
    s32 v1;
    struct Unkov000_020d16e8 b0;

    func_ov000_020d165c(&b0, a0, 0x10);
    v1 = func_ov000_020d1778(&b0, a1, a2, a3) == -1;
    return -v1;
}

s32 func_ov000_020d1a70(u8 *a0, u8 *a1, u8 *a2, u32 a3) {
    s32 v1;
    struct Unkov000_020d16e8 b0;

    func_ov000_020d165c(&b0, a0, 0x10);
    v1 = func_ov000_020d1890(&b0, a1, a2, a3) == -1;
    return -v1;
}

// clang-format off
// Passes the table behind it on.
asm void func_ov000_020d1ac8(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne func_ov000_020d0c08
    dcd func_ov000_020d165c + 0x1600
    dcd DSProt_BSS + 0x1684
    dcd func_ov000_020d1740 + 0x1600
    dcd DSProt_BSS + 0x1630
    dcd func_ov000_020d1778 + 0x1600
    dcd DSProt_BSS + 0x1718
    dcd func_ov000_020d1890 + 0x1600
    dcd DSProt_BSS + 0x1784
    dcd func_ov000_020d1a18 + 0x1600
    dcd DSProt_BSS + 0x1658
    dcd func_ov000_020d1a70 + 0x1600
    dcd DSProt_BSS + 0x1658
    dcd func_ov000_020d16e8 + 0x1600
    dcd DSProt_BSS + 0x1658
    dcd 0
    dcd 0
}
// clang-format on
