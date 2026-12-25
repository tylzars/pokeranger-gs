#include "ov003/code_020e12f8.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020e2908.h"
#include "unk_virtuals.h"
#include "ov003/code_020d3f24.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"

struct Unkov003_0211e230_13 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unk020b6468_3 {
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

struct Unkov003_020e12f8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unk020b6468_3 data_020b6468;
s32 func_020266dc(...);
s32 func_02025dfc(...);

void func_ov003_020e12f8(struct Unkov003_020dd790 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e12f8Z sp0;

    if (!(struct Unkov003_0211e230_13 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
        return;
    }
    if (a0->mUnk_2720 != 0) {
        func_020266dc(&data_020b6468, a0->mUnk_2724, a0->mUnk_2728);
        a0->mUnk_2720 = 0;
    }
    if (a0->mUnk_2720 != 0) {
        return;
    }
    v1 = a0->mUnk_134;
    sp0.mUnk_04 = a0->mUnk_138 << 0xc;
    sp0.mUnk_00 = (v1 << 0xc);
    v2 = a0->mUnk_170.mUnk_48 == 0 ? 0xa2 : 0xa3;
    a0->mUnk_2724 = v2;
    a0->mUnk_2728 = func_02023648((UnkStruct_020287f4 *) &data_020b6468, v2);
    func_02025dfc(&data_020b6468, a0->mUnk_2724, a0->mUnk_2728, &sp0);
    func_02025e2c((UnkStruct_020287f4 *) &data_020b6468, a0->mUnk_2724, a0->mUnk_2728, 0x845);
    a0->mUnk_2720 = 1;
}

struct Unkov003_020d114c_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_7 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_7 {
    /* 000 */ struct Unkov003_020deff8_4 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_7 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_7 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020e21c8B_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e21c8D *mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020e13e4C_2 {
    /* 00 */ struct Unkov003_020e13e4D *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e13e4_2 {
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
    /* 01d4 */ struct Unkov003_020e21c8B_2 mUnk_1d4;
    /* 01f0 */ u8 mUnk_1f0;
    /* 01f1 */ u8 pad_1f1[0x4f];
    /* 0240 */ struct Unkov003_020e13e4C_2 mUnk_240;
    /* 0418 */ u8 pad_418[0x36f4];
    /* 3b0c */ struct Unkov003_020e2784B *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x9b8];
    /* 44c8 */ s32 mUnk_44c8;
};

struct Unk0202208c_9 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_0211e22c_5 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unkov003_020deff8_4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020e13e4B {
    /* 000 */ u8 pad_00[0x158];
    /* 158 */ u8 mUnk_158;
};

struct Unkov003_020e13e4D {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020e13e4Z_m {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[114];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 pad_1e4[1];
    /* 1e8 */ u16 mUnk_1e8;
    /* 1ea */ u16 mUnk_1ea;
};

struct Unkov003_020e13e4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e13e4X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020e13e4W {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

s32 func_ov003_020e7380(...);
s32 func_ov003_020e20c0(...);
s32 func_ov003_020e2784(...);

// non-matching: frame, regs, order: 51 words differ (first +0x1c)
s32 func_ov003_020e13e4(struct Unkov003_020e13e4_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov003_0211df3c_7 *v3;
    s32 v4;
    struct Unkov003_020e13e4Z_m *v5;
    struct Unkov003_020e13e4Y *v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    struct Unkov003_020e13e4B *v11;
    struct Unkov003_0211df3c_7 *v12;
    u32 v13;
    u32 v14;
    u32 v15;
    s32 v16;
    struct Unkov003_020e13e4C_2 *v17;
    s32 v18;
    struct Unkov003_020e13e4C_2 *v19;
    struct Unkov003_020e13e4Y spc;
    struct Unkov003_020e13e4X sp14;
    struct Unkov003_020e13e4W sp28;

    v1 = 0;
    v2 = 0;
    v3 = (*(struct Unkov003_0211df3c_7 **) &data_ov003_0211e234);
    v4 = 1;
    ((s32(*)(...)) func_02012f04)(&sp14, (*(struct Unkov003_0211e22c_5 **) &data_ov003_0211e22c));
    v5 = ((struct Unkov003_020e13e4Z_m * (*) (...)) func_02012f54)(&sp14);
    if (v5) {
        v6 = &spc;
        do {
            if ((v5->mUnk_1ea != 0) != 0) {
                if (v5->mUnk_1e0 != 0) {
                    v7 = v5->mUnk_1d4;
                    v8 = v5->mUnk_1d8;
                    sp14.mUnk_08 = v7;
                    sp14.mUnk_0c = v8;
                    sp14.mUnk_10 = v5->mUnk_1dc;
                    spc.mUnk_00 = v7;
                    spc.mUnk_04 = v8;
                    if (func_ov003_020e7380(&a0->mUnk_1d4, v6) != 0) {
                        if (v5->mUnk_1e8 != 1) {
                            v4 = 0;
                        }
                        v2 = (v2 | (1 << (v5->mUnk_08 & 0xff))) & 0xff;
                        if (a0->mUnk_159 == 1) {
                            v9 = a0->mUnk_92;
                            v10 = 1;
                            if (v9 > 5) {
                                v10 = 2;
                            }
                            if (v9 > 0xa) {
                                v10 = 3;
                            }
                            if (v9 > 0xf) {
                                v10 = 4;
                            }
                            func_ov003_020e20c0(a0, v6, 0, v10, 0x7fff, 0);
                        }
                        v1 = (v1 + 1) & 0xff;
                    }
                }
            }
            v5 = ((struct Unkov003_020e13e4Z_m * (*) (...)) func_02012f54)(&sp14);
        } while (v5);
    }
    if (a0->mUnk_159 == 1) {
        if (((s32(*)(...)) func_ov003_020d1188)(v3, a0->mUnk_158) != 0) {
            sp28.mUnk_00 = a0->mUnk_158;
            sp28.mUnk_06 = v2;
            sp28.mUnk_01 = 0x89;
            sp28.mUnk_05 = (a0->mUnk_1a & 1) != 0;
            sp28.mUnk_04 = a0->mUnk_1f0;
            if (!((struct Unkov003_0211e230_13 * (*) (...)) func_ov003_020d40cc)(a0->mUnk_44c8) &&
                (u32) ((a0->mUnk_1f0 + 0xff) & 0xff) <= 1 && (v11 = a0->mUnk_160)) {
                sp28.mUnk_04 = sp28.mUnk_04 | (1 << v11->mUnk_158 + 4);
            }
            v12 = v3;
            ((UnkVirtuals *) v12)->func_v2(&sp28, 1);
        }
        if (v2 != 0) {
            v13 = a0->mUnk_e4;
            if (v13 == 0 || v13 > a0->mUnk_90) {
                v14 = a0->mUnk_90;
                a0->mUnk_e4 = v14;
                if (v14 > 0xe0f) {
                    a0->mUnk_e4 = 0xe0f;
                }
            }
            v15 = a0->mUnk_d8;
            if (v15 < 0x32) {
                a0->mUnk_d8 = v15 + 1;
            }
            a0->mUnk_90 = 0;
            if (v4 != 0) {
                ((struct Unk0202208c_9 * (*) (...)) func_ov003_020e2d90)(a0, 0x168);
            } else if (a0->mUnk_1f0 == 2) {
                func_ov003_020e2784(a0);
            } else {
                v16 = a0->mUnk_92;
                if (v16 > 5) {
                    v16 = 5;
                }
                ((struct Unk0202208c_9 * (*) (...)) func_ov003_020e2d90)(a0, v16 + 0x143);
            }
        } else {
            ((struct Unk0202208c_9 * (*) (...)) func_ov003_020e2d90)(a0, 0x149);
            v17 = &a0->mUnk_240;
            v18 = 0;
            do {
                v19 = v17;
                ((UnkVirtuals *) v19)->func_v9(-0x14000, 0xe2000);
                v18++;
                v17++;
            } while (v18 < 0x14);
        }
        return v1;
    }
    return v1;
}

// non-matching: frame, order: str to sp+0x20 at +0xac vs +0xa0; str to sp+0x24 at +0xb4 vs +0xa4
s32 func_ov003_020e16d0(struct Unkov003_020dd790 *a0) {
    struct Unk02012f04B *v1 = data_ov003_0211e22c;
    struct Unkov003_0211df3c *v2 = data_ov003_0211e234;

    if (a0->mUnk_1f0 != 2 || a0->mUnk_160 == NULL) {
        return 0;
    }

    u8 v3 = 0;
    u8 v4 = 0;
    BOOL v5 = TRUE;
    struct Unkov003_020e16d0W w;
    struct Unkov003_020e16d0V it;
    struct Unkov003_020e13e4Z *p;

    func_02012f04(&it.mUnk_00, v1);
    while ((p = (struct Unkov003_020e13e4Z *) func_02012f54(&it.mUnk_00)) != NULL) {
        if (p->func_ov003_020e16d0_inline() && p->mUnk_1e0 != 0) {
            struct Unkov003_020e16d0Y b;

            s32 x = p->mUnk_1d4.x;
            s32 y = p->mUnk_1d4.y;
            s32 z = p->mUnk_1d4.z;

            it.mUnk_08.x = x;
            it.mUnk_08.y = y;
            it.mUnk_08.z = z;
            b.mUnk_00 = x;
            b.mUnk_04 = y;
            if (((UnkStruct_020e71e0 *) a0->mUnk_1d4)->func_ov003_020e7380(&b)) {
                if (p->mUnk_1e8 != 1) {
                    v5 = FALSE;
                }
                v4 |= 1 << (u8) p->mUnk_08;
                if (a0->mUnk_159 == 1) {
                    ((UnkStruct_020dcb58 *) a0)->func_ov003_020e20c0(&b, 0, 1, 0x7fff, 0);
                } else {
                    ((UnkStruct_020dcb58 *) a0->mUnk_160)
                        ->func_ov003_020e21c8((struct Unk020031ac *) &b, (UnkStruct_020e71e0 *) &a0->mUnk_1d4, 0, 1,
                                              0x7fff, 0);
                }
                v3++;
            }
        }
    }

    u8 v10 = a0->mUnk_158;
    u8 v9 = a0->mUnk_160->mUnk_158;
    u8 v7;
    u8 v8;

    if (a0->mUnk_159 == 1) {
        v7 = v10;
        v8 = v9;
    } else {
        v7 = v9;
        v8 = v10;
    }
    if (a0->mUnk_159 == 1) {
        w.mUnk_00 = v7;
        w.mUnk_06 = v4;
        w.mUnk_01 = 0x89;
        w.mUnk_05 = (a0->mUnk_1a & 1) != 0;
        w.mUnk_04 = a0->mUnk_1f0 | 1 << (v8 + 4);
        v2->func_v2(&w, 1);
        if (v4 != 0) {
            if (a0->mUnk_98.mUnk_4c == 0 || a0->mUnk_98.mUnk_4c > a0->mUnk_90) {
                a0->mUnk_98.mUnk_4c = a0->mUnk_90;
                if (a0->mUnk_98.mUnk_4c > 0xe0f) {
                    a0->mUnk_98.mUnk_4c = 0xe0f;
                }
            }
            if (v5) {
                func_ov003_020e2d90(a0, 0x168);
            } else if (a0->mUnk_1f0 == 2) {
                func_ov003_020e2784(a0);
            } else {
                s32 i = a0->mUnk_92;

                if (i > 5) {
                    i = 5;
                }
                func_ov003_020e2d90(a0, i + 0x143);
            }
        } else {
            func_ov003_020e2d90(a0, 0x149);
            for (s32 i = 0; i < 20; i++) {
                ((UnkStruct_020103f4 *) &(&a0->mUnk_240)[i])->func_v9(-0x14000, 0xe2000);
            }
        }
        return v3;
    } else {
        w.mUnk_00 = v7;
        w.mUnk_06 = v4;
        w.mUnk_01 = 0x89;
        w.mUnk_05 = (a0->mUnk_1a & 1) != 0;
        w.mUnk_04 = a0->mUnk_1f0 | 1 << (v8 + 4);
        v2->func_v2(&w, 1);
        if (v4 != 0) {
            if (v5) {
                func_ov003_020e2d90(a0, 0x168);
            } else if (a0->mUnk_1f0 == 2) {
                func_ov003_020e2784(a0);
            } else {
                s32 i = a0->mUnk_92;

                if (i > 5) {
                    i = 5;
                }
                func_ov003_020e2d90(a0, i + 0x143);
            }
        } else {
            func_ov003_020e2d90(a0, 0x149);
            for (s32 i = 0; i < 20; i++) {
                ((UnkStruct_020103f4 *) &(&a0->mUnk_240)[i])->func_v9(-0x14000, 0xe2000);
            }
        }
    }
    return v3;
}

s32 func_ov003_020e21c8(...);

struct Unkov003_020e5c58 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_020e1a78 {
    /* 0000 */ u8 pad_00[0x15];
    /* 0015 */ u8 mUnk_15;
    /* 0016 */ u8 pad_16[0x4];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 pad_1b[0x119];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ u8 pad_13c[0x1c];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 pad_159[0x7];
    /* 0160 */ s32 mUnk_160;
    /* 0164 */ u8 pad_164[0xc];
    /* 0170 */ struct Unkov003_020e5c58 mUnk_170;
    /* 0194 */ u8 pad_194[0x24];
    /* 01b8 */ u8 mUnk_1b8;
    /* 01b9 */ u8 pad_1b9[0x430f];
    /* 44c8 */ s32 mUnk_44c8;
};

struct Unk02003a90_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020e1a78Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020e1a78(struct Unkov003_020e1a78 *a0, struct Unk02003a90_2 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020e1a78Z sp0;

    v1 = (a0->mUnk_134 << 0xc) - a1->mUnk_00;
    if (v1 < 0) {
        v1 = -v1;
    }
    sp0.mUnk_00 = v1;
    v2 = (a0->mUnk_138 << 0xc) - a1->mUnk_04;
    if (v2 < 0) {
        v2 = -v2;
    }
    sp0.mUnk_04 = v2;
    v3 = a1->mUnk_08 + 0x4000;
    if (sp0.mUnk_00 > v3 || v2 > v3) {
        return 0;
    }
    v4 = 0;
    v4 = func_020031ac((struct Unk020031ac *) &sp0) <= (s32) (((s64) v3 * v3 + 0x800) >> 12) ? 1 : v4;
    return v4;
}

s32 UnkStruct_020dcb58::func_ov003_020e1af8(void *a1, s32 a2) {
    Vec3 b0;

    b0.x = mUnk_134 << 0xc;
    b0.y = mUnk_138 << 0xc;
    b0.z = a2 + 0x4000;
    return func_02003be4(a1, &b0);
}

struct Unkov003_020e5c58B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e1b34Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x36];
    /* 21a */ u8 mUnk_21a;
};

struct Unkov003_020e1b34Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020e1b34X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

struct Unkov003_020e5c58B *func_ov003_020e5c58(...);

// non-matching: frame, regs, sched: 15 words differ (first +0x8)
s32 func_ov003_020e1b34(struct Unkov003_020e1a78 *a0) {
    s32 v2;
    struct Unkov003_0211df3c_7 *v1;
    struct Unkov003_0211e22c_5 *v3;
    struct Unkov003_020e1b34Z *v4;
    struct Unkov003_020e1b34Y *v5;
    void *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_020e1b34X sp14;
    struct Unkov003_020e1b34Y sp8;
    u8 sp0[8];

    if (((s32(*)(...)) func_ov003_020e20b8)() != 0) {
        return 0;
    }
    v2 = 0;
    v3 = (*(struct Unkov003_0211e22c_5 **) &data_ov003_0211e22c);
    v1 = (*(struct Unkov003_0211df3c_7 **) &data_ov003_0211e234);
    if (a0->mUnk_1b8 == 3) {
        return v2;
    }
    ((s32(*)(...)) func_02012f04)(sp0, v3);
    v4 = ((struct Unkov003_020e1b34Z * (*) (...)) func_02012f54)(sp0);
    if (v4) {
        v5 = &sp8;
        v6 = sp0;
        do {
            if (v4->mUnk_21a == 0 && v4->mUnk_1e0 != 0) {
                v7 = v4->mUnk_1d8;
                sp8.mUnk_00 = v4->mUnk_1d4;
                sp8.mUnk_04 = v7;
                sp8.mUnk_08 = v4->mUnk_1dc;
                if (((s32(*)(...)) func_ov003_020e1a78)(a0, v5) != 0 ||
                    (a0->mUnk_160 == 0 && func_ov003_020e5c58(&a0->mUnk_170, v5))) {
                    v8 = a0->mUnk_158;
                    v9 = sp8.mUnk_04 >> 0xc;
                    sp14.mUnk_01 = 0x83;
                    sp14.mUnk_04 = 0;
                    sp14.mUnk_06 = sp8.mUnk_00 >> 0xc;
                    sp14.mUnk_08 = v9;
                    sp14.mUnk_00 = v8;
                    ((UnkVirtuals *) v1)->func_v2(&sp14, 1);
                    v2 = 1;
                    break;
                }
            }
            v4 = ((struct Unkov003_020e1b34Z * (*) (...)) func_02012f54)(v6);
        } while (v4);
    }
    return v2;
}
