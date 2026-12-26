#include "ov003/code_0210aa8c.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02109db8.h"
#include "code_02094ec4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02102428.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

struct Unk0209cb44_10 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

CSkyShadow::CSkyShadow() : mUnk_258(0), mUnk_25c(0x1000) {}

CSkyShadow::~CSkyShadow() {}

void CSkyShadow::func_ov003_0210b448(struct Unkov003_02111e08B *a1, struct Unkov003_02122df4 *a2) {
    mUnk_258 = (CSkyActor *) a1;
    func_ov003_0210a90c((struct Unkov003_0210a90cZ *) this, (struct Unkov003_0211e4dc *) &data_ov003_02123148->mUnk_e08,
                        0x18dd, -1, 5);
    func_v5(1, 0);
    mUnk_13c = 0x10;
    mUnk_148.mUnk_8a = 6;
    mUnk_1d8 = (struct Unkov003_021007a8 *) a2;
    mUnk_128 = 1;
    mUnk_130 = 0;
    mUnk_1e8 = mUnk_1e8 | 0x49;
    func_v6();
}

void CSkyShadow::func_ov003_0210b4e0(s32 a1) {
    s32 v1;

    v1 = a1 << 0xc;
    mUnk_25c = v1 / 0x40;
}

void CSkyShadow::func_v2(s32 a1) {
    CSkyActor *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Vec3 sp0;

    v1 = mUnk_258;
    if (!v1) {
        return;
    }
    if (v1->mUnk_13c != 0) {
        if ((mUnk_1e8 & 0x80000000) != 0) {
            func_ov003_021008d8((struct Unkov003_02100394 *) mUnk_1d8, (struct Unkov003_021008d8 *) v1->func_v11(),
                                v1->mUnk_22c, (struct Unk0207178c *) &sp0);
        } else {
            sp0.x = v1->mUnk_1dc.x;
            sp0.y = v1->mUnk_1dc.y;
            sp0.z = v1->mUnk_1dc.z;
        }
        v2 = sp0.z;
        mUnk_1dc.x = sp0.x;
        mUnk_1dc.y = -0x50000;
        mUnk_1dc.z = v2;
        v3 = func_ov003_02100998((struct Unkov003_021007a8 *) mUnk_1d8, (struct Unk0207178c *) &sp0);
        if (v3 > 0x180000) {
            mUnk_13c = 0;
        } else if (v3 <= 0) {
            mUnk_13c = 6;
        } else {
            v4 = v3 * -6;
            mUnk_13c = v4 / 0x180000 + 6;
        }
        v5 = (sp0.y >> 0xc) + 0x50;
        if (v5 < 0) {
            v5 = 0;
        } else if (v5 > 0xc0) {
            mUnk_13c = 0;
            v5 = 0xc0;
        }
        v6 = mUnk_25c;
        v7 = v5 * ((v6 >> 1) - v6);
        v8 = v6 + v7 / 0xc0;
        v9 = mUnk_214;
        v10 = FX_Mul(v8, v9);
        mUnk_148.mUnk_18 = v10;
        mUnk_148.mUnk_1c = v10;
        v11 = data_ov003_02123148->mUnk_e54->mUnk_18;
        if (v11 > 0x1000) {
            v11 = 0x1000;
        }
        mUnk_14 = v11;
    } else {
        mUnk_13c = 0;
    }
    func_0201046c(1);
}
