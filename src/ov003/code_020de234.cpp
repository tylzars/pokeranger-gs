#include "ov003/code_020de234.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e8508.h"
#include "main/code_0206149c.h"
#include "ov002/code_02119a50.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02045bb4.h"
#include "ov003/code_020ff7fc.h"
#include "unk_virtuals.h"

struct Unkov003_020de234Z {
    /* 000 */ u8 pad_00[0xed9];
    /* ed9 */ u8 mUnk_ed9;
};

struct Unkov003_020de234Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
};

struct Unkov003_020de234X {
    /* 00 */ u8 pad_00[0x42];
    /* 42 */ u16 mUnk_42;
};

struct Unkov003_020de234W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04;
};

s32 func_0205a6a4(...);

// non-matching: size: 92 bytes larger (0x228 vs 0x1cc); 37 words differ (first +0xa8)
void func_ov003_020de234(s32 a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (((s32(*)(...)) func_ov003_020d4088)(*(s32 *) ((u8 *) a0 + 0x44c8)) != 0) {
        return;
    }
    s32 v1 __attribute__((aligned(4))) = *(u8 *) ((u8 *) a0 + 0x1e);
    v2 = 0;
    v3 = 0;
    if (v1 > 0) {
        v4 = a0;
        do {
            v5 = *(u8 *) ((u8 *) v4 + 0x2b) == 0;
            if (v5 == 0) {
                v2 = 1;
                break;
            }
            v3++;
            v4 += 0xe;
        } while (v3 < v1);
    }
    if (*(u8 *) ((u8 *) a0 + 0x159) == 1) {
        if (v2 != 0) {
            v6 = (*(struct Unkov003_020de234Z **) ((u8 *) a0 + 0x33ac))->mUnk_ed9 == 0;
            if (v6 != 0) {
                v7 = ((struct Unkov003_020de234W * (*) (...)) func_ov003_020e0518)(a0)->mUnk_04 >= 2;
                if (v7 == 0) {
                    if (((s32(*)(...)) func_0205a7c0)((*(s32 *) &data_020bd31c), 2) != 0) {
                        func_0205a6a4((*(s32 *) &data_020bd31c), 2, 0);
                    }
                } else if (((s32(*)(...)) func_0205a7c0)((*(s32 *) &data_020bd31c), 2) == 0) {
                    func_0205a6a4((*(s32 *) &data_020bd31c), 2, 1);
                }
            } else if (((s32(*)(...)) func_0205a7c0)((*(s32 *) &data_020bd31c), 2) != 0) {
                func_0205a6a4((*(s32 *) &data_020bd31c), 2, 0);
            }
        } else if (((s32(*)(...)) func_0205a7c0)((*(s32 *) &data_020bd31c), 2) != 0) {
            func_0205a6a4((*(s32 *) &data_020bd31c), 2, 0);
        }
    }
    if (((s32(*)(...)) func_ov003_020d40cc)(*(s32 *) ((u8 *) a0 + 0x44c8)) == 0) {
        return;
    }
    if (((*(struct Unkov003_020de234X *) &data_020b7a7c).mUnk_42 & 2) != 0) {
        return;
    }
    if ((*(struct Unkov003_020de234Y *) &data_020b797c).mUnk_10 == 0xb5) {
        return;
    }
    if (((s32(*)(...)) func_ov003_020f3bb0)((*(s32 *) &data_ov003_0211e22c)) != 0) {
        if (((s32(*)(...)) func_0205a7c0)((*(s32 *) &data_020bd31c), 1) == 0) {
            return;
        }
        func_0205a6a4((*(s32 *) &data_020bd31c), 1, 0);
        return;
    }
    if (((s32(*)(...)) func_0205a7c0)((*(s32 *) &data_020bd31c), 1) != 0) {
        return;
    }
    func_0205a6a4((*(s32 *) &data_020bd31c), 1, 1);
}

struct Unkov003_020e6fb0_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e6fb0C *mUnk_10;
};

struct Unkov003_020e98b8B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ u8 mUnk_84[0x110];
};

struct Unkov003_020e93ac {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unkov003_020e98b8C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e98b8B mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x9b0];
    /* c54 */ struct Unkov003_020e93acD **mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e93acC *mUnk_c68;
};

struct Unkov003_020de69c_2 {
    /* 00 */ struct Unkov003_020de69cI *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e5dec {
    /* 00 */ struct Unkov003_020df9b0 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unkov003_020e5ff8B *mUnk_18;
    /* 1c */ u8 pad_1c[0x2c];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u16 mUnk_4a;
};

struct Unkov003_020de158 {
    /* 0000 */ struct Unkov003_020de4d4 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u8 mUnk_14;
    /* 0015 */ u8 pad_15[0x5];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 pad_1b[0x1];
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 pad_1d[0x2];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x64];
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x2];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u8 pad_92[0x2];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ u8 pad_98[0x9c];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u32 mUnk_144;
    /* 0148 */ s32 mUnk_148;
    /* 014c */ s32 mUnk_14c;
    /* 0150 */ s32 mUnk_150;
    /* 0154 */ s32 mUnk_154;
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x1];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ struct Unkov003_020e2dcc *mUnk_160;
    /* 0164 */ s32 mUnk_164;
    /* 0168 */ s32 mUnk_168;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e5dec mUnk_170;
    /* 01bc */ u8 pad_1bc[0x4];
    /* 01c0 */ s32 mUnk_1c0;
    /* 01c4 */ u8 pad_1c4[0x10];
    /* 01d4 */ u8 mUnk_1d4[0x68];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020de69c_2 mUnk_240;
    /* 0418 */ u8 pad_418[0x2308];
    /* 2720 */ u8 mUnk_2720;
    /* 2721 */ u8 pad_2721[0x3];
    /* 2724 */ s32 mUnk_2724;
    /* 2728 */ s32 mUnk_2728;
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ s32 mUnk_2734;
    /* 2738 */ s32 mUnk_2738;
    /* 273c */ struct Unkov003_020e93ac mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ struct Unkov003_020de69cJ *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x8];
    /* 33c8 */ s32 mUnk_33c8;
    /* 33cc */ u8 pad_33cc[0x1c4];
    /* 3590 */ struct Unkov003_020de69cK *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x124];
    /* 36b8 */ s32 mUnk_36b8;
    /* 36bc */ u8 pad_36bc[0x4];
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ u8 pad_36c4[0xa0];
    /* 3764 */ struct Unkov003_020de69cL *mUnk_3764;
    /* 3768 */ u8 pad_3768[0x8];
    /* 3770 */ s32 mUnk_3770;
    /* 3774 */ u8 pad_3774[0x1c4];
    /* 3938 */ struct Unkov003_020de69cM *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x1cc];
    /* 3b0c */ struct Unkov003_020de69cN *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x1d0];
    /* 3ce0 */ struct Unkov003_020de69cO *mUnk_3ce0;
    /* 3ce4 */ u8 pad_3ce4[0x1d0];
    /* 3eb4 */ struct Unkov003_020de69cP *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1d0];
    /* 4088 */ struct Unkov003_020e6fb0_2 mUnk_4088;
    /* 409c */ u8 pad_409c[0x1f0];
    /* 428c */ struct Unkov003_020e6fb0_2 mUnk_428c;
    /* 42a0 */ u8 pad_42a0[0x210];
    /* 44b0 */ s32 mUnk_44b0;
    /* 44b4 */ u8 pad_44b4[0x4];
    /* 44b8 */ u8 mUnk_44b8;
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 pad_44bb[0x1];
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020e4d58 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020d2a30 *mUnk_44c8;
};

void func_ov003_020de400(struct Unkov003_020de158 *a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;

    a0->mUnk_13c = a0->mUnk_134;
    a0->mUnk_140 = a0->mUnk_138;
    if (a0->mUnk_16c == 0) {
        return;
    }
    a0->mUnk_134 = a0->mUnk_164;
    a0->mUnk_138 = a0->mUnk_168;
    if (((UnkStruct_020dcb58 *) a0)->func_ov003_020e0bac() != 0) {
        if (func_ov003_020e0b88((UnkStruct_0211d910 *) a0) == 0) {
            v1 = a0->mUnk_134 - a0->mUnk_13c;
            v2 = a0->mUnk_138 - a0->mUnk_140;
            if (v1 != 0 || v2 != 0) {
                a0->mUnk_148 = v1 << 0xc;
                a0->mUnk_14c = v2 << 0xc;
            }
            v3 = a0->mUnk_144;
            if (v3 < 0x400) {
                a0->mUnk_144 = v3 + 1;
            }
            return;
        }
        a0->mUnk_148 = 0;
        a0->mUnk_14c = -0x1000;
        a0->mUnk_144 = 0;
        return;
    }
    if (func_ov003_020e0bc0((struct Unkov003_020e0bc0Z *) a0) != 0) {
        a0->mUnk_144 = 0;
        return;
    }
    v4 = a0->mUnk_144;
    if (v4 < 0x400) {
        a0->mUnk_144 = v4 + 1;
    }
}

static inline void func_ov003_020de4d4_inline(struct Unk0205a3a4Z *p) {
    if (p->mUnk_1614 == 3) {
        p->mUnk_1618 = 0;
        func_0205a3a4(p, 4);
    }
}

s32 func_ov003_020e0bac(...);

s32 UnkStruct_020dcb58::func_v15() {
    if (mUnk_159 == 1 && mUnk_272c == 0 && mUnk_16c != 0) {
        if (!func_ov003_020e0bac()) {
            if (mUnk_144 >= 0xa) {
                struct Unk0205a3a4Z *p = (struct Unk0205a3a4Z *) mUnk_44bc;
                if (p->mUnk_1614 == 3) {
                    func_ov003_020de4d4_inline(p);
                } else if (p->mUnk_1614 == 2) {
                    p->mUnk_1618 = 0;
                    func_0205a3a4(p, 4);
                }
            }
        } else if (func_ov003_020e0b88((UnkStruct_0211d910 *) this)) {
            if (func_ov003_020e0aa8((UnkStruct_0211d910 *) this)) {
                return 1;
            }
            if (func_v16()) {
                return 1;
            }
            if (func_ov003_020e0a24((struct Unkov003_020e0a24Z *) this)) {
                return 1;
            }
            struct Unk020bd31c *p = mUnk_44bc;
            if (((struct Unk0205a3a4Z *) p)->mUnk_1614 != 3 && ((struct Unk0205a3a4Z *) p)->mUnk_1614 != 2 &&
                mUnk_44c8->mUnk_10 == 1) {
                ((struct Unk0205a3a4Z *) p)->mUnk_1618 = 0;
                func_0205a3a4((struct Unk0205a3a4Z *) p, 5);
                ((struct Unk0205a828 *) p)->mUnk_161c = 1;
            }
        }
    }
    return 0;
}

struct Unkov003_0211e230_5 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_0211e224_5 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_5 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

struct Unk020b974c_3 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ u8 mUnk_58;
    /* 059 */ u8 pad_59[0x76];
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x9e];
    /* 16f */ u8 mUnk_16f;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
    /* 199 */ s8 mUnk_199;
    /* 19a */ u8 pad_19a[0x2];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ u8 pad_1ac[0x18];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8e];
    /* 26a */ u8 mUnk_26a;
    /* 26b */ u8 mUnk_26b;
};

struct Unkov003_0211e230_5 *func_ov003_020de60c(struct Unkov003_020de158 *a0) {
    struct Unkov003_0211e230_5 *v1 __attribute__((aligned(4)));
    struct Unkov003_0211e230_5 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_0211e230_5 *v6;

    v1 = (struct Unkov003_0211e230_5 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8);
    if (v1) {
        return v1;
    }
    func_ov003_020ffa44((struct Unkov003_020d2284 *) (*(struct Unkov003_0211e224_5 *) &data_ov003_0211e224).mUnk_00);
    v2 = 0;
    v3 = (*(struct Unk020b974c_3 *) &data_020b974c).mUnk_58;
    v4 = (v3 & 2) != 0;
    if (v4 != 0) {
        v2 = (Unkov003_0211e230_5 *) (((s32) v2 | 2) & 0xff);
    }
    v5 = (v3 & 4) != 0;
    if (v5 != 0) {
        v2 = (Unkov003_0211e230_5 *) (((s32) v2 | 1) & 0xff);
    }
    v6 = (Unkov003_0211e230_5 *) (a0->mUnk_1a);
    if (((s32) v6 & 4) != 0) {
        v6 = (Unkov003_0211e230_5 *) ((s32) v2 | 4);
        v2 = (Unkov003_0211e230_5 *) ((s32) v6 & 0xff);
    }
    a0->mUnk_1a = (unsigned char) (v2);
    return v6;
}

void func_ov003_020de690(struct Unkov003_020e0a44 *a0, s32 a1) {
    func_ov003_020e0a44(a0, a1);
}

struct Unk020b6468 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unkov003_020de69cI {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020de69cJ {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020de69cK_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020de69cL_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020de69cM {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020de69cN {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020de69cO {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020de69cP_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020de69cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unk020b6468 data_020b6468;
s32 func_ov003_020e5dec(...);
s32 func_ov003_020e6fb0(...);
s32 func_0205b08c(...);
s32 func_ov003_020e0524(...);
s32 func_020266dc(...);
s32 func_02025dfc(...);

extern struct Unk020b6468 data_020b6468;
s32 func_ov003_020e5dec(...);
s32 func_ov003_020e6fb0(...);
s32 func_0205b08c(...);
s32 func_ov003_020e0524(...);
s32 func_020266dc(...);
s32 func_02025dfc(...);

void func_ov003_020de69c(struct Unkov003_020de158 *a0, s32 a1) {
    struct Unkov003_020de69cJ **v1;
    struct Unkov003_020de69cK_2 **v2;
    struct Unkov003_020de69cL_2 **v3;
    struct Unkov003_020de69cP_2 **v4;
    struct Unkov003_020de69cN **v5;
    struct Unkov003_020de69cM **v6;
    s32 v7;
    struct Unkov003_020de69cO **v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v14;
    struct Unkov003_020de69c_2 *v13;
    struct Unkov003_020de69c_2 *v15;
    s32 v16;
    struct Unkov003_020de69cZ sp0;

    ((UnkStruct_020dcb58 *) &a0->mUnk_170)->func_ov003_020e5dec();
    v1 = &a0->mUnk_33bc;
    ((UnkVirtuals *) v1)->func_v2(a1);
    v2 = (Unkov003_020de69cK_2 **) (&a0->mUnk_3590);
    ((UnkVirtuals *) v2)->func_v2(a1);
    func_ov003_020e6fb0(&a0->mUnk_4088, a1);
    func_ov003_020e6fb0(&a0->mUnk_428c, a1);
    v3 = (Unkov003_020de69cL_2 **) (&a0->mUnk_3764);
    ((UnkVirtuals *) v3)->func_v2(a1);
    v4 = (Unkov003_020de69cP_2 **) (&a0->mUnk_3eb4);
    ((UnkVirtuals *) v4)->func_v2(a1);
    v5 = &a0->mUnk_3b0c;
    ((UnkVirtuals *) v5)->func_v2(a1);
    if ((u32) (a0->mUnk_393c << 0x1f) >> 0x1f != 0) {
        v6 = &a0->mUnk_3938;
        ((UnkVirtuals *) v6)->func_v2(a1);
    }
    v7 = a0->mUnk_44b8;
    if (v7 != 0) {
        a0->mUnk_44b8 = v7 - 1;
        func_0205b08c(a0->mUnk_44b0, a1);
        v8 = &a0->mUnk_3ce0;
        ((UnkVirtuals *) v8)->func_v2(a1);
    }
    a0->mUnk_94 = 0;
    if (func_ov003_020d4088((struct Unkov003_020d4088Y *) a0->mUnk_44c8) != 0) {
        func_ov003_020e0524(a0, a1);
    } else {
        func_ov003_020e062c((struct Unkov003_020dd790 *) a0, a1);
    }
    func_ov003_020e0a64((UnkStruct_020dcb58 *) a0);
    v9 = a0->mUnk_33a8;
    if (v9 != 0) {
        func_ov003_020d48fc((struct Unk0205b1f8 *) v9, a1);
    }
    if (a0->mUnk_170.mUnk_08 != 0) {
        a0->mUnk_94 = a0->mUnk_94 | 1;
    }
    if (a0->mUnk_170.mUnk_48 < 3 && a0->mUnk_8e != 0) {
        a0->mUnk_94 = a0->mUnk_94 | 2;
        if (a0->mUnk_2720 != 0) {
            v10 = a0->mUnk_138 << 0xc;
            sp0.mUnk_00 = a0->mUnk_134 << 0xc;
            sp0.mUnk_04 = v10;
            func_02025dfc(&data_020b6468, a0->mUnk_2724, a0->mUnk_2728, &sp0);
        }
    } else if (a0->mUnk_2720 != 0) {
        func_020266dc(&data_020b6468, a0->mUnk_2724, a0->mUnk_2728);
        a0->mUnk_2720 = 0;
    }
    v11 = a0->mUnk_15a;
    if (v11 != 0) {
        a0->mUnk_15a = v11 - 1;
    }
    if (a0->mUnk_159 == 1 && (v12 = a0->mUnk_23f) != 0) {
        a0->mUnk_23f = v12 - 1;
        v13 = &a0->mUnk_240;
        v14 = 0;
        do {
            v15 = v13;
            ((UnkVirtuals *) v15)->func_v2(a1);
            v14++;
            v13++;
        } while (v14 < 0x14);
    }
    v16 = a0->mUnk_15b;
    if (v16 != 0) {
        a0->mUnk_15b = v16 - 1;
    }
}

struct Unkov003_020e4d58 {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
};

s32 func_ov003_020e2380(...);
s32 func_02052954(...);

s32 func_ov003_020e2380(...);
s32 func_02052954(...);

void func_ov003_020de920(struct Unkov003_020de158 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    u8 sp0[8];

    if (a0->mUnk_23c == 3 && ((UnkStruct_020dcb58 *) a0)->func_ov003_020e2380() != 0) {
        a0->mUnk_94 = a0->mUnk_94 | 4;
    }
    if (a0->mUnk_23c == 2 && (v1 = a0->mUnk_44c0->mUnk_20) != 0) {
        func_02052954(&a0->mUnk_170, sp0);
        func_ov003_020e9164((struct Unkov003_020e88ec *) v1, a0->mUnk_158, (struct Unkov003_020de9c0 *) sp0);
    }
    if (!a0->mUnk_160) {
        return;
    }
    v2 = a0->mUnk_44c0->mUnk_20;
    if (v2 == 0) {
        return;
    }
    func_ov003_020e8a54((struct Unkov003_020e884c *) v2, a0->mUnk_158);
}

s32 func_ov003_020de9c0(struct Unkov003_020dd790 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020de9c0 b8;
    s32 b4;

    v1 = 0;
    if (((UnkStruct_020dcb58 *) a0)->func_v2() == 0) {
        return v1;
    }
    a0->mUnk_96 = a0->mUnk_170.mUnk_08 != 0 ? 2 : 0;
    if (func_ov003_020e4ecc((struct Unkov003_020e4eccZ **) a0->mUnk_44c0) != 0) {
        if (a0->mUnk_96 == 2) {
            a0->mUnk_96 = 3;
            func_ov003_020dfa94(a0);
        }
        return 0;
    }
    if (a0->mUnk_44c8->mUnk_c3 != 0) {
        return 0;
    }
    switch (a0->mUnk_44c8->mUnk_10) {
        case 9:
        case 0xa:
        case 0xb:
            return 0;
    }
    if (a0->mUnk_16c != 0) {
        if (((UnkStruct_020dcb58 *) a0)->func_v15() != 0) {
            if (!func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
                func_ov003_020e23b8((struct Unkov003_020e23b8Y *) a0);
            }
            return 1;
        }
        if (a0->mUnk_159 == 1 && ((UnkStruct_020dcb58 *) a0)->func_ov003_020e0bac() != 0 && a0->mUnk_170.mUnk_08 != 0) {
            v1 = ((UnkStruct_020dcb58 *) a0)->func_ov003_020e1c74();
        }
        if (v1 == 0 && a0->mUnk_159 == 1 && func_ov003_020d4088((struct Unkov003_020d4088Y *) a0->mUnk_44c8) == 0 &&
            ((UnkStruct_020dcb58 *) a0)->func_ov003_020e0bac() != 0 && a0->mUnk_170.mUnk_08 != 0) {
            v1 = func_ov003_020e1b34(a0);
        }
        if (a0->mUnk_160 != 0 && a0->mUnk_170.mUnk_60 == 0) {
            ((UnkStruct_020103f4 *) &a0->mUnk_33bc)->func_v5(1 << a0->mUnk_158, 0);
            a0->mUnk_170.mUnk_50 = 0x1c0000;
            func_ov003_020dfa94(a0);
            v1 = 1;
        }
        if (v1 == 0) {
            if (((UnkStruct_020dcb58 *) a0)->func_ov003_020e0dac() != 0) {
                return 0;
            }
            if (a0->mUnk_170.mUnk_08 == 0) {
                return func_ov003_020e0cdc(a0);
            }
            if (!func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
                v4 = a0->mUnk_138 << 0xc;
                b8.mUnk_00 = a0->mUnk_134 << 0xc;
                b8.mUnk_04 = v4;
                if (a0->mUnk_159 == 1 && a0->mUnk_23c == 2) {
                    v2 = func_ov003_020e8f80(a0->mUnk_44c0->mUnk_20, a0->mUnk_158, &b8);
                    if (v2 != 0xff) {
                        func_ov003_020e23f4(a0, v2);
                        return 1;
                    }
                }
            }
            a0->mUnk_150 = a0->mUnk_134 - a0->mUnk_13c << 0xc;
            a0->mUnk_154 = a0->mUnk_138 - a0->mUnk_140 << 0xc;
            func_ov003_020e0ebc(a0);
            for (v3 = a0->mUnk_16c - 1; v3 >= 0; v3--) {
                b4 = 0;
                ((UnkStruct_020e5298 *) &a0->mUnk_170)
                    ->func_v9(a0->mUnk_164[v3].mUnk_00 << 0xc, a0->mUnk_164[v3].mUnk_04 << 0xc,
                              (UnkStruct_020e71e0 *) a0->mUnk_1d4, &b4);
                if (a0->mUnk_160 != 0 && a0->mUnk_170.mUnk_60 == 0) {
                    func_ov003_020dfa94(a0);
                    return 1;
                }
                if (b4 != 0) {
                    a0->mUnk_15a = 0xf;
                    if (a0->mUnk_159 == 1) {
                        if (a0->mUnk_1f0 == 2 && a0->mUnk_160 != 0) {
                            func_ov003_020e16d0(a0);
                        } else {
                            func_ov003_020e13e4(a0);
                        }
                    } else if (a0->mUnk_1f0 == 2 && a0->mUnk_160 != 0 && a0->mUnk_160->mUnk_159 == 1) {
                        func_ov003_020e16d0(a0);
                    }
                }
            }
            if (a0->mUnk_90 < 0xe0f) {
                a0->mUnk_90++;
            }
            if (func_020031ac((struct Unk020031ac *) &a0->mUnk_150) >= 0x40000) {
                a0->mUnk_2738 += 0xc;
                if (a0->mUnk_2738 >= 0x3ff) {
                    a0->mUnk_2738 = 0x3ff;
                }
            } else {
                a0->mUnk_2738 -= 0xc;
                if (a0->mUnk_2738 < 0) {
                    a0->mUnk_2738 = 0;
                }
            }
            func_ov003_020e2e48(a0, a0->mUnk_2738);
        }
    }
    return v1;
}
