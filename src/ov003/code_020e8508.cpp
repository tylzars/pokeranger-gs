#include "ov003/code_020e8508.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e7934.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e54e4.h"
#include "registers.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"

s32 func_020031ac(...);

static inline void func_ov003_020e8508_inline(s32 a0, s32 a1, s32 a2) {
    reg_G3_VTX_16 = (u16) a1 << 0x10 | (u16) a0;
    reg_G3_VTX_16 = (u16) a2;
}

static inline void func_ov003_020e8508_inline2(s32 a0, s32 a1) {
    reg_G3_VTX_XY = (u16) a1 << 0x10 | (u16) a0;
}

static inline void func_ov003_020e8508_inline3(struct Unkov003_020e82b0B *a0, s32 a1) {
    func_ov003_020e8508_inline2(a0->mUnk_1c[a1].mUnk_00 << 4 >> 0x10, a0->mUnk_1c[a1].mUnk_04 << 4 >> 0x10);
}

// non-matching: regs, order: i sl vs r2; base r6 vs r9; ldr r9 at +0x18 vs +0x24
void func_ov003_020e8508(UnkStruct_0211b5fc *a0) {
    struct Unkov003_021196a4 b0 = data_ov003_021196a4;
    s32 v2;
    s32 i;

    v2 = (a0->mUnk_44 & 2) ? 0 : 1;
    for (i = 0; i < 5; i++) {
        if (a0->mUnk_48[i].mUnk_04 == 1) {
            reg_G3_POLYGON_ATTR = (i + 0xa) << 0x18 | 0xc0 | a0->mUnk_3f << 0x10;
            reg_G3_MTX_PUSH = 0;
            s32 v5 = a0->mUnk_48[i].mUnk_00;
            reg_G3_MTX_SCALE = v5;
            reg_G3_MTX_SCALE = v5;
            reg_G3_MTX_SCALE = 0x1000;
            reg_G3_BEGIN_VTXS = 0;
            reg_G3_COLOR = 0x3ff;
            func_ov003_020e8508_inline(a0->mUnk_14.mUnk_00 << 4 >> 0x10, a0->mUnk_14.mUnk_04 << 4 >> 0x10, 1);
            func_ov003_020e8508_inline3((struct Unkov003_020e82b0B *) a0, b0.mUnk_00[v2][0]);
            func_ov003_020e8508_inline3((struct Unkov003_020e82b0B *) a0, b0.mUnk_00[v2][1]);
            reg_G3_COLOR = 0x3ff;
            func_ov003_020e8508_inline(a0->mUnk_14.mUnk_00 << 4 >> 0x10, a0->mUnk_14.mUnk_04 << 4 >> 0x10, 1);
            func_ov003_020e8508_inline3((struct Unkov003_020e82b0B *) a0, b0.mUnk_00[v2][2]);
            func_ov003_020e8508_inline3((struct Unkov003_020e82b0B *) a0, b0.mUnk_00[v2][3]);
            reg_G3_END_VTXS = 0;
            reg_G3_MTX_POP = 1;
        }
    }
}

void func_ov003_020e8744(struct Unkov003_020e8750Y *a0) {
    func_ov003_020e8750(a0);
}

struct Unkov003_020e8750Z {
    /* 00 */ u8 pad_00[0xd];
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x3];
    /* 11 */ u8 mUnk_11;
};

struct Unkov003_020e8750Y *func_ov003_020e8750(struct Unkov003_020e8750Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov003_020e8750Z *v2;

    v1 = 0;
    a0->mUnk_0b = v1;
    a0->mUnk_00 = v1;
    do {
        v2 = (struct Unkov003_020e8750Z *) ((u8 *) a0 + v1);
        v2->mUnk_0d = 0xff;
        v1++;
        v2->mUnk_11 = 0xff;
    } while (v1 < 4);
    return a0;
}

struct Unkov003_020e877cZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[6];
};

struct Unkov003_020e877cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e877cX {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[5];
    /* 01c */ struct Unkov003_020e877cZ mUnk_1c;
    /* 048 */ s32 pad_48[61];
    /* 13c */ struct Unkov003_020e877cY mUnk_13c[1];
};

struct Unkov003_020e877cW {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
    /* 15a */ u8 pad_15a[0x16];
    /* 170 */ u8 mUnk_170[0xcc];
    /* 23c */ u8 mUnk_23c;
};

struct Unkov003_020e877cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02052954(...);

void func_ov003_020e877c(struct Unkov003_020e877cX *a0) {
    s32 v1;
    struct Unkov003_020e877cW **v3;
    s32 v4;
    struct Unkov003_020e877cW *v6;
    s32 v7;
    s32 v8;
    struct Unkov003_020e877cV sp0;

    if (a0->mUnk_00 == 2) {
        v1 = a0->mUnk_04 - 1;
        a0->mUnk_04 = v1;
        if (v1 != 0) {
            return;
        }
        func_ov003_020e88e0((struct Unkov003_020e8750Y *) a0);
        return;
    }
    struct Unkov003_020e877cZ *v2 = &a0->mUnk_1c;
    v3 = (Unkov003_020e877cW **) (data_ov003_0211e230);
    v4 = 0;
    do {
        v6 = v3[v4];
        if (v6) {
            v7 = v6->mUnk_159;
            if (v7 != 0) {
                v8 = v6->mUnk_23c;
                if (v8 == 2) {
                    if (func_02052954(v6->mUnk_170, (&sp0)) != 0) {
                        a0->mUnk_13c[v4].mUnk_00 = sp0.mUnk_00;
                        a0->mUnk_13c[v4].mUnk_04 = sp0.mUnk_04;
                    }
                } else if (v8 == 3) {
                    a0->mUnk_13c[v4].mUnk_00 = v2->mUnk_0c;
                    a0->mUnk_13c[v4].mUnk_04 = v2->mUnk_10;
                }
            }
        }
        v4++;
        v2++;
    } while (v4 < 4);
}

void func_ov003_020e884c(struct Unkov003_020e884c *a0) {
    s32 v4;
    struct Unkov003_020e884cB *v3;
    s32 v2;
    struct Unkov003_020e884cB *v1;

    if (a0->mUnk_00 == 2) {
        if (a0->mUnk_04 == 0) {
            return;
        }
        v1 = &a0->mUnk_1c;
        v2 = 0;
        do {
            if ((a0->mUnk_0b & (1 << v2)) != 0) {
                func_ov003_020e78f4(v1);
            }
            v2++;
            v1++;
        } while (v2 < 4);
        func_ov003_020e7e10(&a0->mUnk_cc);
        return;
    }
    v3 = &a0->mUnk_1c;
    v4 = 0;
    do {
        if (a0->mUnk_11[v4] != 0xff) {
            func_ov003_020e78f4(v3);
        }
        v4++;
        v3++;
    } while (v4 < 4);
}

void func_ov003_020e88dc(s32 a0) {}

void func_ov003_020e88e0(struct Unkov003_020e8750Y *a0) {
    func_ov003_020e8750(a0);
}

struct Unkov003_0211e230_22 {
    /* 00 */ struct Unkov003_020de054_6 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unk0200b95c_8 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_7 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_8 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_7 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_7 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e53e0_9 {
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

struct Unkov003_02117438D_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438B_7 {
    /* 00 */ struct Unkov003_02117438D_7 mUnk_00[8];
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

struct Unkov003_020df1a8B_6 {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e43ec_7 {
    /* 000 */ struct Unkov003_020e43ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020d43e4_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6c58_10 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_10 {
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
    /* 1e4 */ struct Unkov003_020e6c58_10 mUnk_1e4;
};

struct Unkov003_020de054_6 {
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
    /* 0098 */ struct Unkov003_02117438B_7 mUnk_98;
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
    /* 0164 */ struct Unkov003_020d43e4_7 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0_9 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B_6 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e94a0_7 mUnk_273c;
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
    /* 3764 */ struct Unkov003_020e43ec_7 mUnk_3764;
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
    /* 4088 */ struct Unkov003_020e6f5c_10 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_10 mUnk_428c;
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

struct Unkov003_020e78a0_4 {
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

struct Unkov003_020e88ec_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x3];
    /* 0d */ u8 mUnk_0d[4];
    /* 11 */ u8 mUnk_11[11];
    /* 1c */ struct Unkov003_020e78a0_4 mUnk_1c[1];
};

struct Unkov003_020e88ecZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020e8a68(...);

// non-matching: size: 8 bytes smaller (0x160 vs 0x168); 25 words differ (first +0x3c)
s32 func_ov003_020e88ec(struct Unkov003_020e88ec_3 *a0, u32 a1, s32 a2) {
    u8 *v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_0211e230_22 *v6;
    struct Unkov003_020de054_6 *v7;
    struct Unkov003_020e78a0_4 *v8;
    struct Unkov003_020e78a0_4 *v9;
    u8 sp8[8];
    struct Unkov003_020e88ecZ sp0;

    v1 = a0->mUnk_0d;
    v2 = v1[a2];
    v3 = 0;
    if (v2 != 0xff) {
        if (a0->mUnk_0d[a1] == 0xff && a1 >= v2) {
            return v3;
        }
        a0->mUnk_11[v2] = 0xff;
        a0->mUnk_11[a1] = a2;
        a0->mUnk_0d[a2] = a1;
    } else {
        v4 = a0->mUnk_11[a2];
        if (v4 != 0xff) {
            if (a1 == v4) {
                ((s32(*)(...)) func_ov003_020e8a54)(a0, a2);
                return v3;
            }
            v5 = func_ov003_020e8a68(a0, a2);
            v1[a2] = a1;
            if (a1 != v5) {
                a0->mUnk_11[a1] = a2;
            } else {
                a0->mUnk_11[a1] = a2;
                v3 = 1;
            }
        } else {
            v1[a2] = a1;
            a0->mUnk_11[a1] = a2;
        }
    }
    v6 = (*(struct Unkov003_0211e230_22 **) &data_ov003_0211e230);
    ((s32(*)(...)) func_02052954)(&v6->mUnk_00[a1]->mUnk_170, sp8);
    v7 = v6->mUnk_00[a2];
    if (v7->mUnk_23c == 3) {
        v8 = &a0->mUnk_1c[a2];
        sp0.mUnk_00 = v8->mUnk_0c;
        sp0.mUnk_04 = v8->mUnk_10;
    } else {
        ((s32(*)(...)) func_02052954)(&v7->mUnk_170, &sp0);
    }
    v9 = &a0->mUnk_1c[0];
    ((s32(*)(...)) func_ov003_020e78a0)(&v9[a1]);
    a0->mUnk_1c[a1].mUnk_24 = 0;
    ((s32(*)(...)) func_ov003_020e7b3c)(&v9[a1], sp8, &sp0);
    return v3 != 0 ? 2 : 1;
}

void func_ov003_020e8a54(struct Unkov003_020e884c *a0, s32 a1) {
    a0->mUnk_11[a1] = 0xff;
    a0->mUnk_0d[a1] = 0xff;
}

s32 func_ov003_020e8a68(struct Unkov003_020e88ec_3 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1;
    v2 = 0xff;
    while ((v1 = a0->mUnk_11[v1]) != 0xff && a1 != v1) {
        v2 = v1;
    }
    return v2;
}

s32 func_ov003_020e8a94(struct Unkov003_020e884c *a0, s32 a1) {
    return a0->mUnk_11[a1];
}

struct Unkov003_020e8aa0 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x1];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x4];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov003_020e78a0_4 mUnk_1c[1];
};

struct Unkov003_020e8aa0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: frame, regs, order: 54 words differ (first +0x0)
void func_ov003_020e8aa0(struct Unkov003_020e8aa0 *a0) {
    struct Unkov003_0211e230_22 *v2;
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020de054_6 *v6;
    s32 v9;
    struct Unkov003_020e8aa0Z *v10;
    u32 v11;
    s32 v13;
    struct Unkov003_020e8aa0Z sp0[4];

    v1 = 0;
    v2 = (Unkov003_0211e230_22 *) (data_ov003_0211e230);
    v3 = a0->mUnk_11[0] == 0xff;
    a0->mUnk_18 = v1;
    a0->mUnk_0b = 1 << v3;
    v4 = v3;
    a0->mUnk_0c = v3;
    for (;;) {
        v5 = 0;
        while (TRUE) {
            v6 = v2->mUnk_00[v5];
            if (v6) {
                if (!v6 || v6->mUnk_159 == 0 || v4 != v6->mUnk_158) {
                    v5++;
                    if (v5 < 4) {
                        continue;
                    }
                    v6 = 0;
                    break;
                }
            }
            break;
        }
        func_ov003_020e78a0((&a0->mUnk_1c[v4]));
        a0->mUnk_1c[v4].mUnk_24 = 1;
        v10 = sp0;
        v9 = a0->mUnk_18;
        v10[v9].mUnk_00 = (&a0->mUnk_1c[v4])->mUnk_0c;
        v10[v9].mUnk_04 = (&a0->mUnk_1c[v4])->mUnk_10;
        v4 = a0->mUnk_11[v4];
        a0->mUnk_18 = a0->mUnk_18 + 1;
        v1 += v6->mUnk_0e;
        if (v4 == v3) {
            if (a0->mUnk_18 == 4) {
                a0->mUnk_0c = a0->mUnk_0c | 0x80;
                break;
            }
            break;
        }
        if (v4 == 0xff) {
            break;
        }
        a0->mUnk_0b = a0->mUnk_0b | (1 << v4);
        v11 = a0->mUnk_18;
        if (v11 < 3) {
            a0->mUnk_0c = a0->mUnk_0c | (v4 << (v11 * 0x2));
        }
    }
    v13 = data_ov003_0211e224.mUnk_00->mUnk_04 / 0x3c * 0x28 + 0x333;
    if (v13 > 0x1800) {
        v13 = 0x1800;
    }
    a0->mUnk_08 = (v1 * 0x8) * (s32) ((((s64) v13 * 0x2800) + 0x800) >> 12) >> 0xc;
}

s32 func_0202208c(...);
s32 func_020220cc(...);

// non-matching: size: 24 bytes larger (0x294 vs 0x27c); 79 words differ (first +0x10)
void func_ov003_020e8c3c(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s64 v25;
    u8 sp8[32];
    u8 sp28[16];

    v1 = 0;
    v2 = *(s32 *) ((u8 *) ((u8 *) &data_ov003_0211e230));
    v3 = ((s32) a1 & 0x80) != 0 ? 4 : 3;
    do {
        *(s32 *) ((u8 *) ((s32) sp28) + (v1 << 2)) = (s32) a1 >> v1 * 2 & 3;
        v1++;
    } while (v1 < 3);
    if (v3 == 4) {
        v5 = 0;
        v6 = (s32) sp28;
        do {
            v7 = 0;
            for (v8 = 0; v8 < 3; v8++) {
                if (v5 == *(s32 *) ((u8 *) v6 + (v8 << 2))) {
                    v7 = 1;
                    break;
                }
            }
            if (v7 == 0) {
                *(s32 *) ((u8 *) sp28 + 0xc) = v5;
                break;
            }
            v5++;
        } while (v5 < 4);
    }
    *(s32 *) ((u8 *) a0 + 0x18) = v3;
    v9 = 0;
    v10 = 0;
    *(u8 *) ((u8 *) a0 + 0xb) = 0;
    if (v3 > 0) {
        do {
            v11 = (s32) sp28;
            v12 = *(s32 *) ((u8 *) v11 + (v10 << 2));
            *(u8 *) ((u8 *) a0 + 0xb) |= 1 << v12;
            v13 = v10 == v3 - 1 ? *(s32 *) ((u8 *) sp28) : *(s32 *) ((u8 *) v11 + (v10 << 2) + 4);
            v14 = 0;
            while (TRUE) {
                v15 = *(s32 *) ((u8 *) v2 + (v14 << 2));
                if (v15 != 0) {
                    v16 = *(u8 *) ((u8 *) v15 + 0x159);
                }
                if (v15 == 0 || v16 == 0 || v12 != *(u8 *) ((u8 *) v15 + 0x158)) {
                    v14++;
                    if (v14 < 4) {
                        continue;
                    }
                    v15 = 0;
                    break;
                }
                break;
            }
            for (v17 = 0; v17 < 4; v17++) {
                v18 = *(s32 *) ((u8 *) v2 + (v17 << 2));
                if (v18 != 0) {
                    if (*(u8 *) ((u8 *) v18 + 0x159) != 0 && v13 == *(u8 *) ((u8 *) v18 + 0x158)) {
                        break;
                    }
                }
            }
            v19 = (s32) a0 + 0x1c;
            v20 = v19;
            ((s32(*)(...)) func_ov003_020e78a0)(v19 + v12 * 0x2c);
            v21 = (s32) a0 + 0x13c;
            *(s32 *) ((u8 *) a0 + v12 * 0x2c + 0x40) = 1;
            ((s32(*)(...)) func_ov003_020e7b3c)(v20 + v12 * 0x2c, v21 + (v12 << 3), v21 + (v13 << 3));
            v22 = (s32) sp8;
            *(s32 *) ((u8 *) v22 + (v10 << 3)) = *(s32 *) ((u8 *) a0 + (v12 << 3) + 0x13c);
            v23 = v22 + (v10 << 3);
            v10++;
            *(s32 *) ((u8 *) v23 + 4) = *(s32 *) ((u8 *) a0 + (v12 << 3) + 0x140);
            v9 += *(s16 *) ((u8 *) v15 + 0xe);
        } while (v10 < v3);
    }
    func_0202208c((s32) ((u8 *) &data_020b617c), 0x175);
    func_020220cc((s32) ((u8 *) &data_020b617c), 0x21d, 0x40);
    v24 = (u32) * (s32 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_ov003_0211e224)) + 4) / 0x3c * 0x28 + 0x333;
    if (v24 > 0x1800) {
        v24 = 0x1800;
    }
    v25 = (u64) v24 * 0x2800;
    *(u16 *) ((u8 *) a0 + 8) =
        (v9 << 3) *
            ((u32) ((s32) v25 + 0x800) >> 0xc |
             (s32) ((((s64) ((v24 >> 0x1f) * 0x2800 + (s32) (v25 >> 32)) << 32 | (u32) (s32) v25) + 0x800) >> 32)
                 << 0x14) >>
        0xc;
    ((s32(*)(...)) func_ov003_020e7bac)((s32) a0 + 0xcc, (s32) sp8, *(s32 *) ((u8 *) a0 + 0x18));
    *(s32 *) ((u8 *) a0) = 2;
    *(s32 *) ((u8 *) a0 + 4) = 0xa0;
}

struct Unkov003_020e8eb8C_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
};

struct Unkov003_020e8eb8_2 {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0xf];
    /* 1c */ struct Unkov003_020e8eb8C_2 mUnk_1c;
};

struct Unkov003_020e8eb8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e8eb8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020e8eb8Y {
    /* 00 */ struct Unkov003_020e8eb8Z mUnk_00;
};

s32 func_ov003_020e8eb8(struct Unkov003_020e8eb8_2 *a0, struct Unkov003_020e8eb8B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020e8eb8C_2 *v5;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_020e8eb8Y sp8;

    v1 = a1->mUnk_00;
    if (v1 < 0 || v1 >= 0x100000 || (v2 = a1->mUnk_04) < 0 || v2 >= 0xc0000) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    v5 = &a0->mUnk_1c;
    for (; v4 < 4; v4++) {
        if ((a0->mUnk_0b & (1 << v4)) != 0) {
            v7 = v5->mUnk_10;
            v8 = v5->mUnk_14;
            v9 = v5->mUnk_18;
            sp8.mUnk_00.mUnk_00 = v5->mUnk_0c;
            sp8.mUnk_00.mUnk_04 = v7;
            sp8.mUnk_00.mUnk_08 = v8;
            sp8.mUnk_00.mUnk_0c = v9;
            if (((s32(*)(...)) func_ov003_020e76a0)(a1->mUnk_00, a1->mUnk_04, (&sp8)->mUnk_00) != 0) {
                v3++;
            }
        }
        v5++;
    }
    return (v3 & 1) != 0;
}

// non-matching: regs: v1 and i: r4, r7 vs r7, r4
s32 func_ov003_020e8f80(struct Unkov003_020e88ec *a0, s32 a1, struct Unkov003_020de9c0 *a2) {
    struct Unkov003_0211e230 *v1 = (struct Unkov003_0211e230 *) data_ov003_0211e230;
    struct Unkov003_020dd790 *v2;
    struct Unkov003_020dd790 *v3;
    struct Unkov003_020e78a0 *v4;
    struct Unkov003_020de9c0 b0;
    struct Unk020031ac b1;

    if ((u32) ((s32(*)(...)) func_ov003_020e4d80)((struct Unkov003_020e4d80Z **) v1) <= 2) {
        return 0xff;
    }
    v2 = v1->mUnk_00[a1];
    for (u8 i = 0; i < 4; i++) {
        if (a1 != i && (v3 = v1->mUnk_00[i]) != 0) {
            if (v3->mUnk_23c == 2) {
                if (a0->mUnk_0d[i] == 0xff) {
                    if (a0->mUnk_0d[a1] == 0xff && i < a1) {
                        b0.mUnk_00 = v3->mUnk_134 << 0xc;
                        b0.mUnk_04 = v3->mUnk_138 << 0xc;
                        if (((s32(*)(...)) func_ov003_020e6070)((struct Unkov003_020e605c_2 *) &v2->mUnk_170,
                                                                (struct Unkov003_020e6070 *) &b0) != 0) {
                            continue;
                        }
                    }
                    if (((s32(*)(...)) func_ov003_020e6070)((struct Unkov003_020e605c_2 *) &v3->mUnk_170,
                                                            (struct Unkov003_020e6070 *) a2) != 0) {
                        return i;
                    }
                }
            } else if (v3->mUnk_23c == 3) {
                if (a1 != a0->mUnk_11[i] && a0->mUnk_0d[i] == 0xff && a0->mUnk_0d[a1] != 0xff) {
                    v4 = &a0->mUnk_1c[i];
                    b1.mUnk_00 = a2->mUnk_00 - v4->mUnk_0c;
                    b1.mUnk_04 = a2->mUnk_04 - v4->mUnk_10;
                    if (func_020031ac(&b1) < 0x100000) {
                        return i;
                    }
                }
            }
        }
    }
    return 0xff;
}

s32 func_ov003_020e90e8(struct Unkov003_020e90e8 *a0, s32 a1) {
    u8 *v1;
    s32 v2;
    u8 *v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_11;
    v2 = v1[a1];
    v3 = a0->mUnk_0d;
    v4 = v3[a1];
    if (v2 == 0xff) {
        v3[a1] = 0xff;
        return 0;
    }
    if (a1 != a0->mUnk_0d[v2]) {
        v1[a1] = 0xff;
        v3[a1] = 0xff;
        return 0;
    }
    if (v4 == 0xff || a1 == (v5 = a0->mUnk_11[v4])) {
        return 1;
    }
    v1[a1] = 0xff;
    v3[a1] = 0xff;
    return 0;
}

void func_ov003_020e9164(struct Unkov003_020e88ec *a0, s32 a1, struct Unkov003_020de9c0 *a2) {
    s32 v1;
    struct Unkov003_020e78a0 *v2;

    v1 = a0->mUnk_0d[a1];
    if (v1 == 0xff) {
        return;
    }
    if (a1 != a0->mUnk_11[v1]) {
        a0->mUnk_0d[a1] = 0xff;
        return;
    }
    v2 = &a0->mUnk_1c[v1];
    if (a2->mUnk_00 != v2->mUnk_14 || a2->mUnk_04 != v2->mUnk_18) {
        a0->mUnk_0d[a1] = 0xff;
    }
}

s32 func_ov003_020e91c0(s32 a0, u32 a1) {
    if (*(u8 *) ((u8 *) a0 + a1 + 0x11) == 0xff) {
        return 0;
    }
    return a1 * 0x2c + (a0 + 0x1c) + 0xc;
}
