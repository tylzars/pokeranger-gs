#include "main/code_020218b4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02022580.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"

void UnkStruct_020b617c::func_020218b4() {
    s32 v1;

    v1 = func_0205d944(&data_020bd32c);
    func_02021b7c();
    func_02021bb4();
    func_020061a0((struct Unk02005fc4Z *) mUnk_00, 0);
    func_020060c4((struct Unk02005fc4Z *) mUnk_00);
    func_0200611c((struct Unk02005fc4Z *) mUnk_00, v1);
}

void UnkStruct_020b617c::func_02021900(s32 a1) {
    s32 v1;

    if (func_0205c3a4(&data_020bd32c, 6) != 0) {
        return;
    }
    v1 = func_0205d980(&data_020bd32c);
    if (v1 == mUnk_00->mUnk_bc && func_02021c7c(v1) != 0) {
        return;
    }
    func_02006154((struct Unk02005fc4Z *) mUnk_00, v1, a1);
}

void UnkStruct_020b617c::func_02021968(s32 a1) {
    func_020061a0((struct Unk02005fc4Z *) mUnk_00, 0);
    func_020060c4((struct Unk02005fc4Z *) mUnk_00);
    func_0200611c((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021998() {
    mUnk_20 = mUnk_00->mUnk_b8;
    mUnk_24 = mUnk_00->mUnk_bc;
}

void UnkStruct_020b617c::func_020219b4(s32 a1) {
    func_020061a0((struct Unk02005fc4Z *) mUnk_00, 0);
    func_020060c4((struct Unk02005fc4Z *) mUnk_00);
    func_0200611c((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_020219e4(s32 a1) {
    func_020061a0((struct Unk02005fc4Z *) mUnk_00, 0);
    func_020060c4((struct Unk02005fc4Z *) mUnk_00);
    func_0200611c((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021a14() {
    func_020061a0((struct Unk02005fc4Z *) mUnk_00, 0);
    func_020060c4((struct Unk02005fc4Z *) mUnk_00);
    func_0200611c((struct Unk02005fc4Z *) mUnk_00, mUnk_20);
    mUnk_20 = -1;
}

void UnkStruct_020b617c::func_02021a48(s32 a1) {
    func_02006154((struct Unk02005fc4Z *) mUnk_00, mUnk_24, a1);
    mUnk_24 = -1;
}

struct Unk02021a6c {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

s32 func_02021a6c(struct Unk02021a6c *a0) {
    s32 v1;

    v1 = a0->mUnk_20;
    if (v1 == -1) {
        if (v1 == -1 && a0->mUnk_24 == -1) {
            return 0;
        }
    }
    return 1;
}

void UnkStruct_020b617c::func_02021a8c() {
    func_020061a0((struct Unk02005fc4Z *) mUnk_00, 0);
    func_020060c4((struct Unk02005fc4Z *) mUnk_00);
    func_0200611c((struct Unk02005fc4Z *) mUnk_00, func_0205c3a4(&data_020bd32c, 7));
}

void UnkStruct_020b617c::func_02021ac8(s32 a1) {
    func_02006154((struct Unk02005fc4Z *) mUnk_00, func_0205c3a4(&data_020bd32c, 8), a1);
}

BOOL UnkStruct_020b617c::func_02021af8() {
    return func_0205c3a4((void *) ((s32) &data_020bd32c), 6) == 1;
}

void UnkStruct_020b617c::func_02021b1c(s32 a1, s32 a2) {
    func_02006154((struct Unk02005fc4Z *) mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_02021b2c() {
    func_0205c43c(&data_020bd32c, 6, 1);
    func_0205c43c(&data_020bd32c, 7, mUnk_00->mUnk_b8 & 0xff);
    func_0205c43c(&data_020bd32c, 8, mUnk_00->mUnk_bc & 0xff);
}

void UnkStruct_020b617c::func_02021b7c() {
    func_0205c43c(&data_020bd32c, 6, 0);
}

void UnkStruct_020b617c::func_02021b98() {
    func_0205c43c(&data_020bd32c, 0x1a, 1);
}

void UnkStruct_020b617c::func_02021bb4() {
    func_0205c43c(&data_020bd32c, 0x1a, 0);
}

void UnkStruct_020b617c::func_02021bd0(s32 a1) {
    func_020061a0((struct Unk02005fc4Z *) mUnk_00, 0);
    func_020060c4((struct Unk02005fc4Z *) mUnk_00);
    func_0200611c((struct Unk02005fc4Z *) mUnk_00, 0x19);
    func_02006154((struct Unk02005fc4Z *) mUnk_00, 0x18, 0);
}

BOOL UnkStruct_020b617c::func_02021c0c() {
    return func_0205c3a4(&data_020bd32c, 0x1a) == 1;
}

void UnkStruct_020b617c::func_02021c30(s32 a1) {
    func_020061a0((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021c40(s32 a1) {
    func_020061bc((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021c50(s32 a1) {
    func_020061d0((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021c60(s32 a1, s32 a2) {
    func_020061e4((struct Unk02005fc4Z *) mUnk_00, a1, a2);
}

s32 UnkStruct_020b617c::func_02021c70() {
    return mUnk_00->mUnk_c0;
}

s32 UnkStruct_020b617c::func_02021c7c(s32 a1) {
    return func_020061f4((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021c8c() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    func_020060fc((struct Unk02005fc4Z *) mUnk_00);
    func_02006210((struct Unk02005fc4Z *) mUnk_00, 0xe5);
    func_02021e64();
}

void UnkStruct_020b617c::func_02021cd4(s32 a1) {
    func_02006210((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021ce4() {
    func_02021e8c();
}

void UnkStruct_020b617c::func_02021cf0(s32 a1) {
    func_02006210((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021d00() {
    func_02021eb4();
}

void UnkStruct_020b617c::func_02021d0c(s32 a1) {
    func_02021fbc();
    if (a1 >= 0) {
        func_02006210((struct Unk02005fc4Z *) mUnk_00, a1);
    }
    func_02021edc();
}

void UnkStruct_020b617c::func_02021d3c(s32 a1) {
    func_02021ff4();
    if (a1 >= 0) {
        func_02006210((struct Unk02005fc4Z *) mUnk_00, a1);
    }
    func_02021f04();
}

void UnkStruct_020b617c::func_02021d6c(s32 a1) {
    func_02006210((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_02021d7c() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    func_020060fc((struct Unk02005fc4Z *) mUnk_00);
    func_02006210((struct Unk02005fc4Z *) mUnk_00, 0x1fb);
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
    func_020060fc((struct Unk02005fc4Z *) mUnk_00);
    func_02006210((struct Unk02005fc4Z *) mUnk_00, 0xd0);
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
    func_020060fc((struct Unk02005fc4Z *) mUnk_00);
    func_02006210((struct Unk02005fc4Z *) mUnk_00, 0xd1);
    func_02021f2c();
}

void UnkStruct_020b617c::func_02021e64() {
    if (mUnk_04 != -1) {
        return;
    }
    mUnk_04 = func_02006338((struct Unk02005fc4Z *) mUnk_00);
}

void UnkStruct_020b617c::func_02021e8c() {
    if (mUnk_08 != -1) {
        return;
    }
    mUnk_08 = func_02006338((struct Unk02005fc4Z *) mUnk_00);
}

void UnkStruct_020b617c::func_02021eb4() {
    if (mUnk_0c != -1) {
        return;
    }
    mUnk_0c = func_02006338((struct Unk02005fc4Z *) mUnk_00);
}

void UnkStruct_020b617c::func_02021edc() {
    if (mUnk_10 != -1) {
        return;
    }
    mUnk_10 = func_02006338((struct Unk02005fc4Z *) mUnk_00);
}

void UnkStruct_020b617c::func_02021f04() {
    if (mUnk_14 != -1) {
        return;
    }
    mUnk_14 = func_02006338((struct Unk02005fc4Z *) mUnk_00);
}

void UnkStruct_020b617c::func_02021f2c() {
    if (mUnk_18 != -1) {
        return;
    }
    mUnk_18 = func_02006338((struct Unk02005fc4Z *) mUnk_00);
}

void UnkStruct_020b617c::func_02021f54() {
    if (mUnk_1c != -1) {
        return;
    }
    mUnk_1c = func_02006338((struct Unk02005fc4Z *) mUnk_00);
}

void UnkStruct_020b617c::func_02021f7c() {
    s32 v1;

    v1 = mUnk_04;
    if (v1 == -1) {
        return;
    }
    func_0200635c((struct Unk02005fc4Z *) mUnk_00, v1);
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
    func_0200635c((struct Unk02005fc4Z *) mUnk_00, v1);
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
    func_0200635c((struct Unk02005fc4Z *) mUnk_00, v1);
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
    func_0200635c((struct Unk02005fc4Z *) mUnk_00, v1);
    mUnk_18 = -1;
    mUnk_1c = -1;
}

void UnkStruct_020b617c::func_02022058() {
    s32 v1;

    v1 = mUnk_1c;
    if (v1 == -1) {
        return;
    }
    func_0200635c((struct Unk02005fc4Z *) mUnk_00, v1);
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
}

void UnkStruct_020b617c::func_0202208c(s32 a1) {
    func_02006238((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_0202209c(s32 a1, s32 a2) {
    func_02006250((struct Unk02005fc4Z *) mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_020220ac(s32 a1, s32 a2) {
    func_02006284((struct Unk02005fc4Z *) mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_020220bc(s32 a1) {
    func_02006294((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_020220cc(s32 a1, s32 a2) {
    func_020062bc((struct Unk02005fc4Z *) mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_020220dc(s32 a1, s32 a2) {
    func_020062bc((struct Unk02005fc4Z *) mUnk_00, a1, a2);
}

void UnkStruct_020b617c::func_020220ec(s32 a1) {
    func_0200630c((struct Unk02005fc4Z *) mUnk_00, a1);
}

s32 UnkStruct_020b617c::func_020220fc() {
    return func_0200631c((struct Unk02005fc4Z *) mUnk_00);
}

void UnkStruct_020b617c::func_0202210c() {
    mUnk_04 = -1;
    mUnk_08 = -1;
    mUnk_0c = -1;
    mUnk_10 = -1;
    mUnk_14 = -1;
    mUnk_18 = -1;
    mUnk_1c = -1;
    func_020060fc((struct Unk02005fc4Z *) mUnk_00);
}

void UnkStruct_020b617c::func_0202213c(s32 a1) {
    func_020063c8((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_0202214c(s32 a1) {
    func_020063f8((struct Unk02005fc4Z *) mUnk_00, a1);
}

void UnkStruct_020b617c::func_0202215c() {
    func_02006434((struct Unk02005fc4Z *) mUnk_00);
}

extern u8 data_020a2fc8[];

void **func_0202216c(void **a0) {
    *a0 = data_020a2fc8;
    func_020221a8(a0);
    return a0;
}

void func_0202218c(void) {}

s32 func_02022190(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_020221a8(void *a0) {
    func_020221b4((struct Unk020221b4 *) a0);
}

void func_020221b4(struct Unk020221b4 *a0) {
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_10 = 1;
}

void func_020221d0(struct Unk020221d0 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_08;
    if (v1 <= 0) {
        return;
    }
    v2 = v1 - a1;
    a0->mUnk_08 = v2;
    if (v2 < 0) {
        a0->mUnk_08 = 0;
    }
    if (a0->mUnk_04 != 1) {
        return;
    }
    func_02022234(a0);
}

void func_02022204(struct Unk02022204 *a0) {
    if (a0->mUnk_20 == 0) {
        return;
    }
    ((UnkVirtuals *) a0)->func_v3(a0->mUnk_1c);
    a0->mUnk_20 = 0;
}

void func_02022234(struct Unk020221d0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_08;
    if (v1 < 0) {
        v2 = a0->mUnk_18;
        a0->mUnk_08 = 0;
    } else {
        v3 = a0->mUnk_0c;
        v2 = (v1 * a0->mUnk_14 + a0->mUnk_18 * (v3 - v1)) / v3;
    }
    a0->mUnk_1c = v2;
    a0->mUnk_20 = 1;
}

void func_02022284(struct Unk02022284 *a0, s32 a1, s32 a2, s32 a3) {
    if (a1 == 0) {
        ((UnkVirtuals *) a0)->func_v3(a3);
        a0->mUnk_20 = 0;
        a0->mUnk_08 = 0;
        a0->mUnk_0c = 0;
        a0->mUnk_1c = a3;
        return;
    }
    a0->mUnk_04 = 1;
    a0->mUnk_0c = a1;
    a0->mUnk_08 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_1c = a2;
    a0->mUnk_18 = a3;
    a0->mUnk_20 = 1;
}

void func_020222e4(struct Unk02022284 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (a2 != 0) {
        a0->mUnk_10 = a2;
    }
    v1 = a0->mUnk_10;
    if (v1 == 2) {
        func_02022284(a0, a1, 0x10, 0);
        return;
    }
    if (v1 != 1) {
        return;
    }
    func_02022284(a0, a1, -0x10, 0);
}

void func_02022324(struct Unk02022284 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (a2 != 0) {
        a0->mUnk_10 = a2;
    }
    v1 = a0->mUnk_10;
    if (v1 == 2) {
        func_02022284(a0, a1, (s16) ((UnkVirtuals *) a0)->func_v2(), 0x10);
        return;
    }
    if (v1 != 1) {
        return;
    }
    func_02022284(a0, a1, (s16) ((UnkVirtuals *) a0)->func_v2(), -0x10);
}

s32 func_020223a4(struct Unk020223a4 *a0) {
    s32 v1;

    if (a0->mUnk_08 > 0) {
        return a0->mUnk_18 == 0x10;
    }
    v1 = a0->mUnk_00->mUnk_08(a0);
    return v1 == 0x10 || v1 == -0x10;
}

UnkStruct_02022414::~UnkStruct_02022414() {}

UnkStruct_020a2fe0::~UnkStruct_020a2fe0() {}

extern u8 data_020a2fb0[];
extern u8 data_020a2fe0[];

UnkStruct_02022414 *func_02022414(UnkStruct_02022414 *a0) {
    func_0202216c((void **) a0);
    *(void **) a0 = data_020a2fb0;
    func_0202216c((void **) &a0->mUnk_24);
    *(void **) &a0->mUnk_24 = data_020a2fe0;
    func_02022474(a0);
    return a0;
}

s32 func_02022450(s32 a0) {
    func_02022494(a0);
    ((UnkStruct_0202216c *) (a0 + 0x24))->UnkStruct_0202216c::~UnkStruct_0202216c();
    ((UnkStruct_0202216c *) a0)->UnkStruct_0202216c::~UnkStruct_0202216c();
    return a0;
}

void func_02022474(UnkStruct_02022414 *a0) {
    a0->mUnk_48 = 1;
    func_020221a8(a0);
    func_020221a8(&a0->mUnk_24);
}

void func_02022494(s32 a0) {
    func_020221b4((struct Unk020221b4 *) a0);
    func_020221b4((struct Unk020221b4 *) (a0 + 0x24));
}

void func_020224ac(struct Unk020221d0 *a0, s32 a1) {
    if (a0->mUnk_48 == 0) {
        return;
    }
    func_020221d0(a0, a1);
    func_020221d0((struct Unk020221d0 *) a0->mUnk_24, a1);
}

void func_020224d8(s32 a0) {
    func_02022204((struct Unk02022204 *) a0);
    func_02022204((struct Unk02022204 *) (a0 + 0x24));
}

void func_020224f0(void *a0, s32 a1, s32 a2, s32 a3) {
    func_02022694();
    if (a1 == 0) {
        func_020222e4((struct Unk02022284 *) a0, a2, a3);
        return;
    }
    func_020222e4((struct Unk02022284 *) ((u8 *) a0 + 0x24), a2, a3);
}

void func_02022538(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_02022694();
    if (a1 == 0) {
        func_02022324((struct Unk02022284 *) a0, a2, a3);
        return;
    }
    func_02022324((struct Unk02022284 *) (a0 + 0x24), a2, a3);
}
