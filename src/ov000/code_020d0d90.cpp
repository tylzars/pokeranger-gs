#include "ov000/code_020d0d90.h"
#include "code_020790cc.h"
#include "ov000/code_020d0bcc.h"
#include "main/code_02274d3c_types.h"
#include "code_02083370.h"
#include "code_02083c0c.h"
#include "code_02076e84.h"
#include "registers.h"

#pragma opt_propagation off
const u8 data_ov000_020d1b2c[8] = {0xff, 0xf6, 0x40, 0xff, 0xff, 0xce, 0, 0};

// non-matching: size, frame: push of r4-r8 vs r3-r7; a new register for the changed a0 vs r7 kept; 4 bytes smaller
// (0x8c vs 0x90)
s32 func_ov000_020d0d90(s32 a0, s32 a1, s32 a2) {
    u32 b[4];
    struct Unkov000_020d1b60 *p;
    u32 base;

    p = &DSProt_BSS;
    base = (u32) p->mUnk_1600;
    a0 = a0 - base + ((u32) a1 >> 20);
    a2 -= base;
    b[0] = a0 ^ a2;
    b[1] = a2 ^ (((u32) a0 << 8) | ((u32) a0 >> 24));
    b[2] = a2 ^ (((u32) a0 << 16) | ((u32) a0 >> 16));
    b[3] = a2 ^ (((u32) a0 << 24) | ((u32) a0 >> 8));
    ((s32(*)(...)) func_ov000_020d1a18)((u8 *) b, a1 - 0x1600, a1 - 0x1600, a2);
    func_ov000_020d0ba4(a1 - 0x1600, a2);
    return a0 + base;
}
#pragma opt_propagation reset

static inline s32 func_ov000_020d0e9c_inline(u8 *a0) {
    for (s32 v9 = 0; v9 < 6; v9++, a0++) {
        if (*a0 != 0) {
            return 0xf1;
        }
    }
    return 0xfb;
}

s32 func_ov000_020d0e9c(void) {
    u8 b0[6];
    OSOwnerInfo b6;
    s32 v3;
    s32 v7;

    OS_GetMacAddress(b0);
    for (v3 = 0; v3 < 6; v3++) {
        if (data_ov000_020d1b2c[v3] != (b0[v3] ^ 0xff)) {
            break;
        }
    }
    OS_GetOwnerInfo(&b6);
    if (v3 == 6 && b6.birthMonth == 1 && b6.birthDay == 1 && b6.nickNameLength == 0) {
        v7 = 0xfb;
    } else {
        v7 = func_ov000_020d0e9c_inline(b0);
    }
    return v7 * 0xad;
}

static inline s32 func_ov000_020d0f4c_inline(u8 *a0) {
    for (s32 v9 = 0; v9 < 6; v9++, a0++) {
        if (*a0 != 0) {
            return 0xfb;
        }
    }
    return 0xf1;
}

s32 func_ov000_020d0f4c(void) {
    u8 b0[6];
    OSOwnerInfo b6;
    s32 v3;
    s32 v7;

    OS_GetMacAddress(b0);
    for (v3 = 0; v3 < 6; v3++) {
        if (data_ov000_020d1b2c[v3] != (b0[v3] ^ 0xff)) {
            break;
        }
    }
    OS_GetOwnerInfo(&b6);
    if (v3 == 6 && b6.birthMonth == 1 && b6.birthDay == 1 && b6.nickNameLength == 0) {
        v7 = 0xf1;
    } else {
        v7 = func_ov000_020d0f4c_inline(b0);
    }
    return v7 * 0xb3;
}

#pragma opt_propagation off
// non-matching: size: ldr of &reg_MI_MCCMD0_B0 for the eight strb vs mov of the register page; two add of sp for b at
// +0x68 vs one; 12 bytes larger (0x15c vs 0x150)
void func_ov000_020d1074(u8 *a0, u32 a1, s32 a2) {
    u8 b[8];
    s32 i;
    u16 ex;
    u32 r;
    u32 n;
    u32 ctrl;
    s32 off;
    u32 page;
    u32 d;

    r = 1;
    ex = reg_MI_EXMEMCNT;
    r <<= 26;
    n = 5;
    reg_MI_EXMEMCNT &= ~0x800;
    ctrl = *(u32 *) ((((*(vu8 *) (r + 0x4000) & 1) + 5 << 18) - 0xd) << 5);
    off = -(s32) (a1 & (0x204 - n));
    ctrl = (ctrl & ~0x7000000) | 0xa1000000;
    while (*(vu32 *) (r + 0x1a4) & 0x80000000) {
    }
    *(vu8 *) (r + 0x1a1) = 0x80;
    i = 0;
    do {
        b[i] = *(&reg_MI_MCCMD0_B0 + i);
        i++;
    } while (i < 8);
    if (off < a2) {
        a1 += off;
        page = a1 >> 8;
        do {
            reg_MI_MCCMD0_B0 = 0xb7;
            reg_MI_MCCMD0_B1 = a1 >> 24;
            reg_MI_MCCMD0_B2 = a1 >> 16;
            reg_MI_MCCMD0_B3 = page;
            reg_MI_MCCMD1_B0 = a1;
            reg_MI_MCCMD1_B1 = 0;
            reg_MI_MCCMD1_B2 = 0;
            reg_MI_MCCMD1_B3 = 0;
            *(vu32 *) (r + 0x1a4) = ctrl;
            do {
                if (*(vu32 *) (r + 0x1a4) & 0x800000) {
                    d = *(vu32 *) (r + 0x100010);
                    if (off >= 0 && off < a2) {
                        *(u32 *) (a0 + off) = d;
                    }
                    off += 4;
                }
            } while (*(vu32 *) (r + 0x1a4) & 0x80000000);
            page += 2;
            a1 += 0x200;
        } while (off < a2);
    }
    i = 0;
    do {
        *(&reg_MI_MCCMD0_B0 + i) = b[i];
        i++;
    } while (i < 8);
    *(vu16 *) (r + 0x204) = ex;
}
#pragma opt_propagation reset

static inline u32 func_ov000_020d11c4_inline(u32 a0) {
    return (a0 & 1) ? a0 >> 1 : (a0 >> 1) ^ 0xedb88320;
}

s32 func_ov000_020d1258(...);
s32 func_ov000_020d1294(...);

u32 func_ov000_020d11c4(u8 *a0, s32 a1) {
    u32 v;

    v = 0xffffffff;
    while (a1--) {
        v ^= *a0++;
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
        if (v & 1) {
            v >>= 1;
        } else {
            v = (v >> 1) ^ 0xedb88320;
        }
    }
    return ~v;
}

// non-matching: size, frame: 16 bytes larger (0x128 vs 0x118); 33 words differ (first +0x24)
s32 func_ov000_020d12d0(s32 a0) {
    u16 v2;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v14;
    s32 v15;
    u8 sp10[28];
    u8 sp2c[512];

    s32 v1 __attribute__((aligned(4))) = 0x1000;
    v2 = ((s32(*)(...)) OS_GetLockID)();
    v3 = v2;
    ((s32(*)(...)) CARD_LockRom)(v2);
    s32 v4 = 0;
    v6 = (s32) sp10;
    v7 = v4;
    do {
        func_ov000_020d1258(((s32) sp2c), v1, 0x200);
        *(s32 *) ((u8 *) v6 + (v4 << 2)) = func_ov000_020d1294(((s32) sp2c), 0x200);
        ((s32(*)(...)) CARDi_ReadRom)(-1, v1 + 0x7000, ((s32) sp2c), 0x200, v7, v7, v7);
        v4++;
        *(s32 *) ((u8 *) (v6 + (v4 << 2)) + 0xc) = func_ov000_020d1294(((s32) sp2c), 0x200);
        v1 += 0x200;
    } while (v4 < 3);
    ((s32(*)(...)) CARD_UnlockRom)(v3);
    ((s32(*)(...)) func_02076e84)(v3);
    v9 = *(s32 *) ((u8 *) sp10 + 0xc);
    v10 = 0;
    while (v9 == *(s32 *) ((u8 *) ((s32) sp10) + (v10 * 0x4))) {
        v10++;
        if (v10 < 3) {
            continue;
        }
        v12 = *(s32 *) ((u8 *) sp10 + 0x10);
        if (v9 == v12) {
            goto l59;
        }
    l59:;
        if (v9 == v12 && v9 == (*(s32 *) ((u8 *) sp10 + 0x14))) {
            v14 = 0xfb;
            goto l64;
        }
        v14 = 0xf1;
    l64:;
        v15 = 0;
        do {
            *(s32 *) ((u8 *) ((s32) sp2c) + (v15 * 0x4)) = v15;
            v15++;
        } while (v15 < 0x80);
        return v14 * 0xbf;
    }
    v14 = 0xfb;
    goto l64;
}

// non-matching: size, frame: 16 bytes larger (0x128 vs 0x118); 33 words differ (first +0x24)
s32 func_ov000_020d13e8(s32 a0) {
    u16 v2;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v14;
    s32 v15;
    u8 sp10[28];
    u8 sp2c[512];

    s32 v1 __attribute__((aligned(4))) = 0x1000;
    v2 = ((s32(*)(...)) OS_GetLockID)();
    v3 = v2;
    ((s32(*)(...)) CARD_LockRom)(v2);
    s32 v4 = 0;
    v6 = (s32) sp10;
    v7 = v4;
    do {
        ((s32(*)(...)) func_ov000_020d1258)(((s32) sp2c), v1, 0x200);
        *(s32 *) ((u8 *) v6 + (v4 << 2)) = ((s32(*)(...)) func_ov000_020d1294)(((s32) sp2c), 0x200);
        ((s32(*)(...)) CARDi_ReadRom)(-1, v1 + 0x7000, ((s32) sp2c), 0x200, v7, v7, v7);
        v4++;
        *(s32 *) ((u8 *) (v6 + (v4 << 2)) + 0xc) = ((s32(*)(...)) func_ov000_020d1294)(((s32) sp2c), 0x200);
        v1 += 0x200;
    } while (v4 < 3);
    ((s32(*)(...)) CARD_UnlockRom)(v3);
    ((s32(*)(...)) func_02076e84)(v3);
    v9 = *(s32 *) ((u8 *) sp10 + 0xc);
    v10 = 0;
    while (v9 == *(s32 *) ((u8 *) ((s32) sp10) + (v10 * 0x4))) {
        v10++;
        if (v10 < 3) {
            continue;
        }
        v12 = *(s32 *) ((u8 *) sp10 + 0x10);
        if (v9 == v12) {
            goto l59;
        }
    l59:;
        if (v9 == v12 && v9 == (*(s32 *) ((u8 *) sp10 + 0x14))) {
            v14 = 0xf1;
            goto l64;
        }
        v14 = 0xfb;
    l64:;
        v15 = 0;
        do {
            *(s32 *) ((u8 *) ((s32) sp2c) + (v15 << 2)) = v15;
            v15++;
        } while (v15 < 0x80);
        return v14 * 0xb5;
    }
    v14 = 0xf1;
    goto l64;
}

s32 func_ov000_020d1578(void) {
    return 0xb5b1;
}

s32 func_ov000_020d1584(void) {
    return 0xc127;
}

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

// non-matching: regs, sched: 18 words differ (first +0x34)
s32 func_ov000_020d1778(struct Unkov000_020d16e8 *a0, u8 *a1, u8 *a2, u32 a3) {
    u32 v1;
    u8 b0[256];

    if ((a3 & 3) != 0) {
        return -1;
    }
    func_ov000_020d1740((u32 *) b0);
    for (v1 = 0; v1 < a3; v1 += 4) {
        u8 *v3 = a1 + v1;
        s32 v4 = func_ov000_020d0bcc(*(u32 *) (a1 + v1));
        switch (v4) {
            case 1:
            case 2: {
                u32 v9 = *(u32 *) v3;
                *(u32 *) (a2 + v1) = v9;
                a0->mUnk_00 += ((v9 & 0xff000000) ^ 0x1000000) >> 0x18;
                *(u32 *) (a2 + v1) = (v9 & 0xff000000) ^ 0x1000000 | (v9 & -0xff000001) + 0x582 & -0xff000001;
                break;
            }
            case 3:
                *(u32 *) v3 ^= 0x1000000;
            default: {
                u32 v6 = v3[0] ^ func_ov000_020d16e8(a0);
                u8 *v5 = a2 + v1;
                a0->mUnk_00 = v6;
                a2[v1] = v6;
                a0->mUnk_00 = v3[1] ^ func_ov000_020d16e8(a0);
                v5[1] = a0->mUnk_00;
                v5[2] = b0[v3[2]];
                u32 v8 = v3[3];
                v5[3] = v8;
                a0->mUnk_00 = a0->mUnk_00 * v5[2] - v8;
                break;
            }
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

// non-matching: regs: 24 words differ (first +0x34)
s32 func_ov000_020d1890(struct Unkov000_020d16e8 *a0, u8 *a1, u8 *a2, u32 a3) {
    u32 v1;
    u8 b0[256];

    if ((a3 & 3) != 0) {
        return -1;
    }
    func_ov000_020d1740((u32 *) b0);
    for (v1 = 0; v1 < a3; v1 += 4) {
        u8 *v3 = a1 + v1;
        u32 v2 = *(u32 *) v3;
        switch (func_ov000_020d0bcc(v2)) {
            case 1:
            case 3:
                a0->mUnk_00 += v2 >> 0x18;
                *(u32 *) (a2 + v1) = (v2 & 0xff000000) ^ 0x1000000 | (v2 & -0xff000001) + 0xfffffa7e & -0xff000001;
                break;
            case 2:
                func_ov000_020d1890_inline(a0, v3, a2 + v1, b0);
                *(u32 *) v3 ^= 0x1000000;
                break;
            default:
                func_ov000_020d1890_inline(a0, v3, a2 + v1, b0);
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
