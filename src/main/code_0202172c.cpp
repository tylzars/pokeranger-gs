#include "main/code_02021698.h"
#include "main/code_02020bd4.h"
#include "code_02077c6c.h"
#include "code_020846d0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "code_020792f0.h"
#include "code_02081844.h"
#include "code_02077c2c.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "main/code_0203e000.h"
#include "code_02082198.h"
#include "main/code_0201f814.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02062d28.h"
#include "main/code_0201fd68.h"
#include "main/code_020218b4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205b768.h"
#include "unk_plain_types.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02012314.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"

s32 func_0203eb9c(...);

typedef s32 (*FN)(...);
extern u8 data_020a2ef8[];
extern u8 data_020a2f08[];

extern u8 data_020a2eec[];

UnkStruct_020b617c::UnkStruct_020b617c() {
    mUnk_00 = 0;
}

UnkStruct_020b617c::~UnkStruct_020b617c() {
    struct Unk02005fc4Z *v1;

    v1 = mUnk_00;
    if (v1 != 0) {
        if (v1 != 0) {
            func_02005fb0(v1);
            FreeObject(v1);
        }
        mUnk_00 = 0;
    }
}

void UnkStruct_020b617c::func_02021770() {
    Unk02005fc4Z *v1;
    Unk02005fc4Z *v2;

    v1 = mUnk_00;
    if (!v1) {
        v2 = (Unk02005fc4Z *) operator new(0xd8);
        if (v2) {
            v2 = func_02005fac(v2);
        }
        mUnk_00 = v2;
        func_02005fc4(v2);
    } else {
        func_020060c4(v1);
        func_020060fc(mUnk_00);
    }
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    data_020bd32c.func_0205c43c(6, 0);
    data_020bd32c.func_0205c43c(7, 0);
    data_020bd32c.func_0205c43c(8, 0);
    mUnk_20 = -1;
    mUnk_24 = -1;
}

void UnkStruct_020b617c::func_02021814() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    mUnk_20 = -1;
    mUnk_24 = -1;
}

void func_02021840(s32 a0) {
    func_020060b8(((s32 *) a0)[0]);
}

s32 func_02021af8(...);

void UnkStruct_020b617c::func_02021850() {
    s32 v1;
    Unk02005fc4Z *v2;

    if (func_02021af8() != 0) {
        return;
    }
    if (func_02021c0c() != 0) {
        return;
    }
    v1 = data_020bd32c.func_0205d944();
    v2 = mUnk_00;
    if (v1 == v2->mUnk_b8) {
        return;
    }
    func_020061a0(v2, 0);
    func_020060c4(mUnk_00);
    func_0200611c(mUnk_00, v1);
}

void UnkStruct_020b617c::func_020218b4() {
    s32 v1;

    v1 = data_020bd32c.func_0205d944();
    func_02021b7c();
    func_02021bb4();
    func_020061a0(mUnk_00, 0);
    func_020060c4(mUnk_00);
    func_0200611c(mUnk_00, v1);
}

void UnkStruct_020b617c::func_02021900(s32 a1) {
    s32 v1;

    if (data_020bd32c.func_0205c3a4(6) != 0) {
        return;
    }
    v1 = data_020bd32c.func_0205d980();
    if (v1 == mUnk_00->mUnk_bc && func_02021c7c(v1) != 0) {
        return;
    }
    func_02006154(mUnk_00, v1, a1);
}

void UnkStruct_020b617c::func_02021968(s32 a1) {
    func_020061a0(mUnk_00, 0);
    func_020060c4(mUnk_00);
    func_0200611c(mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021998() {
    mUnk_20 = mUnk_00->mUnk_b8;
    mUnk_24 = mUnk_00->mUnk_bc;
}

void UnkStruct_020b617c::func_020219b4(s32 a1) {
    func_020061a0(mUnk_00, 0);
    func_020060c4(mUnk_00);
    func_0200611c(mUnk_00, a1);
}

void UnkStruct_020b617c::func_020219e4(s32 a1) {
    func_020061a0(mUnk_00, 0);
    func_020060c4(mUnk_00);
    func_0200611c(mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021a14() {
    func_020061a0(mUnk_00, 0);
    func_020060c4(mUnk_00);
    func_0200611c(mUnk_00, mUnk_20);
    mUnk_20 = -1;
}

void UnkStruct_020b617c::func_02021a48(s32 a1) {
    func_02006154(mUnk_00, mUnk_24, a1);
    mUnk_24 = -1;
}

s32 UnkStruct_020b617c::func_02021a6c() {
    s32 v1;

    v1 = mUnk_20;
    if (v1 == -1) {
        if (v1 == -1 && mUnk_24 == -1) {
            return 0;
        }
    }
    return 1;
}

void UnkStruct_020b617c::func_02021a8c() {
    func_020061a0(mUnk_00, 0);
    func_020060c4(mUnk_00);
    func_0200611c(mUnk_00, data_020bd32c.func_0205c3a4(7));
}

void UnkStruct_020b617c::func_02021ac8(s32 a1) {
    func_02006154(mUnk_00, data_020bd32c.func_0205c3a4(8), a1);
}

BOOL UnkStruct_020b617c::func_02021af8() {
    return data_020bd32c.func_0205c3a4(6) == 1;
}

void UnkStruct_020b617c::func_02021b1c(s32 a1, s32 a2) {
    func_02006154(mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_02021b2c() {
    data_020bd32c.func_0205c43c(6, 1);
    data_020bd32c.func_0205c43c(7, mUnk_00->mUnk_b8 & 0xff);
    data_020bd32c.func_0205c43c(8, mUnk_00->mUnk_bc & 0xff);
}

void UnkStruct_020b617c::func_02021b7c() {
    data_020bd32c.func_0205c43c(6, 0);
}

void UnkStruct_020b617c::func_02021b98() {
    data_020bd32c.func_0205c43c(0x1a, 1);
}

void UnkStruct_020b617c::func_02021bb4() {
    data_020bd32c.func_0205c43c(0x1a, 0);
}

void UnkStruct_020b617c::func_02021bd0(s32 a1) {
    func_020061a0(mUnk_00, 0);
    func_020060c4(mUnk_00);
    func_0200611c(mUnk_00, 0x19);
    func_02006154(mUnk_00, 0x18, 0);
}

BOOL UnkStruct_020b617c::func_02021c0c() {
    return data_020bd32c.func_0205c3a4(0x1a) == 1;
}

void UnkStruct_020b617c::func_02021c30(s32 a1) {
    func_020061a0(mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021c40(s32 a1) {
    func_020061bc(mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021c50(s32 a1) {
    func_020061d0(mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021c60(s32 a1, s32 a2) {
    func_020061e4(mUnk_00, a1, a2);
}

s32 UnkStruct_020b617c::func_02021c70() {
    return mUnk_00->mUnk_c0;
}

s32 UnkStruct_020b617c::func_02021c7c(s32 a1) {
    return func_020061f4(mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021c8c() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    func_020060fc(mUnk_00);
    func_02006210(mUnk_00, 0xe5);
    func_02021e64();
}

void UnkStruct_020b617c::func_02021cd4(s32 a1) {
    func_02006210(mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021ce4() {
    func_02021e8c();
}

void UnkStruct_020b617c::func_02021cf0(s32 a1) {
    func_02006210(mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021d00() {
    func_02021eb4();
}

void UnkStruct_020b617c::func_02021d0c(s32 a1) {
    func_02021fbc();
    if (a1 >= 0) {
        func_02006210(mUnk_00, a1);
    }
    func_02021edc();
}

void UnkStruct_020b617c::func_02021d3c(s32 a1) {
    func_02021ff4();
    if (a1 >= 0) {
        func_02006210(mUnk_00, a1);
    }
    func_02021f04();
}

void UnkStruct_020b617c::func_02021d6c(s32 a1) {
    func_02006210(mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021d7c() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    func_020060fc(mUnk_00);
    func_02006210(mUnk_00, 0x1fb);
    func_02021e64();
}

void UnkStruct_020b617c::func_02021dc8() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    func_020060fc(mUnk_00);
    func_02006210(mUnk_00, 0xd0);
    func_02021f2c();
}

void UnkStruct_020b617c::func_02021e10() {
    func_02021f54();
}

void UnkStruct_020b617c::func_02021e1c() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    func_020060fc(mUnk_00);
    func_02006210(mUnk_00, 0xd1);
    func_02021f2c();
}

void UnkStruct_020b617c::func_02021e64() {
    if (mUnk_04 != -1) {
        return;
    }
    mUnk_04 = func_02006338(mUnk_00);
}

void UnkStruct_020b617c::func_02021e8c() {
    if (mUnk_08 != -1) {
        return;
    }
    mUnk_08 = func_02006338(mUnk_00);
}

void UnkStruct_020b617c::func_02021eb4() {
    if (mUnk_0c != -1) {
        return;
    }
    mUnk_0c = func_02006338(mUnk_00);
}

void UnkStruct_020b617c::func_02021edc() {
    if (mUnk_10 != -1) {
        return;
    }
    mUnk_10 = func_02006338(mUnk_00);
}

void UnkStruct_020b617c::func_02021f04() {
    if (mUnk_14 != -1) {
        return;
    }
    mUnk_14 = func_02006338(mUnk_00);
}

void UnkStruct_020b617c::func_02021f2c() {
    if (mUnk_18 != -1) {
        return;
    }
    mUnk_18 = func_02006338(mUnk_00);
}

void UnkStruct_020b617c::func_02021f54() {
    if (mUnk_1c != -1) {
        return;
    }
    mUnk_1c = func_02006338(mUnk_00);
}

void UnkStruct_020b617c::func_02021f7c() {
    s32 v1;

    v1 = mUnk_04;
    if (v1 == -1) {
        return;
    }
    func_0200635c(mUnk_00, v1);
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
}

void UnkStruct_020b617c::func_02021fbc() {
    s32 v1;

    v1 = mUnk_0c;
    if (v1 == -1) {
        return;
    }
    func_0200635c(mUnk_00, v1);
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
}

void UnkStruct_020b617c::func_02021ff4() {
    s32 v1;

    v1 = mUnk_10;
    if (v1 == -1) {
        return;
    }
    func_0200635c(mUnk_00, v1);
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
}

void UnkStruct_020b617c::func_02022028() {
    s32 v1;

    v1 = mUnk_14;
    if (v1 == -1) {
        return;
    }
    func_0200635c(mUnk_00, v1);
    mUnk_18 = -1;
    mUnk_1c = -1;
}

void UnkStruct_020b617c::func_02022058() {
    s32 v1;

    v1 = mUnk_1c;
    if (v1 == -1) {
        return;
    }
    func_0200635c(mUnk_00, v1);
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
}

void UnkStruct_020b617c::func_0202208c(s32 a1) {
    func_02006238(mUnk_00, a1);
}

void UnkStruct_020b617c::func_0202209c(s32 a1, s32 a2) {
    func_02006250(mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_020220ac(s32 a1, s32 a2) {
    func_02006284(mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_020220bc(s32 a1) {
    func_02006294(mUnk_00, a1);
}

void UnkStruct_020b617c::func_020220cc(s32 a1, s32 a2) {
    func_020062bc(mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_020220dc(s32 a1, s32 a2) {
    func_020062bc(mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_020220ec(s32 a1) {
    func_0200630c(mUnk_00, a1);
}

s32 UnkStruct_020b617c::func_020220fc() {
    return func_0200631c(mUnk_00);
}

void UnkStruct_020b617c::func_0202210c() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    func_020060fc(mUnk_00);
}

void UnkStruct_020b617c::func_0202213c(s32 a1) {
    func_020063c8(mUnk_00, a1);
}

void UnkStruct_020b617c::func_0202214c(s32 a1) {
    func_020063f8(mUnk_00, a1);
}

void UnkStruct_020b617c::func_0202215c() {
    func_02006434(mUnk_00);
}

extern u8 data_020a2fc8[];

CFaderBase::CFaderBase() {
    func_020221a8(this);
}

CFaderBase::~CFaderBase() {}

void func_020221a8(void *a0) {
    ((CFaderBase *) a0)->func_020221b4();
}

void CFaderBase::func_020221b4() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_1c = 0;
    mUnk_10 = 1;
}

void CFaderBase::func_020221d0(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_08;
    if (v1 <= 0) {
        return;
    }
    v2 = v1 - a1;
    mUnk_08 = v2;
    if (v2 < 0) {
        mUnk_08 = 0;
    }
    if (mUnk_04 != 1) {
        return;
    }
    func_02022234();
}

void CFaderBase::func_02022204() {
    if (mUnk_20 == 0) {
        return;
    }
    func_v3(mUnk_1c);
    mUnk_20 = 0;
}

void CFaderBase::func_02022234() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_08;
    if (v1 < 0) {
        v2 = mUnk_18;
        mUnk_08 = 0;
    } else {
        v3 = mUnk_0c;
        v2 = (v1 * mUnk_14 + mUnk_18 * (v3 - v1)) / v3;
    }
    mUnk_1c = v2;
    mUnk_20 = 1;
}

void CFaderBase::func_02022284(s32 a1, s32 a2, s32 a3) {
    if (a1 == 0) {
        func_v3(a3);
        mUnk_20 = 0;
        mUnk_08 = 0;
        mUnk_0c = 0;
        mUnk_1c = a3;
        return;
    }
    mUnk_04 = 1;
    mUnk_0c = a1;
    mUnk_08 = a1;
    mUnk_14 = a2;
    mUnk_1c = a2;
    mUnk_18 = a3;
    mUnk_20 = 1;
}

void CFaderBase::func_020222e4(s32 a1, s32 a2) {
    s32 v1;

    if (a2 != 0) {
        mUnk_10 = a2;
    }
    v1 = mUnk_10;
    if (v1 == 2) {
        func_02022284(a1, 0x10, 0);
        return;
    }
    if (v1 != 1) {
        return;
    }
    func_02022284(a1, -0x10, 0);
}

void CFaderBase::func_02022324(s32 a1, s32 a2) {
    s32 v1;

    if (a2 != 0) {
        mUnk_10 = a2;
    }
    v1 = mUnk_10;
    if (v1 == 2) {
        func_02022284(a1, (s16) func_v2(), 0x10);
        return;
    }
    if (v1 != 1) {
        return;
    }
    func_02022284(a1, (s16) func_v2(), -0x10);
}

s32 CFaderBase::func_020223a4() {
    s32 v1;

    if (mUnk_08 > 0) {
        return mUnk_18 == 0x10;
    }
    v1 = func_v2();
    return v1 == 0x10 || v1 == -0x10;
}

UnkStruct_020b61b0::UnkStruct_020b61b0() {
    func_02022474();
}

UnkStruct_020b61b0::~UnkStruct_020b61b0() {
    func_02022494((s32) this);
}

void UnkStruct_020b61b0::func_02022474() {
    mUnk_48 = 1;
    func_020221a8(&mUnk_00);
    func_020221a8(&mUnk_24);
}

void func_02022494(s32 a0) {
    ((CFaderBase *) a0)->func_020221b4();
    ((CFaderBase *) ((a0 + 0x24)))->func_020221b4();
}

void UnkStruct_020b61b0::func_020224ac(s32 a1) {
    if (mUnk_48 == 0) {
        return;
    }
    mUnk_00.func_020221d0(a1);
    mUnk_24.func_020221d0(a1);
}

void func_020224d8(s32 a0) {
    ((CFaderBase *) a0)->func_02022204();
    ((CFaderBase *) ((a0 + 0x24)))->func_02022204();
}

void UnkStruct_020b61b0::func_020224f0(s32 a1, s32 a2, s32 a3) {
    func_02022694();
    if (a1 == 0) {
        ((CFaderBase *) this)->func_020222e4(a2, a3);
        return;
    }
    ((CFaderBase *) (((u8 *) this + 0x24)))->func_020222e4(a2, a3);
}

void UnkStruct_020b61b0::func_02022538(s32 a1, s32 a2, s32 a3) {
    func_02022694();
    if (a1 == 0) {
        ((CFaderBase *) (s32) this)->func_02022324(a2, a3);
        return;
    }
    ((CFaderBase *) (((s32) this + 0x24)))->func_02022324(a2, a3);
}

UnkStruct_020b61b0 data_020b61b0;

s32 UnkStruct_020b61b0::func_02022580(s32 a1) {
    if (a1 == 0) {
        return ((CFaderBase *) (s32) this)->func_020223a4();
    }
    return ((CFaderBase *) (((s32) this + 0x24)))->func_020223a4();
}

void UnkStruct_020b61b0::func_020225a0(s32 a1) {
    CFaderBase *v1;

    if (a1 == 0) {
        mUnk_00.mUnk_1c = -0x10;
        v1 = &mUnk_00;
        v1->func_v3(-0x10);
        return;
    }
    mUnk_24.mUnk_1c = -0x10;
    v1 = &mUnk_24;
    v1->func_v3(-0x10);
}

void UnkStruct_020b61b0::func_020225d8(s32 a1) {
    CFaderBase *v1;

    if (a1 == 0) {
        mUnk_00.mUnk_1c = 0x10;
        v1 = &mUnk_00;
        v1->func_v3(0x10);
        return;
    }
    mUnk_24.mUnk_1c = 0x10;
    v1 = &mUnk_24;
    v1->func_v3(0x10);
}

s32 UnkStruct_020b61b0::func_02022610(s32 a1) {
    CFaderBase *v1;

    if (a1 == 0) {
        v1 = &mUnk_00;
        return v1->func_v2();
    }
    v1 = &mUnk_24;
    return v1->func_v2();
}

s32 CFaderMain::func_v2() {
    return func_0207331c((vu16 *) 0x400006c);
}

s32 CFaderSub::func_v2() {
    return func_0207331c((vu16 *) 0x400106c);
}

s32 UnkStruct_020b61b0::func_02022664(s32 a1) {
    struct Unk02022610 *a0 = (struct Unk02022610 *) this;
    if (a1 == 0) {
        return a0->mUnk_08 > 0;
    }
    return a0->mUnk_2c > 0;
}

void func_02022694(void) {
    data_020b61b0.mUnk_48 = 1;
}

void func_020226a8(void) {
    data_020b61b0.mUnk_48 = 0;
}

void CFaderSub::func_v3(s32 a1) {
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, a1);
}

void CFaderMain::func_v3(s32 a1) {
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, a1);
}

extern u8 data_020a3020[];

extern u8 data_020a302c[];

extern const struct Unk02034e8cB data_02096ce8[11];
