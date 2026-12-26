#include "types.h"
#include "code_02079d64.h"
#include "ov027/code_020db65c_types.h"
#include "code_020daf90.h"
#include "ov027/code_020dafac.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov027/code_020db13c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205ea50.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020db65c.h"
#include "code_020d1654.h"
#include "ov027/code_020d68c0.h"
#include "ov027/code_020d7130.h"
#include "main/code_020620e8.h"
#include "ov027/code_020de078.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02005188.h"
#include "main/code_020096fc.h"
#include "ov027/code_020d64b4.h"
#include "ov027/code_020d7df8.h"
#include "ov027/code_020de7cc.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e1c48.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e30fc.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4ac4.h"
#include "ov027/code_020e7c50.h"
#include "main/code_02016d6c.h"
#include "gx_inlines.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "registers.h"
#include "code_0207699c.h"
#include "code_02078944.h"
#include "code_02079010.h"
#include "code_0207f3d4.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "ov004/code_0226c000.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "ov027/code_020df994.h"
#include "ov027/code_020e03e4.h"
#include "code_02085380.h"
#include "ov002/code_02108724.h"
#include "code_0208da10.h"
#include "code_02090508.h"
#include "code_02090620.h"

CRangerNetScene::CRangerNetScene()
    : CMultiPlayMenuScene(1), mUnk_23c4(0), mUnk_23c8(0x1d), mUnk_23cc(0), mUnk_23e8(0), mUnk_23ec(0), mUnk_23f0(0),
      mUnk_23f4(0), mUnk_23f8(0), mUnk_23fc(0), mUnk_2400(0), mUnk_2404(0), mUnk_2408(0), mUnk_240c(0), mUnk_2410(0),
      mUnk_2414(0), mUnk_2418(0), mUnk_241c(0), mUnk_2420(0), mUnk_2424(0), mUnk_2428(5), mUnk_2448(-1), mUnk_244c(-1),
      mUnk_2450(0), mUnk_2458(1), mUnk_245c(0), mUnk_2460(0), mUnk_2464(0), mUnk_2468(0xd9), mUnk_246c(1),
      mUnk_2470(0) {
    MI_CpuFill8(mUnk_242c, 0, 0x1c);
}

CRangerNetScene::~CRangerNetScene() {}

void func_02005f88(u32 a0);

int func_02061e80(TPData *result);

int TP_WaitCalibratedResult(TPData *result) {
    func_02005f88(1);
    return func_02061e80(result);
}

void CRangerNetScene::ReleaseResource() {
    CMultiPlayMenuScene::ReleaseResource();
    func_02005f88(0);
}

s32 CRangerNetScene::func_ov027_020dafc0() {
    if (func_ov027_020daff4() != 0 || func_ov027_020db058() != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020daff4() {
    if (func_ov027_020db0a8(0) != 0 || func_ov027_020db0a8(1) != 0 || func_ov027_020db0a8(2) != 0 ||
        func_ov027_020db0a8(6) != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db058() {
    if (func_ov027_020db0a8(3) != 0 || func_ov027_020db0a8(4) != 0 || func_ov027_020db0a8(5) != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db0a8(s32 a1) {
    return mUnk_242c[a1] == 1;
}

s32 CRangerNetScene::func_ov027_020db0c4(s32 a1) {
    s32 v1;

    v1 = data_020bd32c.func_0205c3a4_inline()->mUnk_18c4;
    if (v1 == 2) {
        return 1;
    }
    if (v1 == 1) {
        return a1 == 0;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db10c() {
    if (func_ov027_020db13c() != 0 && func_ov027_020db19c() != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db13c() {
    if (func_ov027_020db1e8(0) != 0 && func_ov027_020db1e8(1) != 0 && func_ov027_020db1e8(2) != 0 &&
        func_ov027_020db1e8(6) != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db19c() {
    if (func_ov027_020db1e8(3) != 0 && func_ov027_020db1e8(4) != 0 && func_ov027_020db1e8(5) != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db1e8(s32 a1) {
    if (data_020bd358.func_0205f06c(a1) != 0 || func_ov027_020db0a8(a1) == 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db22c() {
    if (func_ov027_020db290(0) != 0 || func_ov027_020db290(1) != 0 || func_ov027_020db290(2) != 0 ||
        func_ov027_020db290(3) != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db290(s32 a1) {
    struct Unk020bd358 *v1;

    v1 = &data_020bd358;
    if (a1 == 3) {
        if (((Unk020bd358 *) v1)->func_0205edb0(3) != 0 || ((Unk020bd358 *) v1)->func_0205edb0(4) != 0 ||
            ((Unk020bd358 *) v1)->func_0205edb0(5) != 0 || ((Unk020bd358 *) v1)->func_0205edb0(6) != 0) {
            return 1;
        }
        return 0;
    }
    return ((Unk020bd358 *) v1)->func_0205edb0(a1);
}

s32 CRangerNetScene::func_ov027_020db30c() {
    if (func_ov027_020db370(0) != 0 || func_ov027_020db370(1) != 0 || func_ov027_020db370(2) != 0 ||
        func_ov027_020db370(3) != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db370(s32 a1) {
    struct Unk020bd358 *v1;
    s32 v2;

    v1 = &data_020bd358;
    if (a1 == 3) {
        v2 = func_0205ef30(v1, 3) != 0 || func_0205ef30(v1, 4) != 0 || func_0205ef30(v1, 5) != 0 ||
             func_0205ef30(v1, 6) != 0;
        if (v2 == 0 && func_ov027_020db290(3) != 0) {
            return 1;
        }
        return 0;
    }
    if (func_0205ef30(v1, a1) == 0 && func_ov027_020db290(a1) != 0) {
        return 1;
    }
    return 0;
}

s32 CRangerNetScene::func_ov027_020db43c() {
    s32 v1;
    s32 v2;

    v1 = -1;
    for (v2 = 3; v2 <= 6; v2++) {
        if (data_020bd358.func_0205edb0(v2) != 0) {
            v1 = v2 - 3;
            break;
        }
    }
    if (v1 < 0 || v1 > 3) {
        v1 = 0;
    }
    return v1;
}

void CRangerNetScene::func_ov027_020db490(s32 *a1, s32 a2) {
    s32 v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a2 + (a2 << 1);
    while (v3 < 7 && v2 < 3) {
        if ((v3 < 3 || v3 > 5) && func_ov027_020db0a8(v3) != 0) {
            if (v1 < v4) {
                v1++;
            } else {
                a1[v2] = v3;
                v2++;
            }
        }
        v3++;
    }
    if (v2 >= 3) {
        return;
    }
    for (; v2 < 3; v2++) {
        a1[v2] = -1;
    }
}

s32 CRangerNetScene::func_ov027_020db514() {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 7; v2++) {
        if ((v2 < 3 || v2 > 5) && func_ov027_020db0a8(v2) != 0) {
            v1++;
        }
    }
    return v1;
}

void CRangerNetScene::func_ov027_020db55c(s32 *a1, s32 a2) {
    s32 v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a2 + (a2 << 1);
    while (v3 < 4 && v2 < 3) {
        if (func_ov027_020db290(v3) != 0) {
            if (v1 < v4) {
                v1++;
            } else {
                a1[v2] = v3;
                v2++;
            }
        }
        v3++;
    }
    if (v2 >= 3) {
        return;
    }
    for (; v2 < 3; v2++) {
        a1[v2] = 5;
    }
}

s32 CRangerNetScene::func_ov027_020db5d0() {
    s32 v1;

    v1 = 0;
    for (s32 v2 = 0; v2 < 4; v2++) {
        if (func_ov027_020db290(v2) != 0) {
            v1++;
        }
    }
    return v1;
}

void CRangerNetScene::func_ov027_020db608(s32 a1, s32 a2) {
    if (a2 != 0) {
        func_ov027_020db65c(a1);
        return;
    }
    func_ov027_020df91c((struct Unkov027_020dfe50 *) &mUnk_23d0, (struct Unkov027_020df91cB *) &a1,
                        Unkov027_020df91cC());
}

void CRangerNetScene::func_ov027_020db65c(s32 a) {
    switch (a) {
        case 0:
            mUnk_23ec->func_ov027_020e3830();
            mUnk_23cc = 1;
            return;
        case 1:
            mUnk_23ec->func_ov027_020e3864();
            mUnk_23cc = 0;
            return;
        case 2:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e5870();
            mUnk_23ec->func_ov027_020e3770(1, 3);
            func_ov027_020df474(1);
            return;
        case 3:
            func_02062598(0);
            func_020624d0(25);
            func_v27(-3);
            return;
        case 4:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e5a3c();
            mUnk_23ec->func_ov027_020e3770(1, 8);
            return;
        case 5:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e6764();
            mUnk_23f0->func_ov027_020e6860();
            mUnk_23ec->func_ov027_020e3770(1, 9);
            return;
        case 6: {
            s32 v[3];

            func_ov027_020db608(1, 0);
            mUnk_2400->func_ov027_020e34d0();
            func_ov027_020db55c(v, mUnk_2400->func_ov027_020e34dc());
            mUnk_23f0->func_ov027_020e79d0();
            mUnk_23f0->func_ov027_020e7acc(v, 1);
            mUnk_23ec->func_ov027_020e3770(1, 10);
            return;
        }
        case 7:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e812c();
            return;
        case 8:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e5c74();
            mUnk_23ec->func_ov027_020e3770(1, 3);
            return;
        case 9:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e69e8();
            mUnk_23ec->func_ov027_020e3770(1, 3);
            return;
        case 10:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e7c50();
            mUnk_23ec->func_ov027_020e3770(1, 3);
            mUnk_2400->func_ov027_020e3550();
            func_ov027_020df474(1);
            return;
        case 11:
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23f4->func_ov027_020e2c8c(61);
            func_ov027_020df474(0);
            return;
        case 12:
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23f4->func_ov027_020e2c8c(62);
            mUnk_23f8->func_ov027_020e2ae8(0);
            mUnk_2450 = 180;
            mUnk_244c = 0;
            func_ov027_020df474(6);
            return;
        case 13:
            func_ov027_020db608(0, 0);
            mUnk_23f4->func_ov027_020e2c8c(63);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 14:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e5eb0();
            return;
        case 15:
            func_ov027_020de150(56);
            mUnk_23f4->func_ov027_020e2c8c(1);
            func_ov027_020d1600();
            mUnk_241c->func_ov027_020e931c();
            func_ov027_020df73c(1);
            mUnk_23ec->func_ov027_020e3770(2, 17);
            func_ov027_020df474(9);
            func_ov027_020db608(0, 0);
            return;
        case 16:
            func_ov027_020de15c(56);
            func_ov027_020db608(0, 0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f4->func_ov027_020e2c8c(8);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df73c(0);
            func_ov027_020df474(2);
            return;
        case 17:
            if (mUnk_2470 != 0) {
                return;
            }
            func_ov027_020de15c(56);
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23fc->func_ov027_020e26ac(18, 19);
            mUnk_23f4->func_ov027_020e2c8c(2);
            func_ov027_020df474(4);
            return;
        case 18:
            func_ov027_020db608(1, 0);
            func_ov027_020db608(20, 0);
            mUnk_23f4->func_ov027_020e2efc();
            func_ov027_020df474(9);
            return;
        case 19:
            func_ov027_020de150(56);
            func_ov027_020db608(0, 0);
            mUnk_23f4->func_ov027_020e2c8c(1);
            mUnk_23ec->func_ov027_020e3770(2, 17);
            func_ov027_020df474(9);
            return;
        case 20:
            func_ov027_020de15c(56);
            func_ov027_020db608(1, 0);
            mUnk_241c->func_ov027_020e9358();
            return;
        case 21:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e6238(22, 1);
            func_ov027_020df474(1);
            return;
        case 22:
            func_ov027_020db608(0, 0);
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_2400->func_ov027_020e3550();
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23fc->func_ov027_020e26ac(23, 24);
            mUnk_23f4->func_ov027_020e2c8c(2);
            func_ov027_020df474(11);
            return;
        case 23:
            func_ov027_020db608(25, 0);
            return;
        case 24: {
            s32 v[3];

            func_ov027_020db608(1, 0);
            mUnk_23f4->func_ov027_020e2efc();
            mUnk_241c->func_ov027_020e93a4(v, mUnk_2400->func_ov027_020e34dc());
            mUnk_23f0->func_ov027_020e5f80(v, 1, 34);
            func_ov027_020df474(1);
            return;
        }
        case 25:
            func_ov027_020de15c(56);
            func_ov027_020db608(1, 0);
            func_ov027_020db608(26, 0);
            mUnk_241c->func_ov027_020e9358();
            mUnk_241c->func_ov027_020e9d9c();
            mUnk_2400->func_ov027_020e3550();
            func_ov027_020df8b0();
            func_ov027_020df474(1);
            return;
        case 27:
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_23fc->func_ov027_020e26ac(28, 29);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23f4->func_ov027_020e2c8c(2);
            func_ov027_020df890(7200, 52);
            mUnk_241c->func_ov027_020e9d90();
            func_ov027_020df474(11);
            return;
        case 28:
            func_ov027_020db608(30, 0);
            mUnk_241c->func_ov027_020e9d9c();
            func_ov027_020df8b0();
            return;
        case 29:
            func_ov027_020db608(0, 0);
            mUnk_23ec->func_ov027_020e3770(2, 27);
            mUnk_23f4->func_ov027_020e2c8c(3);
            mUnk_23f8->func_ov027_020e2ae8(0);
            mUnk_241c->func_ov027_020e9d9c();
            func_ov027_020df8b0();
            func_ov027_020df474(9);
            return;
        case 30:
            func_ov027_020de15c(156);
            func_ov027_020db608(1, 0);
            mUnk_241c->func_ov027_020e9358();
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f0->func_ov027_020e62f8(31);
            func_ov027_020df474(1);
            return;
        case 31:
            mUnk_23f4->func_ov027_020e2c8c(5);
            func_ov027_020df474(9);
            return;
        case 26:
            mUnk_23f4->func_ov027_020e2c8c(5);
            func_ov027_020df474(9);
            return;
        case 32:
            func_ov027_020d1654();
            mUnk_241c->func_ov027_020e92e0();
            func_ov027_020df73c(0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23f4->func_ov027_020e2c8c(0);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 33: {
            s32 v[3];

            func_ov027_020de15c(56);
            func_ov027_020de150(57);
            func_ov027_020db608(1, 0);
            mUnk_23f4->func_ov027_020e2efc();
            mUnk_2400->func_ov027_020e34d0();
            mUnk_241c->func_ov027_020e93a4(v, mUnk_2400->func_ov027_020e34dc());
            mUnk_23f0->func_ov027_020e5f80(v, 1, 34);
            func_ov027_020df474(1);
            return;
        }
        case 34: {
            s32 v0;
            s32 v1;

            mUnk_23ec->func_ov027_020e3770(2, 21);
            v0 = mUnk_241c->func_ov027_020e9370();
            v1 = mUnk_2400->func_ov027_020e34dc();
            mUnk_2400->func_ov027_020e34e4(v1 > 0, v1 < (v0 - 1) / 3, 35);
            func_ov027_020df890(7200, 48);
            func_ov027_020df474(10);
            func_ov027_020db608(0, 0);
            return;
        }
        case 35: {
            s32 v[3];

            mUnk_23f0->func_ov027_020e6238(217, 0);
            mUnk_241c->func_ov027_020e93a4(v, mUnk_2400->func_ov027_020e34dc());
            mUnk_23f0->func_ov027_020e5f80(v, 0, 34);
            mUnk_2400->func_ov027_020e3550();
            func_ov027_020df474(1);
            return;
        }
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
            func_ov027_020db608(1, 0);
            mUnk_23ec->func_ov027_020e3770(2, 27);
            mUnk_2400->func_ov027_020e3550();
            mUnk_241c->func_ov027_020e939c(a - 36);
            mUnk_241c->func_ov027_020e9d9c();
            mUnk_23f0->func_ov027_020e6144(a);
            func_ov027_020df8b0();
            func_ov027_020df474(1);
            return;
        case 48:
            func_ov027_020db608(1, 0);
            mUnk_241c->func_ov027_020e9364();
            mUnk_241c->func_ov027_020e9d9c();
            mUnk_23fc->func_ov027_020e27ac();
            mUnk_2400->func_ov027_020e3550();
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23f0->func_ov027_020e6238(49, 1);
            func_ov027_020df474(1);
            return;
        case 49:
            mUnk_23f4->func_ov027_020e2c8c(21);
            func_ov027_020df474(9);
            return;
        case 50:
            mUnk_23f4->func_ov027_020e2c8c(6);
            return;
        case 51:
            func_ov027_020db608(1, 0);
            func_ov027_020de15c(156);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_23f4->func_ov027_020e2c8c(37);
            return;
        case 52:
            func_ov027_020de15c(156);
            mUnk_241c->func_ov027_020e9364();
            mUnk_241c->func_ov027_020e9d9c();
            mUnk_23fc->func_ov027_020e27ac();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_23f4->func_ov027_020e2c8c(21);
            func_ov027_020df474(9);
            return;
        case 53:
            func_ov027_020db608(0, 0);
            func_ov027_020df474(9);
            return;
        case 54:
            func_ov027_020de150(156);
            mUnk_2404->func_ov027_020e2260();
            mUnk_23f8->func_ov027_020e2ae8(0);
            mUnk_23f4->func_ov027_020e2c8c(3);
            return;
        case 55:
            func_ov027_020df73c(0);
            mUnk_23f4->func_ov027_020e2c8c(4);
            return;
        case 56:
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23f4->func_ov027_020e2c8c(5);
            return;
        case 57:
            mUnk_23f4->func_ov027_020e2c8c(7);
            return;
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
            mUnk_2404->func_ov027_020e22a0();
            mUnk_2448 = a - 58;
            func_ov027_020df474(12);
            return;
        case 70:
            func_ov027_020de15c(156);
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f4->func_ov027_020e2c8c(mUnk_2448 + 9);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 71:
            mUnk_2470 = 1;
            func_ov027_020de15c(56);
            func_ov027_020de15c(156);
            func_ov027_020de150(163);
            func_ov027_020df8b0();
            func_ov027_020db608(0, 0);
            mUnk_23f0->func_ov027_020e8240();
            mUnk_23fc->func_ov027_020e27ac();
            mUnk_2400->func_ov027_020e3550();
            mUnk_23ec->func_ov027_020e381c();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df73c(0);
            if (mUnk_241c->func_ov027_020e9da8() == 1) {
                mUnk_23f4->func_ov027_020e2c8c(36);
            } else {
                mUnk_23f4->func_ov027_020e2e14(mUnk_241c->func_ov027_020e9db0(), mUnk_241c->func_ov027_020e9db8());
            }
            func_ov027_020df474(2);
            return;
        case 72:
            func_ov027_020de15c(56);
            func_ov027_020de15c(156);
            func_ov027_020de150(163);
            func_ov027_020db608(0, 0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df73c(0);
            mUnk_23f4->func_ov027_020e2c8c(22);
            func_ov027_020df474(2);
            return;
        case 73:
            func_ov027_020de15c(56);
            func_ov027_020de15c(156);
            func_ov027_020de150(163);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f8->func_ov027_020e2b78();
            func_ov027_020df73c(0);
            mUnk_23f4->func_ov027_020e2c8c(35);
            func_ov027_020df474(0);
            return;
        case 74:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e63a0();
            return;
        case 75:
            func_ov027_020de150(56);
            mUnk_23f4->func_ov027_020e2c8c(38);
            func_ov027_020d1600();
            mUnk_2420->func_ov027_020d74e8(2);
            func_ov027_020df73c(3);
            mUnk_23ec->func_ov027_020e3770(2, 76);
            func_ov027_020df474(13);
            func_ov027_020db608(0, 0);
            return;
        case 76:
            func_ov027_020de15c(56);
            func_ov027_020db608(1, 0);
            mUnk_2420->func_ov027_020d69a4(81);
            return;
        case 77:
            func_ov027_020de15c(56);
            func_ov027_020db608(1, 0);
            mUnk_2420->func_ov027_020d69a4(81);
            mUnk_23f0->func_ov027_020e65fc(78);
            func_ov027_020df474(1);
            return;
        case 78:
            func_ov027_020df474(13);
            return;
        case 79:
            func_ov027_020de15c(156);
            func_ov027_020db608(1, 0);
            mUnk_2420->func_ov027_020d69a4(81);
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f0->func_ov027_020e669c(80);
            func_ov027_020df474(1);
            return;
        case 80:
            func_ov027_020df474(13);
            return;
        case 81:
            func_ov027_020d1654();
            func_ov027_020df73c(0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23f4->func_ov027_020e2c8c(0);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 82:
            func_ov027_020de15c(56);
            func_ov027_020de150(57);
            func_ov027_020db608(1, 0);
            mUnk_23f4->func_ov027_020e2efc();
            mUnk_23f0->func_ov027_020e6460(mUnk_2420->func_ov027_020d69b4(), 83);
            func_ov027_020df474(1);
            return;
        case 83:
            mUnk_23ec->func_ov027_020e3770(2, 77);
            func_ov027_020df474(15);
            func_ov027_020db608(0, 0);
            return;
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
            func_ov027_020db608(1, 0);
            mUnk_23ec->func_ov027_020e3770(2, 79);
            mUnk_23f0->func_ov027_020e6554();
            func_ov027_020df474(1);
            return;
        case 96:
            func_ov027_020db608(0, 0);
            func_ov027_020df474(13);
            return;
        case 97:
            func_ov027_020de150(156);
            mUnk_2404->func_ov027_020e2260();
            mUnk_23f8->func_ov027_020e2ae8(0);
            mUnk_23f4->func_ov027_020e2c8c(39);
            return;
        case 98:
            func_ov027_020df73c(0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23f4->func_ov027_020e2c8c(40);
            return;
        case 99:
        case 100:
        case 101:
        case 102:
        case 103:
        case 104:
        case 105:
        case 106:
        case 107:
        case 108:
        case 109:
        case 110:
            mUnk_2404->func_ov027_020e22a0();
            mUnk_2448 = a - 99;
            func_ov027_020df474(14);
            return;
        case 111:
            func_ov027_020de15c(156);
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f4->func_ov027_020e2c8c(mUnk_2448 + 41);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 112:
        case 113:
            func_ov027_020de15c(156);
            func_ov027_020de150(163);
            func_ov027_020db608(0, 0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df73c(0);
            if (a == 113) {
                mUnk_23f4->func_ov027_020e2c8c(54);
            } else {
                mUnk_23f4->func_ov027_020e2c8c(53);
            }
            func_ov027_020df474(2);
            return;
        case 114:
            func_ov027_020de15c(156);
            func_ov027_020de150(163);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_2404->func_ov027_020e22c8();
            mUnk_23f8->func_ov027_020e2b78();
            func_ov027_020df73c(0);
            mUnk_23f4->func_ov027_020e2c8c(55);
            func_ov027_020df474(0);
            return;
        case 115:
            mUnk_23f4->func_ov027_020e2c8c(39);
            return;
        case 116:
            mUnk_23f4->func_ov027_020e2c8c(56);
            return;
        case 117: {
            s32 v[3];

            func_ov027_020db608(1, 0);
            mUnk_2400->func_ov027_020e34d0();
            func_ov027_020db490(v, mUnk_2400->func_ov027_020e34dc());
            mUnk_23f0->func_ov027_020e6c10();
            mUnk_23f0->func_ov027_020e6cf8(v, 1);
            mUnk_23ec->func_ov027_020e3770(1, 118);
            return;
        }
        case 118:
            func_ov027_020db608(1, 0);
            mUnk_2400->func_ov027_020e3550();
            mUnk_23f0->func_ov027_020e6e70();
            mUnk_23ec->func_ov027_020e3770(1, 9);
            func_ov027_020df474(1);
            return;
        case 119: {
            s32 v0 = func_ov027_020db514();
            s32 v1 = mUnk_2400->func_ov027_020e34dc();

            mUnk_2400->func_ov027_020e34e4(v1 > 0, v1 < (v0 - 1) / 3, 120);
            func_ov027_020df474(3);
            func_ov027_020db608(0, 0);
            return;
        }
        case 120: {
            s32 v[3];

            mUnk_23f0->func_ov027_020e7060(217, 0);
            func_ov027_020db490(v, mUnk_2400->func_ov027_020e34dc());
            mUnk_23f0->func_ov027_020e6cf8(v, 0);
            mUnk_2400->func_ov027_020e3550();
            func_ov027_020df474(1);
            return;
        }
        case 121:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e72f4();
            mUnk_23ec->func_ov027_020e3770(1, 122);
            return;
        case 122:
            func_ov027_020db608(1, 0);
            mUnk_23f0->func_ov027_020e74b4();
            mUnk_23ec->func_ov027_020e3770(1, 9);
            return;
        case 123:
        case 124:
        case 125:
        case 126:
        case 127:
        case 128:
        case 129: {
            UnkStruct_ov027_020e3984 *v0;
            s32 v1;

            func_ov027_020db608(1, 0);
            mUnk_2400->func_ov027_020e3550();
            if (func_ov027_020db0c4(a - 123) && a != 129) {
                if (a >= 126) {
                    mUnk_23f0->func_ov027_020e7710(a);
                } else {
                    mUnk_23f0->func_ov027_020e7060(a, 1);
                }
                func_ov027_020df474(1);
                return;
            }
            v0 = mUnk_23f0->func_ov027_020e551c();
            if (v0 != NULL) {
                v0->func_ov027_020e42c0(0);
            }
            v1 = 59;
            if (a == 123) {
                v1 = 58;
            } else if (a == 129) {
                v1 = 60;
            }
            mUnk_23f4->func_ov027_020e2c8c(v1);
            mUnk_23f0->func_ov027_020e5564(a);
            mUnk_2458 = a < 126 || a > 128;
            func_ov027_020df474(16);
            return;
        }
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135: {
            s32 v0;

            mUnk_23f4->func_ov027_020e2c8c(57);
            v0 = a - 130;
            mUnk_23fc->func_ov027_020e26ac(v0 + 136, v0 + 148);
            mUnk_23ec->func_ov027_020e3770(1, v0 + 148);
            mUnk_2410->func_ov027_020e8598(v0);
            func_ov027_020df474(4);
            return;
        }
        case 136:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
            func_ov027_020db608(1, 0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23fc->func_ov027_020e27ac();
            mUnk_244c = a - 136;
            func_020629b8(&data_020bd52c);
            func_ov027_020df474(17);
            return;
        case 142:
        case 143:
        case 144:
        case 145:
        case 146:
        case 147:
            ((Unk020bd32cA *) (data_020bd32c.mUnk_00 + data_020bd32c.mUnk_04))->mUnk_32 = a - 97;
            func_v27(53);
            return;
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
            func_ov027_020db608(1, 0);
            if (a >= 151) {
                mUnk_23f0->func_ov027_020e7884(a);
                mUnk_23ec->func_ov027_020e3770(1, 122);
            } else {
                s32 v[3];

                func_ov027_020db490(v, mUnk_2400->func_ov027_020e34dc());
                mUnk_23f0->func_ov027_020e71a0(a, v);
                mUnk_23ec->func_ov027_020e3770(1, 118);
            }
            mUnk_23f4->func_ov027_020e2efc();
            mUnk_23fc->func_ov027_020e27ac();
            mUnk_2410->func_ov027_020e8588();
            func_ov027_020df474(1);
            return;
        case 154:
        case 155:
        case 156:
        case 157:
        case 158:
        case 159:
            mUnk_244c = a - 154;
            mUnk_2450 = 180;
            func_020629b8(&data_020bd52c);
            func_ov027_020df474(18);
            return;
        case 160:
            mUnk_2410->func_ov027_020e8588();
            mUnk_23f4->func_ov027_020e2c8c(63);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 161: {
            s32 v0 = func_ov027_020db5d0();
            s32 v1 = mUnk_2400->func_ov027_020e34dc();

            mUnk_2400->func_ov027_020e34e4(v1 > 0, v1 < (v0 - 1) / 3, 162);
            func_ov027_020df474(3);
            func_ov027_020db608(0, 0);
            return;
        }
        case 162: {
            s32 v[3];

            mUnk_23f0->func_ov027_020e7ea8(217, 0);
            func_ov027_020db55c(v, mUnk_2400->func_ov027_020e34dc());
            mUnk_23f0->func_ov027_020e7acc(v, 0);
            mUnk_2400->func_ov027_020e3550();
            func_ov027_020df474(1);
            return;
        }
        case 163:
        case 164:
        case 165:
        case 166: {
            UnkStruct_ov027_020e3984 *v0;

            mUnk_2428 = a - 163;
            func_ov027_020db608(1, 0);
            if (func_ov027_020db370(mUnk_2428)) {
                mUnk_23f0->func_ov027_020e7ea8(a, 1);
                mUnk_2400->func_ov027_020e3550();
                func_ov027_020df474(1);
                return;
            }
            v0 = mUnk_23f0->func_ov027_020e551c();
            if (v0 != NULL) {
                v0->func_ov027_020e42c0(0);
            }
            mUnk_23f4->func_ov027_020e2c8c(64);
            mUnk_23f0->func_ov027_020e5564(a);
            func_ov027_020df474(19);
            return;
        }
        case 167:
        case 168:
        case 169:
        case 170: {
            s32 v0;

            mUnk_23ec->func_ov027_020e3770(1, mUnk_2428 + 171);
            mUnk_23f4->func_ov027_020e2c8c(mUnk_2428 + 65);
            mUnk_240c->func_ov027_020e82c8(0, mUnk_2428 + 175, 1);
            v0 = 0;
            if (mUnk_2428 == 3) {
                v0 = func_ov027_020db43c();
            }
            mUnk_2410->func_ov027_020e86f4(mUnk_2428 + v0);
            func_ov027_020df474(20);
            return;
        }
        case 171:
        case 172:
        case 173:
        case 174: {
            s32 v[3];

            func_ov027_020db608(1, 0);
            mUnk_23ec->func_ov027_020e3770(1, 10);
            mUnk_23f4->func_ov027_020e2efc();
            func_ov027_020db55c(v, mUnk_2400->func_ov027_020e34dc());
            mUnk_23f0->func_ov027_020e7fe0(a, v);
            mUnk_240c->func_ov027_020e839c();
            mUnk_2410->func_ov027_020e8588();
            func_ov027_020df474(1);
            return;
        }
        case 175:
            func_ov027_020de150(56);
            func_ov027_020db608(0, 0);
            func_ov027_020d1600();
            mUnk_2420->func_ov027_020d74e8(14);
            func_ov027_020df73c(2);
            mUnk_240c->func_ov027_020e839c();
            mUnk_23f4->func_ov027_020e2c8c(69);
            mUnk_23ec->func_ov027_020e3770(2, 179);
            mUnk_2408->func_ov027_020e24fc();
            mUnk_2410->func_ov027_020e8778(0);
            func_ov027_020df474(21);
            return;
        case 176:
        case 177:
        case 178: {
            s32 v0;

            func_ov027_020de150(56);
            func_ov027_020db608(0, 0);
            func_ov027_020d1600();
            v0 = a - 176;
            mUnk_2424->func_ov027_020d80dc(v0);
            func_ov027_020df73c(2);
            mUnk_240c->func_ov027_020e839c();
            mUnk_23f4->func_ov027_020e2c8c(v0 + 70);
            mUnk_23ec->func_ov027_020e3770(2, v0 + 180);
            mUnk_2408->func_ov027_020e24fc();
            mUnk_2410->func_ov027_020e8778(mUnk_2428);
            func_ov027_020df474(22);
            return;
        }
        case 179:
            func_ov027_020de15c(56);
            func_ov027_020db608(1, 0);
            mUnk_2420->func_ov027_020d69a4(183);
            return;
        case 180:
        case 181:
        case 182:
            func_ov027_020de15c(56);
            func_ov027_020db608(1, 0);
            mUnk_2424->func_ov027_020d8100(183);
            return;
        case 183:
            func_ov027_020db608(0, 0);
            func_ov027_020df73c(0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_2408->func_ov027_020e2528();
            mUnk_2410->func_ov027_020e8588();
            mUnk_23f4->func_ov027_020e2c8c(73);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 184:
        case 185:
            func_ov027_020de15c(56);
            func_ov027_020de150(163);
            func_ov027_020df73c(0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_2408->func_ov027_020e2528();
            mUnk_2410->func_ov027_020e8588();
            mUnk_23f4->func_ov027_020e2c8c(75);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 186:
            func_ov027_020de15c(56);
            func_ov027_020de150(57);
            mUnk_2408->func_ov027_020e2528();
            mUnk_23ec->func_ov027_020e3770(2, mUnk_2428 + 187);
            if (mUnk_2428 == 0) {
                mUnk_23f4->func_ov027_020e2c8c(74);
                mUnk_23f8->func_ov027_020e2ae8(2);
                func_ov027_020df890(3600, mUnk_2428 + 187);
                func_ov027_020df474(23);
                return;
            }
            func_ov027_020db65c(196);
            return;
        case 187:
            func_ov027_020db608(1, 0);
            mUnk_2420->func_ov027_020d69a4(191);
            mUnk_23f8->func_ov027_020e2b78();
            func_ov027_020df474(21);
            return;
        case 188:
        case 189:
        case 190:
            func_ov027_020db608(1, 0);
            mUnk_2424->func_ov027_020d8100(191);
            mUnk_23f8->func_ov027_020e2b78();
            func_ov027_020df474(22);
            return;
        case 191:
            func_ov027_020de15c(156);
            func_ov027_020de150(163);
            func_ov027_020db608(0, 0);
            func_ov027_020df73c(0);
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23fc->func_ov027_020e27ac();
            mUnk_240c->func_ov027_020e839c();
            mUnk_2410->func_ov027_020e8588();
            mUnk_23f4->func_ov027_020e2c8c(76);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 192:
            mUnk_2420->func_ov027_020d69d4();
            func_ov027_020df8b0();
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_23f4->func_ov027_020e2efc();
            func_ov027_020df474(21);
            return;
        case 193:
        case 194:
        case 195:
            mUnk_2424->func_ov027_020d86f4();
            func_ov027_020df8b0();
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_23f4->func_ov027_020e2efc();
            func_ov027_020df474(22);
            return;
        case 196: {
            s32 v0;

            func_ov027_020df890(3600, mUnk_2428 + 187);
            if (mUnk_2428 == 0) {
                mUnk_23f4->func_ov027_020e2e80(mUnk_2420->func_ov027_020d752c(), mUnk_2420->func_ov027_020d751c(),
                                               mUnk_2420->func_ov027_020d7524(), 0);
            } else {
                s32 v1 = mUnk_2424->func_ov027_020d8708();
                char *v2 = mUnk_2424->func_ov027_020d8700();

                mUnk_23f4->func_ov027_020e2eac(v1, v2, mUnk_2428);
            }
            mUnk_240c->func_ov027_020e82c8(1, mUnk_2428 + 197, 0);
            v0 = 0;
            if (mUnk_2428 == 3) {
                v0 = func_ov027_020db43c();
            }
            mUnk_2410->func_ov027_020e8844(mUnk_2428 + v0);
            func_ov027_020df474(24);
            return;
        }
        case 197:
            func_ov027_020df8b0();
            mUnk_240c->func_ov027_020e839c();
            mUnk_2420->func_ov027_020d69d4();
            func_ov027_020df474(21);
            return;
        case 198:
        case 199:
        case 200:
            func_ov027_020df8b0();
            mUnk_240c->func_ov027_020e839c();
            mUnk_2424->func_ov027_020d86f4();
            func_ov027_020df474(22);
            return;
        case 201:
            func_ov027_020db608(0, 0);
            func_ov027_020df890(3600, mUnk_2428 + 187);
            if (mUnk_2428 == 0) {
                mUnk_23f4->func_ov027_020e2e80(mUnk_2420->func_ov027_020d752c(), mUnk_2420->func_ov027_020d751c(),
                                               mUnk_2420->func_ov027_020d7524(), 1);
            } else {
                mUnk_23f4->func_ov027_020e2eac(mUnk_2424->func_ov027_020d8708(), mUnk_2424->func_ov027_020d8700(), 5);
            }
            mUnk_23fc->func_ov027_020e26ac(mUnk_2428 + 202, mUnk_2428 + 187);
            func_ov027_020df474(25);
            return;
        case 202:
            func_ov027_020df8b0();
            mUnk_2420->func_ov027_020d69d4();
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23fc->func_ov027_020e27ac();
            mUnk_23f4->func_ov027_020e2c8c(77);
            mUnk_23f8->func_ov027_020e2ae8(0);
            mUnk_2410->func_ov027_020e8958(mUnk_2420->func_ov027_020d752c(), mUnk_2420->func_ov027_020d751c(),
                                           mUnk_2420->func_ov027_020d7524());
            func_ov027_020df474(21);
            return;
        case 203:
        case 204:
        case 205:
            func_ov027_020df8b0();
            mUnk_2424->func_ov027_020d86f4();
            mUnk_23ec->func_ov027_020e381c();
            mUnk_23fc->func_ov027_020e27ac();
            mUnk_23f4->func_ov027_020e2c8c(77);
            mUnk_23f8->func_ov027_020e2ae8(0);
            mUnk_2410->func_ov027_020e89ec(mUnk_2424->func_ov027_020d8708(), mUnk_2424->func_ov027_020d8700());
            func_ov027_020df474(22);
            return;
        case 206:
            func_ov027_020de150(156);
            mUnk_2404->func_ov027_020e22e4(mUnk_2428);
            func_ov027_020df474(26);
            return;
        case 207:
            func_ov027_020de15c(156);
            if (mUnk_2428 == 0) {
                mUnk_2420->func_ov027_020d69d4();
                func_ov027_020df474(21);
                return;
            }
            mUnk_2424->func_ov027_020d86f4();
            func_ov027_020df474(22);
            return;
        case 208:
            mUnk_2404->func_ov027_020e2448();
            return;
        case 210:
            func_ov027_020de150(163);
            func_ov027_020de150(156);
            func_ov027_020df73c(0);
            mUnk_2404->func_ov027_020e2448();
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_23f4->func_ov027_020e2c8c(79);
            func_ov027_020df474(0);
            return;
        case 209:
            func_ov027_020de150(163);
            func_ov027_020de150(156);
            func_ov027_020df73c(0);
            mUnk_2404->func_ov027_020e2388(mUnk_2428);
            mUnk_23f4->func_ov027_020e2efc();
            mUnk_23f8->func_ov027_020e2b78();
            mUnk_23f4->func_ov027_020e2c8c(78);
            func_ov027_020df474(27);
            return;
        case 211:
            func_ov027_020de15c(156);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 212:
            func_ov027_020de150(157);
            func_ov027_020df73c(0);
            mUnk_23f4->func_ov027_020e2c8c(80);
            mUnk_23f8->func_ov027_020e2ae8(1);
            func_ov027_020df474(2);
            return;
        case 213:
            func_ov027_020db608(1, 0);
            func_020624d0(25);
            data_020b61b0.func_02022538(0, 10, 2);
            data_020b61b0.func_02022538(1, 10, 2);
            func_ov027_020df474(7);
            return;
        case 214:
            mUnk_2418 = 0;
            mUnk_2414 = new UnkStruct_ov027_020d7db4(this);
            func_ov027_020df474(8);
            return;
        case 215:
            mUnk_2418 = 1;
            return;
        case 216:
            mUnk_23f0->func_ov027_020e5b54();
            func_ov027_020df474(1);
            return;
        case 217:
        case 218:
        case 219:
        case 220:
            return;
    }
}

s32 CRangerNetScene::func_ov027_020de078() {
    return mUnk_2418;
}

void CRangerNetScene::func_ov027_020de084(s32 a1) {
    func_ov027_020e29a4(mUnk_23e8, a1);
}

void CRangerNetScene::func_ov027_020de098() {
    func_ov027_020e29e0(mUnk_23e8);
}

void CRangerNetScene::func_ov027_020de0ac() {
    s32 v1;
    void *v2;

    func_0200565c((struct Unk02004304 *) mUnk_23c4, 0);
    v1 = mUnk_2428;
    v2 = &data_020bd358;
    if (v1 == 3) {
        func_0205ee54((struct Unk0205ebd4 *) v2, 3, 1);
        func_0205ee54((struct Unk0205ebd4 *) v2, 4, 1);
        func_0205ee54((struct Unk0205ebd4 *) v2, 5, 1);
        func_0205ee54((struct Unk0205ebd4 *) v2, 6, 1);
        return;
    }
    func_0205ee54((struct Unk0205ebd4 *) v2, v1, 1);
}

s32 CRangerNetScene::func_ov027_020de128() {
    return func_02005188((struct Unk02004304 *) mUnk_23c4);
}

void CRangerNetScene::func_ov027_020de13c() {
    func_020056e4((struct Unk02004304 *) mUnk_23c4);
}

void CRangerNetScene::func_ov027_020de150(s32 a1) {
    func_020624f8(a1);
}

void CRangerNetScene::func_ov027_020de15c(s32 a1) {
    func_0206250c(a1);
}

void CRangerNetScene::func_v15() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void CRangerNetScene::func_v16() {
    data_020aa7a0.func_02009dd0(1);
    data_020aa7a0.func_02009de4(0x60);
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(0);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(8);
    GXS_SetOBJVRamModeChar(0x10);
}

void CRangerNetScene::func_v21() {
    GX_SetVisiblePlane(0x1f);
    GXS_SetVisiblePlane(0x8);
}

void CRangerNetScene::func_v22() {
    func_02062474(0x33, 0x32);
    func_020624e4(0x113);
    func_020624e4(0x114);
    func_020624e4(0x177);
    func_020624e4(0x178);
    func_020624e4(0x17d);
    func_020624e4(0xe5);
    func_020624e4(0x1fb);
    mUnk_2398->func_0200910c(0x010000f7);
    mUnk_2398->func_0200910c(0x010000f8);
    mUnk_2398->func_0200910c(0x010000f9);
    mUnk_2398->func_0200910c(0x010000f0);
    mUnk_2398->func_0200910c(0x010000f1);
    mUnk_2398->func_0200910c(0x0100010b);
    mUnk_2398->func_0200910c(0x01000041);
    mUnk_10.func_02018354(1, 0x138b, 0x300, 0x2000, 0, 1, 0);
    mUnk_10.func_02018354(0, 0x138a, 0x36e0, 0x800, 0, 1, 1);
    func_ov027_020deae8();
    func_ov027_020dec10();
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_10.func_02016dfc(0, v1, 3);
        mUnk_10.func_02016dfc(0, v1 + 10, 3);
        mUnk_10.func_02016dfc(0, v1 + 14, 3);
        mUnk_10.func_02016dfc(0, v1 + 18, 3);
    }
    mUnk_10.func_02016d6c(0, 25, 0);
    func_ov027_020df73c(0);
    struct Unk02004304 *v2 = (struct Unk02004304 *) new UnkStruct_02004304(1);
    mUnk_23c4 = (struct Unk02004360 *) v2;
    struct Unkov027_020e2978 *v3 = (struct Unkov027_020e2978 *) operator new(0xc);
    if (v3 != 0) {
        v3 = func_ov027_020e2978(v3);
    }
    mUnk_23e8 = (struct Unkov027_020e2aa8Z *) v3;
    func_ov027_020e2994(mUnk_23e8, (s32) &mUnk_10);
    struct Unkov027_020e3748 *v4 = (struct Unkov027_020e3748 *) operator new(0x10);
    if (v4 != 0) {
        v4 = func_ov027_020e3748(v4);
    }
    mUnk_23ec = (UnkStruct_ov027_020e3748 *) v4;
    func_ov027_020e3768((struct Unkov027_020e3768Z *) mUnk_23ec, this, (s32) &mUnk_10);
    ((UnkStruct_ov027_020e3748 *) mUnk_23ec)->func_ov027_020e3864();
    mUnk_23f0 = new UnkStruct_ov027_020e537c();
    func_ov027_020e53f0((struct Unkov027_020e537c *) mUnk_23f0, this, (s32) &mUnk_10, (s32) mUnk_2398);
    struct Unkov027_020e2ba8 *v6 = (struct Unkov027_020e2ba8 *) operator new(0x30);
    if (v6 != 0) {
        v6 = func_ov027_020e2ba8(v6);
    }
    mUnk_23f4 = (UnkStruct_ov027_020e2ba8 *) v6;
    func_ov027_020e2bf0((struct Unkov027_020e2ba8 *) mUnk_23f4, this, (s32) &mUnk_10, (s32) mUnk_2398);
    struct Unkov027_020e2acc *v7 = (struct Unkov027_020e2acc *) operator new(0x8);
    if (v7 != 0) {
        v7 = func_ov027_020e2acc(v7);
    }
    mUnk_23f8 = (UnkStruct_ov027_020e2acc *) v7;
    func_ov027_020e2ae0((struct Unkov027_020e2acc *) mUnk_23f8, (s32) &mUnk_10, (s32) mUnk_2398);
    struct Unkov027_020e2634 *v8 = (struct Unkov027_020e2634 *) operator new(0x1c);
    if (v8 != 0) {
        v8 = func_ov027_020e2634(v8);
    }
    mUnk_23fc = (UnkStruct_ov027_020e2634 *) v8;
    func_ov027_020e2664((struct Unkov027_020e2634 *) mUnk_23fc, this, (s32) &mUnk_10, (s32) mUnk_2398);
    struct Unkov027_020e3460 *v9 = (struct Unkov027_020e3460 *) operator new(0x18);
    if (v9 != 0) {
        v9 = func_ov027_020e3460(v9);
    }
    mUnk_2400 = (UnkStruct_ov027_020e3460 *) v9;
    func_ov027_020e348c((struct Unkov027_020e3460 *) mUnk_2400, this, (struct Unk02016c84Y *) &mUnk_10);
    UnkStruct_ov027_020e84e0 *v10 = (UnkStruct_ov027_020e84e0 *) operator new(0xc);
    if (v10 != 0) {
        v10 = ((UnkStruct_ov027_020e84e0 *) v10)->func_ov027_020e84e0();
    }
    mUnk_2410 = (UnkStruct_ov027_020e84e0 *) v10;
    ((UnkStruct_ov027_020e84e0 *) mUnk_2410)->func_ov027_020e84f8((s32) &mUnk_10, (s32) mUnk_2398);
    mUnk_2404 = new UnkStruct_ov027_020e1754();
    func_ov027_020e17ec((struct Unkov027_020e17ec *) mUnk_2404, (s32) this, (UnkStruct_02016094 *) &mUnk_10);
    struct Unkov027_020e24d4 *v12 = (struct Unkov027_020e24d4 *) operator new(0xc);
    if (v12 != 0) {
        v12 = func_ov027_020e24d4(v12);
    }
    mUnk_2408 = (UnkStruct_ov027_020e24d4 *) v12;
    func_ov027_020e24ec((struct Unkov027_020e24d4 *) mUnk_2408, (s32) &mUnk_10);
    UnkStruct_ov027_020e8268 *v13 = (UnkStruct_ov027_020e8268 *) operator new(0x18);
    if (v13 != 0) {
        v13 = ((UnkStruct_ov027_020e8268 *) v13)->func_ov027_020e8268();
    }
    mUnk_240c = (UnkStruct_ov027_020e8268 *) v13;
    ((UnkStruct_ov027_020e8268 *) mUnk_240c)->func_ov027_020e8294(this, (s32) &mUnk_10, (s32) mUnk_2398);
    mUnk_241c = new UnkStruct_ov027_020e8de0(this);
    mUnk_241c->func_ov027_020e92e0();
    UnkStruct_ov027_020d68c0 *v14 = (UnkStruct_ov027_020d68c0 *) operator new(0x16c);
    if (v14 != 0) {
        v14 = (UnkStruct_ov027_020d68c0 *) ((UnkStruct_ov027_020d68c0 *) v14)->func_ov027_020d68c0((s32) this);
    }
    mUnk_2420 = (UnkStruct_ov027_020d68c0 *) v14;
    UnkStruct_ov027_020d801c *v15 = (UnkStruct_ov027_020d801c *) operator new(0x408);
    if (v15 != 0) {
        v15 = ((UnkStruct_ov027_020d801c *) v15)->func_ov027_020d801c(this, mUnk_2398);
    }
    mUnk_2424 = v15;
    s32 v17 = 0;
    struct Unk020628b4 *v16 = &data_020bd52c;
    ((Unk020628b4 *) v16)->func_02062904();
    for (u32 v18 = 0; v18 < 7; v18++) {
        s32 v19 = ((Unk020628b4 *) v16)->func_02062b88(v18);
        while (v19 == 0) {
            v19 = ((Unk020628b4 *) v16)->func_02062b88(v18);
        }
        if (v19 == 1) {
            mUnk_242c[v18] = 1;
        } else if (v19 == -2) {
            mUnk_242c[v18] = 2;
            v17 = 1;
            break;
        } else if (v19 == -3) {
            mUnk_242c[v18] = 3;
            v17 = 2;
        } else {
            mUnk_242c[v18] = 0;
        }
    }
    switch (v17) {
        case 0:
            func_ov027_020db608(2, 0);
            break;
        case 1:
            func_ov027_020db608(11, 0);
            break;
        case 2:
            func_ov027_020db608(12, 0);
            break;
    }
    mUnk_246c = 1;
}

struct Unkov027_020de7cc {
    /* 0000 */ u8 pad_00[0x23c4];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ u8 pad_23c8[0x20];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ u8 pad_2418[0x4];
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ s32 mUnk_2420;
    /* 2424 */ s32 mUnk_2424;
};

void CRangerNetScene::func_v23() {
    struct Unkov027_020de7cc *a0 = (struct Unkov027_020de7cc *) this;
    s32 v1;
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    data_020bd52c.func_0206297c();
    v1 = a0->mUnk_23c4;
    if (v1 != 0) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_23c4 = 0;
    }
    v2 = a0->mUnk_23e8;
    if (v2 != 0) {
        if (v2 != 0) {
            func_ov027_020e2990((void *) v2);
            FreeObject((void *) v2);
        }
        a0->mUnk_23e8 = 0;
    }
    v3 = a0->mUnk_23ec;
    if (v3 != 0) {
        if (v3 != 0) {
            func_ov027_020e3764((void *) v3);
            FreeObject((void *) v3);
        }
        a0->mUnk_23ec = 0;
    }
    v4 = a0->mUnk_23f0;
    if (v4 != 0) {
        delete (UnkStruct_ov027_020e537c *) v4;
        a0->mUnk_23f0 = 0;
    }
    v5 = a0->mUnk_23f4;
    if (v5 != 0) {
        if (v5 != 0) {
            func_ov027_020e2bec((void *) v5);
            FreeObject((void *) v5);
        }
        a0->mUnk_23f4 = 0;
    }
    v6 = a0->mUnk_23f8;
    if (v6 != 0) {
        if (v6 != 0) {
            func_ov027_020e2adc((void *) v6);
            FreeObject((void *) v6);
        }
        a0->mUnk_23f8 = 0;
    }
    v7 = a0->mUnk_23fc;
    if (v7 != 0) {
        if (v7 != 0) {
            func_ov027_020e2660((void *) v7);
            FreeObject((void *) v7);
        }
        a0->mUnk_23fc = 0;
    }
    v8 = a0->mUnk_2400;
    if (v8 != 0) {
        if (v8 != 0) {
            func_ov027_020e3488((void *) v8);
            FreeObject((void *) v8);
        }
        a0->mUnk_2400 = 0;
    }
    v9 = a0->mUnk_2404;
    if (v9 != 0) {
        delete (UnkStruct_ov027_020e1754 *) v9;
        a0->mUnk_2404 = 0;
    }
    v10 = a0->mUnk_2408;
    if (v10 != 0) {
        if (v10 != 0) {
            func_ov027_020e24e8((void *) v10);
            FreeObject((void *) v10);
        }
        a0->mUnk_2408 = 0;
    }
    v11 = a0->mUnk_240c;
    if (v11 != 0) {
        if (v11 != 0) {
            func_ov027_020e8290((void *) v11);
            FreeObject((void *) v11);
        }
        a0->mUnk_240c = 0;
    }
    v12 = a0->mUnk_2410;
    if (v12 != 0) {
        if (v12 != 0) {
            func_ov027_020e84f4((void *) v12);
            FreeObject((void *) v12);
        }
        a0->mUnk_2410 = 0;
    }
    v13 = a0->mUnk_2414;
    if (v13 != 0) {
        if (v13 != 0) {
            func_ov027_020d7df8((struct Unkov027_020d7df8 *) v13);
            FreeObject((void *) v13);
        }
        a0->mUnk_2414 = 0;
    }
    v14 = a0->mUnk_241c;
    if (v14 != 0) {
        if (v14 != 0) {
            ((UnkStruct_ov027_020e8de0 *) v14)->UnkStruct_ov027_020e8de0::~UnkStruct_ov027_020e8de0();
            FreeObject((void *) v14);
        }
        a0->mUnk_241c = 0;
    }
    v15 = a0->mUnk_2420;
    if (v15 != 0) {
        if (v15 != 0) {
            ((UnkStruct_ov027_020d68c0 *) v15)->func_ov027_020d6944();
            FreeObject((void *) v15);
        }
        a0->mUnk_2420 = 0;
    }
    v16 = a0->mUnk_2424;
    if (v16 != 0) {
        if (v16 != 0) {
            ((UnkStruct_ov027_020d801c *) v16)->func_ov027_020d8068();
            FreeObject((void *) v16);
        }
        a0->mUnk_2424 = 0;
    }
    func_ov027_020d1654();
}

void CMultiPlayMenuScene::func_ov027_020deae8() {
    mUnk_10.func_02016704(0, 5, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 6, 1, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 7, 2, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 8, 3, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x1a, 4, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x16, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(1, 0, 0, 0x1000115, -1, -1);
}

void CRangerNetScene::func_ov027_020dec10() {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
}

static inline BOOL func_ov027_020dec64_inline() {
    return gGameData.func_02001d9c()->mUnk_0c || gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(1);
}

void CRangerNetScene::func_v24() {
    mUnk_23f4->func_ov027_020e2bf8();
    if (mUnk_23d0.mUnk_04 != 0) {
        u32 f;
        Unkov027_020dec64 *g = &mUnk_23d0.mUnk_08;
        while (mUnk_23d0.mUnk_04 != 0) {
            f = mUnk_23d0.mUnk_00;
            s32 a = g->func_ov027_020dec64_inline(f >> 8)[f & 0xff];
            mUnk_23d0.func_ov027_020dfe50_inline();
            func_ov027_020db65c(a);
        }
    }
    switch (mUnk_23c8) {
        case 0:
        case 15:
            break;
        case 1:
            mUnk_23f0->func_ov027_020e5430();
            break;
        case 2:
            if (mUnk_246c != 0) {
                mUnk_246c = 0;
            } else if (func_ov027_020dec64_inline()) {
                func_020624d0(0x19);
                func_02062598(0);
                func_02062458();
                func_ov027_020df474(1);
            }
            break;
        case 3:
            mUnk_2400->func_ov027_020e3600();
            break;
        case 4:
            mUnk_23fc->func_ov027_020e2840();
            break;
        case 5:
            if (mUnk_2450 > 0) {
                mUnk_2450--;
            } else {
                mUnk_2450 = 0;
                func_ov027_020db608(mUnk_2454, 0);
                func_ov027_020df474(1);
            }
            break;
        case 6:
            if (mUnk_244c < 7) {
                if (mUnk_242c[mUnk_244c] == 3) {
                    if (data_020bd52c.func_02062b04(mUnk_244c)) {
                        mUnk_244c++;
                    } else {
                        mUnk_2450--;
                    }
                } else {
                    mUnk_244c++;
                }
            } else {
                func_ov027_020df874(mUnk_2450, 0xd);
            }
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_v23();
                TP_RequestAutoSamplingStopAsync();
                TP_WaitBusy(4);
                TP_CheckError(4);
                func_ov027_020d1600();
                OS_InitAlarm();
                OSIrqMask b = reg_OS_IE;
                OS_SetIrqMask(0);
                func_ov004_0226c1d4(data_ov004_022b32c4);
                OS_SetIrqMask(b);
                u16 c = reg_OS_IME;
                reg_OS_IME = 1;
                func_02005f88(0);
                func_02079010(0);
            }
            break;
        case 8:
            if (mUnk_2414->func_ov027_020d7e38() == 0) {
                func_ov027_020db608(0xd8, 0);
                if (mUnk_2414) {
                    delete mUnk_2414;
                    mUnk_2414 = NULL;
                }
            }
            break;
        case 9:
            mUnk_241c->func_ov027_020e8e48();
            break;
        case 10:
            mUnk_241c->func_ov027_020e8e48();
            mUnk_2400->func_ov027_020e3600();
            break;
        case 11:
            mUnk_241c->func_ov027_020e8e48();
            mUnk_23fc->func_ov027_020e2840();
            break;
        case 12:
            if (mUnk_2404->func_ov027_020e22b0()) {
                func_ov027_020df474(9);
            }
            break;
        case 13:
            func_ov027_020df8f4();
            break;
        case 14:
            if (mUnk_2404->func_ov027_020e22b0()) {
                func_ov027_020db608(0x6f, 0);
            }
            break;
        case 16:
            if (func_ov027_020dec64_inline()) {
                UnkStruct_ov027_020e3984 *d = mUnk_23f0->func_ov027_020e551c();
                if (d) {
                    d->func_ov027_020e42c0(d->func_ov027_020e3bec() - 0x61);
                }
                mUnk_23f4->func_ov027_020e2efc();
                if (mUnk_2458) {
                    func_ov027_020db608(0x77, 0);
                } else {
                    func_ov027_020df474(1);
                    func_ov027_020db608(0, 0);
                }
            }
            break;
        case 17: {
            s32 e = data_020bd52c.func_02062a58(mUnk_244c);
            if (e == 1) {
                func_ov027_020db608(mUnk_244c + 0x8e, 0);
                func_ov027_020df474(1);
            } else if (e == -2) {
                mUnk_23f4->func_ov027_020e2c8c(0x3d);
                mUnk_23f8->func_ov027_020e2b78();
                func_ov027_020df474(0);
            } else if (e == -1) {
                mUnk_23f4->func_ov027_020e2c8c(0x3e);
                mUnk_23f8->func_ov027_020e2ae8(0);
                func_ov027_020db608(mUnk_244c + 0x9a, 0);
                func_ov027_020df474(1);
            }
            break;
        }
        case 18:
            if (data_020bd52c.func_02062b04(mUnk_244c)) {
                func_ov027_020df874(mUnk_2450, 0xa0);
            } else {
                mUnk_2450--;
            }
            break;
        case 19:
            if (func_ov027_020dec64_inline()) {
                UnkStruct_ov027_020e3984 *d = mUnk_23f0->func_ov027_020e551c();
                if (d) {
                    d->func_ov027_020e42c0(d->func_ov027_020e3bec() - 0x99);
                }
                mUnk_23f4->func_ov027_020e2efc();
                func_ov027_020df474(3);
                func_ov027_020db608(0, 0);
            }
            break;
        case 20:
            mUnk_240c->func_ov027_020e848c();
            break;
        case 21:
            func_ov027_020df8f4();
            break;
        case 22:
            func_ov027_020df908();
            break;
        case 23:
            func_ov027_020df8d0();
            if (mUnk_10.func_0201692c(1) != 4 && func_ov027_020dec64_inline()) {
                func_ov027_020db608(mUnk_2428 + 0xc0, 0);
            }
            break;
        case 24:
            mUnk_240c->func_ov027_020e848c();
            func_ov027_020df8d0();
            break;
        case 25:
            mUnk_23fc->func_ov027_020e2840();
            func_ov027_020df8d0();
            break;
        case 26:
            if (mUnk_2404->func_ov027_020e242c()) {
                func_ov027_020db608(0xcf, 0);
            }
            func_ov027_020df8d0();
            break;
        case 27:
            if (mUnk_2404->func_ov027_020e242c()) {
                func_ov027_020db608(0xd3, 0);
            }
            break;
    }
    if (mUnk_23cc != 0) {
        if (mUnk_245c != 0 && mUnk_2460 >= mUnk_2464) {
            func_ov027_020db608(mUnk_2468, 0);
            func_ov027_020df8b0();
        } else {
            if (mUnk_245c != 0) {
                mUnk_2460++;
            }
            if (func_ov027_020df480() || func_ov027_020df6ac(mUnk_10.func_0201692c(1))) {
                mUnk_2460 = 0;
            }
        }
    }
    mUnk_2404->func_ov027_020e1c48();
    mUnk_2408->func_ov027_020e2544();
}

void CRangerNetScene::func_v3() {
    CMultiPlayMenuScene::func_v3();
    mUnk_2404->func_ov027_020e21cc();
}

void CRangerNetScene::func_ov027_020df474(s32 a1) {
    mUnk_23c8 = a1;
}

s32 CRangerNetScene::func_ov027_020df480() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    v2 = gChapterProgress.func_0200148c()->mUnk_06;
    if ((u16) (v2 & 2) != 0) {
        func_ov027_020df6ac(4);
    } else if ((u16) (v2 & 1) != 0) {
        v3 = func_ov027_020e55c8((s32) mUnk_23f0);
        if (v3 != -1) {
            func_ov027_020df6ac(v3);
        } else if (func_ov027_020e282c((s32 *) this->mUnk_23fc) != 0) {
            if (func_ov027_020e2aa8((struct Unkov027_020e2aa8Z *) this->mUnk_23e8) != 0) {
                func_ov027_020e28a4((Unkov027_020e2664 *) this->mUnk_23fc, 0x1f);
            } else {
                func_ov027_020e28a4((Unkov027_020e2664 *) this->mUnk_23fc, 0x20);
            }
        } else if (func_ov027_020e8400((s32 *) this->mUnk_240c) != 0) {
            ((UnkStruct_ov027_020e8268 *) this->mUnk_240c)->func_ov027_020e8414(0x23);
        }
    } else if ((u16) (v2 & 0x20) != 0) {
        if (func_ov027_020e282c((s32 *) this->mUnk_23fc) != 0) {
            func_ov027_020e2a08((struct Unkov027_020e2aa8Z *) this->mUnk_23e8);
        } else if (func_ov027_020e35bc((s32 *) this->mUnk_2400) != 0 &&
                   func_ov027_020e35d0((struct Unkov027_020e3460 *) this->mUnk_2400) != 0) {
            func_ov027_020e3654((Unkov027_020e348c *) this->mUnk_2400, 0x21);
        }
    } else if ((u16) (v2 & 0x10) != 0) {
        if (func_ov027_020e282c((s32 *) this->mUnk_23fc) != 0) {
            func_ov027_020e2a58((struct Unkov027_020e2aa8Z *) this->mUnk_23e8);
        } else if (func_ov027_020e35bc((s32 *) this->mUnk_2400) != 0 &&
                   func_ov027_020e35e8((struct Unkov027_020e3460 *) this->mUnk_2400) != 0) {
            func_ov027_020e3654((Unkov027_020e348c *) this->mUnk_2400, 0x22);
        }
    } else if ((u16) (v2 & 0x40) != 0) {
        if (func_ov027_020e55e4((s32) mUnk_23f0) != 0) {
            func_ov027_020de150(0xf2);
        }
    } else if ((u16) (v2 & 0x80) != 0) {
        if (func_ov027_020e5668((s32) mUnk_23f0) != 0) {
            func_ov027_020de150(0xf2);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

s32 CRangerNetScene::func_ov027_020df6ac(s32 a1) {
    if (func_ov027_020e3898((struct Unkov027_020e3748 *) (*(s32 *) ((u8 *) this + 0x23ec)), a1) != 0 ||
        func_ov027_020e549c((struct Unkov027_020e537c *) mUnk_23f0, a1) != 0 ||
        func_ov027_020e28a4((Unkov027_020e2664 *) mUnk_23fc, a1) != 0 ||
        func_ov027_020e3654((Unkov027_020e348c *) mUnk_2400, a1) != 0 ||
        ((UnkStruct_ov027_020e8268 *) mUnk_240c)->func_ov027_020e8414(a1) != 0) {
        return 1;
    }
    return 0;
}

void CRangerNetScene::func_ov027_020df73c(s32 a1) {
    switch (a1) {
        case 0:
            ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(0, 0x17, 0);
            ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(0, 0x18, 0);
            func_02062414();
            break;
        case 1:
            ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(0, 0x17, 0);
            ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(0, 0x18, 1);
            func_02062400(0, 0x18, 2);
            break;
        case 2:
            ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(0, 0x17, 1);
            ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(0, 0x18, 0);
            func_02062400(0, 0x17, 1);
            break;
        case 3:
            ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(0, 0x17, 1);
            ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(0, 0x18, 0);
            func_02062400(0, 0x17, 3);
            break;
    }
}

s32 CRangerNetScene::func_v26() {
    if (((UnkStruct_ov027_020d68c0 *) mUnk_2420)->func_ov027_020d69bc() >= 0) {
        return;
    }
    WM_GetLinkLevel();
}

void CRangerNetScene::func_ov027_020df874(s32 a1, s32 a2) {
    mUnk_2450 = a1;
    mUnk_2454 = a2;
    ((CRangerNetScene *) this)->func_ov027_020df474(5);
}

void CRangerNetScene::func_ov027_020df890(s32 a1, s32 a2) {
    mUnk_245c = 1;
    mUnk_2460 = 0;
    mUnk_2464 = a1;
    mUnk_2468 = a2;
}

void CRangerNetScene::func_ov027_020df8b0() {
    mUnk_245c = 0;
    mUnk_2460 = 0;
    mUnk_2464 = 0;
    mUnk_2468 = 0xd9;
}

void CRangerNetScene::func_ov027_020df8d0() {
    if (mUnk_2428 == 0) {
        func_ov027_020df8f4();
        return;
    }
    func_ov027_020df908();
}

void CRangerNetScene::func_ov027_020df8f4() {
    ((UnkStruct_ov027_020d68c0 *) mUnk_2420)->func_ov027_020d69e0();
}

void CRangerNetScene::func_ov027_020df908() {
    ((UnkStruct_ov027_020d801c *) mUnk_2424)->func_ov027_020d8110();
}

void func_ov027_020df91c(struct Unkov027_020dfe50 *a0, struct Unkov027_020df91cB *a1, struct Unkov027_020df91cC a2) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_08.mUnk_08;
    v2 = v1 == 0 ? 0 : v1 - 1 << 8;
    if (v2 - (a0->mUnk_00 + a0->mUnk_04) == 0) {
        func_ov027_020df994(a0, 1);
    }
    s32 *v3 = a0->func_ov027_020e0ef8(a0->mUnk_04).mUnk_10;
    if (v3) {
        *v3 = a1->mUnk_00;
    }
    a0->mUnk_04 = a0->mUnk_04 + 1;
}

s32 data_ov027_020eadc8;

#pragma explicit_zero_data on
u32 data_ov027_020eaaa8 = 0;
#pragma explicit_zero_data reset

#pragma explicit_zero_data on
#pragma explicit_zero_data reset


static inline u32 func_ov027_020df994_inline() {
    s32 v1 = data_ov027_020eadcc;

    if ((v1 & 1) == 0) {
        data_ov027_020eaaa8 = -0x200;
        data_ov027_020eadcc = v1 | 1;
    }
    return data_ov027_020eaaa8;
}

static inline s32 *func_ov027_020df994_inline2() {
    s32 *v1 = (s32 *) operator new(0x400);

    if (!v1) {
        printf("Memory allocation failure");
        abort();
    }
    return v1;
}

static inline void func_ov027_020df994_inline6(Unkov027_020dec64 *a, const Unkov027_020dec64 *b) {
    func_ov027_020e03e4(a, a->func_ov027_020dec64_inline3(),
                        func_ov027_020df994_inline4(b->func_ov027_020dec64_inline3()),
                        func_ov027_020df994_inline4(b->func_ov027_020dec64_inline4().func_ov027_020e1298_inline5(-1)),
                        Unkov027_020dfe50C());
}

// non-matching: frame, regs, order
void func_ov027_020df994(struct Unkov027_020dfe50 *a0, u32 a1) {
    u32 v1 = a1 / 0x100 + (a1 % 0x100 ? 1 : 0);

    for (; v1 != 0 && (u32) a0->mUnk_00 >= 0x100; --v1, a0->mUnk_00 -= 0x100) {
        s32 *v2 = a0->mUnk_08.mUnk_00[a0->mUnk_08.mUnk_04];
        a0->mUnk_08.func_ov027_020dec64_inline13(Unkov027_020dfe50C());
        a0->mUnk_08.func_ov027_020dec64_inline12() = v2;
        func_ov027_020e00fc(&a0->mUnk_08, (s32 *) 0);
    }
    if (v1 == 0) {
        return;
    }
    if (v1 * 0x100 > func_ov027_020df994_inline() ||
        (a0->mUnk_08.mUnk_08 == 0 ? 0 : (a0->mUnk_08.mUnk_08 - 1) * 0x100) >
            func_ov027_020df994_inline() - v1 * 0x100) {
        func_ov027_020dff90((u8 *) "deque:: length error");
    }
    u32 v3 = a0->mUnk_08.func_ov027_020dec64_inline5();
    if (v1 + a0->mUnk_08.mUnk_08 <= v3) {
        for (; v1 != 0; --v1) {
            s32 *v4 = func_ov027_020df994_inline2();
            a0->mUnk_08.func_ov027_020dec64_inline12() = v4;
            func_ov027_020e00fc(&a0->mUnk_08, (s32 *) 0);
        }
        return;
    }
    Unkov027_020dfe50 v5;
    Unkov027_020dec64 &v7 = v5.mUnk_08;
    func_ov027_020dffa0(
        &v7, func_ov027_020e02bc_inline(a0->mUnk_08.func_ov027_020dec64_inline5() * 2, v1 + a0->mUnk_08.mUnk_08 + 1));
    func_ov027_020e00fc(&v7, (s32 *) 0);
    for (; v1 != 0; --v1) {
        s32 *v4 = func_ov027_020df994_inline2();
        v7.func_ov027_020dec64_inline12() = v4;
        func_ov027_020e00fc(&v7, (s32 *) 0);
    }
    if (a0->mUnk_08.mUnk_08 != 0) {
        func_ov027_020df994_inline6(&v7, &a0->mUnk_08);
    }
    a0->mUnk_08.func_ov027_020dec64_inline14(v7);
    func_ov027_020df994_inline5(&v7);
    func_ov027_020e0e5c(&v5);
}

void Unkov027_020dfe50::func_ov027_020dfe50(s32 a1, Unkov027_020dfe50C a2) {
    u32 v1;
    u8 *v2;
    s32 v3;
    u32 v4;
    u8 b0;

    if (a1 == 0) {
        return;
    }
    mUnk_04 = mUnk_04 - a1;
    v1 = mUnk_00 + a1;
    mUnk_00 = v1;
    if (v1 >= 0x200) {
        v2 = &b0;
        do {
            FreeObject(mUnk_08.mUnk_00[mUnk_08.mUnk_04]);
            *v2 = 0;
            v3 = mUnk_08.mUnk_04 + 1;
            mUnk_08.mUnk_04 = v3;
            if (v3 == mUnk_08.mUnk_0c) {
                mUnk_08.mUnk_04 = 0;
            }
            mUnk_08.mUnk_08 = mUnk_08.mUnk_08 - 1;
            v4 = mUnk_00 - 0x100;
            mUnk_00 = v4;
        } while (v4 >= 0x200);
    }
    if (mUnk_04 == 0) {
        mUnk_00 = 0x80;
    }
}

struct Unkov027_020dfef4Tag {};

static inline void func_ov027_020dfef4_inline(struct Unkov027_020dfef4 *v1, Unkov027_020dfef4Tag v2) {
    v1->mUnk_04 = 0;
    struct Unkov027_020dec64 *q = &v1->mUnk_08;
    if (q->mUnk_08 != 0) {
        u32 v3 = q->func_ov027_020dec64_inline2();
        s32 **v4;
        s32 **v5;
        s32 **p;
        s32 **v6;
        v5 = q->mUnk_00;
        v6 = &v5[v3];
        v4 = &v5[q->mUnk_0c];
        p = &v5[q->mUnk_04];
        while (p != v6) {
            if (*p != 0) {
                FreeObject(*p);
            }
            p++;
            if (p == v4) {
                p = v5;
            }
        }
    }
}

Unkov027_020dfef4::~Unkov027_020dfef4() {
    func_ov027_020dfef4_inline(this, Unkov027_020dfef4Tag());
    func_ov027_020e1254(&mUnk_08);
}

void func_ov027_020dff90(u8 *a0) {
    printf((const char *) a0);
    abort();
}

void func_ov027_020dffa0(struct Unkov027_020dec64 *a0, u32 a1) {
    if (a1 <= a0->func_ov027_020dec64_inline5()) {
        return;
    }
    Unkov027_020e03e4 v1(&a0->func_ov027_020dec64_inline18());
    func_ov027_020e0fc8(&v1, a1, Unkov027_020dfe50C());
    func_ov027_020e1154(&v1, a0->func_ov027_020dec64_inline3(), a0->func_ov027_020dec64_inline4(),
                        Unkov027_020dfe50C());
    a0->func_ov027_020dec64_inline17(Unkov027_020dfe50C());
    a0->func_ov027_020dec64_inline14(v1);
    func_ov027_020e0f84(&v1);
}

static inline void func_ov027_020e00fc_inline(Unkov027_020dec64 *a, u32 n,
                                              Unkov027_020dfe50C b = Unkov027_020dfe50C()) {
    func_ov027_020e0fc8(a, n, b);
}

static inline void func_ov027_020e00fc_inline2(Unkov027_020dec64 *a, u32 n) {
    func_ov027_020e00fc_inline(a, n);
}

static inline void func_ov027_020e00fc_inline3(Unkov027_020dec64 *a, Unkov027_020e1298 b, Unkov027_020e1298 c) {
    func_ov027_020e1048(a, b, c, Unkov027_020dfe50C());
}

static inline void func_ov027_020e00fc_inline4(Unkov027_020dec64 *a) {
    a->func_ov027_020dec64_inline17(Unkov027_020dfe50C());
}

void func_ov027_020e00fc(struct Unkov027_020dec64 *a0, s32 *const &a1) {
    if (a0->mUnk_08 + 1 < a0->mUnk_0c) {
        s32 **v2 = &a0->mUnk_00[(a0->mUnk_04 + a0->mUnk_08) % a0->mUnk_0c];
        if (v2) {
            *v2 = a1;
        }
        a0->mUnk_08++;
        return;
    }
    Unkov027_020e03e4 v1(&a0->func_ov027_020dec64_inline18());
    u32 v3 = func_ov027_020e02bc(a0, 1);
    func_ov027_020e00fc_inline2(&v1, v3);
    v1.mUnk_04 = a0->mUnk_08;
    s32 **v2 = &v1.mUnk_00[v1.mUnk_04];
    if (v2) {
        *v2 = a1;
    }
    v1.mUnk_08++;
    func_ov027_020e00fc_inline3(&v1, a0->func_ov027_020dec64_inline3(), a0->func_ov027_020dec64_inline4());
    func_ov027_020e00fc_inline4(a0);
    a0->func_ov027_020dec64_inline14(v1);
    func_ov027_020e0f84(&v1);
}

static inline u32 func_ov027_020e02bc_inline2() {
    s32 v1 = data_ov027_020eadc8;

    if ((v1 & 1) == 0) {
        data_ov027_020eaaa0 = -0xc0000002;
        data_ov027_020eadc8 = v1 | 1;
    }
    return data_ov027_020eaaa0;
}

u32 func_ov027_020e02bc(struct Unkov027_020dec64 *a0, u32 a1) {
    u32 v1 = func_ov027_020e02bc_inline2();
    u32 v2 = a0->func_ov027_020dec64_inline5();

    if (a1 > v1 - v2) {
        func_ov027_020e03cc();
    }
    if (v2 < v1 / 3) {
        return v2 + func_ov027_020e02bc_inline((v2 + 1) * 3 / 5, a1);
    }
    if (v2 < v1 / 3 * 2) {
        return v2 + func_ov027_020e02bc_inline((v2 + 1) / 2, a1);
    }
    return v1;
}

void func_ov027_020e03cc(void) {
    printf("cdeque length error");
    abort();
}
