#include "ov003/code_020e1c74.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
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
#include "unk_virtuals.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020e54e4.h"

s32 UnkStruct_020dcb58::func_ov003_020e1c74() {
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
    func_02012f04((struct Unk02012f04_2 *) b14, (struct Unk02012f04B_2 *) v16);
    while ((v5 = (struct Unkov003_020f2674 *) (void *) func_02012f54((struct Unk02012f04_2 *) b14)) != 0) {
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
            v6 = v5->mUnk_2c38 ? (struct Unk02056300 *) v5->mUnk_2c38->mUnk_18[v3] : 0;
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
                                         ((UnkStruct_020dcb58 *) &mUnk_170)->func_ov003_020e5c58(v8) != 0)) {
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
                                        v12 = (struct Unkov003_020de9c0 *) ((UnkStruct_020dcb58 *) &mUnk_170)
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
                                v12 = (struct Unkov003_020de9c0 *) ((UnkStruct_020dcb58 *) &mUnk_170)
                                          ->func_ov003_020e5cec(v7, v14);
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

// non-matching: size 0x10c vs 0x108, 9 words apart
struct Unk020e20c0Pos {
    s32 x, y;
};
struct Unk020e20c0Ent {
    struct Unk020e20c0Pos pos;
    s32 pad[2];
};
struct Unk020e20c0Obj {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9(s32 x, s32 y);
    virtual void m10();
    virtual struct Unk020e20c0Pos *m11();
    u8 pad04[0xac];
    u8 mUnk_b0[0xb0];
    s32 mUnk_160;
    s32 mUnk_164;
    u8 pad168[0x1d8 - 0x168];
};
struct Unk020e20c0This {
    u8 pad[0x1e4];
    struct Unk020e20c0Ent *mUnk_1e4;
    s32 pad1e8;
    s32 mUnk_1ec;
    u8 pad1f0[0x23e - 0x1f0];
    u8 mUnk_23e;
    u8 mUnk_23f;
    struct Unk020e20c0Obj mUnk_240[20];
};
void func_ov003_020e20c0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    struct Unk020e20c0This *t = (struct Unk020e20c0This *) a0;

    t->mUnk_23e = a5;
    struct Unk020e20c0Ent *ents = t->mUnk_1e4;
    u32 n = t->mUnk_1ec;
    s32 v5 = a3 << 0xc;
    for (s32 i = 0; i < 0x14; i++) {
        t->mUnk_240[i].mUnk_160 = v5;
        t->mUnk_240[i].mUnk_164 = v5;
        struct Unk020e20c0Obj *o = &t->mUnk_240[i];
        struct Unk020e20c0Pos *src = &ents[i * n / 0x14].pos;
        o->m9(src->x, src->y);
        struct Unk020e20c0Pos pos = *(struct Unk020e20c0Pos *) a1;
        struct Unk020e20c0Pos *cur = o->m11();
        pos.x -= cur->x;
        pos.y -= cur->y;
        s32 ang = FX_Atan2Idx(pos.y, pos.x);
        s32 len = func_02003108(pos.x, pos.y) / 0xf;
        func_02013a88(o->mUnk_b0, ang, len);
    }
    t->mUnk_23f = 0xf;
}

struct Unkov003_020e21c8E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
};

struct Unkov003_020e21c8G {
    /* 000 */ u8 pad_00[0x160];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x70];
};

struct Unkov003_020e21c8F {
    /* 000 */ u8 pad_00[0x240];
    /* 240 */ struct Unkov003_020e21c8G mUnk_240[0x14];
};

// non-matching: size, frame: 8 bytes smaller (0x104 vs 0x10c); 44 words differ (first +0x0)
void UnkStruct_020dcb58::func_ov003_020e21c8(struct Unk020031ac *a1, UnkStruct_020e71e0 *a2, s32 a3, u16 a4, s32 a5,
                                             u8 a6) {
    struct Unk020031ac b0;
    struct Unk020031ac *v1;
    struct Unkov003_020e21c8E *v2;
    struct Unkov003_020e21c8E *v3;
    UnkStruct_020103f4 *v4;
    u32 v5;
    s32 v6;
    u16 v7;
    s32 v8;

    mUnk_23e = a6;
    v2 = (struct Unkov003_020e21c8E *) a2->mUnk_10;
    v5 = a2->mUnk_18;
    v6 = a4 << 0xc;
    v4 = (UnkStruct_020103f4 *) &mUnk_240;
    for (s32 i = 0; i < 0x14; i++) {
        v3 = &v2[(u32) (i * v5) / 0x14];
        ((struct Unkov003_020e21c8F *) this)->mUnk_240[i].mUnk_160 = v6;
        ((struct Unkov003_020e21c8F *) this)->mUnk_240[i].mUnk_164 = v6;
        v4->func_v9(v3->mUnk_00, v3->mUnk_04);
        b0 = *a1;
        v1 = v4->func_v11();
        b0.mUnk_00 -= v1->mUnk_00;
        b0.mUnk_04 -= v1->mUnk_04;
        v7 = ((s32(*)(...)) FX_Atan2Idx)(b0.mUnk_04, b0.mUnk_00);
        v8 = func_02003108(b0.mUnk_00, b0.mUnk_04);
        v4->mUnk_b0.func_02013a88(v7, v8 / 0xf);
        v4 = (UnkStruct_020103f4 *) ((u8 *) v4 + 0x1d8);
    }
    mUnk_23f = 0xf;
}

void func_ov003_020e22d4(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v4;
    s32 v3;
    s32 v2;
    u32 v6;
    s32 v7;
    Unk020031ac sp0;

    v1 = *(s32 *) ((u8 *) a0 + 0x178);
    v2 = a0;
    v3 = (s32) a0 + 0x240;
    v4 = 0;
    do {
        v6 = v4 * v1;
        if (func_02052910((struct Unk02052688 *) ((s32) a0 + 0x170), (struct Unk020139a0B *) ((s32) &sp0), v6 / 0x14) !=
            0) {
            v7 = v3;
            ((UnkVirtuals *) v7)->func_v9(sp0.mUnk_00, sp0.mUnk_04);
            sp0.mUnk_04 -= 0x40000;
            *(s32 *) ((u8 *) v2 + 0x3a0) = 0x1000;
            *(s32 *) ((u8 *) v2 + 0x3a4) = 0x1000;
            func_020139a0((struct Unk020139a0 *) (v3 + 0xb0), (struct Unk020139a0B *) ((s32) &sp0), 0xf);
        }
        v4++;
        v3 += 0x1d8;
        v2 += 0x1d8;
    } while (v4 < 0x14);
    *(u8 *) ((u8 *) a0 + 0x23f) = 0xf;
}

s32 UnkStruct_020dcb58::func_ov003_020e2380() {
    struct Unkov003_020e90e8 *v1;

    v1 = (struct Unkov003_020e90e8 *) ((struct Unkov003_0211e230 *) mUnk_44c0)->mUnk_20;
    if (v1 != 0 && func_ov003_020e90e8(v1, mUnk_158) != 0) {
        return 1;
    }
    return 0;
}

void func_ov003_020e23b8(struct Unkov003_020e23b8Y *a0) {
    if (func_ov003_020d40cc(a0->mUnk_44c8) != 0) {
        return;
    }
    a0->mUnk_15d = 0xff;
    func_ov003_020e8a54(a0->mUnk_44c0->mUnk_20, a0->mUnk_158);
}

struct Unkov003_020de9c0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020de9c0_2 {
    /* 0000 */ struct Unkov003_020e3874B *mUnk_00;
    /* 0004 */ u8 pad_04[0x17];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6c];
    /* 008c */ u8 mUnk_8c;
    /* 008d */ u8 pad_8d[0x1];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ u8 pad_98[0x48];
    /* 00e0 */ s32 mUnk_e0;
    /* 00e4 */ u8 pad_e4[0x5];
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 pad_ea[0x4a];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0xc];
    /* 0150 */ u8 mUnk_150[0x8];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x1];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ struct Unkov003_020de9c0_2 *mUnk_160;
    /* 0164 */ struct Unkov003_020de9c0B mUnk_164[1];
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020de9c0F *mUnk_170;
    /* 0174 */ u8 pad_174[0x4];
    /* 0178 */ s32 mUnk_178;
    /* 017c */ u8 pad_17c[0x3c];
    /* 01b8 */ u8 mUnk_1b8;
    /* 01b9 */ u8 pad_1b9[0x1];
    /* 01ba */ u16 mUnk_1ba;
    /* 01bc */ u8 pad_1bc[0x4];
    /* 01c0 */ s32 mUnk_1c0;
    /* 01c4 */ u8 pad_1c4[0xc];
    /* 01d0 */ struct Unkov003_020de9c0F **mUnk_1d0;
    /* 01d4 */ u8 mUnk_1d4[0x1c];
    /* 01f0 */ u8 mUnk_1f0;
    /* 01f1 */ u8 pad_1f1[0x4b];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x24fa];
    /* 2738 */ s32 mUnk_2738;
    /* 273c */ u8 mUnk_273c[0xc58];
    /* 3394 */ s32 mUnk_3394;
    /* 3398 */ u8 pad_3398[0x10];
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ struct Unkov003_020e3874C *mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ struct Unkov003_020de9c0G *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x1d0];
    /* 3590 */ struct Unkov003_020e3874G *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x124];
    /* 36b8 */ s32 mUnk_36b8;
    /* 36bc */ u8 pad_36bc[0x4];
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ u8 pad_36c4[0xa0];
    /* 3764 */ struct Unkov003_020e3610C *mUnk_3764;
    /* 3768 */ u8 pad_3768[0x3a4];
    /* 3b0c */ struct Unkov003_020e3874H *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x9ac];
    /* 44bc */ struct Unk020b617c_8 *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020e4cf4 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020de9c0E *mUnk_44c8;
};

struct Unkov003_020e4cf4 {
    /* 00 */ struct Unkov003_020de9c0_2 *mUnk_00[6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unkov003_020e88ec_2 *mUnk_20;
};

struct Unkov003_020e78a0_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov003_020e88ec_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x3];
    /* 0d */ u8 mUnk_0d[4];
    /* 11 */ u8 mUnk_11[11];
    /* 1c */ struct Unkov003_020e78a0_2 mUnk_1c[1];
};

struct Unkov002_0210b5bc_8 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_9 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_9 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_9 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8C_9 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_9 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_12 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_9 mUnk_148;
};

struct Unk02057ec8F_9 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_9 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_9 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_12 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_9 mUnk_148;
};

struct Unkov003_020e3874F_8 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_8 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_9 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_9 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_9 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_12 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_9 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_12 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_10 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_9 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_9 {
    /* 000 */ struct Unkov002_020ec5d8_9 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_8 *mUnk_108;
    /* 10c */ struct Unk020b617c_8 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_8 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_9 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_8 *mUnk_08;
    /* 0c */ struct Unk020b617c_8 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_10 mUnk_58[1];
};

struct Unk02013d90_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_10 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_10 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_10 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_11 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_11 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_11 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_11 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_10 mUnk_1f8;
};

struct Unk020b617c_8 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_10 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_9 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_10 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_10 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_11 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_9 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_9 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_8 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_9 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_9 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_8 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_9 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_9 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_8 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov003_020de9c0F {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 (*mUnk_24)(...);
};

s32 func_ov003_020e23f4(struct Unkov003_020de9c0_2 *a0, s32 a1) {
    struct Unkov003_020e4cf4 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020de9c0F **v6;
    struct Unkov003_020e4cf4 *v7;
    struct Unkov003_020de9c0_2 *v9;
    s32 v8;
    s32 v10;

    v1 = a0->mUnk_44c0;
    struct Unkov003_020e88ec_2 *v2 = v1->mUnk_20;
    if (!v2) {
        return 0;
    }
    v3 = v2->mUnk_00 != 0;
    if (v3 != 0) {
        return 0;
    }
    v4 = v1->mUnk_00[a1]->mUnk_23c;
    if (v4 == 0) {
        ((s32(*)(...)) func_ov003_020dfa94)(a0, v9);
        return 0;
    }
    if (v4 == 1) {
        func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) a0);
        return 0;
    }
    v5 = func_ov003_020e88ec((struct Unkov003_020e88ec_3 *) v2, a0->mUnk_158, a1);
    if (v5 == 0) {
        func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) a0);
        a0->mUnk_23c = 0;
        return 0;
    }
    a0->mUnk_15d = a1;
    v6 = &a0->mUnk_170;
    a0->mUnk_94 = a0->mUnk_94 | 4;
    a0->mUnk_23c = 3;
    ((UnkVirtuals *) v6)->func_v6();
    a0->mUnk_1b8 = 0;
    a0->mUnk_1ba = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_15b = 0;
    if (a0->mUnk_159 == 1) {
        ((UnkStruct_020b617c *) ((struct Unk020b617c_8 *) &data_020b617c))->func_02021c40(0x100);
    }
    if (v5 == 1) {
        ((UnkStruct_020b617c *) ((struct Unk020b617c_8 *) &data_020b617c))->func_0202208c(0x175);
    }
    if (v5 == 2) {
        if (a0->mUnk_159 == 1) {
            func_ov003_020e4cb0((struct Unkov003_020e4cb0 *) a0->mUnk_44c0);
            func_ov003_020e25d4((struct Unkov003_020e25d4 *) a0);
            func_ov003_020e23b8((struct Unkov003_020e23b8Y *) a0);
        } else {
            v7 = a0->mUnk_44c0;
            v8 = 0;
            while (TRUE) {
                v9 = v7->mUnk_00[v8];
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
                if (func_ov003_020e8a94((struct Unkov003_020e884c *) v2, v10) != 0xff) {
                    func_ov003_020e4cb0((struct Unkov003_020e4cb0 *) a0->mUnk_44c0);
                }
            } else if (v10 == 1 && func_ov003_020e8a94((struct Unkov003_020e884c *) v2, 0) == 0xff) {
                func_ov003_020e4cb0((struct Unkov003_020e4cb0 *) a0->mUnk_44c0);
            }
            func_ov003_020e23b8((struct Unkov003_020e23b8Y *) a0);
        }
    }
    return 1;
}

struct Unkov003_020d114c_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_5 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_5 {
    /* 000 */ struct Unkov003_020deff8_2 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_5 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_5 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020e25d4 {
    /* 0000 */ u8 pad_00[0x158];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 pad_159[0x4367];
    /* 44c0 */ struct Unkov003_020e4d48 *mUnk_44c0;
};

struct Unkov003_020e4d48 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov003_020e8eb8 *mUnk_20;
};

struct Unkov003_020e8eb8C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
};

struct Unkov003_020e8eb8 {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0xf];
    /* 1c */ struct Unkov003_020e8eb8C mUnk_1c;
};

struct Unkov003_0211e22c_3 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unkov003_020deff8_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020e25d4Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020e25d4Y {
    /* 000 */ struct Unkov003_020e25d4Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x1de];
    /* 1ea */ u16 mUnk_1ea;
};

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

s32 func_ov003_020e25d4(struct Unkov003_020e25d4 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_0211df3c_5 *v3;
    struct Unkov003_020e25d4Y *v4;
    s32 v5;
    struct Unkov003_020e25d4Y *v6;
    s32 v7;
    struct Unkov003_0211df3c_5 *v8;
    u8 sp4[8];
    struct Unkov003_020e25d4X spc;

    v1 = 0;
    v2 = 0;
    v3 = (*(struct Unkov003_0211df3c_5 **) &data_ov003_0211e234);
    func_02012f04((struct Unk02012f04_2 *) sp4,
                  (struct Unk02012f04B_2 *) (*(struct Unkov003_0211e22c_3 **) &data_ov003_0211e22c));
    for (v4 = (struct Unkov003_020e25d4Y *) func_02012f54((struct Unk02012f04_2 *) sp4); v4;
         v4 = (struct Unkov003_020e25d4Y *) func_02012f54((struct Unk02012f04_2 *) sp4)) {
        v5 = v4->mUnk_1ea != 0;
        if (v5 != 0) {
            v6 = v4;
            if (func_ov003_020e4d48((struct Unkov003_020e4d48Z *) a0->mUnk_44c0, ((UnkVirtuals *) v6)->func_v11()) !=
                0) {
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
    ((UnkVirtuals *) v8)->func_v2(&spc, 1);
    return v1;
}

s32 func_ov003_020e26e8(struct Unkov003_020e26e8Z *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_1c4 = 0x7fff;
    if (func_ov003_020d40cc(a0->mUnk_44c8) != 0 && (u32) (a0->mUnk_92 = a1) > 0x63) {
        a0->mUnk_92 = 0x63;
    }
    v1 = a0->mUnk_92;
    if ((u32) v1 >= 5) {
        if (v1 % 5 == 0) {
            func_ov003_020e2d90((struct Unkov003_020e2d90 *) a0, 0x15e);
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

struct Unkov003_020e21c8B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e21c8D *mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020e13e4C {
    /* 00 */ struct Unkov003_020e13e4D *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e13e4 {
    /* 0000 */ u8 pad_00[0x1a];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 pad_1b[0x75];
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u8 pad_94[0x44];
    /* 00d8 */ s32 mUnk_d8;
    /* 00dc */ u8 pad_dc[0x8];
    /* 00e4 */ u16 mUnk_e4;
    /* 00e6 */ u8 pad_e6[0x72];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x1];
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x4];
    /* 0160 */ struct Unkov003_020e13e4B *mUnk_160;
    /* 0164 */ u8 pad_164[0x70];
    /* 01d4 */ struct Unkov003_020e21c8B mUnk_1d4;
    /* 01f0 */ u8 mUnk_1f0;
    /* 01f1 */ u8 pad_1f1[0x4f];
    /* 0240 */ struct Unkov003_020e13e4C mUnk_240;
    /* 0418 */ u8 pad_418[0x36f4];
    /* 3b0c */ struct Unkov003_020e2784B *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x9b8];
    /* 44c8 */ s32 mUnk_44c8;
};

struct Unkov003_020e2784B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_ov003_020e2784(struct Unkov003_020e13e4 *a0) {
    struct Unkov003_020e2784B **v1;

    func_ov003_020e2d90((struct Unkov003_020e2d90 *) a0, 0x175);
    a0->mUnk_15b = 0x20;
    v1 = &a0->mUnk_3b0c;
    ((UnkVirtuals *) v1)->func_v5(1, 1);
}

s32 func_ov003_020e27c0(struct Unkov003_020e27c0Z *a0, u16 *a1) {
    return (u16) (a0->mUnk_0e * (((struct Unkov003_020e27c0Y *) func_02042074(data_020b7ca4, *a1))->mUnk_04 << 8) >>
                  0x10);
}

struct Unkov003_020e27f8Z {
    /* 00 */ s32 mUnk_00[7];
};

extern u8 data_ov003_02119638[];

// non-matching: regs, order: 18 words differ (first +0x8)
s32 func_ov003_020e27f8(s32 a0, s32 a1) {
    u32 v7;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v1 __attribute__((aligned(4)));
    u32 v9;
    s32 v10;
    u8 sp0[28];
    s32 t5;

    v1 = ((s32(*)(...)) func_02042074)((s32) ((u8 *) &data_020b7ca4), *(u16 *) ((u8 *) a1));
    v3 = ((s32(*)(...)) func_ov003_020df8ec)(a0);
    v4 = (s32) sp0;
    v2 = *(u8 *) ((u8 *) v1 + 7);
    v5 = ((s32(*)(...)) func_02042080)((s32) ((u8 *) &data_020b7ca4), *(u8 *) ((u8 *) v1 + 6), v2 / 0xa * 0xa + 1);
    *(struct Unkov003_020e27f8Z *) ((u8 *) v4) = *(struct Unkov003_020e27f8Z *) ((u8 *) data_ov003_02119638);
    v6 = *(u16 *) ((u8 *) a1 + 2);
    v7 = (u16) (*(s32 *) ((u8 *) v4 + (v6 << 2)) + ((s16) * (s16 *) ((u8 *) a0 + 0xe) * 0xccd >> 0xc));
    v1 = *(u16 *) ((u8 *) v1 + 4);
    v9 = *(u16 *) ((u8 *) v5 + 4);
    if (*(u8 *) ((u8 *) v3 + 0x1d) != 0) {
        v7 = v7 + 0x14 << 0x10;
        v7 = v7 >> 0x10;
    }
    if (v1 <= v9) {
        v10 = v1 * v6 / 3;
    } else {
        t5 = v1 - v9;
        v10 = v9 + v6 * t5 / 3;
    }
    return (u16) (v7 * v10 >> 8);
}
