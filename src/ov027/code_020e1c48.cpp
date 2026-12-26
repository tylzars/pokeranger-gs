#include "ov027/code_020e1c48.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02010000.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020de078.h"
#include "main/code_0201071c.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "fx_mtx44.h"

s32 func_ov027_020e2488(...);

void UnkStruct_ov027_020e1754::func_ov027_020e1c48() {
    s32 v1;
    s32 v2;

    if (func_ov027_020e24ac(1)) {
        if (func_ov027_020e24ac(2)) {
            v1 = 140 - mUnk_58 * 280 / 240;
            mUnk_54->func_v9(v1 << 12, 0);
            if (func_ov027_020e24ac(4) && v1 >= -100 && v1 <= 0) {
                func_ov027_020e2498(6);
                mUnk_00->func_ov027_020de150(0x9d);
                mUnk_54->func_v5(0x20, 0);
                mUnk_54->func_02010968(0x4000);
            }
            if (++mUnk_58 >= 240) {
                mUnk_58 = 0;
            }
        }
        mUnk_54->func_v2(1);
    }
    if (!func_ov027_020e24ac(8)) {
        return;
    }
    if (func_ov027_020e24ac(0x80)) {
        if (mUnk_84 >= 60) {
            func_02016d1c(mUnk_04, 0, 0x2f, 0x1000, 0x1000);
            func_ov027_020e2498(0x80);
            if (mUnk_80 != 0) {
                func_ov027_020e2488(0x110);
            } else {
                func_ov027_020e2488(0x120);
            }
            mUnk_84 = 0;
        } else {
            v2 = ((s64) (mUnk_84 << 12) << 12) / 0x3c000;
            if (v2 > 0) {
                func_02016d1c(mUnk_04, 0, 0x2f, v2, 0x1000);
            }
            mUnk_84++;
        }
    }
    if (func_ov027_020e24ac(0x100)) {
        v2 = ((s64) (0xa000 - (mUnk_84 << 12)) << 12) / 0xa000;
        v2 = FX_Mul(v2, 0x4cd) + 0xb33;
        if (v2 <= 0xb33) {
            func_02016d1c(mUnk_04, 0, 0x2f, 0xb33, 0x1000);
            func_ov027_020e2498(0x100);
            func_ov027_020e2488(0x200);
            mUnk_84 = 0;
        } else {
            func_02016d1c(mUnk_04, 0, 0x2f, v2, 0x1000);
            mUnk_84++;
        }
    } else if (func_ov027_020e24ac(0x200)) {
        v2 = ((s64) (mUnk_84 << 12) << 12) / 0xa000;
        v2 = FX_Mul(v2, 0x4cd) + 0xb33;
        if (v2 >= 0x1000) {
            func_02016d1c(mUnk_04, 0, 0x2f, 0x1000, 0x1000);
            func_ov027_020e2498(0x200);
            func_ov027_020e2488(0x100);
            mUnk_84 = 0;
        } else {
            func_02016d1c(mUnk_04, 0, 0x2f, v2, 0x1000);
            mUnk_84++;
        }
    }
    if (func_ov027_020e24ac(0x400)) {
        if (mUnk_84 >= 30) {
            ((UnkStruct_02016094 *) mUnk_04)->func_02016d6c(0, 0x2f, 0);
            func_ov027_020e2498(0x400);
        } else {
            v2 = ((s64) ((30 - mUnk_84) << 12) << 12) / 0x3c000;
            if (v2 > 0) {
                func_02016d1c(mUnk_04, 0, 0x2f, v2, 0x1000);
            }
            mUnk_84++;
        }
    }
    if (func_ov027_020e24ac(0x10)) {
        mUnk_78->func_v9(0, -(mUnk_7c * 128 / 120) << 12);
        if (++mUnk_7c >= 120) {
            mUnk_78->func_v9(0, -0x80000);
            func_ov027_020e2498(0x310);
            func_ov027_020e2488(0x400);
            mUnk_7c = 0;
            mUnk_84 = 0;
        }
    }
    if (func_ov027_020e24ac(0x20)) {
        mUnk_78->func_v9(0, (mUnk_7c * 128 / 120 - 128) << 12);
        if (++mUnk_7c >= 120) {
            mUnk_78->func_v9(0, 0);
            func_ov027_020e2498(0x320);
            func_ov027_020e2488(0x400);
            mUnk_7c = 0;
            mUnk_84 = 0;
        }
    }
    mUnk_78->func_v2(1);
}

s32 func_ov027_020de150(...);

void UnkStruct_ov027_020e1754::func_ov027_020e2194() {
    G3X_Reset();
    func_0200ce88(&data_020ab4a0);
    func_0200cf88(&data_020ab4a0);
    func_0200cef8(&data_020ab4a0);
    reg_G3_SWAP_BUFFERS = 1;
}

void UnkStruct_ov027_020e1754::func_ov027_020e21cc() {
    if (!func_ov027_020e24c0()) {
        return;
    }
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) ((s32) &data_020ab4a0));
    func_0200cf88((struct Unk0200ce64 *) ((s32) &data_020ab4a0));
    if (func_ov027_020e24ac(1)) {
        mUnk_54->func_v3();
    }
    if (func_ov027_020e24ac(8)) {
        mUnk_78->func_v3();
    }
    func_0200cef8((struct Unk0200ce64 *) ((s32) &data_020ab4a0));
    reg_G3_SWAP_BUFFERS = 1;
}

void UnkStruct_ov027_020e1754::func_ov027_020e2260() {
    func_ov027_020e2488(3);
    mUnk_54->func_v5(2, 0);
    mUnk_54->func_02010968(0x8000);
    mUnk_58 = 0;
}

void UnkStruct_ov027_020e1754::func_ov027_020e22a0() {
    func_ov027_020e2488(4);
}

s32 UnkStruct_ov027_020e1754::func_ov027_020e22b0() {
    return mUnk_54->mUnk_20.mUnk_04 == 0;
}

void UnkStruct_ov027_020e1754::func_ov027_020e22c8() {
    func_ov027_020e2498(3);
    func_ov027_020e2194();
}

void UnkStruct_ov027_020e1754::func_ov027_020e22e4(s32 a1) {
    s32 v1;
    CActor *v2;
    CActor *v3;

    v1 = a1;
    func_ov027_020e2488(0x88);
    if (v1 == 3) {
        v1 += mUnk_00->func_ov027_020db43c();
    }
    v2 = mUnk_5c[v1];
    mUnk_78 = v2;
    v2->func_v5(1, 0);
    v3 = mUnk_78;
    v3->func_v9(0, 0);
    mUnk_7c = 0;
    mUnk_80 = 1;
    ((UnkStruct_02016094 *) mUnk_04)->func_02016d6c(0, 0x2f, 1);
    func_02016d1c(mUnk_04, 0, 0x2f, 0x32, 0x1000);
    mUnk_84 = 0;
}

void UnkStruct_ov027_020e1754::func_ov027_020e2388(s32 a1) {
    s32 v1;
    CActor *v2;
    CActor *v3;

    v1 = a1;
    func_ov027_020e2488(0x88);
    if (v1 == 3) {
        v1 += mUnk_00->func_ov027_020db43c();
    }
    v2 = mUnk_5c[v1];
    mUnk_78 = v2;
    v2->func_v5(1, 0);
    v3 = mUnk_78;
    v3->func_v9(0, -0x80000);
    mUnk_7c = 0;
    mUnk_80 = 0;
    ((UnkStruct_02016094 *) mUnk_04)->func_02016d6c(0, 0x2f, 1);
    func_02016d1c(mUnk_04, 0, 0x2f, 0x32, 0x1000);
    mUnk_84 = 0;
}

s32 UnkStruct_ov027_020e1754::func_ov027_020e242c() {
    return func_ov027_020e24ac(0x7b0) == 0;
}

void UnkStruct_ov027_020e1754::func_ov027_020e2448() {
    func_ov027_020e2498(0x7b8);
    mUnk_78 = 0;
    mUnk_7c = 0;
    mUnk_84 = 0;
    ((UnkStruct_02016094 *) mUnk_04)->func_02016d6c(0, 0x2f, 0);
    func_ov027_020e2194();
}

void UnkStruct_ov027_020e1754::func_ov027_020e2488(s32 a1) {
    mUnk_88 = mUnk_88 | a1;
}

void UnkStruct_ov027_020e1754::func_ov027_020e2498(s32 a1) {
    mUnk_88 = mUnk_88 & ~a1;
}

s32 UnkStruct_ov027_020e1754::func_ov027_020e24ac(s32 a1) {
    return (mUnk_88 & a1) != 0;
}

s32 UnkStruct_ov027_020e1754::func_ov027_020e24c0() {
    return mUnk_88 != 0;
}

struct Unkov027_020e24d4 *func_ov027_020e24d4(struct Unkov027_020e24d4 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 5;
    a0->mUnk_08 = 0;
    return a0;
}

void func_ov027_020e24e8(void *a0) {}

void func_ov027_020e24ec(struct Unkov027_020e24d4 *a0, s32 a1) {
    a0->mUnk_00 = (struct Unk02016c84Y *) a1;
    ((UnkStruct_ov027_020e24d4 *) a0)->func_ov027_020e2528();
}

void UnkStruct_ov027_020e24d4::func_ov027_020e24fc() {
    struct Unkov027_020e24d4 *a0 = (struct Unkov027_020e24d4 *) this;
    func_ov027_020e2584(a0, 1);
    a0->mUnk_08 = 0;
    a0->mUnk_04 = 3;
    func_ov027_020e25d4(a0);
}

void UnkStruct_ov027_020e24d4::func_ov027_020e2528() {
    struct Unkov027_020e24d4 *a0 = (struct Unkov027_020e24d4 *) this;
    func_ov027_020e2584(a0, 0);
    a0->mUnk_04 = 5;
}

void UnkStruct_ov027_020e24d4::func_ov027_020e2544() {
    struct Unkov027_020e24d4 *a0 = (struct Unkov027_020e24d4 *) this;
    s32 v1;

    if (a0->mUnk_04 == 5) {
        return;
    }
    v1 = a0->mUnk_08;
    if (v1 < 0x3c) {
        a0->mUnk_08 = v1 + 1;
        return;
    }
    a0->mUnk_08 = 0;
    func_ov027_020e25bc(a0);
    func_ov027_020e25d4(a0);
}

void func_ov027_020e2584(struct Unkov027_020e24d4 *a0, s32 a1) {
    s32 v1;

    for (v1 = 0; v1 < 3; v1++) {
        ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016d6c(0, v1 + 0x2b, a1);
    }
}

void func_ov027_020e25bc(struct Unkov027_020e24d4 *a0) {
    s32 v1;

    v1 = a0->mUnk_04 + 1;
    if (v1 >= 4) {
        v1 = 0;
    }
    a0->mUnk_04 = v1;
}

void func_ov027_020e25d4(struct Unkov027_020e24d4 *a0) {
    s32 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (a0->mUnk_04 == v1) {
            ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016c84(0, v1 + 0x2b, 0x11);
        } else {
            ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016c84(0, v1 + 0x2b, 0x10);
        }
    }
}

struct Unkov027_020e2634 *func_ov027_020e2634(struct Unkov027_020e2634 *a0) {
    a0->mUnk_00 = 5;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0xd9;
    a0->mUnk_18 = 0xd9;
    return a0;
}

void func_ov027_020e2660(void *a0) {}

void func_ov027_020e2664(struct Unkov027_020e2634 *a0, void *a1, s32 a2, s32 a3) {
    a0->mUnk_08 = (CRangerNetScene *) a1;
    a0->mUnk_0c = (struct Unk02016c84Y *) a2;
    a0->mUnk_10 = (void *) a3;
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016dfc(0, 0x1f, 1);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016dfc(0, 0x20, 1);
    ((UnkStruct_ov027_020e2634 *) a0)->func_ov027_020e27ac();
}

void UnkStruct_ov027_020e2634::func_ov027_020e26ac(s32 a1, s32 a2) {
    struct Unkov027_020e2634 *a0 = (struct Unkov027_020e2634 *) this;
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016d6c(0, 0x1f, 1);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x1f, 6);
    ((UnkStruct_02016094 *) a0->mUnk_0c)
        ->func_02016750(0, 0x1a, ((UnkStruct_020aa770 *) a0->mUnk_10)->func_0200918c(0x10000f9, 8), 0x2c, 0, 1, 1, 0);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016d6c(0, 0x20, 1);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x20, 8);
    ((UnkStruct_02016094 *) a0->mUnk_0c)
        ->func_02016750(0, 0x1a, ((UnkStruct_020aa770 *) a0->mUnk_10)->func_0200918c(0x10000f9, 9), 0x8c, 0, 1, 1, 0);
    a0->mUnk_00 = 0;
    a0->mUnk_08->func_ov027_020de084(0);
}

void UnkStruct_ov027_020e2634::func_ov027_020e27ac() {
    struct Unkov027_020e2634 *a0 = (struct Unkov027_020e2634 *) this;
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016d6c(0, 0x1f, 0);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x1f, 6);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016d6c(0, 0x20, 0);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x20, 8);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016878(0, 0x1a, 0);
    a0->mUnk_00 = 3;
    a0->mUnk_08->func_ov027_020de098();
}

s32 func_ov027_020e282c(s32 *a0) {
    return *a0 != 3;
}

void UnkStruct_ov027_020e2634::func_ov027_020e2840() {
    struct Unkov027_020e2634 *a0 = (struct Unkov027_020e2634 *) this;
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    switch (v1) {
        case 1:
        case 2:
            v2 = a0->mUnk_04;
            if (v2 >= 0x1e) {
                v1 = v1 == 1 ? a0->mUnk_14 : a0->mUnk_18;
                a0->mUnk_08->func_ov027_020db608(v1, 0);
                ((UnkStruct_ov027_020e2634 *) a0)->func_ov027_020e27ac();
                return;
            }
            a0->mUnk_04 = v2 + 1;
            break;
        default:
            break;
        case 0:
            break;
        case 3:
            break;
    }
}
