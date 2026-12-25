#include "ov027/code_020db65c.h"
#include "code_020d1654.h"
#include "ov027/code_020d68c0.h"
#include "ov027/code_020d7130.h"
#include "main/code_020620e8.h"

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
            ((s32(*)(...)) func_ov027_020d1654)();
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
            ((s32(*)(...)) func_ov027_020d1654)();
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
