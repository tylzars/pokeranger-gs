#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"

struct Unkov003_02116990Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

#include "ov003/code_020ef41c.h"

void CSkyCapturePokemon::func_v2(s32 a1) {
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v1 __attribute__((aligned(4))) = mUnk_4000;
    if ((v1 & 4) != 0) {
        v2 = mUnk_1c;
        if (v2 != 0) {
            ::func_02010968((void *) this, mUnk_124);
            mUnk_4000 &= ~4;
        }
    }
    if ((mUnk_4000 & 2) != 0) {
        v3 = mUnk_3ff8;
        if (v3 != 0) {
            mUnk_3ff8 = v3 - 1;
            return;
        }
        if (mUnk_3ffc == 0) {
            v4 = data_020b6468.func_02023648(0xf2);
            Unk020031ac *pos = func_v11();
            Unk020031ac from = *pos;
            from.mUnk_00 -= 0x100000;
            from.mUnk_04 += 0x18000;
            data_020b6468.func_02025dfc(0xf2, v4, (void *) &from);
            data_020b6468.func_02025e2c(0xf2, v4, 0x800);
        }
        v7 = mUnk_3ffc + 1;
        mUnk_3ffc = v7;
        if (v7 == 0xf) {
            data_020b617c.func_0202208c(0x167);
        } else if (v7 == 0x1e) {
            Unk020031ac *pos = func_v11();
            s32 py = pos->mUnk_04;
            s32 px = pos->mUnk_00;
            Unk020031ac to;
            to.mUnk_00 = px - 0x100000;
            to.mUnk_04 = py;
            func_v10(&to);
            func_02013d90((struct Unk02013d90_24 *) &mUnk_f0, 0x8000, 0x1e, 0);
        } else if (v7 >= 0x3c) {
            mUnk_3ffc = 0;
            mUnk_21a = 0;
            mUnk_4000 &= ~2;
        }
        CCaptureActor::func_v2(a1);
        return;
    }
    ::func_ov003_020ef63c((struct Unkov003_020ef63c_2 *) this, a1);
    if ((mUnk_4000 & 1) == 0) {
        return;
    }
    if (mUnk_21a != 0) {
        return;
    }
    Unk020031ac *pos = func_v11();
    s32 v11 = pos->mUnk_00;
    s32 v12 = pos->mUnk_04;
    Unk020031ac to;
    to.mUnk_00 = v11;
    to.mUnk_04 = v12;
    Unk020031ac delta;
    delta.mUnk_00 = 0x80000 - v11;
    delta.mUnk_04 = 0x60000 - v12;
    if (func_020031ac(&delta) <= 0x1000) {
        to.mUnk_00 = 0x80000;
        to.mUnk_04 = 0x60000;
    } else {
        s32 idx = FX_Atan2Idx(delta.mUnk_04, delta.mUnk_00) >> 4 << 1;
        s32 x = to.mUnk_00 + (s32) ((((s64) FX_SinCosTable_[idx + 1] << 12) + 0x800) >> 12);
        s32 y = to.mUnk_04 + (s32) ((((s64) FX_SinCosTable_[idx] << 12) + 0x800) >> 12);
        to.mUnk_00 = x;
        to.mUnk_04 = y;
    }
    if (func_v14() == 0) {
        s32 y = to.mUnk_04;
        s32 x = to.mUnk_00;
        mUnk_b0.mUnk_00 = 1;
        mUnk_b0.mUnk_14 = x;
        mUnk_b0.mUnk_18 = y;
    } else {
        func_v10(&to);
    }
    ::func_02010a04(this, 0, 0);
}

CSkyCapturePokemon::~CSkyCapturePokemon() {}

extern u8 data_ov003_0211da4c[];

extern u8 data_ov003_0211da08[];
extern u8 data_ov003_0211db84[];
