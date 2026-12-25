#include "ov027/code_020e03e4.h"
#include "code_0208da10.h"
#include "code_0208e290.h"
#include "code_02090508.h"
#include "main/code_02000b98.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020df994.h"
#include "ov027/code_020e1048_ov027.h"
#include "code_02090620.h"

s32 data_ov027_020eadd0;

#pragma explicit_zero_data on
u32 data_ov027_020eaaa4 = 0;
#pragma explicit_zero_data reset

u8 data_ov027_020eaae8[] = "Memory allocation failure";

void func_ov027_020e03e4(struct Unkov027_020dec64 *a0, struct Unkov027_020e1298 a1, struct Unkov027_020e12dc a2,
                         struct Unkov027_020e12dc a3, struct Unkov027_020dfe50C a4) {
    u32 v1 = func_ov027_020e03e4_inline2(a2, a3);

    if (v1 == 0) {
        return;
    }
    u32 v2 = func_ov027_020e03e4_inline3(a1.mUnk_00, a0->mUnk_00 + a0->mUnk_04, a0->mUnk_0c);
    u32 v3 = a0->func_ov027_020dec64_inline5();
    if (v1 <= v3 && a0->mUnk_08 <= v3 - v1) {
        Unkov027_020e1298 v4(a0->mUnk_00 + a0->mUnk_04, *a0);
        u32 v5 = a0->mUnk_08 - v2;
        if (v2 < v5) {
            Unkov027_020e1298 v6 = v4;
            v4.func_ov027_020e1298(-v1);
            a0->mUnk_04 = v4.mUnk_00 - a0->mUnk_00;
            a0->mUnk_08 += v1;
            if (v2 != 0) {
                v4 = func_ov027_020e0ce8(v6, v6.func_ov027_020e1298_inline4(v2), v4);
            }
        } else {
            a0->mUnk_08 += v1;
            v4 = a0->func_ov027_020dec64_inline4();
            if (v5 != 0) {
                v4 = func_ov027_020e0b54(v4.func_ov027_020e1298_inline4(-(v1 + v5)),
                                         v4.func_ov027_020e1298_inline4(-v1), v4);
            }
            v4.func_ov027_020e1298(-v1);
        }
        func_ov027_020e0984(a2, a3, v4);
    } else {
        Unkov027_020e03e4 v4(&a0->mUnk_0c);
        u32 v5 = func_ov027_020e02bc(a0, v1);
        func_ov027_020e0fc8(&v4, v5, Unkov027_020dfe50C(Unkov027_020dfe50C()));
        s32 **v6 = v4.mUnk_00 + v2;
        v4.mUnk_04 = v2;
        for (; v1 != 0; --v1, ++v6, ++v4.mUnk_08, a2.mUnk_00.func_ov027_020e1298_inline()) {
            s32 *v7 = func_ov027_020e0984_inline3(*a2.mUnk_00.mUnk_00);
            if (v6 != 0) {
                *v6 = v7;
            }
        }
        func_ov027_020e1154_inline(&v4, a1, a0->func_ov027_020dec64_inline4());
        func_ov027_020e1048_inline(&v4, a0->func_ov027_020dec64_inline3(), a1);
        func_ov027_020e03e4_inline4(a0);
        a0->func_ov027_020dec64_inline14(v4);
        func_ov027_020e0f84(&v4);
    }
}

struct Unkov027_020e1298 func_ov027_020e0984(struct Unkov027_020e12dc a1, struct Unkov027_020e12dc a2,
                                             struct Unkov027_020e1298 a3) {
    if (a1.mUnk_00.mUnk_00 != a2.mUnk_00.mUnk_00) {
        s32 v1 = a2.mUnk_00.func_ov027_020e12dc(a1.mUnk_00);
        while (TRUE) {
            s32 v2 = func_ov027_020e0ce8_inline(v1, a3.mUnk_0c - a3.mUnk_00);
            Unkov027_020e12dc v3 = a1.func_ov027_020e12dc_inline2(v2);
            func_ov027_020e0984_inline(a1, v3, a3.mUnk_00);
            v1 -= v2;
            a3.func_ov027_020e1298_inline2(v2);
            if (v1 == 0) {
                break;
            }
            a1 = v3;
        }
    }
    return a3;
}

struct Unkov027_020e1298 func_ov027_020e0b54(struct Unkov027_020e1298 a1, struct Unkov027_020e1298 a2,
                                             struct Unkov027_020e1298 a3) {
    while (a1.mUnk_00 != a2.mUnk_00) {
        a2.func_ov027_020e1298_inline3();
        a3.func_ov027_020e1298_inline3();
        s32 v1 = a3.mUnk_00 - (a3.mUnk_00 < a3.mUnk_08 ? a3.mUnk_04 : a3.mUnk_08);
        s32 v2;
        if ((a1.mUnk_00 >= a1.mUnk_08) == (a2.mUnk_00 >= a2.mUnk_08)) {
            v2 = func_ov027_020e0ce8_inline(a2.mUnk_00 - a1.mUnk_00, v1);
        } else {
            v2 = func_ov027_020e0ce8_inline(a2.mUnk_00 - (a2.mUnk_00 < a2.mUnk_08 ? a2.mUnk_04 : a2.mUnk_08), v1);
        }
        a2.mUnk_00 -= v2;
        func_ov027_020e0b54_inline(a2.mUnk_00, a2.mUnk_00 + (v2 + 1), a3.mUnk_00 + 1);
        a3.mUnk_00 -= v2;
    }
    return a3;
}

struct Unkov027_020e1298 func_ov027_020e0ce8(struct Unkov027_020e1298 a1, struct Unkov027_020e1298 a2,
                                             struct Unkov027_020e1298 a3) {
    while (a1.mUnk_00 != a2.mUnk_00) {
        s32 v1 = a3.mUnk_0c - a3.mUnk_00;
        s32 v2;
        if ((a1.mUnk_00 >= a1.mUnk_08) == (a2.mUnk_00 >= a2.mUnk_08)) {
            v2 = func_ov027_020e0ce8_inline(a2.mUnk_00 - a1.mUnk_00, v1);
        } else {
            v2 = func_ov027_020e0ce8_inline(a1.mUnk_0c - a1.mUnk_00, v1);
        }
        func_ov027_020e0ce8_inline3(a1.mUnk_00, a1.mUnk_00 + v2, a3.mUnk_00);
        a1.func_ov027_020e1298_inline2(v2);
        a3.func_ov027_020e1298_inline2(v2);
    }
    return a3;
}

struct Unkov027_020dfe50 *func_ov027_020e0e5c(struct Unkov027_020dfe50 *a0) {
    a0->func_ov027_020dfe50_inline2(Unkov027_020dfe50C());
    if (a0->mUnk_08.mUnk_08 != 0) {
        Unkov027_020e1298 v1 = a0->mUnk_08.func_ov027_020dec64_inline4();
        Unkov027_020e1298 v2 = a0->mUnk_08.func_ov027_020dec64_inline3();
        for (; v2.mUnk_00 != v1.mUnk_00; v2.func_ov027_020e1298_inline()) {
            if (*v2.mUnk_00 != 0) {
                func_0200119c(*v2.mUnk_00);
            }
        }
    }
    func_ov027_020e1254(&a0->mUnk_08);
    return a0;
}

struct Unkov027_020e0ef8 Unkov027_020dfe50::func_ov027_020e0ef8(s32 a1) {
    a1 += mUnk_00;
    Unkov027_020e1298 v1 = mUnk_08.func_ov027_020dec64_inline3().func_ov027_020e1298_inline5((u32) a1 >> 8);
    Unkov027_020e1298 v2 = v1;
    s32 *v3 = mUnk_08.mUnk_08 == 0 ? 0 : *v2.mUnk_00;
    return Unkov027_020e0ef8(v2, v3 + (a1 & 0xff));
}

struct Unkov027_020dec64 *func_ov027_020e0f84(struct Unkov027_020dec64 *a0) {
    if (a0->mUnk_00 != 0) {
        u32 v1 = a0->func_ov027_020dec64_inline6();
        a0->func_ov027_020dec64_inline7(v1, Unkov027_020dfe50C());
        func_0200119c(a0->mUnk_00);
    }
    return a0;
}

void func_ov027_020e0fc8(struct Unkov027_020dec64 *a0, u32 a1, struct Unkov027_020dfe50C a2) {
    s32 v1;
    s32 **v2;

    v1 = data_ov027_020eadd0;
    if ((v1 & 1) == 0) {
        data_ov027_020eaaa4 = -0xc0000002;
        data_ov027_020eadd0 = v1 | 1;
    }
    if (a1 > data_ov027_020eaaa4) {
        func_ov027_020e03cc();
    }
    v2 = (s32 **) operator new(a1 + 1 << 2);
    if (!v2) {
        printf((const char *) data_ov027_020eaae8);
        func_0208da10();
    }
    a0->mUnk_00 = v2;
    a0->mUnk_0c = a1 + 1;
}
