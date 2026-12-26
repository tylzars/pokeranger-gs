#include "ov003/code_020e1c74.h"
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
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "main/code_02012fe8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020e54e4.h"
#include "ov003/code_020de234.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"

s32 CCapturePlayer::func_ov003_020e1c74() {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_ov003_0211df3c *v4;
    struct Unkov003_020f2674 *v5;
    struct Unk02056300 *v6;
    struct Unkov003_020e1c74B *v7;
    struct Vec3 *v8;
    s32 v9;
    s32 v10;
    struct Unk02056c28 *v11;
    struct Unkov003_020de9c0 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unk02012f04B *v16;
    u8 b14[8];
    struct Unkov003_020e1c74 b38;
    struct Vec3 b2c;
    struct Unkov003_020e1c74B b1c;

    if (func_ov003_020e20b8() != 0) {
        return 0;
    }
    v2 = mUnk_15;
    v16 = data_ov003_0211e22c;
    v4 = (UnkStruct_ov003_0211df3c *) data_ov003_0211e234;
    v1 = 0;
    if (v2 > 3) {
        v2 = 3;
    }
    func_02012f04((Unk02012f04_2 *) b14, (CActorManage *) v16);
    while ((v5 = (Unkov003_020f2674 *) (void *) func_02012f54((Unk02012f04_2 *) b14)) != 0) {
        if (v5->mUnk_21b == 2) {
            v14 = func_ov003_020e29a8((s16) v5->mUnk_2c38->mUnk_0c[2], v2);
            b38.mUnk_00 = mUnk_158;
            b38.mUnk_01 = 0x82;
            b38.mUnk_04 = v14;
            b38.mUnk_06 = mUnk_134;
            b38.mUnk_08 = mUnk_138;
            v4->func_v2(&b38, 1);
            return 1;
        }
        for (v3 = 0; v3 < 6; v3++) {
            v6 = v5->mUnk_2c38 ? (Unk02056300 *) v5->mUnk_2c38->mUnk_18[v3] : 0;
            if (v6 != 0 && v6->mUnk_0f != 0) {
                b38.mUnk_04 = func_ov003_020e29a8((s16) v5->mUnk_2c38->mUnk_0c[v3], v2);
                v10 = v6->mUnk_18c;
                for (v9 = 0; v9 < v10; v9++) {
                    v11 = v9 < v6->mUnk_18c ? &v6->mUnk_198[v9] : 0;
                    v13 = 0;
                    if (v11->mUnk_1e6 != 0 && v11->mUnk_1e6 != 4) {
                        v13 = 1;
                    }
                    if (v13 != 0 && func_02056c28(v11, 0) != 0) {
                        v7 = &b1c;
                        v8 = &b2c;
                        if (v11->mUnk_242 != 7) {
                            v14 = v11->mUnk_218;
                            v15 = v11->mUnk_21c;
                            b2c.x = v14;
                            b2c.y = v15;
                            v14 = v11->mUnk_220;
                            b2c.z = v14;
                            if (v14 != 0) {
                                if (v14 < 0x14000) {
                                    if (func_ov003_020e1a78(v8) != 0 ||
                                        (mUnk_160 == 0 &&
                                         ((CCapturePlayer *) &mUnk_170)->func_ov003_020e5c58(v8) != 0)) {
                                        b38.mUnk_00 = mUnk_158;
                                        b38.mUnk_01 = 0x81;
                                        b38.mUnk_06 = b2c.x >> 0xc;
                                        b38.mUnk_08 = b2c.y >> 0xc;
                                        v4->func_v2(&b38, 1);
                                        v1 = 1;
                                        break;
                                    }
                                } else {
                                    if (func_ov003_020e1a78(v8) != 0) {
                                        b38.mUnk_00 = mUnk_158;
                                        b38.mUnk_01 = 0x81;
                                        b38.mUnk_06 = mUnk_134;
                                        b38.mUnk_08 = mUnk_138;
                                        v4->func_v2(&b38, 1);
                                        v1 = 1;
                                        break;
                                    }
                                    if (mUnk_160 == 0) {
                                        v12 = (Unkov003_020de9c0 *) ((CCapturePlayer *) &mUnk_170)
                                                  ->func_ov003_020e5c58(v8);
                                        if (v12 != 0) {
                                            b38.mUnk_00 = mUnk_158;
                                            b38.mUnk_01 = 0x81;
                                            b38.mUnk_06 = v12->mUnk_00 >> 0xc;
                                            b38.mUnk_08 = v12->mUnk_04 >> 0xc;
                                            v4->func_v2(&b38, 1);
                                            v1 = 1;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            v14 = v11->mUnk_208;
                            v15 = v11->mUnk_20c;
                            b1c.mUnk_00 = v14;
                            b1c.mUnk_04 = v15;
                            v14 = v11->mUnk_210;
                            v15 = v11->mUnk_214;
                            b1c.mUnk_08 = v14;
                            b1c.mUnk_0c = v15;
                            v14 = func_02056c70(v11);
                            if (func_ov003_020e1af8(v7, v14) != 0) {
                                b38.mUnk_00 = mUnk_158;
                                b38.mUnk_01 = 0x81;
                                b38.mUnk_06 = mUnk_134;
                                b38.mUnk_08 = mUnk_138;
                                v4->func_v2(&b38, 1);
                                v1 = 1;
                                break;
                            }
                            if (mUnk_160 == 0) {
                                v12 =
                                    (Unkov003_020de9c0 *) ((CCapturePlayer *) &mUnk_170)->func_ov003_020e5cec(v7, v14);
                                if (v12 != 0) {
                                    b38.mUnk_00 = mUnk_158;
                                    b38.mUnk_01 = 0x81;
                                    b38.mUnk_06 = v12->mUnk_00 >> 0xc;
                                    b38.mUnk_08 = v12->mUnk_04 >> 0xc;
                                    v4->func_v2(&b38, 1);
                                    v1 = 1;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v1;
}

s32 func_ov003_020e20b8(void) {
    return 0;
}

typedef s32 (*FN)(...);
s32 func_ov003_020e1af8(...);

void func_ov003_020e20c0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    CCapturePlayer *p = (CCapturePlayer *) a0;

    p->mUnk_23e = a5;
    struct Unkov003_020e7488C *points = p->mUnk_1d4.mUnk_10;
    u32 n = p->mUnk_1d4.mUnk_18;
    s32 v5 = a3 << 0xc;
    for (s32 i = 0; i < 0x14; i++) {
        p->mUnk_240[i].mUnk_148.mUnk_18 = v5;
        p->mUnk_240[i].mUnk_148.mUnk_1c = v5;
        CActor *o = &p->mUnk_240[i];
        struct Unkov003_020e7488F *src = &points->mUnk_00[i * n / 0x14];
        o->func_v9(src->mUnk_00, src->mUnk_04);
        Unk020031ac pos = *(Unk020031ac *) a1;
        Unk020031ac *cur = o->func_v11();
        pos.mUnk_00 -= cur->mUnk_00;
        pos.mUnk_04 -= cur->mUnk_04;
        u16 ang = FX_Atan2Idx(pos.mUnk_04, pos.mUnk_00);
        s32 len = func_02003108(pos.mUnk_00, pos.mUnk_04) / 0xf;
        o->mUnk_b0.func_02013a88(ang, len);
    }
    p->mUnk_23f = 0xf;
}

void CCapturePlayer::func_ov003_020e21c8(Unk020031ac *a1, CCaptureCircle *a2, s32 a3, u16 a4, s32 a5, u8 a6) {
    mUnk_23e = a6;
    struct Unkov003_020e7488C *points = a2->mUnk_10;
    u32 count = a2->mUnk_18;
    s32 scale = a4 << 0xc;
    CCaptureLineParticle *actors = mUnk_240;
    for (s32 i = 0; i < 0x14; i++) {
        struct Unkov003_020e7488F *point = &points->mUnk_00[i * count / 0x14];
        mUnk_240[i].mUnk_148.mUnk_18 = scale;
        mUnk_240[i].mUnk_148.mUnk_1c = scale;
        actors[i].func_v9(point->mUnk_00, point->mUnk_04);
        Unk020031ac diff = *a1;
        Unk020031ac *pos = actors[i].func_v11();
        diff.mUnk_00 -= pos->mUnk_00;
        diff.mUnk_04 -= pos->mUnk_04;
        u16 angle = FX_Atan2Idx(diff.mUnk_04, diff.mUnk_00);
        s32 length = func_02003108(diff.mUnk_00, diff.mUnk_04) / 0xf;
        actors[i].mUnk_b0.func_02013a88(angle, length);
    }
    mUnk_23f = 0xf;
}

void CCapturePlayer::func_ov003_020e22d4() {
    CCapturePlayer *p = (CCapturePlayer *) (s32) this;
    s32 v1 __attribute__((aligned(4)));
    s32 v4;
    u32 v6;
    CCaptureLineParticle *v3;
    CCapturePlayer *v2;
    Unk020031ac sp0;

    v1 = p->mUnk_170.CLineBase::mUnk_08;
    v2 = p;
    v3 = p->mUnk_240;
    v4 = 0;
    do {
        v6 = v4 * v1;
        if (((CLineBase *) &p->mUnk_170)->func_02052910((Unk020139a0B *) ((s32) &sp0), v6 / 0x14) != 0) {
            v3->func_v9(sp0.mUnk_00, sp0.mUnk_04);
            sp0.mUnk_04 -= 0x40000;
            v2->mUnk_240[0].mUnk_148.mUnk_18 = 0x1000;
            v2->mUnk_240[0].mUnk_148.mUnk_1c = 0x1000;
            func_020139a0((Unk020139a0 *) &v3->mUnk_b0, (Unk020139a0B *) ((s32) &sp0), 0xf);
        }
        v4++;
        v3++;
        v2 = (CCapturePlayer *) ((u8 *) v2 + sizeof(CCaptureLineParticle));
    } while (v4 < 0x14);
    p->mUnk_23f = 0xf;
}

s32 CCapturePlayer::func_ov003_020e2380() {
    struct Unkov003_020e90e8 *v1;

    v1 = (Unkov003_020e90e8 *) ((Unkov003_0211e230 *) mUnk_44c0)->mUnk_20;
    if (v1 != 0 && func_ov003_020e90e8(v1, mUnk_158) != 0) {
        return 1;
    }
    return 0;
}

void func_ov003_020e23b8(Unkov003_020e23b8Y *a0) {
    if (func_ov003_020d40cc(a0->mUnk_44c8) != 0) {
        return;
    }
    a0->mUnk_15d = 0xff;
    func_ov003_020e8a54(a0->mUnk_44c0->mUnk_20, a0->mUnk_158);
}

struct Unkov003_020de9c0F;

s32 func_ov003_020e23f4(CCapturePlayer *a0, s32 a1) {
    Unkov003_0211e230 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    CCaptureStylerLine *v6;
    Unkov003_0211e230 *v7;
    CCapturePlayer *v9;
    s32 v8;
    s32 v10;

    v1 = a0->mUnk_44c0;
    Unkov003_020e88ec *v2 = v1->mUnk_20;
    if (!v2) {
        return 0;
    }
    v3 = v2->mUnk_00 != 0;
    if (v3 != 0) {
        return 0;
    }
    v4 = ((CCapturePlayer *) v1->mUnk_00[a1])->mUnk_23c;
    if (v4 == 0) {
        ((s32(*)(...)) func_ov003_020dfa94)(a0, v9);
        return 0;
    }
    if (v4 == 1) {
        func_ov003_020dfa94(a0);
        return 0;
    }
    v5 = func_ov003_020e88ec((Unkov003_020e88ec_3 *) v2, a0->mUnk_158, a1);
    if (v5 == 0) {
        func_ov003_020dfa94(a0);
        a0->mUnk_23c = 0;
        return 0;
    }
    a0->mUnk_15d = a1;
    v6 = &a0->mUnk_170;
    a0->mUnk_94 = a0->mUnk_94 | 4;
    a0->mUnk_23c = 3;
    v6->func_v6();
    a0->mUnk_170.mUnk_48 = 0;
    a0->mUnk_170.mUnk_4a = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_15b = 0;
    if (a0->mUnk_159 == 1) {
        data_020b617c.func_02021c40(0x100);
    }
    if (v5 == 1) {
        data_020b617c.func_0202208c(0x175);
    }
    if (v5 == 2) {
        if (a0->mUnk_159 == 1) {
            func_ov003_020e4cb0((Unkov003_020e4cb0 *) a0->mUnk_44c0);
            func_ov003_020e25d4(a0);
            func_ov003_020e23b8((Unkov003_020e23b8Y *) a0);
        } else {
            v7 = a0->mUnk_44c0;
            v8 = 0;
            while (TRUE) {
                v9 = (CCapturePlayer *) v7->mUnk_00[v8];
                if (!v9 || v9->mUnk_159 != 1) {
                    v8++;
                    if (v8 < 4) {
                        continue;
                    }
                    v9 = 0;
                    break;
                }
                break;
            }
            v10 = v9->mUnk_158;
            if (v10 == 0) {
                if (func_ov003_020e8a94((Unkov003_020e884c *) v2, v10) != 0xff) {
                    func_ov003_020e4cb0((Unkov003_020e4cb0 *) a0->mUnk_44c0);
                }
            } else if (v10 == 1 && func_ov003_020e8a94((Unkov003_020e884c *) v2, 0) == 0xff) {
                func_ov003_020e4cb0((Unkov003_020e4cb0 *) a0->mUnk_44c0);
            }
            func_ov003_020e23b8((Unkov003_020e23b8Y *) a0);
        }
    }
    return 1;
}

struct Unkov003_0211e22c_3;

struct Unkov003_020e25d4Z;

struct Unkov003_020e25d4X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ s32 pad_08[1];
};

s32 func_ov003_020e25d4(CCapturePlayer *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_0211df3c *v3;
    CCapturePokemon *v4;
    s32 v5;
    CCapturePokemon *v6;
    s32 v7;
    struct Unkov003_0211df3c *v8;
    u8 sp4[8];
    struct Unkov003_020e25d4X spc;

    v1 = 0;
    v2 = 0;
    v3 = data_ov003_0211e234;
    func_02012f04((Unk02012f04_2 *) sp4, (CActorManage *) (*(Unkov003_0211e22c_3 **) &data_ov003_0211e22c));
    for (v4 = (CCapturePokemon *) func_02012f54((Unk02012f04_2 *) sp4); v4;
         v4 = (CCapturePokemon *) func_02012f54((Unk02012f04_2 *) sp4)) {
        v5 = v4->mUnk_1ea != 0;
        if (v5 != 0) {
            v6 = v4;
            if (func_ov003_020e4d48((Unkov003_020e4d48Z *) a0->mUnk_44c0, (s32) v6->func_v11()) != 0) {
                v2 = (v2 | (1 << (v4->mUnk_08 & 0xff))) & 0xff;
                v1 = (v1 + 1) & 0xff;
            }
        }
    }
    v7 = a0->mUnk_158;
    spc.mUnk_00 = v7;
    spc.mUnk_06 = v2;
    spc.mUnk_01 = 0x8a;
    spc.mUnk_04 = 3;
    v8 = v3;
    spc.mUnk_07 = a0->mUnk_44c0->mUnk_20->mUnk_0c;
    v8->func_v2(&spc, 1);
    return v1;
}

s32 func_ov003_020e26e8(Unkov003_020e26e8Z *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_1c4 = 0x7fff;
    if (func_ov003_020d40cc(a0->mUnk_44c8) != 0 && (u32) (a0->mUnk_92 = a1) > 0x63) {
        a0->mUnk_92 = 0x63;
    }
    v1 = a0->mUnk_92;
    if ((u32) v1 >= 5) {
        if (v1 % 5 == 0) {
            ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x15e);
        }
    }
    v2 = a0->mUnk_e6;
    if (v2 >= a1) {
        return v2;
    }
    if ((u32) v2 < 0x63) {
        a0->mUnk_e6 = a1;
    }
    return v2;
}

void func_ov003_020e2784(Unkov003_020dd790 *a0) {
    CActor *v1;

    ((CCapturePlayer *) a0)->func_ov003_020e2d90(0x175);
    a0->mUnk_15b = 0x20;
    v1 = (CActor *) &a0->mUnk_3b0c;
    v1->func_v5(1, 1);
}

s32 func_ov003_020e27c0(Unkov003_020e27c0Z *a0, u16 *a1) {
    return (u16) (a0->mUnk_0e * (((Unkov003_020e27c0Y *) func_02042074(data_020b7ca4, *a1))->mUnk_04 << 8) >> 0x10);
}

struct Unkov003_020e27f8E {
    /* 00 */ u8 pad_00[0x1d];
    /* 1d */ u8 mUnk_1d;
};

s32 func_ov003_020e27f8(CCapturePlayer *a0, s32 a1) {
    u32 v7;
    s32 v2;
    Unkov003_020e27f8E *v3;
    Unk02042074 *v5;
    s32 v6;
    Unk02042074 *v1;
    u32 v9;
    s32 v10;
    s32 t5;
    s32 t1;

    v1 = (Unk02042074 *) func_02042074(data_020b7ca4, *(u16 *) a1);
    v3 = (Unkov003_020e27f8E *) a0->func_ov003_020df8ec();
    v2 = v1->mUnk_07;
    v5 = func_02042080((Unk0202272c *) data_020b7ca4, v1->mUnk_06, v2 / 0xa * 0xa + 1);
    s32 sp0[7] = {0, 8, 15, 25, 40, 70, 70};
    v6 = ((u16 *) a1)[1];
    v7 = (u16) (sp0[v6] + (a0->mUnk_0e * 0xccd >> 0xc));
    if (v3->mUnk_1d != 0) {
        v7 = v7 + 0x14 << 0x10;
        v7 = v7 >> 0x10;
    }
    t1 = v1->mUnk_04;
    v9 = v5->mUnk_04;
    if (t1 <= v9) {
        v10 = t1 * v6 / 3;
    } else {
        t5 = t1 - v9;
        v10 = v9 + v6 * t5 / 3;
    }
    return (u16) (v7 * v10 >> 8);
}
