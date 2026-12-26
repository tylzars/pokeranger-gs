#include "ov003/code_020d9970.h"
#include "ov003/code_020deddc.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e54e4.h"
#include "ov003/code_020e6140.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e2908.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020e1c74.h"
#include "main/code_0206149c.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"

s32 func_ov003_020deddc(CCapturePlayer *a0, s32 a1) {
    s32 v6;
    s32 v9;
    CPlayerGauge *v4;
    s32 v5;
    s32 v1;
    CPlayerGauge *v3;
    s32 v7;
    s32 v8;
    s32 v2;
    CPlayerGauge *v10;

    if (func_ov003_020e0b88((CSkyCapturePlayer *) a0) != 0) {
        v1 = func_ov003_020e0518(a0)->mUnk_04 == 4;
        if (v1 == 0) {
            return 0;
        }
        v2 = func_ov003_020eda68((Unkov003_020ed91c *) (Unkov003_020ed9f4 *) func_ov003_020e0518((void *) a0),
                                 a0->mUnk_134, a0->mUnk_138);
        if (v2 == -1) {
            a0->mUnk_272c = 0;
            ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x173);
            func_ov003_020ed9f4((Unkov003_020ed9f4 *) func_ov003_020e0518(a0));
            v3 = a0->mUnk_44bc;
            v3->mUnk_1618 = 0;
            v3->func_0205a3a4(5);
            v3->mUnk_161c = 1;
            return 1;
        }
        if (v2 >= 0xa) {
            return 1;
        }
        a0->mUnk_1f = v2;
        a0->mUnk_84 = a0->mUnk_134;
        a0->mUnk_88 = a0->mUnk_138;
        a0->mUnk_272c = 2;
        v4 = a0->mUnk_44bc;
        if (v4->mUnk_1614 == 2) {
            v4->mUnk_1618 = 0;
            v4->func_0205a3a4(4);
        }
        func_ov003_020ed9f4((Unkov003_020ed9f4 *) func_ov003_020e0518(a0));
        func_ov003_020ec630((Unkov003_020ec630X *) a0->mUnk_33ac, a0->mUnk_1f);
        func_ov003_020ec010((Unkov003_020ead48_4 *) a0->mUnk_33ac, a0->mUnk_134, a0->mUnk_138);
        ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x16b);
        return 1;
    }
    if (a0->mUnk_1f != -1 && ((CCapturePlayer *) a0)->func_ov003_020e0bac() != 0) {
        v5 = a0->mUnk_138;
        v6 = a0->mUnk_84;
        v7 = a0->mUnk_88 - v5;
        v8 = a0->mUnk_134;
        if (v7 < 0) {
            v7 = -v7;
        }
        v9 = v6 - v8;
        if (v9 < 0) {
            v9 = -v9;
        }
        if (v9 + v7 > 8 && v5 > 0x18) {
            a0->mUnk_272c = 2;
            v10 = a0->mUnk_44bc;
            if (v10->mUnk_1614 == 2) {
                v10->mUnk_1618 = 0;
                v10->func_0205a3a4(4);
            }
            func_ov003_020ed9f4((Unkov003_020ed9f4 *) func_ov003_020e0518(a0));
            func_ov003_020ec630((Unkov003_020ec630X *) a0->mUnk_33ac, a0->mUnk_1f);
            func_ov003_020ec010((Unkov003_020ead48_4 *) a0->mUnk_33ac, a0->mUnk_134, a0->mUnk_138);
            ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x16b);
        }
    } else {
        a0->mUnk_1f = -1;
    }
    return 0;
}

struct Unkov003_020deff8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

s32 func_ov003_020deff8(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;
    CCaptureCommandManage *v3;
    struct Unkov003_020deff8Z sp0;

    if (((CCapturePlayer *) a0)->func_ov003_020e0bac() == 0) {
        v1 = a0->mUnk_13c;
        if (v1 >= 0xe8) {
            v2 = a0->mUnk_140;
            if (v2 >= 0xa8) {
                ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x173);
                func_ov003_020ec6e0(a0->mUnk_33ac);
                a0->mUnk_1f = -1;
                a0->mUnk_272c = 0;
                return 0;
            }
        }
        sp0.mUnk_00 = a0->mUnk_158;
        sp0.mUnk_01 = 0x86;
        v3 = data_ov003_0211e234;
        sp0.mUnk_04 = a0->mUnk_1f;
        sp0.mUnk_06 = a0->mUnk_33ac->mUnk_00 >> 0xc;
        sp0.mUnk_08 = a0->mUnk_33ac->mUnk_04 >> 0xc;
        sp0.mUnk_0a = a0->mUnk_33ac->mUnk_10;
        v3->func_v2(&sp0, 1);
        a0->mUnk_272c = 0;
        ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x16c);
    } else {
        func_ov003_020ec010((Unkov003_020ead48_4 *) a0->mUnk_33ac, a0->mUnk_134, a0->mUnk_138);
    }
    return 0;
}

void func_ov003_020df100(CCapturePlayer *a0, s32 a1) {
    if (a0->mUnk_2730 != 1) {
        return;
    }
    func_ov003_020df11c(a0, a1);
}

void func_ov003_020df11c(CCapturePlayer *a0, s32 a1) {
    CActor *v1;
    s32 v2;

    if (a0->mUnk_33bc.mUnk_0c == 1) {
        if (a0->mUnk_2734 = 60) {
            v1 = (CActor *) &a0->mUnk_33bc;
            v1->func_v5(2, 1);
            a0->mUnk_2734 = 0;
        }
    }
    if (a0->mUnk_33bc.mUnk_0c != 2) {
        return;
    }
    v2 = a0->mUnk_2734 + 1;
    a0->mUnk_2734 = v2;
    if (v2 != 0x4e) {
        return;
    }
    func_ov003_020e2e08((CCapturePlayer *) a0, 0x219);
}

void func_ov003_020df1a8(CCapturePlayer *a0) {
    struct Unkov003_020e45d8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020de9c0 *v5;
    s32 v6;
    struct Unkov003_020de9c0 b0;

    v1 = a0->mUnk_44c0;
    for (v2 = 0; v2 < 4; v2++) {
        if (v1->mUnk_00[v2] != 0 && v1->mUnk_00[v2]->mUnk_159 == 1) {
            break;
        }
    }
    v3 = a0->mUnk_158;
    if (a0->mUnk_160 != 0) {
        v3 = 4;
    }
    func_ov003_020e6f9c(&a0->mUnk_4088, v3);
    func_ov003_020e6f9c(&a0->mUnk_428c, v3);
    func_ov003_020e53e8((Unkov003_020e53e8Z *) &a0->mUnk_170, v3);
    if (a0->mUnk_170.CLineBase::mUnk_08 != 0) {
        if (a0->mUnk_159 == 1) {
            gGameData.func_02001d9c();
        } else {
            a0->mUnk_33bc.mUnk_148.mUnk_18 = 0x800;
            a0->mUnk_33bc.mUnk_148.mUnk_1c = 0x800;
            a0->mUnk_428c.mUnk_00 = 0x800;
            a0->mUnk_3590.mUnk_148.mUnk_18 = 0x800;
            a0->mUnk_3590.mUnk_148.mUnk_1c = 0x800;
            if (a0->mUnk_160 != 0 && a0->mUnk_160->mUnk_159 == 1) {
                a0->mUnk_4088.mUnk_00 = 0x1000;
            } else {
                a0->mUnk_4088.mUnk_00 = 0x800;
            }
        }
        ((CActor *) &a0->mUnk_33bc)->func_v9(a0->mUnk_134 << 0xc, a0->mUnk_138 << 0xc);
        if (a0->mUnk_2730 != 1) {
            ((CActor *) &a0->mUnk_33bc)->func_v3();
        }
        ((CCaptureStylerLine *) &a0->mUnk_170)->func_02052954((Unk020031ac *) &b0);
        ((CActor *) &a0->mUnk_3b0c)->func_v9(b0.mUnk_00, b0.mUnk_04);
        func_ov003_020e6fa8(&a0->mUnk_4088, b0.mUnk_00, b0.mUnk_04);
        func_ov003_020e6fa8(&a0->mUnk_428c, a0->mUnk_134 << 0xc, a0->mUnk_138 - 1 << 0xc);
        ((CActor *) &a0->mUnk_3eb4)->func_v9(a0->mUnk_134 << 0xc, a0->mUnk_138 << 0xc);
        if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
            func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, a0->mUnk_170.mUnk_48);
            func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_428c, a0->mUnk_170.mUnk_48);
            if (a0->mUnk_170.mUnk_48 != 0 && a0->mUnk_44b9 != 0) {
                func_ov003_020e43ec((Unkov003_020e43ecV *) a0);
            }
        } else {
            v4 = a0->mUnk_138 - 1 << 0xc;
            a0->mUnk_4490.mUnk_0c = a0->mUnk_134 << 0xc;
            a0->mUnk_4490.mUnk_10 = v4;
            if (a0->mUnk_160 != 0) {
                ((CActor *) &a0->mUnk_3590)->func_v9(a0->mUnk_134 << 0xc, a0->mUnk_138 << 0xc);
                a0->mUnk_3590.mUnk_13c = 0x1f;
                ((CActor *) &a0->mUnk_3590)->func_v3();
                if (a0->mUnk_160->mUnk_158 > a0->mUnk_158) {
                    func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, 0);
                }
            } else {
                func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, 0);
                if (a0->mUnk_159 == 1 && a0->mUnk_8e >= 5) {
                    func_ov003_020e6d94(&a0->mUnk_4490);
                }
                if (a0->mUnk_159 != 1 && a0->mUnk_44c8->mUnk_10 == 1) {
                    ((CActor *) &a0->mUnk_3764)->func_v9(b0.mUnk_00, b0.mUnk_04);
                    a0->mUnk_3764.mUnk_148.mUnk_21 = v3;
                    ((CActor *) &a0->mUnk_3764)->func_v3();
                }
            }
            func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_428c, 0);
        }
    }
    if (!func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
        if (a0->mUnk_94 & 4) {
            if (a0->mUnk_44c0->mUnk_20 != 0) {
                v5 = (Unkov003_020de9c0 *) a0->mUnk_44c0->mUnk_20->func_ov003_020e91c0(a0->mUnk_158);
                if (v5 != 0) {
                    func_ov003_020e6fa8(&a0->mUnk_4088, v5->mUnk_00, v5->mUnk_04);
                    func_ov003_020e6fc4((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, 2);
                }
            }
        } else {
            func_ov003_020e60dc((s32) &a0->mUnk_170);
        }
    } else {
        func_ov003_020e60dc((s32) &a0->mUnk_170);
    }
    if (a0->mUnk_15a != 0) {
        if (a0->mUnk_159 == 1) {
            v4 = a0->mUnk_15a * 0x1f / 0xf;
            a0->mUnk_1d4.mUnk_20 = a0->mUnk_158 + 5;
            a0->mUnk_1d4.mUnk_24 = v4;
            func_ov003_020e7448((Unk0200cef8 *) &a0->mUnk_1d4);
        } else {
            v4 = a0->mUnk_15a * 0xf / 0xf;
            a0->mUnk_1d4.mUnk_20 = a0->mUnk_158 + 5;
            a0->mUnk_1d4.mUnk_24 = v4;
        }
    }
    if (a0->mUnk_23f != 0 && a0->mUnk_159 == 1) {
        for (v6 = 0; v6 < 0x14; v6++) {
            ((CActor *) &a0->mUnk_240[v6])->func_v3();
        }
    }
    if (a0->mUnk_15b != 0) {
        ((CActor *) &a0->mUnk_3b0c)->func_v3();
    }
    func_ov003_020e94a0((Unkov003_020e94a0 *) &a0->mUnk_273c);
    if (((CCaptureContext *) a0->mUnk_44c8)->func_ov003_020d4088() == 0) {
        v4 = a0->mUnk_159 == 1;
        if (v4 != 0) {
            func_ov003_020ed91c((Unkov003_020ed91c *) func_ov003_020e0518(a0));
        }
        if (a0->mUnk_33ac != 0) {
            func_ov003_020ec190((Unkov003_020ec190 *) a0->mUnk_33ac);
        }
    }
    if (a0->mUnk_33b0 != 0) {
        a0->mUnk_33b0->func_ov003_020da83c();
    }
    if (a0->mUnk_33a8 != 0) {
        func_ov003_020d4cd4(a0->mUnk_33a8);
    }
    if (((CActor *) &a0->mUnk_3938)->mUnk_04_0) {
        ((CActor *) &a0->mUnk_3938)->func_v3();
    }
    func_ov003_020df718(a0);
    if (a0->mUnk_2730 == 1) {
        ((CActor *) &a0->mUnk_33bc)->func_v3();
    }
}

typedef s32 (*FN)(...);

void func_ov003_020df718(CCapturePlayer *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    CCapturePlayer *p = (CCapturePlayer *) a0;

    v1 = p->mUnk_44b8;
    if (v1 == 0) {
        return;
    }
    v2 = (s32) p->mUnk_44b0;
    if (v1 >= 0x10) {
        func_0205b3bc((Unk0205b3bc *) v2, 0x1f);
        p->mUnk_3ce0.mUnk_13c = 0x1f;
    } else {
        func_0205b3bc((Unk0205b3bc *) v2, v1 << 1);
        p->mUnk_3ce0.mUnk_13c = p->mUnk_44b8 << 1;
    }
    ((UnkStruct_0205aec4 *) ((s32) p->mUnk_44b0))->func_0205b16c();
    ((CActor *) &p->mUnk_3ce0)->func_v3();
}

void func_ov003_020df790(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;

    v1 = ((CCaptureContext *) a0->mUnk_44c8)->func_ov003_020d4088();
    if (v1 != 0) {
        return;
    }
    v2 = a0->mUnk_159 == 1;
    if (v2 == 0) {
        return;
    }
    func_ov003_020e0518(a0);
    func_ov003_020ed964();
}

void func_ov003_020df7d4(CCapturePlayer *a0, s32 a1, s32 a2, s32 a3) {
    if (a0->mUnk_159 != 1) {
        return;
    }
    if (((CCapturePlayer *) a0)->func_v2() == 0) {
        return;
    }
    s32 v = a1 + ((CCapturePlayer *) a0)->func_v2();
    if (v > ((CCapturePlayer *) a0)->func_v4()) {
        ((CCapturePlayer *) a0)->func_v3(((CCapturePlayer *) a0)->func_v4());
    } else {
        ((CCapturePlayer *) a0)->func_v3((u8) v);
    }
    if (a2 == 0) {
        ((CPlayerGauge *) a0->mUnk_44bc)->func_0205a3b0(a3, ((CCapturePlayer *) a0)->func_v2());
    } else {
        ((CPlayerGauge *) a0->mUnk_44bc)->func_0205a2a8(((CCapturePlayer *) a0)->func_v2(), 0);
    }
}

void func_ov003_020df8bc(CCapturePlayer *a0, s32 a1) {
    ((CCapturePlayer *) a0)->func_v3(a1);
    ((CPlayerGauge *) a0->mUnk_44bc)->func_0205a2a8(a1, 0);
}

s32 CCapturePlayer::func_ov003_020df8ec() {
    return mUnk_158 * 0x34 + (s32) &data_020b797c.mUnk_6c;
}

void func_ov003_020df904(CCapturePlayer *a0, s32 a1) {
    CCaptureActorDataManage *v1;
    Unk02010668 *v2;
    CActor *v3;

    v1 = (&data_ov003_0211e4dc);
    v2 = 0;
    switch (a1) {
        case 0:
            v2 = (Unk02010668 *) func_0200e61c(v1, 0x18fb, 0x1f, 0x45);
            break;
        case 1:
            v2 = (Unk02010668 *) func_0200e61c(v1, 0x18fe, 0x1f, 0x45);
            break;
    }
    a0->mUnk_33bc.func_02010668(v2, 0);
    v3 = (CActor *) &a0->mUnk_33bc;
    v3->func_v5(1 << a0->mUnk_158, 1);
    a0->mUnk_33bc.mUnk_128 = 1;
    a0->mUnk_33bc.mUnk_130 = 0x845;
}

void func_ov003_020df9b0(CCapturePlayer *a0, s32 a1, s32 a2) {
    CActor *v1;
    void *v2;
    CCaptureStylerLine *v3;
    CActor *v4;
    u8 sp4[4];

    a0->mUnk_96 = 1;
    v1 = (CActor *) &a0->mUnk_33bc;
    v1->func_v5(1 << a0->mUnk_158, 1);
    func_ov003_020e2dcc((CCapturePlayer *) a0, 0x140);
    a0->mUnk_2738 = 0;
    func_ov003_020e2e48((CCapturePlayer *) a0, 0);
    v2 = sp4;
    v3 = (CCaptureStylerLine *) &a0->mUnk_170;
    v3->func_v9(a1 << 0xc, a2 << 0xc, &a0->mUnk_1d4, (s32 *) v2);
    a0->mUnk_170.mUnk_50 = a0->mUnk_10 << 0xc;
    a0->mUnk_90 = 0;
    func_ov003_020e23b8((Unkov003_020e23b8Y *) a0);
    func_ov003_020df904((CCapturePlayer *) a0, 0);
    a0->mUnk_150 = 0;
    a0->mUnk_154 = 0;
    if (a0->mUnk_159 == 1) {
        return;
    }
    v4 = (CActor *) &a0->mUnk_3764;
    v4->func_v5(4, 1);
}
