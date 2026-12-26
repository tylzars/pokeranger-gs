#include "main/code_0205d0e8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "main/code_02003060.h"
#include "main/code_0205c3a4.h"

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
