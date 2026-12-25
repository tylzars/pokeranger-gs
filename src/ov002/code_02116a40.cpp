#include "ov002/code_02116a40.h"
#include "main/code_0200148c.h"
#include "main/code_0201c47c.h"
#include "main/code_0205aab0.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"

s32 UnkStruct_02116418::func_v2() {
    data_020aa0f4.func_0200148c();
    data_020aa19c.func_02001d9c();
    UnkStruct_020b617c *t = &data_020b617c;

    if (mUnk_10 == 0 && data_020b61b0.func_02022664(0)) {
        data_020bd31c->func_v0(1);
        mUnk_64.func_02017f4c(0x1000);
        data_020b4da4.func_0201d5b4();
        mUnk_25e8.func_v6(1);
        return -2;
    }
    data_020bd31c->func_v0(1);
    mUnk_64.func_02017f4c(0x1000);
    mUnk_23ec.func_0206003c();
    func_ov002_02117d90();
    data_020b4da4.func_0201d5b4();
    mUnk_25e8.func_v6(1);
    if (mUnk_10 == 0) {
        if (func_ov002_0211791c()) {
            if (mUnk_18 == 8) {
                t->func_02021c30(30);
            }
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_10 = 5;
            return -2;
        }
        if (func_ov002_02117838()) {
            mUnk_25fc[16].mUnk_00->func_v7();
            s32 a = 0;
            for (s32 i = 0; i < mUnk_18; i++) {
                if (mUnk_24[i] > 0 && data_020bd37c.func_0205f25c(mUnk_44[i])->mUnk_32 == 17) {
                    a = 1;
                }
            }
            s32 b = data_020bd32c.func_0205c3a4_inline4();
            s32 c = data_020bd32c.func_0205d7a0();
            if (a == 1 && b < c) {
                data_020b4da4.func_0201cccc(0x010000e3, 2, 0, 1, 0, 0, 1, 0);
                mUnk_10 = 2;
            } else {
                mUnk_10 = 3;
            }
        } else {
            func_ov002_021175d4();
        }
    }
    if (mUnk_10 == 2 && !data_020b4da4.func_0201ceac() && !data_020b4da4.func_0201cfa4()) {
        if (data_020b4da4.func_0201d5ac() == 1) {
            data_020b4da4.func_0201cec8();
            data_020bd31c->func_ov002_02116a40_inline();
            s32 a = data_020bd32c.func_0205c3a4_inline4();
            s32 b = data_020bd32c.func_0205d7a0();
            s32 c = 0;
            for (s32 i = 0; i < mUnk_18; i++) {
                if (mUnk_24[i] > 0) {
                    Unk0205f25c *p = data_020bd37c.func_0205f25c(mUnk_44[i]);
                    if (p->mUnk_32 == 17) {
                        c += func_0205f3fc(p->mUnk_31);
                        mUnk_25fc[i].mUnk_00->func_v5(16, 0);
                        mUnk_25fc[i + 20].mUnk_00->func_v6();
                        t->func_0202208c(284);
                    }
                }
            }
            a += c;
            if (a > b) {
                a = b;
            }
            data_020bd32c.func_0205d3ac(a);
            data_020bd31c->func_0205a3b0(0, a);
            for (s32 i = 8; i < 16; i++) {
                mUnk_25fc[i].mUnk_00->func_v7();
            }
            mUnk_10 = 6;
        } else {
            mUnk_10 = 3;
            mUnk_14 = 0;
        }
    }
    if (mUnk_10 == 6 && !data_020bd31c->func_0205ae88()) {
        for (s32 i = 0; i < mUnk_18; i++) {
            if (mUnk_24[i] > 0 && data_020bd37c.func_0205f25c(mUnk_44[i])->mUnk_32 == 17) {
                mUnk_25fc[i].mUnk_00->func_v5(1, 0);
                mUnk_25fc[i + 20].mUnk_00->func_v7();
            }
        }
        t->func_020220ac(284, 0);
        data_020bd31c->func_ov002_020d4140_inline2();
        mUnk_10 = 3;
        mUnk_14 = 0;
    }
    if (mUnk_10 == 3) {
        func_ov002_02118040();
        for (s32 i = 8; i < 16; i++) {
            mUnk_25fc[i].mUnk_00->func_v7();
        }
        mUnk_25fc[16].mUnk_00->func_v7();
        mUnk_10 = 4;
        if (mUnk_20 > 1) {
            data_020b4da4.func_0201cccc(0x010000e3, 5, 0, 1, 0, 0, 1, 0);
        } else {
            u16 a = 0;
            for (s32 i = 0; i < mUnk_18; i++) {
                if (mUnk_24[i] > 0) {
                    a = data_020bd37c.func_0205f25c(mUnk_44[i])->mUnk_2e;
                    break;
                }
            }
            data_020b4da4.func_0201df04(0, a);
            data_020b4da4.func_0201cccc(0x010000e3, 4, 0, 1, 0, 0, 1, 0);
        }
    }
    if (mUnk_10 == 4) {
        func_ov002_021180a8();
        if (mUnk_14 == 0) {
            for (s32 i = 0; i < mUnk_18; i++) {
                if (mUnk_24[i] > 0) {
                    data_020bd32c.func_0205ca38(mUnk_24[i]);
                    mUnk_24[i] = -1;
                    mUnk_44[i] = -1;
                    mUnk_25fc[i].mUnk_00->func_v7();
                    mUnk_23ec.func_02060044(i, 0);
                }
            }
            func_ov002_021173e8();
            mUnk_20 = 0;
            s32 a = mUnk_1c;
            mUnk_25fc[17].mUnk_04 = a;
            mUnk_25fc[17].mUnk_00->func_v5(1 << a, 0);
            mUnk_10 = 0;
            if (mUnk_18 == 8) {
                t->func_02021c30(30);
            }
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_10 = 5;
            return -2;
        }
    }
    if (mUnk_10 == 5 && !data_020b61b0.func_02022664(0)) {
        if (mUnk_18 == 8) {
            return 1;
        }
        data_020bd32c.func_0205c4b0(0, 1);
        return 20;
    }
    return -2;
}
