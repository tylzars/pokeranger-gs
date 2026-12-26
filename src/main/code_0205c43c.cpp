#include "main/code_0205c43c.h"
#include "code_0208cf44.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0205b768.h"
#include "code_0208cf78.h"
#include "main/code_0205c3a4.h"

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
