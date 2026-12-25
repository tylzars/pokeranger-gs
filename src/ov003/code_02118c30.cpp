#include "ov003/code_02118c30.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_0200910c.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200e724.h"
#include "main/code_0201ab68.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02105720.h"
#include "ov003/code_02108580.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210ef20.h"
#include "ov003/code_021113a4.h"
#include "registers.h"
#include "unk_virtuals.h"
#include "cache_flush_and_invalidate.h"

struct Unk020b6468_2 {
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

struct Unkov003_02118c30 {
    /* 0000 */ u8 pad_00[0xd24];
    /* 0d24 */ u8 mUnk_d24[0xe4];
    /* 0e08 */ u8 mUnk_e08[0x4c];
    /* 0e54 */ struct Unkov003_02118c30E **mUnk_e54;
    /* 0e58 */ struct Unkov003_02118c30F **mUnk_e58;
    /* 0e5c */ struct Unkov003_02118c30G **mUnk_e5c;
    /* 0e60 */ u8 pad_e60[0x1170];
    /* 1fd0 */ u8 mUnk_1fd0[0x284];
    /* 2254 */ s32 mUnk_2254[8];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ u8 pad_2278[0x158];
    /* 23d0 */ u8 mUnk_23d0[0x4];
};

struct Unkov003_02123148_2 {
    /* 00 */ struct Unkov003_02100a38 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unkov003_02118c30E {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_02118c30F {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_02118c30G {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

s32 func_0200e588(...);
s32 func_ov003_02105708(...);
s32 func_02023108(...);

u8 data_ov003_0211dd6c[12] = "InitBase";
u8 data_ov003_0211ddc4[28] = {0x53, 0x74, 0x61, 0x66, 0x66, 0x72, 0x6f, 0x6c, 0x6c, 0x43, 0x6f, 0x6e, 0x74, 0x65, 0x78, 0x74, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0, 0, 0, 0, 0};

void func_ov003_02118c30(struct Unkov003_02118c30 *a0) {
    struct Unkov003_02118c30E **v1;
    struct Unkov003_02118c30F **v2;
    struct Unkov003_02118c30G **v3;
    s32 v4;

    v1 = a0->mUnk_e54;
    (*v1)->mUnk_10(v1);
    v2 = a0->mUnk_e58;
    (*v2)->mUnk_10(v2);
    v3 = a0->mUnk_e5c;
    (*v3)->mUnk_10(v3);
    func_0200e588(a0->mUnk_e08);
    ((s32(*)(...)) func_ov003_0210bc7c)(a0->mUnk_d24);
    func_ov003_02105708(a0->mUnk_1fd0);
    func_02023108(((struct Unk020b6468_2 *) &data_020b6468));
    ((s32(*)(...)) func_ov003_021193dc)(a0->mUnk_23d0);
    for (v4 = 0; v4 < a0->mUnk_2274; v4++) {
        ((s32(*)(...)) func_020091b0)(&data_020aa770, a0->mUnk_2254[v4]);
    }
    (*(struct Unkov003_02123148_2 *) &data_ov003_02123148).mUnk_00 = 0;
}

struct Unkov003_02122cd8_2 {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0xa0];
    /* 104 */ struct Unkov003_02103f30 *mUnk_104;
    /* 108 */ u8 pad_108[0xc];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unkov003_021193f4_2 {
    /* 00 */ struct Unkov003_021193f4B *mUnk_00;
    /* 04 */ u8 pad_04[0x48];
    /* 4c */ struct Unkov003_021193f4D *mUnk_4c;
    /* 50 */ u8 pad_50[0x48];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};

struct Unkov003_02101e64_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02118cf8B {
    /* 000 */ u8 pad_00[0xaf4];
    /* af4 */ struct Unkov003_02101e64_2 mUnk_af4;
    /* b1c */ u8 mUnk_b1c[0xe4];
    /* c00 */ u8 mUnk_c00[0x14];
    /* c14 */ s32 mUnk_c14;
    /* c18 */ u8 pad_c18[0x1c];
    /* c34 */ s32 mUnk_c34;
};

struct Unkov003_02118cf8 {
    /* 0000 */ u8 pad_00[0x208];
    /* 0208 */ struct Unkov003_02118cf8B mUnk_208;
    /* 0e40 */ u8 pad_e40[0x8];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ u8 pad_e4c[0x8];
    /* 0e54 */ struct Unkov003_02118cf8F **mUnk_e54;
    /* 0e58 */ struct Unkov003_02118cf8G **mUnk_e58;
    /* 0e5c */ struct Unkov003_02118cf8H **mUnk_e5c;
    /* 0e60 */ u8 pad_e60[0x13cc];
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x48];
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ u8 pad_227c[0x154];
    /* 23d0 */ struct Unkov003_021193f4_2 mUnk_23d0;
};

struct Unkov003_02118cf8F {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02118cf8G {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02118cf8H {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

s32 func_020232c8(...);
s32 func_ov003_0210bc98(...);
s32 func_ov003_021193f4(...);
s32 func_ov003_02100394(...);
s32 func_0200eb58(...);

struct Unkov003_02118e20B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_0202359c(...);

void func_ov003_02118e20(struct Unkov003_02118e20B **a0) {
    func_0202359c(((struct Unk020b6468_2 *) &data_020b6468));
    ((UnkVirtuals *) a0)->func_v7();
}

struct Unkov003_02101ef8_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_02118e48 {
    /* 0000 */ u8 pad_00[0xcfc];
    /* 0cfc */ struct Unkov003_02101ef8_2 mUnk_cfc;
    /* 0d0c */ u8 pad_d0c[0x148];
    /* 0e54 */ struct Unkov003_02118e48E **mUnk_e54;
    /* 0e58 */ struct Unkov003_02118e48F **mUnk_e58;
    /* 0e5c */ struct Unkov003_02118e48G **mUnk_e5c;
    /* 0e60 */ u8 pad_e60[0x13cc];
    /* 222c */ s32 mUnk_222c;
};

struct Unkov003_02118e48E {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_02118e48F {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_02118e48G {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_02118e48(struct Unkov003_02118e48 *a0) {
    struct Unkov003_02118e48E **v1;
    struct Unkov003_02118e48F **v2;
    struct Unkov003_02118e48G **v3;

    if ((a0->mUnk_222c & 0x80) != 0) {
        v1 = a0->mUnk_e54;
        (*v1)->mUnk_1c(v1);
    }
    if ((a0->mUnk_222c & 0x20) != 0) {
        v2 = a0->mUnk_e58;
        (*v2)->mUnk_1c(v2);
    }
    if ((a0->mUnk_222c & 8) != 0) {
        v3 = a0->mUnk_e5c;
        (*v3)->mUnk_1c(v3);
    }
    ((s32(*)(...)) func_ov003_02101ef8)(&a0->mUnk_cfc);
}

void UnkStruct_0211dda0::func_v3() {}

void UnkStruct_0211dda0::func_v4() {
    func_ov003_0210bcb4(&mUnk_d24);
    ((UnkStruct_0211dda0 *) (((s32) this) + 0x23d0))->func_ov003_02119588();
}

void UnkStruct_0211dda0::func_v8(s32 a1) {
    s32 v1;
    struct Unk0200a910 v2;
    struct Unkov003_0211e4dc *v3;
    u32 v4;

    func_02022f5c(&data_020b6468);
    func_ov003_0210bb3c(&mUnk_d24);
    v3 = &mUnk_e08;
    func_ov003_0210ec64((UnkStruct_0211d438 *) mUnk_e54, v3);
    func_ov003_0211929c(&mUnk_23d0, func_ov003_021019e8(this, 0x25d8));
    func_ov003_02100378(data_ov003_02122cd8, 3, 0, 0);
    data_ov003_0212302c.mUnk_00 |= 0xa;
    func_ov003_0210f6e0((UnkStruct_0211d438 *) mUnk_e58, &data_ov003_0212302c);
    func_ov003_02111d68((UnkStruct_0211d438 *) mUnk_e5c);
    mUnk_2330 = 0;
    func_ov003_021056ac(&mUnk_1fd0, 0x536);
    func_ov003_02105720(mUnk_1fd0.mUnk_00);
    func_ov003_0210f150((UnkStruct_0211d438 *) mUnk_e54);
    func_0200a82c(&v2);
    v2.mUnk_00 = 4;
    func_0200a8b8(&v2, v2.mUnk_04, 0x2535, 0);
    func_0200a8b8(&v2, &v2.mUnk_3c, 0x2536, 0);
    func_0200a8b8(&v2, v2.mUnk_20, 0x2537, 0);
    DC_StoreAll();
    func_0200a910(&v2, 0, 0, 0);
    func_0200a988(&v2, 0, 0, 0);
    func_0200aa00(&v2, 0, 0, 0);
    func_0200a8e0(&v2);
    func_0200a8f0(&v2);
    func_0200a900(&v2);
    v2.mUnk_00 = 5;
    func_0200a8b8(&v2, v2.mUnk_04, 0x100011d, 0);
    func_0200a8b8(&v2, &v2.mUnk_3c, 0x100011e, 0);
    func_0200a8b8(&v2, v2.mUnk_20, 0x100011f, 0);
    DC_StoreAll();
    func_0200a910(&v2, 0, 0, 0xc000);
    func_0200a988(&v2, 0, 0, 0);
    func_0200aab8((struct Unk0200aa80 *) &v2, 0, 0);
    func_0200a8e0(&v2);
    func_0200a8f0(&v2);
    func_0200a900(&v2);
    v4 = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | ((v4 | 1) << 8);
    func_0200a854(&v2);
    func_02023648(&data_020b6468, 7);
    func_02023648(&data_020b6468, 0xb);
    func_0200e724((struct Unk0200e724Z *) v3, 0x18dd, -1, 5, 0, 0, 0, 0, 0, 0);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 1, data_ov003_0211ddc4, 0x106, data_ov003_0211dd6c);
    for (v1 = 0; v1 <= 0xa; v1++) {
        func_0200e9cc(v3, v1 + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    for (v1 = 0; v1 < mUnk_2304; v1++) {
        func_0200e9cc(v3, mUnk_2284[v1], -1, 5, 0, 0, 0, 0, 0, 0);
    }
}

struct Unk02010668_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_6 *mUnk_2c;
};

struct Unkov003_0211929c {
    /* 00 */ struct Unkov003_0211929cB *mUnk_00;
    /* 04 */ u8 pad_04[0x48];
    /* 4c */ struct Unkov003_0211929cD *mUnk_4c;
    /* 50 */ u8 pad_50[0x48];
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[0xc];
    /* a8 */ s32 mUnk_a8;
};

struct Unkov003_0211e4dc_7 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668_6 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_021021f4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x48];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov026_020d7bb8_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_5 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_6 mUnk_04;
    /* 0c */ struct Unk0200d3f4_7 mUnk_0c;
};

struct Unk0200a988_4 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_5 mUnk_30;
};

struct Unkov003_0210bb3c {
    /* 00 */ struct Unkov003_02122cd8_2 *mUnk_00;
    /* 04 */ struct Unk0200a988_4 mUnk_04;
    /* 5c */ struct Unkov003_021021f4_2 mUnk_5c;
};

struct Unkov003_02118ee8B {
    /* 000 */ u8 pad_00[0xb1c];
    /* b1c */ struct Unkov003_0210bb3c mUnk_b1c;
    /* bd8 */ u8 pad_bd8[0x28];
    /* c00 */ struct Unkov003_0211e4dc_7 mUnk_c00;
};

struct Unkov003_02118ee8 {
    /* 0000 */ u8 pad_00[0x208];
    /* 0208 */ struct Unkov003_02118ee8B mUnk_208;
    /* 0e40 */ u8 pad_e40[0x14];
    /* 0e54 */ s32 mUnk_e54;
    /* 0e58 */ s32 mUnk_e58;
    /* 0e5c */ s32 mUnk_e5c;
    /* 0e60 */ u8 pad_e60[0x1170];
    /* 1fd0 */ u8 mUnk_1fd0[0x2b4];
    /* 2284 */ s32 mUnk_2284[32];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ u8 pad_2308[0x28];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ u8 pad_2334[0x9c];
    /* 23d0 */ struct Unkov003_0211929c mUnk_23d0;
};

struct Unk02002330_5 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_4 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_4 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_4 mUnk_6400;
};

struct Unk020aa2d4_4 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_5 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_4 mUnk_26c;
};

struct Unkov003_0212302c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x54];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
};

extern u8 data_ov003_0211dd6c[];
extern u8 data_ov003_0211ddc4[];
s32 func_02022f5c(...);
s32 func_ov003_0210bb3c(...);
s32 func_ov003_0210ec64(...);
s32 func_ov003_0211929c(...);
s32 func_ov003_02100378(...);
s32 func_ov003_0210f6e0(...);
s32 func_ov003_02111d68(...);
s32 func_ov003_021056ac(...);
s32 func_ov003_02105720(...);
s32 func_ov003_0210f150(...);
s32 func_0200a82c(...);
s32 func_0200a8b8(...);
s32 func_0200a910(...);
s32 func_0200a988(...);
s32 func_0200aa00(...);
s32 func_0200a8e0(...);
s32 func_0200a8f0(...);
s32 func_0200a900(...);
s32 func_0200aab8(...);
s32 func_0200a854(...);
s32 func_02023648(...);
struct Unk02010668_6 *func_0200e724(...);
s32 func_02002960(...);
s32 func_0200e9cc(...);

struct Unkov003_02119264 *func_ov003_02119264(struct Unkov003_02119264 *a0) {
    func_020064ac((UnkStruct_020064ac *) a0);
    func_020064ac((UnkStruct_020064ac *) a0->mUnk_4c);
    a0->mUnk_9c = 0;
    a0->mUnk_a0 = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_ac = 0xe49;
    return a0;
}

struct Unk020aa714_6 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

struct Unkov003_0211929cB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_0211929cD {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

extern struct Unk020aa714_6 data_020aa714;
s32 func_02006544(...);

void func_ov003_0211929c(struct Unkov003_0211929c *a0, s32 a1) {
    struct Unkov003_0211929cD **v1;

    a0->mUnk_98 = a1;
    a0->mUnk_a8 = ((s32(*)(...)) func_02009370)(a1);
    ((s32(*)(...)) func_02008e30)(&data_020aa714, 0, 0, 0xc, 0x1000117);
    ((s32(*)(...)) func_02008e30)(&data_020aa714, 0, 1, 0xc, 0x1000117);
    func_02006544(a0, 3, 5, 1);
    ((UnkVirtuals *) a0)->func_v2(1);
    ((s32(*)(...)) func_02006818)(a0, 0, 0x1e, 0x20, 0, 0, 1, -1, 0, 0xc, 0x1000115, 0);
    func_02006544(&a0->mUnk_4c, 7, 5, 1);
    v1 = &a0->mUnk_4c;
    ((UnkVirtuals *) v1)->func_v2(1);
    ((s32(*)(...)) func_02006818)(&a0->mUnk_4c, 0, 0x1e, 0x20, 0, 0, 1, -1, 0, 0xc, 0x1000115, 0);
}

void func_ov003_021193dc(s32 a0) {
    func_0200650c((struct Unk0200650cZ *) a0);
    func_0200650c((struct Unk0200650cZ *) (a0 + 0x4c));
}

static inline s32 func_ov003_02118cf8_inline(struct Unkov003_0211e4dc *a0) {
    return a0->mUnk_14 != 0 || a0->mUnk_34 != 0;
}

struct Unkov003_021193f4B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov003_021193f4D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 (*mUnk_20)(...);
};

s32 func_0200e588(...);
s32 func_ov003_02105708(...);
s32 func_02023108(...);

// non-matching: size: ldr r0, [r5, #0xe1c] and ldreq r0, [r5, #0xe3c] vs add r0, r5, #0x208 then ldr r1, [r0, #0xc14]
// and ldreq r0, [r0, #0xc34]; 4 bytes smaller (0x124 vs 0x128)
void UnkStruct_0211dda0::func_v1(s32 a1) {
    if (mUnk_e48 & 1) {
        if (mUnk_222c & 0x10) {
            ((UnkVirtuals *) mUnk_e58)->func_v6(a1);
        }
        if (mUnk_222c & 4) {
            ((UnkVirtuals *) mUnk_e5c)->func_v6(a1);
        }
        if (mUnk_222c & 0x40) {
            ((UnkVirtuals *) mUnk_e54)->func_v6(a1);
        }
        func_020232c8((struct Unk020232c8_2 *) &data_020b6468, a1);
        func_ov003_0210bc98((s32) &mUnk_d24, a1);
        func_ov003_021193f4((struct Unkov003_021193f4_2 *) &mUnk_23d0, a1);
        func_ov003_02100394((struct Unkov003_02100394_2 *) data_ov003_02122cd8, a1);
    }
    func_ov003_02101e64((struct Unkov003_02101e64 *) &mUnk_cfc, a1);
    if (mUnk_2278 != 0 && func_0200937c(mUnk_2278) == 1) {
        mUnk_2278 = 0;
    }
    if (func_ov003_02118cf8_inline(&mUnk_e08)) {
        func_0200eb58((struct Unk0200eb58X *) &mUnk_e08);
    }
}

extern u8 data_ov003_0211dd6c[];
extern u8 data_ov003_0211ddc4[];

// non-matching: regs: 9 words differ (first +0xc)
void func_ov003_021193f4(struct Unkov003_021193f4_2 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_021193f4D **v12;
    s32 v13;
    struct Unkov003_021193f4D **v14;

    v1 = a0->mUnk_a0;
    v2 = v1 >> 0xc;
    v3 = v1 + a0->mUnk_ac;
    v4 = v3 >> 0xc;
    a0->mUnk_a0 = v3;
    if (v4 == v1 >> 0xc) {
        return;
    }
    a0->mUnk_9c = v4 & 0xff;
    if ((v4 >> 4) != v2 >> 4) {
        v6 = a0->mUnk_a4;
        if (v6 < a0->mUnk_a8) {
            a0->mUnk_a4 = v6 + 1;
        }
        v7 = (v4 >> 4) - 1;
        if (v7 < 0) {
            return;
        }
        v8 = (a0->mUnk_9c + 0xd0) & 0xf0;
        ((UnkVirtuals *) a0)->func_v8(0, 0, 0, v8, 0xf0, 0x10);
        if (v7 >= a0->mUnk_a4) {
            return;
        }
        v9 = ((s32(*)(...)) func_02009354)(a0->mUnk_98, v7);
        ((UnkVirtuals *) a0)->func_v3(0, 0x80, v8, 1, v9, 1);
        return;
    }
    if (v4 >> 3 == v2 >> 3) {
        return;
    }
    v10 = (v4 >> 4) - 0xd;
    if (v10 < 0) {
        return;
    }
    v11 = (a0->mUnk_9c + 0xd0) & 0xf0;
    v12 = &a0->mUnk_4c;
    ((UnkVirtuals *) v12)->func_v8(0, 0, 0, v11, 0xf0, 0x10);
    if (v10 >= a0->mUnk_a4) {
        return;
    }
    v13 = ((s32(*)(...)) func_02009354)(a0->mUnk_98, v10);
    v14 = &a0->mUnk_4c;
    ((UnkVirtuals *) v14)->func_v3(0, 0x80, v11, 1, v13, 1);
}

void UnkStruct_0211dda0::func_ov003_02119588() {
    *(volatile s32 *) 0x400001c = 0x1ff0000 & (mUnk_9c << 0x10);
    *(volatile s32 *) 0x400101c = 0x1ff0000 & (mUnk_9c << 0x10);
}
