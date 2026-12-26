#include "ov003/code_021122e0.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02102428.h"
#include "registers.h"
#include "ov003/code_02103d64.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"

CSkyShotObject::CSkyShotObject() {}

void CSkyShotObject::func_v2(s32 a1) {
    s32 v1;
    CSkyActor *v2;

    v1 = mUnk_1d4;
    switch (v1) {
        case 2:
            func_ov003_02112390();
            break;
        case 3:
            func_ov003_0211259c();
            break;
        case 6:
            func_ov003_02112524();
            break;
    }
    func_ov003_0210a6ac(0, 0);
    func_ov003_021125ec();
    CSkyActor::func_v2(a1);
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v2 = &mUnk_2a4;
    v2->func_v2(a1);
}

void CSkyShotObject::func_ov003_02112390() {
    struct Vec3 sp14 = mUnk_1dc;
    VEC_MultAdd(mUnk_258, &mUnk_278, (const Vec3 *) &sp14, (Vec3 *) &sp14);
    mUnk_258 += mUnk_274;
    struct Vec3 sp8 = sp14;
    mUnk_1dc.x = sp8.x;
    mUnk_1dc.y = sp8.y;
    mUnk_1dc.z = sp8.z;
    mUnk_22c = func_ov003_02100968((struct Unkov003_02100394 *) this->mUnk_1d8, (struct Unk0207178c *) &mUnk_1dc);
    s32 v3 = (s32) (0xa646e000 / (s64) mUnk_22c);
    if (mUnk_278.z > 0 && sp14.z < 0) {
        s32 v5 = mUnk_264.z;
        s32 v6 = sp14.z - v5;
        if (v6 < 0) {
            v6 = -v6;
        }
        if (v5 < 0) {
            v5 = -v5;
        }
        s32 v7 = v6 / (v5 >> 0xc);
        v3 = FX_Mul(v3, v7);
        mUnk_2a4.mUnk_214 = v3;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
    s32 v8 = func_ov003_02100998((struct Unkov003_021007a8 *) this->mUnk_1d8, (struct Unk0207178c *) &sp14);
    mUnk_130 = 0xc00 - (v8 >> 0xc);
    s32 sp4;
    s32 sp0;
    func_ov003_021007a8((struct Unkov003_021007a8 *) this->mUnk_1d8, (struct Unk0207178c *) &sp14, (s32 *) &sp4,
                        (s32 *) &sp0);
    func_v9(sp4 << 0xc, sp0 << 0xc);
    if (v3 >= 0) {
        if (v8 < 0) {
            v8 = -v8;
        }
        if (v8 <= 0x400000 && ((CSkyActor *) this)->func_ov003_021127bc(FX_Mul(v3, mUnk_1f4) + 0x20000) != 1) {
            return;
        }
    }
    func_v7();
}

void CSkyShotObject::func_ov003_02112524() {
    s32 v2 = ++mUnk_290;
    if (v2 >= mUnk_298) {
        func_v7();
        return;
    }
    if (v2 <= mUnk_294) {
        return;
    }
    CSkyContext *v3 = data_ov003_02123148;

    if (func_ov003_021126e8((CSkyActor *) &v3->mUnk_18) != 1) {
        return;
    }
    func_ov003_0210d4b4((Unkov003_0210dbccZ *) &v3->mUnk_18, 0, 0, 0x3c, mUnk_25c);
}

void func_ov003_0211259c(void) {}

void CSkyShotObject::func_ov003_021125a0() {
    mUnk_1d4 = 0;
    mUnk_1e8 = 0;
    mUnk_1e8 |= 0x100;
    mUnk_290 = 0;
    ((CSkyShadow *) &mUnk_2a4)
        ->func_ov003_0210b448((struct Unkov003_02111e08B *) this, (struct Unkov003_02122df4 *) &data_ov003_02122cd8[1]);
    mUnk_2a4.mUnk_1e8 = mUnk_2a4.mUnk_1e8 | 0x80000000;
    ((CSkyShadow *) &mUnk_2a4)->func_ov003_0210b4e0(0x20);
}

void CSkyShotObject::func_ov003_021125ec() {
    s32 v2;
    CSkyContext *v3;
    s32 sp8;
    s32 sp4;

    if ((mUnk_1e8 & 0x80000000) != 0) {
        return;
    }
    struct Vec3 spc = mUnk_1dc;
    v2 = spc.z;
    v3 = data_ov003_02123148;
    if (v2 <= -0x5000) {
        return;
    }
    if (v2 >= 0x5000) {
        return;
    }
    func_ov003_021007a8((struct Unkov003_021007a8 *) this->mUnk_1d8, (struct Unk0207178c *) &spc, (s32 *) &sp8,
                        (s32 *) &sp4);
    func_v9(sp8 << 0xc, sp4 << 0xc);
    if ((v3->mUnk_e48 & 0x80) == 0) {
        return;
    }
    if (((CSkyActor *) this)->func_ov003_021126e8((CSkyActor *) &v3->mUnk_18) != 1) {
        return;
    }
    mUnk_1e8 = (mUnk_1e8 | 0x80000000) & ~2;
    func_ov003_0210d4b4((Unkov003_0210dbccZ *) &v3->mUnk_18, 0, 0, 0x3c, mUnk_25c);
    func_v7();
}

s32 CSkyActor::func_ov003_021126e8(CSkyActor *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_1ec - mUnk_1ec;
    v2 = a1->mUnk_1f0 - mUnk_1f0;
    v3 = a1->mUnk_1f4 + mUnk_1f4;
    v4 = 0;
    if ((v1 < 0 ? -v1 : v1) > v3) {
        return v4;
    }
    if ((v2 < 0 ? -v2 : v2) > v3) {
        return v4;
    }
    if ((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12) <=
        (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        v4 = 1;
    }
    return v4;
}

void CSkyShotObject::func_v3() {
    CSkyActor *v1;

    if ((mUnk_1e8 & 0x20000000) != 0) {
        return;
    }
    CSkyActor::func_v3();
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v1 = &mUnk_2a4;
    v1->func_v3();
}

static inline s32 func_ov003_021127bc_inline(Unk020031ac *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (a0->mUnk_00 >= a1 && a0->mUnk_00 < a1 + a3 && a0->mUnk_04 >= a2 && a0->mUnk_04 < a2 + a4) {
        return 1;
    }
    return 0;
}

s32 CSkyActor::func_ov003_021127bc(s32 a1) {
    s32 v3 = a1 * 2 + 0x100000;
    s32 v4 = a1 * 2 + 0xc0000;
    s32 v2 = -a1;

    if ((mUnk_1e8 & 0x40000000) != 0) {
        if (!func_ov003_021127bc_inline(func_v11(), v2, v2, v3, v4)) {
            return 1;
        }
    } else if (func_ov003_021127bc_inline(func_v11(), v2, v2, v3, v4)) {
        mUnk_1e8 |= 0x40000000;
    }
    return 0;
}

CSkyShotObject::~CSkyShotObject() {}
