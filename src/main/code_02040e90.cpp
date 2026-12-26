#include "main/code_02040e90.h"
#include "main/code_0204058c.h"
#include "main/code_02040710.h"
#include "main/code_02000b98.h"
#include "main/code_02009e6c.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "code_02079d64.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "unk_virtuals.h"

CFieldUpperMap::CFieldUpperMap() {
    mUnk_98 = 0;
    mUnk_a4 = 0;
    mUnk_9c = 0;
}

CFieldUpperMap::~CFieldUpperMap() {}

void CFieldUpperMap::func_v2() {
    mUnk_94 = 0;
    mUnk_a0 = -1;
}

void CFieldUpperMap::func_v5(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    void *v6;

    mUnk_a8 = a3;
    mUnk_ac = a4;
    mUnk_b0 = a1;
    mUnk_b4 = a2;
    v1 = mUnk_a8;
    mUnk_b8 = v1 / 2;
    v2 = mUnk_ac;
    mUnk_bc = v2 / 2;
    v3 = mUnk_a8;
    mUnk_c0 = v3 / 8;
    v4 = mUnk_ac;
    v5 = v4 / 8;
    mUnk_c4 = v5;
    mUnk_c8 = mUnk_c0 * v5;
    v6 = mUnk_9c;
    if (v6 != 0) {
        func_0200119c(v6);
        mUnk_9c = 0;
    }
    mUnk_9c = (u16 *) func_02001180(mUnk_c8 << 1);
}

static inline s32 isDone02040ff8(s32 x) {
    return x == 5;
}
s32 CFieldUpperMap::func_v3(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = mUnk_a4;
    switch (v1) {
        case 0:
            mUnk_04.mUnk_00 = a2 | (a1 * 0x4);
            mUnk_04.func_0200a8b8(&mUnk_04.mUnk_04, 0x234d, 0);
            mUnk_a4 = 1;
        case 1:
            if (!isDone02040ff8(mUnk_04.mUnk_04.mUnk_14)) {
                break;
            }
            mUnk_04.func_0200a8b8(&mUnk_04.mUnk_3c, 0x234c, 0);
            mUnk_a4 = 2;
        case 2:
            if (!isDone02040ff8(mUnk_04.mUnk_3c.mUnk_14)) {
                break;
            }
            DC_StoreAll();
            mUnk_94 = a3;
            mUnk_04.func_0200a910(0, 0, 0);
            mUnk_04.func_0200aa00(0, a3 * 0x20, 0x80);
            mUnk_04.func_0200a8e0();
            mUnk_04.func_0200a900();
            mUnk_a4 = 3;
            func_020417fc(mUnk_a8, mUnk_ac);
            mUnk_a0 = -1;
        case 3:
            return 1;
    }
    return 0;
}

void CFieldUpperMap::func_v8(s32 a1) {
    if (a1 == mUnk_a0) {
        return;
    }
    mUnk_04.func_0200a8b8(&mUnk_04.mUnk_20, a1, mUnk_cc);
    mUnk_a0 = a1;
}

s32 CFieldUpperMap::func_v9() {
    s32 v1;

    v1 = mUnk_04.mUnk_20.mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    mUnk_5c = (struct Unk020417a4Z *) func_0200d52c((struct Unk0200d52c *) &mUnk_04.mUnk_20);
    mUnk_98 = 0;
    return 1;
}

void CFieldUpperMap::func_v4() {
    void *v1;

    mUnk_04.func_0200a8f0();
    v1 = mUnk_9c;
    if (v1 == 0) {
        return;
    }
    func_0200119c(v1);
    mUnk_9c = 0;
}

s32 func_020411ac(void) {
    return -2;
}

void func_020411b4(struct Unk01ff8050B **a0) {}

void func_020411b8(struct Unk020418ac *a0) {
    func_020418ac(a0);
}

void CFieldUpperMap::func_v6(s32 a1, s32 a2) {
    s32 b16;
    s32 b12;
    s32 b8;
    s32 b4;

    func_020417f0(a1 - mUnk_b8, a2 - mUnk_bc);
    b16 = mUnk_8c;
    b12 = mUnk_90;
    func_020416f8(&b16, &b12, &b8, &b4);
    func_02041454(b16, b12, b8, b4);
    mUnk_98 = 1;
}
