#include "ov003/code_020e3fb4.h"
#include "code_02094ec4.h"
#include "main/code_02010000.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020e6140.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020d4908_ov003.h"
#include "main/code_02041f14.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020ed44c.h"
#include "unk_virtuals.h"

typedef s32 (*FN)(...);
s32 func_ov003_020e2afc(...);

s32 func_ov003_020e3fb4(s32 a0, s32 a1) {
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 spc[8];

    v1 = *(u8 *) ((u8 *) a1);
    v2 = -1;
    v3 = v1 & 0xf;
    if ((u32) (v3 - 1) <= 1) {
        v4 = v1 >> 4;
        for (v5 = 0; v5 < 4; v5++) {
            if (v4 == 1 << v5) {
                v2 = v5;
                break;
            }
        }
    }
    if (*(u8 *) ((u8 *) a1 + 2) == 0) {
        return 0;
    }
    if ((s32) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) *(s32 *) ((u8 *) a0 + 0x44c8)) != 0) {
        v6 = *(u16 *) ((u8 *) a0 + 0x92);
        func_ov003_020e26e8((struct Unkov003_020e26e8Z *) a0, (u16) (v6 + 1));
        v7 = *(u16 *) ((u8 *) a0 + 0x92);
        if (v6 < 0x63) {
            ((s32(*)(...)) func_ov003_020d4d38)(*(s32 *) ((u8 *) a0 + 0x33a8), v7, 0);
        }
    }
    if (func_ov003_020d1634() == 0) {
        return 0;
    }
    v8 = *(s32 *) ((u8 *) ((u8 *) &data_ov003_0211e234));
    ((s32(*)(...)) func_02012f04)((s32) spc, *(s32 *) ((u8 *) ((u8 *) &data_ov003_0211e22c)));
    v9 = ((s32(*)(...)) func_02012f54)((s32) spc);
    switch (v9) {
        case 0:
            break;
        default:
            do {
                v10 = *(s32 *) ((u8 *) v9 + 8) & 0xff;
                if ((*(u8 *) ((u8 *) a1 + 2) & (1 << v10)) != 0) {
                    v11 = func_ov003_020e2afc(a0, v9, v3, v2);
                    if (*(u8 *) ((u8 *) a1 + 1) != 0) {
                        v11 = (s16) v11 * 0x1334 << 4 >> 0x10;
                    }
                    ((UnkVirtuals *) v8)
                        ->func_v4(v10, 1, v11, 0, *(u16 *) ((u8 *) a0 + 0x92) & 0xff, *(u8 *) ((u8 *) a0 + 0x1b8));
                }
                v9 = ((s32(*)(...)) func_02012f54)((s32) spc);
            } while (v9 != 0);
            break;
    }
    return 1;
}

struct Unkov003_020d114c_16 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_16 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_16 {
    /* 000 */ struct Unkov003_020deff8_11 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_16 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_16 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020d1634_8 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01[0x15];
    /* 16 */ u16 mUnk_16;
};

struct Unkov003_0211e230_24 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020e27c0 {
    /* 0000 */ u8 pad_00[0xe];
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u8 pad_10[0x44b8];
    /* 44c8 */ struct Unkov003_020e413c *mUnk_44c8;
};

struct Unkov003_020e27c0B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
};

struct Unkov003_0211e22c_12 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unk02042074_4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
};

struct Unkov003_020deff8_11 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020e413c {
    /* 00 */ u8 pad_00[0x2d];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x92];
    /* c0 */ u16 mUnk_c0;
};

struct Unkov003_020e413cZ {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020e413cY {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x20f];
    /* 21b */ u8 mUnk_21b;
    /* 21c */ s32 pad_21c[12];
    /* 24c */ struct Unkov003_020e413cZ *mUnk_24c;
};

s32 func_ov003_020e27f8(...);

// non-matching: regs: 3 words differ (first +0x130)
s32 func_ov003_020e413c(struct Unkov003_020e27c0 *a0, struct Unkov003_020e27c0B *a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov003_0211df3c_16 *v2;
    struct Unkov003_0211e22c_12 *v3;
    struct Unk02042074_4 *v4;
    s32 v5;
    u16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_020e413c *v10;
    struct Unkov003_020e413cY *v11;
    s32 v13;
    s32 v14;
    s32 v16;
    s32 v17;
    u16 v18;
    struct Unkov003_0211df3c_16 *v19;
    u8 spc[8];

    if (((struct Unkov003_020d1634_8 * (*) (...)) func_ov003_020d1634)()) {
        v1 = a1->mUnk_00;
        v2 = (*(struct Unkov003_0211df3c_16 **) &data_ov003_0211e234);
        v3 = (*(struct Unkov003_0211e22c_12 **) &data_ov003_0211e22c);
        v4 = ((struct Unk02042074_4 * (*) (...)) func_02042074)(((u8 *) &data_020b7ca4), v1);
        v5 = v4->mUnk_08;
        v6 = v4->mUnk_02;
        if (!((struct Unkov003_0211e230_24 * (*) (...)) func_ov003_020d40cc)(a0->mUnk_44c8) && (v5 == 1 || v5 == 4)) {
            v7 = v4->mUnk_07;
            v6 = ((struct Unk02042074_4 * (*) (...)) func_02042080)(((u8 *) &data_020b7ca4), v4->mUnk_06,
                                                                    v7 / 0xa * 0xa + 7)
                     ->mUnk_02;
        }
        if (!((struct Unkov003_0211e230_24 * (*) (...)) func_ov003_020d40cc)(a0->mUnk_44c8) && v5 == 3) {
            v6 >>= 1;
        }
        if (((struct Unkov003_0211e230_24 * (*) (...)) func_ov003_020d40cc)(a0->mUnk_44c8)) {
            v8 = a1->mUnk_04 != 0 ? func_ov003_020e27f8(a0, a1) : ((s32(*)(...)) func_ov003_020e27c0)(a0, a1);
            v9 = v8;
            v10 = a0->mUnk_44c8;
            if ((v10->mUnk_2d & 1) != 0) {
                v9 = v10->mUnk_c0;
            }
        } else {
            v9 = ((s32(*)(...)) func_ov003_020e2908)(a0, a1);
        }
        ((s32(*)(...)) func_02012f04)(spc, v3);
        v11 = ((struct Unkov003_020e413cY * (*) (...)) func_02012f54)(spc);
        if (v11) {
            do {
                v13 = v11->mUnk_08 & 0xff;
                if ((a1->mUnk_05 & (1 << v13)) != 0) {
                    v14 = v4->mUnk_06;
                    v16 = 0;
                    v17 = v9;
                    if (v5 != 0) {
                        v16 = ((1 << v5 - 1) & 0xff);
                    }
                    v18 = ((s32(*)(...)) func_ov003_020edb7c)(v17, v14, v11->mUnk_24c->mUnk_3e);
                    if (v11->mUnk_21b == 1) {
                        v16 = 0;
                        v18 = v18 / 0xa;
                        if (v18 == 0) {
                            v18 = 1;
                        }
                    }
                    v19 = v2;
                    ((UnkVirtuals *) v19)->func_v5(v13, (s16) v18, v16, v6);
                }
                v11 = ((struct Unkov003_020e413cY * (*) (...)) func_02012f54)(spc);
            } while (v11);
        }
    }
    return 1;
}

struct Unkov003_020e433c {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
};

struct Unkov003_020e433cZ {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_020e433c(s32 a0, struct Unkov003_020e433c *a1) {
    struct Unkov003_0211df3c_16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020e433cZ *v5;
    s16 v6;
    s32 v8;
    u8 sp4[8];

    if (func_ov003_020d1634()) {
        v1 = (*(struct Unkov003_0211df3c_16 **) &data_ov003_0211e234);
        v2 = a1->mUnk_07;
        v3 = a1->mUnk_04;
        v4 = a1->mUnk_02;
        ((s32(*)(...)) func_02012f04)(sp4, (*(struct Unkov003_0211e22c_12 **) &data_ov003_0211e22c));
        v5 = ((struct Unkov003_020e433cZ * (*) (...)) func_02012f54)(sp4);
        if (v5) {
            v6 = v4;
            do {
                v8 = v5->mUnk_08 & 0xff;
                if ((a1->mUnk_06 & (1 << v8)) != 0) {
                    ((UnkVirtuals *) v1)->func_v5(v8, v6, v2, v3);
                }
                v5 = ((struct Unkov003_020e433cZ * (*) (...)) func_02012f54)(sp4);
            } while (v5);
        }
    }
    return 1;
}

void func_ov003_020e43ec(struct Unkov003_020e43ecV *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e43ecX *v3;
    u32 v4;
    struct Unkov003_020e43ecX *v6;
    s32 v7;
    s32 v8;
    struct Unkov003_020e43ecX *v9;
    u32 v10;
    struct Unkov003_020e43ecX *v13;
    struct Unkov003_020e43ecX *v14;

    v1 = a0->mUnk_44b9;
    switch (v1) {
        case 1:
            v2 = 0x2000 - a0->mUnk_44ba * 0x333;
            v3 = &a0->mUnk_3764;
            v3->mUnk_160 = v2;
            v3->mUnk_164 = v2;
            a0->mUnk_36cc = 1;
            v4 = a0->mUnk_44ba;
            if (v4 < 8) {
                a0->mUnk_44ba = v4 + 1;
            } else {
                a0->mUnk_44b9 = 2;
                a0->mUnk_44ba = 0;
                ((UnkStruct_020103f4 *) &a0->mUnk_3590)->func_v5(1, 1);
                a0->mUnk_36cc = 0x1f;
            }
            break;
        case 2:
            v6 = &a0->mUnk_3764;
            v6->mUnk_160 = 0x1000;
            v6->mUnk_164 = 0x1000;
            v7 = a0->mUnk_35b4 == 0;
            if (v7 != 0) {
                a0->mUnk_44b9 = 3;
                a0->mUnk_44ba = 0;
            }
            break;
        case 3:
            v8 = 0x1666 - a0->mUnk_44ba * 0x266;
            v9 = &a0->mUnk_3764;
            v9->mUnk_160 = v8;
            v9->mUnk_164 = v8;
            v10 = a0->mUnk_44ba;
            if (v10 < 8) {
                a0->mUnk_44ba = v10 + 1;
            } else {
                a0->mUnk_44b9 = 0;
                a0->mUnk_44ba = 0;
                a0->mUnk_44bb = 0;
            }
            break;
    }
    if (a0->mUnk_44b9 == 2) {
        ((UnkStruct_020103f4 *) &a0->mUnk_3590)->func_v9(a0->mUnk_134 << 0xc, a0->mUnk_138 - 0x18 << 0xc);
        ((UnkStruct_020103f4 *) &a0->mUnk_3590)->func_v3();
    }
    if (a0->mUnk_44b9 == 0) {
        return;
    }
    v13 = &a0->mUnk_3764;
    ((UnkStruct_020103f4 *) v13)->func_v9(a0->mUnk_134 << 0xc, a0->mUnk_138 - 0x18 << 0xc);
    v14 = &a0->mUnk_3764;
    ((UnkStruct_020103f4 *) v14)->func_v3();
    ((UnkStruct_020103f4 *) &a0->mUnk_3eb4)->func_v3();
}

void func_ov003_020e45d8(struct Unkov003_020e45d8 *a0) {
    u32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        a0->mUnk_00[v1] = 0;
    }
    a0->mUnk_20 = 0;
    a0->mUnk_1a = 0;
    a0->mUnk_18 = 0;
}

struct Unkov003_020e472cY *func_ov003_020e4600(struct Unkov003_020e472cY *a0) {
    func_ov003_020e472c(a0);
    return a0;
}

void func_ov003_020e4614(struct Unkov003_0211e230 *a0, s32 a1, struct Unkov003_020dcb58A *a2) {
    a0->mUnk_00[a1] = (struct Unkov003_020dd790 *) a2;
}

struct Unk0200b95c_11 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_10 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_11 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_10 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_10 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e53e0_11 {
    /* 00 */ struct Unkov003_020de054C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x3c];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 pad_49[0x1];
    /* 4a */ u16 mUnk_4a;
    /* 4c */ u8 pad_4c[0x8];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02117438D_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438B_10 {
    /* 00 */ struct Unkov003_02117438D_10 mUnk_00[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 pad_53[0x1];
};

struct Unkov003_020df1a8B_9 {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e43ec_10 {
    /* 000 */ struct Unkov003_020e43ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020d43e4_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6c58_12 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_12 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020e6fc4B *mUnk_10;
    /* 014 */ u8 pad_14[0x124];
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2c];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x1];
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 pad_17a[0x6a];
    /* 1e4 */ struct Unkov003_020e6c58_12 mUnk_1e4;
};

struct Unkov003_020de054_9 {
    /* 0000 */ struct Unkov003_020fc6b8 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x5];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u8 pad_10[0xb];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6e];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x4];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ struct Unkov003_02117438B_10 mUnk_98;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ s32 mUnk_fc;
    /* 0100 */ s32 mUnk_100;
    /* 0104 */ s32 mUnk_104;
    /* 0108 */ u16 mUnk_108;
    /* 010a */ u16 mUnk_10a;
    /* 010c */ u8 mUnk_10c;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ u8 mUnk_130;
    /* 0131 */ u8 pad_131[0x3];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ u8 pad_13c[0x1c];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x4];
    /* 0160 */ struct Unkov003_020df1a8 *mUnk_160;
    /* 0164 */ struct Unkov003_020d43e4_10 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0_11 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B_9 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e94a0_10 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ u8 pad_33b4[0x8];
    /* 33bc */ struct Unkov003_020df1a8J *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x15c];
    /* 351c */ s32 mUnk_351c;
    /* 3520 */ s32 mUnk_3520;
    /* 3524 */ u8 pad_3524[0x6c];
    /* 3590 */ struct Unkov003_020e43ecB *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x20];
    /* 35b4 */ s32 mUnk_35b4;
    /* 35b8 */ u8 pad_35b8[0x114];
    /* 36cc */ s32 mUnk_36cc;
    /* 36d0 */ u8 pad_36d0[0x20];
    /* 36f0 */ s32 mUnk_36f0;
    /* 36f4 */ s32 mUnk_36f4;
    /* 36f8 */ u8 pad_36f8[0x6c];
    /* 3764 */ struct Unkov003_020e43ec_10 mUnk_3764;
    /* 38cc */ u8 pad_38cc[0x1];
    /* 38cd */ u8 mUnk_38cd;
    /* 38ce */ u8 pad_38ce[0x6a];
    /* 3938 */ struct Unkov003_020df1a8K *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x1cc];
    /* 3b0c */ struct Unkov003_020df1a8L *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x3a4];
    /* 3eb4 */ struct Unkov003_020df1a8M *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1d0];
    /* 4088 */ struct Unkov003_020e6f5c_12 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_12 mUnk_428c;
    /* 4490 */ u8 mUnk_4490[0xc];
    /* 449c */ s32 mUnk_449c;
    /* 44a0 */ s32 mUnk_44a0;
    /* 44a4 */ u8 pad_44a4[0x15];
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 mUnk_44bb;
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020df1a8G *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020df1a8H *mUnk_44c8;
};

struct Unk020a1e78_19 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov003_020e461c {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u8 mUnk_1c[0xb0];
    /* cc */ struct Unk020a1e78_19 *mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
};

extern struct Unk020a1e78_19 data_020a29a4;
extern struct Unk020a1e78_19 data_ov003_0211b5fc;
s32 func_ov003_020dd34c(...);
s32 func_ov003_020e69f0(...);
struct Unkov003_020e461c *_Znwm(...);
s32 func_ov003_020dcc84(...);

// non-matching: size, frame: 4 bytes smaller (0x108 vs 0x10c); 24 words differ (first +0x0)
void func_ov003_020e461c(struct Unkov003_0211e230_24 *a0, s32 a1, s32 a2, s32 a3) {
    u32 v1 __attribute__((aligned(4)));
    struct Unkov003_020de054_9 *v2;
    struct Unkov003_020e461c *v3;

    a0->mUnk_1c = 0xff;
    a0->mUnk_10 = a1;
    v1 = 0;
    a0->mUnk_14 = a2;
    for (; v1 < 4; v1++) {
        if (a0->mUnk_00[v1]) {
            v2 = (Unkov003_020de054_9 *) (a0->mUnk_00[v1]);
            if (((struct Unkov003_0211e230_24 * (*) (...)) func_ov003_020d40cc)(a3) && v1 != 0) {
                func_ov003_020dd34c(v2, 0);
            } else {
                func_ov003_020dd34c(v2, 1);
            }
        }
    }
    ((s32(*)(...)) func_ov003_020e4820)(a0);
    func_ov003_020e69f0();
    if (!((struct Unkov003_0211e230_24 * (*) (...)) func_ov003_020d40cc)(a3)) {
        v3 = _Znwm(0x15c);
        if (v3) {
            ((s32(*)(...)) func_02094fd8)(v3->mUnk_1c, 4, 0x2c, func_ov003_020dcc84, func_ov003_020dcca8);
            v3->mUnk_cc = &data_020a29a4;
            v3->mUnk_d0 = 0;
            v3->mUnk_d4 = 0;
            v3->mUnk_cc = &data_ov003_0211b5fc;
        }
        a0->mUnk_20 = v3;
        ((s32(*)(...)) func_ov003_020e8744)(v3);
        ((s32(*)(...)) func_ov003_020e88dc)(a0->mUnk_20);
    }
    a0->mUnk_1a = 0;
    a0->mUnk_18 = 0;
}

void func_ov003_020e4728(void) {}

void func_ov003_020e472c(struct Unkov003_020e472cY *a0) {
    struct Unkov003_020e8750Y *v1;
    s32 v2;
    u32 v3;
    struct Unkov003_020e472cZ **v4;

    v1 = a0->mUnk_20;
    if (v1 != 0) {
        func_ov003_020e8750(v1);
        v2 = (s32) a0->mUnk_20;
        if (v2 != 0) {
            if (v2 != 0) {
                func_ov003_020e8750((struct Unkov003_020e8750Y *) v2);
                func_02095118((void *) (v2 + 0x1c), 4, 0x2c, (s32(*)(...)) func_ov003_020dcca8);
                func_0200119c((void *) v2);
            }
            a0->mUnk_20 = 0;
        }
    }
    func_ov003_020e6be4();
    for (v3 = 0; v3 < 4; v3++) {
        v4 = a0->mUnk_00[v3];
        if (v4) {
            if (v4) {
                (*v4)->mUnk_04(v4);
            }
            a0->mUnk_00[v3] = 0;
        }
    }
}

s32 func_ov003_020de054(...);

void func_ov003_020e47c0(struct Unkov003_0211e230_24 *a0) {
    s32 v1;
    struct Unkov003_020de054_9 *v2;
    s32 v3;
    struct Unkov003_020e461c *v4;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = (Unkov003_020de054_9 *) (a0->mUnk_00[v1]);
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0) {
                func_ov003_020de054(v2);
            }
        }
    }
    v4 = a0->mUnk_20;
    if (v4) {
        ((void (*)(...)) func_ov003_020e88e0)(v4);
    }
    data_ov003_0211e234->mUnk_04 = 0;
    a0->mUnk_1a = 0;
    a0->mUnk_18 = 0;
}

struct Unkov003_020d6144Y **func_ov003_020e4820(struct Unkov003_020d6144Y **a0) {
    return a0;
}

void func_ov003_020e4824(struct Unkov003_020e4824C **a0, s32 a1, struct Unkov003_020e4824B *a2, s32 a3) {
    struct Unkov003_020e4824C *v1;
    s32 v2;

    v1 = a0[a1];
    if (!v1) {
        return;
    }
    v2 = a3 != 0;
    v1->mUnk_16c = v2;
    if (a3 == 0) {
        return;
    }
    func_ov003_020d43e4(&v1->mUnk_164, a2->mUnk_00, a2->mUnk_01, 0);
}
