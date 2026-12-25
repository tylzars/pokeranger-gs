#include "ov003/code_020feb94.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02043bdc.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020ff7fc.h"
#include "main/code_02041f14.h"
#include "ov003/code_020da4c8.h"
#include "ov002/code_0210e584.h"
#include "ov003/code_020fe0e8.h"
#include "unk_virtuals.h"
#include "ov003/code_020d18d8.h"

struct Unkov003_020feb94Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[8];
    /* 50 */ s32 (*mUnk_50)(...);
};

struct Unkov003_020feb94Y {
    /* 000 */ struct Unkov003_020feb94Z *mUnk_00;
    /* 004 */ s32 pad_04[7];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[11];
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 pad_54[29];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[78];
    /* 204 */ s32 mUnk_204;
    /* 208 */ void *mUnk_208;
    /* 20c */ s32 pad_20c[1];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[1];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 pad_228[1];
    /* 22c */ s32 mUnk_22c;
};

struct Unkov003_020feb94X {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov003_020feb94W {
    /* 000 */ struct Unkov003_020feb94X *mUnk_00;
    /* 004 */ u8 pad_04[0xfb];
    /* 0ff */ u8 mUnk_ff;
    /* 100 */ s32 pad_100[1];
    /* 104 */ s32 mUnk_104;
};

struct Unkov003_020feb94V {
    /* 000 */ s32 pad_00[327];
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 mUnk_51d;
    /* 51e */ u8 pad_51e[0x2];
    /* 520 */ u8 mUnk_520;
    /* 521 */ u8 mUnk_521;
};

struct Unkov003_020feb94U {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020feb94T {
    /* 000 */ s32 pad_00[996];
    /* f90 */ s32 mUnk_f90;
};

struct Unkov003_020feb94S {
    /* 0000 */ s32 pad_00[2182];
    /* 2218 */ struct Unkov003_020feb94V *mUnk_2218;
};

extern u8 data_ov003_0211e46c[];
extern u8 data_ov003_0211e4a4[];
extern u8 data_ov003_0212282c[];
s32 _Znwm(...);

// non-matching: frame, regs, order: 39 words differ (first +0x0)
void func_ov003_020feb94(struct Unkov003_020feb94Y *a0, s32 a1) {
    struct Unkov003_020feb94W *v1;
    struct Unkov003_020feb94V *v2;
    struct Unkov003_020feb94W *v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020feb94W *v8;
    struct Unkov003_020feb94U **v9;
    s32 v10;

    a0->mUnk_50 = a1;
    a0->mUnk_210 = 0;
    a0->mUnk_c8 = 0;
    a0->mUnk_22c = 0x69780;
    func_02001068((struct Unk020aa0c8 *) ((u8 *) &data_020aa0c8));
    ((UnkVirtuals *) a0)->func_v10();
    a0->mUnk_220 = 0;
    a0->mUnk_224 = 0;
    a0->mUnk_21c = 0;
    a0->mUnk_214 = 0;
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021e1c();
    a0->mUnk_208 = data_ov003_0212282c;
    ((UnkStruct_ov003_0211aa30 *) a0)->func_ov003_020d1d38();
    v1 = (struct Unkov003_020feb94W *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
    v2 = (*(struct Unkov003_020feb94S **) &data_020bd31c)->mUnk_2218;
    if (v2 && func_ov003_020d40fc((UnkStruct_ov003_0211aa30 *) a0) == 0) {
        v2->mUnk_520 = 1;
        v2->mUnk_51c = v1->mUnk_104;
        v2->mUnk_51d = ((UnkVirtuals *) v1)->func_v29();
        v2->mUnk_521 = v1->mUnk_ff;
    }
    if (func_ov003_020d40fc((UnkStruct_ov003_0211aa30 *) a0) != 0) {
        (*(struct Unkov003_020feb94T *) &data_020b874c).mUnk_f90 = 1;
    }
    v3 = (struct Unkov003_020feb94W *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
    v4 = ((UnkVirtuals *) v3)->func_v29();
    func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
    v5 = func_ov003_020d2ea8(v4);
    switch (v5) {
        case 6:
            ((s32(*)(...)) func_ov003_020d2284)(a0);
            ((UnkVirtuals *) a0)->func_v20();
            v4 = ((UnkVirtuals *) (struct Unkov003_020feb94W *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0))->func_v29();
            v8 = (struct Unkov003_020feb94W *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
            ((UnkStruct_ov003_0211aa30 *) a0)->func_ov003_020d36c0(v4, ((UnkVirtuals *) v8)->func_v29());
            break;
        case 11:
            break;
    }
    func_02041f14((s32) ((u8 *) &data_020b7c78), (s32) 0);
    func_0200e4f0((struct Unk0200e724Z *) ((u8 *) &data_ov003_0211e4dc), 0x80);
    func_0200e4f0((struct Unk0200e724Z *) data_ov003_0211e4a4, 0x40);
    func_0200e4f0((struct Unk0200e724Z *) data_ov003_0211e46c, 0x80);
    v9 = (*(struct Unkov003_020feb94U ***) &data_ov003_0211e22c);
    ((UnkVirtuals *) v9)->func_v3(1);
    switch (v5) {
        case 6:
            ((UnkVirtuals *) a0)->func_v11();
            break;
        case 11:
            break;
    }
    v10 = _Znwm(0x30);
    if (v10 != 0) {
        v10 = (s32) func_0204ba58((struct Unk0204ba58Z *) v10);
    }
    a0->mUnk_204 = v10;
    func_0204baec((struct Unk0204baecZ *) v10, (s32) ((u8 *) &data_ov003_0211e4dc));
    func_0204bbf4((struct Unk0204bbf4 *) a0->mUnk_204);
    func_0204bb5c((struct Unk0204bb5cY *) a0->mUnk_204);
    a0->mUnk_21c = 1;
    a0->mUnk_20 = 1;
}

struct Unk020b7c7c_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020b7b38_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c_2 mUnk_28;
    /* 07c */ u8 pad_7c[0x28];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unkov003_020d2284_2 {
    /* 000 */ struct Unkov003_020ff4b8 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0xb];
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 pad_30[0x8];
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 pad_3a[0xa];
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0x8];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x5c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x14];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ struct Unk020b7b38_2 mUnk_cc;
    /* 200 */ u8 pad_200[0x4];
    /* 204 */ struct Unk020b617c *mUnk_204;
    /* 208 */ void *mUnk_208;
    /* 20c */ u8 pad_20c[0x4];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x4];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
};

struct Unkov003_020ff4b8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x14];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x18];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
};


void func_ov003_020fedd4(struct Unkov003_020d2284_2 *a0) {
    ((UnkVirtuals *) a0)->func_v4();
    func_ov003_020feef4(a0);
    a0->mUnk_210 = 0;
}


void func_ov003_020fedfc(struct Unkov003_020d2284_2 *a0) {
    func_ov003_020fee4c((struct Unkov003_020d2284_2 *) a0, (struct Unkov003_020fee4c *) ((UnkVirtuals *) a0)->func_v20(), 1);
}

void func_ov003_020fee24(struct Unkov003_020d2284_2 *a0) {
    func_ov003_020fee4c((struct Unkov003_020d2284_2 *) a0, (struct Unkov003_020fee4c *) ((UnkVirtuals *) a0)->func_v20(), 0);
}

struct Unkov003_0211e230_3 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020f4954 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_020fee4cB {
    /* 00 */ u8 pad_00[0xc];
};

struct Unkov003_020fee4c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ struct Unkov003_020fee4cB mUnk_20;
};


void func_ov003_020fee4c(struct Unkov003_020d2284_2 *a0, struct Unkov003_020fee4c *a1, s32 a2) {
    s32 v1;
    u32 v3;
    struct Unkov003_020f4954 *v4;
    struct Unkov003_020f4954 *v5;

    ((UnkStruct_ov003_0211aa30 *) a0)->func_ov003_020d2320();
    func_ov003_020e461c((struct Unkov003_0211e230_24 *) (*(struct Unkov003_0211e230_3 **) &data_ov003_0211e230),
                        (s32) a1->mUnk_00, (s32) a2, (s32) a0);
    for (v1 = 0; v1 < 4; v1++) {
        func_ov003_020d3724(a0, v1);
    }
    struct Unkov003_020fee4cB *v2 = &a1->mUnk_20;
    v3 = 0;
    for (; v3 < a1->mUnk_1c; v3++) {
        v4 = ((struct Unkov003_020f4954 * (*) (...)) _Znwm)(0x3c);
        v5 = v4;
        if (v5) {
            v5 = (struct Unkov003_020f4954 *) func_ov003_020ffbb8((struct Unkov003_020f4954_3 *) v4);
        }
        func_ov003_020d37a4((struct Unkov003_020d2284 *) a0, (s32) v2, (void *) v5);
        v2++;
    }
    a0->mUnk_214 = 1;
}

struct Unkov003_020ffa44_2 {
    /* 000 */ struct Unkov003_020ff4b8B *mUnk_00;
    /* 004 */ u8 pad_04[0xfb];
    /* 0ff */ u8 mUnk_ff;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ s32 mUnk_104;
};

struct Unkov003_020ff4b8B {
    /* 00 */ u8 pad_00[0x48];
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ u8 pad_4c[0x28];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov003_020feef4Z {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
};

void func_ov003_020feef4(struct Unkov003_020d2284_2 *a0) {
    s32 v2;
    struct Unkov003_020ffa44_2 *v3;

    struct Unkov003_020feef4Z *v1 = (Unkov003_020feef4Z *) (((UnkVirtuals *) a0)->func_v20());
    v2 = 0;
    do {
        if (v1->mUnk_05 != 0) {
            v3 = (struct Unkov003_020ffa44_2 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
            ((UnkStruct_ov003_0211aa30 *) a0)->func_ov003_020d36c0(v2, ((UnkVirtuals *) v3)->func_v29());
            ((UnkStruct_ov003_0211aa30 *) a0)->func_ov003_020d3754(v2);
        }
        v2++;
        v1++;
    } while (v2 < 4);
}

struct Unkov003_0211de30 *UnkStruct_0211c720::func_v20() {
    return (struct Unkov003_0211de30 *) (&data_ov003_0211de04);
}

void UnkStruct_0211c720::func_v3() {
    UnkStruct_0204ba58 *v1;

    v1 = mUnk_204;
    if (v1 != 0) {
        if (v1 != 0) {
            func_0204ba88((struct Unk0204ba88Y *) v1);
            func_0200119c(v1);
        }
        mUnk_204 = 0;
    }
    func_ov003_020d273c((struct Unkov003_020d273c *) this);
    func_020474c0(data_ov003_0211c778);
}

static inline UnkStruct_020422a4 *func_ov003_020fefb4_inline(UnkStruct_0211c720 *a0) {
    return (UnkStruct_020422a4 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
}

void UnkStruct_0211c720::func_v5(s32 a1) {
    if (func_ov003_020ff4b8() != 0 && (mUnk_28 & 2) != 0) {
        struct Unk02001d9c *a = data_020aa19c.func_02001d9c();

        BOOL d;
        u8 *p = (u8 *) &data_020b874c.mUnk_cb8[0].mUnk_08.mUnk_08;
        for (s32 i = 0; i < 4; i++, p += sizeof(struct Unk020b9404)) {
            if (data_ov003_0211e230[i]->mUnk_159 == 1) {
                u8 b[16];
                u8 c = (u8) a->mUnk_38[a->mUnk_40];

                if (c != 0) {
                    for (s32 j = 0; j < c; j++) {
                        b[j * 2] = a->mUnk_18[a->mUnk_40][j].mUnk_00;
                        b[j * 2 + 1] = a->mUnk_18[a->mUnk_40][j].mUnk_02;
                    }
                } else {
                    b[1] = 0xff;
                    c = 1;
                }
                func_ov003_020e4824((struct Unkov003_020e4824C **) data_ov003_0211e230, i,
                                    (struct Unkov003_020e4824B *) b, c);
                if (mUnk_208 != NULL) {
                    for (s32 j = 0; j < c * 2; j++) {
                        mUnk_208->mUnk_04[j] = b[j];
                        mUnk_208->mUnk_03 = c;
                    }
                }
            } else {
                d = FALSE;
                s32 e = func_ov003_020fefb4_inline(this)->vfunc_74();
                func_ov003_020fefb4_inline(this);
                s32 f = func_ov003_020d2ea8(e);
                func_ov003_020fefb4_inline(this);
                s32 g = func_ov003_020ff4a0(e);
                func_ov003_020fefb4_inline(this);
                s32 h = func_ov003_020d2ea8(i);
                func_ov003_020fefb4_inline(this);
                s32 k = func_ov003_020ff4a0(i);

                switch (f) {
                    case 10:
                        switch (h) {
                            case 10:
                                if (k == g) {
                                    d = TRUE;
                                }
                                break;
                            case 5:
                                if ((u8) g == i) {
                                    d = TRUE;
                                }
                                break;
                        }
                        break;
                    case 5:
                        switch (h) {
                            case 10:
                                if ((u8) k == e) {
                                    d = TRUE;
                                }
                                break;
                        }
                        break;
                }
                if (d) {
                    func_ov003_020fefb4_inline(this);
                    func_ov003_020fefb4_inline(this);
                    func_ov003_020e4824((struct Unkov003_020e4824C **) data_ov003_0211e230, i,
                                        (struct Unkov003_020e4824B *) (p + 4), p[3]);
                }
            }
        }
    }
    if (mUnk_2b != 0) {
        func_ov003_020d3250((struct Unkov003_020d2284 *) this, a1);
        func_ov003_020d2a64(a1);
        if (mUnk_22c < (s32) func_ov003_020fefb4_inline(this)->func_020441a8()) {
            func_0205a9d8((struct Unk0205a9d8 *) data_020bd31c);
        }
        mUnk_22c = func_ov003_020fefb4_inline(this)->func_020441a8();
        UnkStruct_0205a4dc *r = data_020bd31c;
        r->func_0205a868(func_ov003_020fefb4_inline(this)->func_020441a8());
        s32 i;
        struct Unkov002_0210d3ecD *l = (struct Unkov002_0210d3ecD *) data_020bd31c->mUnk_2218;
        for (i = 0; i < 4; i++) {
            if (func_ov003_020fefb4_inline(this)->vfunc_48(i) != 0) {
                func_ov003_020fefb4_inline(this);
                u8 *p = (u8 *) &data_020b874c.mUnk_12c[i].mUnk_21a;
                l->func_ov003_020fefb4_inline(i, p[1] & 0xf);
            }
        }
        if (mUnk_204 != 0) {
            func_0204bb00((struct Unk0204bb00 *) mUnk_204, 0, 0);
            ((UnkStruct_0204ba58 *) mUnk_204)->func_v0(a1);
        }
    }
    if (func_ov003_020d1634() != 0) {
        u8 m = func_ov003_020d4160(this);
        s32 n = func_ov003_020fefb4_inline(this)->vfunc_74();
        func_ov003_020fefb4_inline(this);
        struct Unk020422a4A *s = &data_020b874c.mUnk_64[n];
        s->mUnk_04 = (s->mUnk_04 & 0xf) | (m << 4 & 0xf0);
        n = func_ov003_020fefb4_inline(this)->vfunc_74();
        func_ov003_020fefb4_inline(this);
        s = &data_020b874c.mUnk_64[n];
        if ((u8) (s->mUnk_04 >> 4 & 0xf) == 0 && data_020b797c.mUnk_15c == 1) {
            n = func_ov003_020fefb4_inline(this)->vfunc_74();
            func_ov003_020fefb4_inline(this);
            s32 o = data_020b874c.mUnk_d8[n];

            if (o != -1) {
                n = func_ov003_020fefb4_inline(this)->vfunc_74();
                func_ov003_020fefb4_inline(this);
                struct Unk020b8838 *t = &data_020b874c.mUnk_ec[n];
                t->mUnk_00 = (t->mUnk_00 & -0xff000001) | 0x5000000;
                t->mUnk_0c = 1 << o;
            }
        }
    }
    func_ov003_020fefb4_inline(this);
    if (data_020b874c.mUnk_1178 == 1 && data_020b797c.mUnk_15c == 1) {
        func_ov003_020fefb4_inline(this);
        data_020b874c.mUnk_1178 = 2;
    }
    func_ov003_020fefb4_inline(this);
    struct Unk0204dbd0Z *q = (struct Unk0204dbd0Z *) func_0204b8b8(&data_020bcf34, data_020b874c.mUnk_20);
    func_020441bc((struct Unk020441bcZ *) func_ov003_020fefb4_inline(this), q->mUnk_08);
}

s32 func_ov003_020ff4a0(s32 a0) {
    struct Unk020b8780 *v1;

    v1 = &data_020b8780[a0];
    return v1->mUnk_02;
}

typedef s32 (*FN)(...);
extern u8 data_020b87b0[];
extern u8 data_020b8824[];
s32 func_020441a8(...);
s32 func_0205a868(...);

struct Unkov003_020ff4b8Z {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 pad_34[6];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unkov003_020ff4b8Y {
    /* 000 */ struct Unkov003_020ff4b8Z *mUnk_00;
    /* 004 */ s32 pad_04[7];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0xb];
    /* 02f */ u8 mUnk_2f;
    /* 030 */ s32 pad_30[2];
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 pad_3a[0xa];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 pad_48[114];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[2];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
};

struct Unkov003_020ff4b8X {
    /* 00 */ s32 pad_00[18];
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 pad_4c[10];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov003_020ff4b8W {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[2];
};

struct Unkov003_020ff4b8V {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
};

struct Unkov003_020ff4b8U {
    /* 00 */ s32 pad_00[54];
    /* d8 */ s32 mUnk_d8[1];
};

extern u8 data_020b94e4[0x2c];
s32 func_ov003_020ff9c4(...);

// non-matching: regs, order: 15 words (first +0x34): the constant 1 and the table address swap r1 and r3
s32 func_ov003_020ff4b8(struct Unkov003_020ff4b8Y *a0) {
    struct Unkov003_020ff4b8X **v1;
    struct Unkov003_020ff4b8X **v2;
    s32 v5;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v3;
    s32 v8;
    struct Unkov003_020ff4b8W *v9;
    struct Unkov003_020ff4b8X **v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov003_020ff4b8V *v14;
    s32 v15;
    s32 v16;
    s32 v17;

    a0->mUnk_210 = 0;
    v1 = ((struct Unkov003_020ff4b8X * *(*) (...)) func_ov003_020ffa44)(a0);
    v2 = v1;
    v3 = ((UnkVirtuals *) v1)->func_v29();
    v4 = 0;
    v5 = 1 << v3;
    v6 = 0;
    v7 = 0;
    v8 = ((struct Unkov003_020ff4b8W *) &data_020b8780)[v3].mUnk_00;
    v9 = (Unkov003_020ff4b8W *) (&data_020b8780[v3]);
    do {
        if (v7 != v3) {
            v10 = v2;
            if (((UnkVirtuals *) v10)->func_v18(v7) != 0 &&
                (*(struct Unkov003_020ff4b8U *) &data_020b874c).mUnk_d8[v7] ==
                    (*(struct Unkov003_020ff4b8U *) &data_020b874c).mUnk_d8[v3]) {
                v5 |= 1 << v7;
                if ((a0->mUnk_220 & (1 << v7)) == 0) {
                    v4 |= 1 << v7;
                    v6++;
                }
            }
        }
        v7++;
    } while (v7 < 4);
    a0->mUnk_2f = v5;
    if (v6 > 0) {
        a0->mUnk_220 = a0->mUnk_220 | v4;
        a0->mUnk_224 = v6;
        a0->mUnk_38 = v6;
        a0->mUnk_39 = v4;
        return 0;
    }
    a0->mUnk_38 = v6;
    a0->mUnk_39 = v4;
    switch (v8) {
        case 6:
            func_ov003_020ff9c4(a0);
            ((UnkStruct_0211c720 *) a0)->func_ov003_020ff918();
            ((s32(*)(...)) func_ov003_020fedd4)(a0);
            func_02043f14(v3, 7, 0);
            return 0;
        case 7:
            ((UnkStruct_0211c720 *) a0)->func_ov003_020ff918();
            break;
        case 8:
            ((UnkVirtuals *) a0)->func_v19();
            a0->mUnk_44 = 1;
            a0->mUnk_20 = 0;
            func_02043f14(v3, 9, 0);
            a0->mUnk_210 = 1;
            break;
        case 9:
            a0->mUnk_210 = 1;
            break;
        case 0xb:
            func_ov003_020ff9c4(a0);
            v11 = v9->mUnk_02 & 0xff;
            u8 t = ((struct Unkov003_020ff4b8W *) &data_020b8780)[v11].mUnk_00;
            switch (t) {
                case 6:
                case 7:
                case 8: {
                    v13 = ((UnkVirtuals *) a0)->func_v21();
                    ((s32(*)(...)) MIi_CpuCopyFast)(((u8(*)[0x2c]) data_020b94e4)[v11],
                                                    ((UnkVirtuals *) a0)->func_v20(), v13);
                    v14 = (Unkov003_020ff4b8V *) (((UnkVirtuals *) a0)->func_v20());
                    v15 = 0;
                    for (v16 = 0; v16 < 4; v16++) {
                        v17 = v14->mUnk_05;
                        v14++;
                        if (v17 != 0) {
                            v15 |= (1 << v16) & 0xff;
                        }
                    }
                    if (v15 == (u8) ((v9->mUnk_02 & 0xff00) >> 8)) {
                        func_02043f14(v3, 0xc, 0);
                    }
                } break;
            }
            break;
        case 5:
            a0->mUnk_210 = 1;
            break;
        case 0xd:
            if (a0->mUnk_214 == 0) {
                ((UnkVirtuals *) a0)->func_v12();
            }
            ((s32(*)(...)) func_ov003_020fedd4)(a0);
            func_02043f14(v3, 0xa, 1);
            a0->mUnk_44 = 1;
            a0->mUnk_20 = 0;
            break;
        case 0xa:
            a0->mUnk_210 = 1;
            break;
    }
    return a0->mUnk_210;
}

s32 UnkStruct_0211c720::func_v21() {
    return 0x2c;
}

void UnkStruct_0211c720::func_v8() {
    struct Unk0204bf30 *v1;

    func_ov003_020d3394((struct Unkov003_020d3394_2 *) this);
    v1 = (struct Unk0204bf30 *) mUnk_204;
    if (v1 == 0) {
        return;
    }
    func_0204bf30(v1);
}
