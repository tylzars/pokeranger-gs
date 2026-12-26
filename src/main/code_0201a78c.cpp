#include "main/code_0201a78c.h"
#include "main/code_02019e94.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201ab68.h"
#include "main/code_02019218.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"

// non-matching: size

#pragma optimization_level 3

CMenuButton::CMenuButton() {
    mUnk_0c = 1;
    func_0200b29c(&mUnk_34);
    mUnk_c0 = 0;
}

CMenuButton::~CMenuButton() {}

void CMenuButton::func_v2(s32 a1) {
    func_0200b2c0(&mUnk_34);
    func_v3();
}

void CMenuButton::func_v3() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_c0 != 1) {
        return;
    }
    v1 = mUnk_e0;
    if (v1 > 0) {
        mUnk_e0 = v1 - 1;
        return;
    }
    mUnk_cc = mUnk_cc + mUnk_d4;
    mUnk_d0 = mUnk_d0 + mUnk_d8;
    v2 = mUnk_dc;
    if (v2 != 0) {
        mUnk_dc = v2 - 1;
    }
    if (mUnk_dc == 0) {
        mUnk_c0 = 0;
        mUnk_cc = mUnk_c4;
        mUnk_d0 = mUnk_c8;
    }
    v3 = mUnk_d0;
    mUnk_14 = mUnk_cc >> 0xc;
    mUnk_18 = v3 >> 0xc;
}

void CMenuButton::func_v4() {
    if (mUnk_04 == 0) {
        return;
    }
    Unk0200b91c *d = mUnk_2c->mUnk_2c == 0 ? (Unk0200b91c *) &data_020aa7d4 : &data_020aa7d4[1];
    Unk020031acB sp0(mUnk_14 << 0xc, mUnk_18 << 0xc);
    s32 m = reg_GX_DISPCNT & 0x300010;
    func_0200b95c(&mUnk_34, m, d, &sp0);
}

void CMenuButton::func_v8(s32 a1, s32 a2) {}

void CMenuButton::func_0201a940(s32 a1, s32 a2) {
    mUnk_34.mUnk_00 = mUnk_2c->mUnk_3c[a1];
    func_0200b888(&mUnk_34, a2, 0x1000, 0);
}

void CMenuButton::func_0201a96c(s32 a1) {
    if (a1 == mUnk_34.mUnk_08) {
        return;
    }
    func_0200b888(&mUnk_34, a1, 0x1000, 0);
}

void CMenuButton::func_0201a990(s32 a1, s32 a2) {
    mUnk_bc = a1;
    mUnk_10 = a2;
}

void CMenuButton::func_0201a99c(s32 a1, s32 a2) {
    mUnk_34.mUnk_70 = a1;
    mUnk_34.mUnk_74 = a2;
}

void CMenuButton::func_0201a9a8() {
    mUnk_34.mUnk_84 = 1;
}

void CMenuButton::func_0201a9b4() {
    mUnk_34.mUnk_84 = 0;
}

void CMenuButton::func_0201a9c0(s32 a1, s32 a2, s32 a3) {
    a3 = a3 > 0 ? a3 : 1;
    mUnk_c0 = 1;
    mUnk_c4 = a1 * 0x1000;
    mUnk_c8 = a2 * 0x1000;
    mUnk_cc = mUnk_14 * 0x1000;
    mUnk_d0 = mUnk_18 * 0x1000;
    mUnk_dc = a3;
    mUnk_e0 = 0;
    mUnk_d4 = (mUnk_c4 - mUnk_cc) / mUnk_dc;
    mUnk_d8 = (mUnk_c8 - mUnk_d0) / mUnk_dc;
    func_v3();
}
