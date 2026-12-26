#include "ov003/code_020dd640.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020de234.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020eb170.h"
#include "code_02094ec4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02059f14.h"
#include "ov002/code_02119a50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02045bb4.h"
#include "main/code_0204d88c.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020ebd18.h"
#include "unk_virtuals.h"
#include "ov003/code_020e4864.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020da4c8.h"

struct Unkov003_0211e6a4_2;

void func_ov003_020dd640(CCapturePlayer *a0) {
    CCaptureStylerLine *v1;
    CCaptureContext *v2;
    s32 v3;
    struct Unk0205b1f8 *v4;
    struct Unkov003_020da888 *v5;
    struct Unkov003_020ead48 *v6;
    struct Unk0205b08c *v7;

    a0->mUnk_160 = 0;
    func_ov003_020e78b8((Unkov003_020e78b8Z *) &a0->mUnk_210);
    a0->mUnk_1d4.func_ov003_020e72c4();
    v1 = &a0->mUnk_170;
    v1->func_v3();
    v2 = a0->mUnk_44c8;
    if (v2 != 0 && v2->func_ov003_020d4088() == 0) {
        v3 = a0->mUnk_159 == 1;
        if (v3 != 0) {
            func_ov003_020ed1d0((Unkov003_020ed1d0 *) (Unkov003_0211e6a4_2 *) func_ov003_020e0518(a0));
        }
    }
    v4 = a0->mUnk_33a8;
    if (v4 != 0) {
        delete (UnkStruct_020d4908 *) v4;
        a0->mUnk_33a8 = 0;
    }
    v5 = a0->mUnk_33b0;
    if (v5 != 0) {
        delete (Unkov003_020da348 *) v5;
        a0->mUnk_33b0 = 0;
    }
    v6 = a0->mUnk_33ac;
    if (v6 != 0) {
        delete (Unkov003_020eb7c4 *) v6;
        a0->mUnk_33ac = 0;
    }
    v7 = a0->mUnk_44b0;
    if (v7 != 0) {
        delete (UnkStruct_0205aec4 *) v7;
        a0->mUnk_44b0 = 0;
    }
    func_ov003_020e92f4((Unkov003_020e92f4W *) &a0->mUnk_273c);
}

struct Unk020b79e8_m {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 pad_18[0x3];
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20[10];
};

struct Unkov003_020dde30_2;

void CCapturePlayer::func_v10(s32 a1) {
    struct Unk020b79e8_m *v1;
    s32 v5;
    s32 v3;
    u16 *v4;
    CCaptureContext *v2;
    s32 v6;

    mUnk_158 = a1;
    v1 = (Unk020b79e8_m *) func_ov003_020df8ec();
    if (func_ov003_020d40cc(mUnk_44c8)) {
        v2 = mUnk_44c8;
        if ((v2->mUnk_2d & 1) == 0) {
            for (v3 = 0; v3 < v1->mUnk_1e; v3++) {
                if (v3 == v1->mUnk_1b) {
                    func_v13(v1->mUnk_20[v3], 1);
                } else if (v3 == v1->mUnk_1c) {
                    func_v13(v1->mUnk_20[v3], 2);
                } else {
                    func_v13(v1->mUnk_20[v3], 0);
                }
            }
        } else {
            v4 = &v2->mUnk_b4;
            v5 = 0;
            v6 = v2->mUnk_b4;
            if (v6 > 0) {
                do {
                    func_v13(v4[v5 + 1], 0);
                    v5++;
                } while (v5 < *v4);
            }
        }
    } else {
        ::func_ov003_020e00f8(this, v1->mUnk_20[0]);
    }
    func_ov003_020dd8c8(this);
}

struct Unkov003_020dd8c8E;

struct Unkov003_020dd8c8F;

void func_ov003_020dd8c8(CCapturePlayer *a0) {
    CCaptureActorDataManage *v1;
    Unk02010668 *v2;
    s32 v3;
    Unk02010668 *v4;
    s32 v5;
    CCaptureLineParticle *v7;
    CCaptureLineParticle *v8;
    CActor *v9;
    struct Unkov003_020da888 *v10;
    struct Unk0205b1f8 *v11;
    CActor *v12;

    v1 = &data_ov003_0211e4dc;
    func_ov003_020df904((Unkov003_020dd790 *) a0, 0);
    v2 = (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) v1, 0x18ff, 0xff, 0x65);
    func_ov003_020e6f5c((Unkov003_020e6f5c_14 *) &a0->mUnk_4088, (Unk02010668 *) v2);
    func_ov003_020e6f5c((Unkov003_020e6f5c_14 *) &a0->mUnk_428c, (Unk02010668 *) v2);
    v3 = a0->mUnk_158;
    func_ov003_020e6f9c((Unkov003_020e6f5c *) &a0->mUnk_4088, v3);
    func_ov003_020e6f9c((Unkov003_020e6f5c *) &a0->mUnk_428c, v3);
    ((CCapturePlayer *) &a0->mUnk_170)->func_ov003_020e53e0(v2);
    a0->mUnk_170.mUnk_54 = 0x7fff;
    func_ov003_020e53e8((Unkov003_020e53e8Z *) &a0->mUnk_170, v3);
    if (!func_ov003_020d40cc(a0->mUnk_44c8)) {
        a0->mUnk_3764.func_02010668(v2, 0);
        a0->mUnk_3764.mUnk_148.mUnk_21 = v3;
        a0->mUnk_3764.mUnk_128 = 1;
        a0->mUnk_3764.mUnk_130 = 0x845;
    } else {
        v4 = (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) v1, 0x100016f, 7, 0x45);
        a0->mUnk_3764.func_02010668(v4, 0);
        a0->mUnk_3764.mUnk_128 = 1;
        a0->mUnk_3764.mUnk_130 = 0x845;
        a0->mUnk_3eb4.func_02010668(v4, 0);
        a0->mUnk_3eb4.mUnk_12c = -1;
    }
    Unk02010668 *v6 = (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) v1, 0x18e0, 1, 0x45);
    v7 = a0->mUnk_240;
    for (v5 = 0; v5 < 0x14; v5++) {
        v7->func_02010668(v6, 0);
        v8 = v7;
        v8->func_v5(1, 0);
        v7++;
    }
    a0->mUnk_3938.mUnk_128 = 1;
    a0->mUnk_3938.mUnk_130 = 0x841;
    func_0205afe4((Unk0205af14X *) a0->mUnk_44b0, (s32) 0x1000161, (s32) &data_ov003_0211e4dc, (s32) 0);
    func_0205b294((Unk0205b294 *) a0->mUnk_44b0, 0x8a8);
    a0->mUnk_3ce0.func_02010668(func_0200e61c((Unkov003_0211e4dc *) v1, 0x1000161, 0x3ff, 0x45), 0);
    a0->mUnk_3ce0.mUnk_128 = 1;
    a0->mUnk_3ce0.mUnk_130 = 0x841;
    v9 = &a0->mUnk_3ce0;
    v9->func_v5(0x400, 1);
    v10 = a0->mUnk_33b0;
    if (v10 != 0) {
        func_ov003_020da43c((Unkov003_020da43c *) v10);
    }
    v11 = a0->mUnk_33a8;
    if (v11 != 0) {
        func_ov003_020d4774((s32) v11);
    }
    if (!func_ov003_020d40cc(a0->mUnk_44c8)) {
        a0->mUnk_33b4 = (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) v1, 0x18da, 1, 0x45);
        a0->mUnk_3b0c.func_02010668(func_0200e61c((Unkov003_0211e4dc *) v1, 0x18e1, 1, 0x45), 0);
        v12 = &a0->mUnk_3b0c;
        v12->func_v5(1, 1);
        a0->mUnk_3b0c.mUnk_128 = 1;
        a0->mUnk_3b0c.mUnk_130 = 0x841;
        return;
    }
    a0->mUnk_33b4 = (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) v1, 0x100016f, 7, 0x45);
}

struct Unkov003_020ddbf0Z;

struct Unkov003_020ddbf0V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x33];
};

struct Unkov003_020ddbf0U {
    /* 00 */ u8 pad_00[0x86];
    /* 86 */ struct Unkov003_020ddbf0V mUnk_86[1];
};

static inline BOOL func_ov003_020ddbf0_inline(struct Unkov003_020ed9f4 *p) {
    return p->mUnk_04 >= 1;
}

static inline BOOL func_ov003_020ddbf0_inline2(CCapturePlayer *p) {
    return p->mUnk_159 == 1;
}

static inline class CCapturePlayer *func_ov003_020ddbf0_find(CCapturePlayer *a) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *p = (CCapturePlayer *) a->mUnk_44c0->mUnk_00[i];
        if (p && p->mUnk_159 == 1) {
            return p;
        }
    }
    return 0;
}

void CCapturePlayer::func_v12(s32 a1, s32 a2) {
    CPlayerGauge *v2;
    s32 v3;

    mUnk_158 = a1;
    mUnk_15d = 0xff;
    mUnk_15c = 0xff;
    mUnk_159 = a2;
    switch (a2 & 0xff) {
        case 0:
            break;
        case 3:
            break;
        case 1:
            mUnk_170.mUnk_54 = 0x7fff;
            mUnk_170.mUnk_4c = 1;
            mUnk_1d4.mUnk_38 = 0x7fff;
            if (func_ov003_020d40cc(mUnk_44c8) != 0) {
                func_ov003_020dde30(this);
                mUnk_1b = 0;
                mUnk_1c = 0;
                mUnk_1d = 0;
                mUnk_15a = 0;
                mUnk_23f = 0;
                mUnk_8e = 0;
                mUnk_2730 = 0;
                func_ov003_020d1168((Unkov003_020d1168 *) data_ov003_0211e234, mUnk_158);
                if (mUnk_33a8 != 0) {
                    func_ov003_020d4e5c(mUnk_33a8);
                }
                mUnk_92 = 0;
            } else {
                func_ov003_020ddf6c();
            }
            mUnk_44bc->mUnk_1650 = func_v8();
            v3 = func_v4();
            v2 = mUnk_44bc;
            v2->func_ov002_020d4140_inline(v3);
            mUnk_44bc->func_0205a2a8(func_v2(), 0);
            func_0205a38c((Unk0205a38cZ *) mUnk_44bc, func_v6());
            if (func_ov003_020d40cc(mUnk_44c8) == 0) {
                if (!func_ov003_020ddbf0_inline(func_ov003_020e0518(this))) {
                    if (func_ov003_020ddbf0_inline2(this)) {
                        func_ov003_020ed3e0((Unkov003_020ed3e0 *) func_ov003_020e0518(this), mUnk_20[0].mUnk_00, 0);
                        func_ov003_020ed230((Unkov003_020ed230 *) func_ov003_020e0518(this));
                    }
                }
            }
            {
                struct Unkov003_020ddbf0U *u = (Unkov003_020ddbf0U *) &data_020b797c;
                struct Unkov003_020d1d38T *t = &data_020b7ad8;
                class CCapturePlayer *e = func_ov003_020ddbf0_find(this);
                t->mUnk_33 = u->mUnk_86[e->mUnk_158].mUnk_00;
            }
            break;
        case 2:
            func_ov003_020ddf6c();
            break;
    }
}

s32 CCapturePlayerData::func_v8() {
    return mUnk_0c;
}

void func_ov003_020dde30(CCapturePlayer *a0) {
    struct Unk020b79e8_m *v1;
    Unkov003_020d2284 *v2;
    s32 v3;

    v1 = (Unk020b79e8_m *) a0->func_ov003_020df8ec();
    a0->mUnk_08 = v1->mUnk_08;
    a0->mUnk_04 = v1->mUnk_00;
    a0->func_v3(v1->mUnk_09);
    a0->func_v5(v1->mUnk_0a);
    a0->func_v7(v1->mUnk_0b);
    a0->func_v9(v1->mUnk_0c);
    a0->mUnk_0e = v1->mUnk_04;
    a0->mUnk_14 = v1->mUnk_0d;
    v2 = (*(Unkov003_0211e224 *) &data_ov003_0211e224).mUnk_00;
    if ((v2->mUnk_2d & 1) != 0) {
        v3 = v2->mUnk_c4 != 0;
        a0->mUnk_14 = v3;
    }
    a0->mUnk_8c = 1;
    a0->mUnk_10 = v1->mUnk_06;
    a0->mUnk_12 = v1->mUnk_15;
    a0->mUnk_15 = v1->mUnk_14;
    a0->mUnk_18 = v1->mUnk_17;
    a0->mUnk_17 = v1->mUnk_16;
    if (v1->mUnk_1e != 0) {
        a0->mUnk_e9 = 1;
    }
    if ((data_020b797c.mUnk_142 & 1) != 0) {
        a0->mUnk_ea = 1;
    }
    a0->mUnk_44b4 = (int) (func_0205f3c4(&data_020bd41c, a0->mUnk_08));
}

void CCapturePlayerData::func_v3(s32 a1) {
    mUnk_09 = a1;
}

void CCapturePlayerData::func_v5(s32 a1) {
    mUnk_0a = a1;
}

void CCapturePlayerData::func_v7(s32 a1) {
    mUnk_0b = a1;
}

void CCapturePlayerData::func_v9(s32 a1) {
    mUnk_0c = a1;
}

s32 func_ov003_020ddf6c(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->func_ov003_020df8ec();
    a0->mUnk_08 = 1;
    a0->mUnk_44b4 = (int) (func_0205f3c4(&data_020bd41c, 1));
    a0->mUnk_14 = 1;
    func_ov003_020ffa44((Unkov003_020d2284 *) (Unkov003_020d2284 *) data_ov003_0211e224.mUnk_00);
    v1 = ((Unk020b97ee *) &data_020b97ee)[a0->mUnk_158].mUnk_00;
    a0->mUnk_0e = func_0205f660((Unk0202272c *) &data_020bd4e8, v1);
    a0->mUnk_15 = func_0205f678((s32) ((u8 *) &data_020bd4e8), (s32) v1);
    a0->mUnk_12 = ((s32(*)(...)) func_0205f680)(&data_020bd4e8, v1);
    a0->mUnk_18 = ((s32(*)(...)) func_0205f690)(&data_020bd4e8, v1);
    a0->mUnk_10 = ((s32(*)(...)) func_0205f658)(&data_020bd4e8, v1);
    a0->mUnk_19 = func_0205f688((s32) &data_020bd4e8, v1);
    v2 = a0->mUnk_159;
    if (v2 != 1) {
        return v2;
    }
    v3 = (data_020b974c.mUnk_58 & 8) != 0;
    if (v3 != 0) {
        v3 = 4;
        a0->mUnk_1a = v3;
    }
    return v3;
}

struct Unkov003_020de054C;

struct Unkov003_020df1a8J_2;

void func_ov003_020de054(CCapturePlayer *a0) {
    CCaptureStylerLine *v1;
    CActor *v2;

    a0->mUnk_1b = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_1d = 0;
    if (a0->mUnk_159 == 1) {
        func_ov003_020d1168((Unkov003_020d1168 *) data_ov003_0211e234, a0->mUnk_158);
    }
    v1 = &a0->mUnk_170;
    v1->func_v6();
    a0->mUnk_170.mUnk_48 = 0;
    a0->mUnk_170.mUnk_4a = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_15b = 0;
    a0->mUnk_15a = 0;
    func_ov003_020e26e8((Unkov003_020e26e8Z *) a0, 0);
    a0->mUnk_160 = 0;
    v2 = &a0->mUnk_33bc;
    v2->func_v5(1 << a0->mUnk_158, 0);
    func_ov003_020e96cc((Unkov003_020e94a0 *) &a0->mUnk_273c);
    a0->mUnk_272c = 0;
    if (a0->mUnk_159 == 1) {
        func_ov003_020eda50(func_ov003_020e0518(a0));
    }
    if (a0->mUnk_33ac) {
        a0->mUnk_1f = -1;
        func_ov003_020ec8a8((Unkov003_020ec8a8Z *) a0->mUnk_33ac);
    }
    if (!func_ov003_020d40cc(a0->mUnk_44c8)) {
        a0->mUnk_23c = 0;
        a0->mUnk_23d = 0;
    }
}

void CCapturePlayer::func_v11(s32 a1) {
    s32 v1;
    s32 v2;
    u8 b0[12];

    v1 = (s32) data_ov003_0211e234;
    func_ov003_020de234();
    func_ov003_020de400();
    func_ov003_020df100(a1);
    func_ov003_020de690(a1);
    func_ov003_020de60c();
    v2 = mUnk_272c;
    switch (v2) {
        case 0:
            func_ov003_020de9c0(a1, v1, (s32) b0);
            break;
        case 1:
            (void) func_ov003_020deddc((Unkov003_020de158_4 *) this, a1);
            break;
        case 2:
            func_ov003_020deff8(a1);
            break;
    }
    func_ov003_020de69c((Unkov003_020de158 *) this, a1);
    if (func_ov003_020d40cc((CCaptureContext *) mUnk_44c8) == 0) {
        func_ov003_020de920((Unkov003_020de158 *) this, a1);
    }
    func_ov003_020e34f8();
}
