#include "types.h"
#include "unk_virtuals.h"

struct Unk02046a30Z {
    /* 000 */ s32 pad_00[204];
    /* 330 */ s32 mUnk_330;
    /* 334 */ u8 mUnk_334[0x4];
};

struct Unk02046a30Y {
    /* 00 */ s32 pad_00[17];
    /* 44 */ s32 (*mUnk_44)(...);
};

struct Unk02046a30X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk02046a30W {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unk02046a30V {
    /* 000 */ s32 pad_00[10];
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 pad_2c[91];
    /* 198 */ u8 mUnk_198;
};

struct Unk02046a30U {
    /* 00 */ struct Unk02046a30X **mUnk_00;
    /* 04 */ struct Unk02046a30Y **mUnk_04;
};

extern s32 data_020a4e28;
extern struct Unk02046a30W data_020b874c;
extern struct Unk02046a30V data_020b974c;
extern struct Unk02046a30U data_020b99f4;
s32 func_02045a3c(...);
s32 func_0200e018(...);
s32 _Z13func_0200e270P11Unk0200e018(...);
s32 func_02046cc4(...);

// non-matching: order: 4 words differ (first +0x34)
void func_02046a30(struct Unk02046a30Z *a0) {
    s32 v1;
    struct Unk02046a30Y **v2;
    struct Unk02046a30X **v3;
    struct Unk02046a30X **v4;
    struct Unk02046a30X **v5;

    v1 = data_020a4e28;
    if (v1 < 0) {
        a0->mUnk_330 = 0x21;
        func_02045a3c(a0, 0);
        return;
    }
    data_020b974c.mUnk_28 = 0;
    v2 = data_020b99f4.mUnk_04;
    data_020b874c.mUnk_20 = v1;
    data_020b974c.mUnk_198 = (*v2)->mUnk_44(v2);
    a0->mUnk_330 = 6;
    func_0200e018(a0->mUnk_334, 6);
    _Z13func_0200e270P11Unk0200e018(a0->mUnk_334);
    func_02046cc4(a0);
    v3 = data_020b99f4.mUnk_00;
    if (v3) {
        (*v3)->mUnk_10(v3);
    }
    v4 = data_020b99f4.mUnk_00;
    if (v4) {
        (*v4)->mUnk_08(v4);
        do {
            v5 = data_020b99f4.mUnk_00;
        } while ((*v5)->mUnk_0c(v5) == 0);
    }
    a0->mUnk_330 = -2;
    func_02045a3c(a0, 3);
}

struct Unk0200e218_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02047264 *mUnk_04;
};

struct Unk02045bb4_2 {
    /* 000 */ struct Unk02045518 *mUnk_00;
    /* 004 */ u8 pad_04[0x32c];
    /* 330 */ s32 mUnk_330;
    /* 334 */ struct Unk0200e218_4 mUnk_334;
    /* 33c */ struct Unk02047264 *mUnk_33c;
    /* 340 */ struct Unk02047264 *mUnk_340;
    /* 344 */ u8 pad_344[0x548];
    /* 88c */ s32 mUnk_88c;
    /* 890 */ u8 pad_890[0x4];
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
};

struct Unk0204b7b4_19 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7cc_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4_19 mUnk_0c[1];
};

struct Unk020b99f8_17 {
    /* 000 */ struct Unk020a4cdc_5 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7cc_2 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk020b7cc0_6 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa90];
    /* a98 */ u8 mUnk_a98;
    /* a99 */ u8 pad_a99[0xb];
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ u8 pad_aa8[0x4];
    /* aac */ s32 mUnk_aac;
    /* ab0 */ u8 pad_ab0[0xa0];
    /* b50 */ s32 mUnk_b50;
    /* b54 */ s32 mUnk_b54;
    /* b58 */ s32 mUnk_b58;
    /* b5c */ s32 mUnk_b5c;
    /* b60 */ u8 pad_b60[0x18];
    /* b78 */ s32 mUnk_b78;
};

struct Unk020b974c_14 {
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

struct Unk020b99f4_7 {
    /* 00 */ struct Unk02046a30_5 *mUnk_00;
    /* 04 */ struct Unk020b99f8_17 *mUnk_04;
    /* 08 */ struct Unk02047264 *mUnk_08;
};

struct Unk020a4cdc_5 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unk02046a30_5 {
    /* 00 */ struct Unk02046a30B_2 *mUnk_00;
    /* 04 */ struct Unk0204be18D *mUnk_04;
};

struct Unk02046a30B_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

s32 func_020449d8(...);
s32 _Z13func_020462dcP11Unk0204537c(...);
s32 _Z13func_0204a9bcv(...);
s32 _ZN18UnkStruct_020422a413func_02043d20Ei(...);
s32 _Z13func_02043f14ihi(...);
struct Unk020b7cc0_6 *_Z13func_02043c74ht(...);

void func_02046b28(struct Unk02045bb4_2 *a0) {
    struct Unk020b99f8_17 *v1;
    s32 v2;
    s32 v3;
    struct Unk02046a30_5 *v4;
    struct Unk02046a30_5 *v5;
    struct Unk02046a30_5 *v6;

    v1 = (*(struct Unk020b99f4_7 *) &data_020b99f4).mUnk_04;
    v2 = v1->mUnk_00->mUnk_74(v1);
    if (func_020449d8((*(struct Unk020b99f4_7 *) &data_020b99f4).mUnk_04) != 0) {
        (*(struct Unk020b974c_14 *) &data_020b974c).mUnk_194 = 4;
    }
    if (_Z13func_020462dcP11Unk0204537c(a0) != 0) {
        return;
    }
    ((s32(*)(...)) func_02045a3c)(a0, 7);
    if (_Z13func_0204a9bcv() != 5) {
        v3 = a0->mUnk_8a4;
        if (v3 < 0x258) {
            a0->mUnk_8a4 = v3 + 1;
            return;
        }
        (*(struct Unk020b974c_14 *) &data_020b974c).mUnk_194 = 4;
        return;
    }
    if (_ZN18UnkStruct_020422a413func_02043d20Ei((*(struct Unk020b99f4_7 *) &data_020b99f4).mUnk_04, v2) != 4) {
        _Z13func_02043f14ihi(v2, 0, 0);
        _Z13func_02043c74ht(4, 0);
        return;
    }
    ((s32(*)(...)) func_02046cc4)(a0);
    v4 = (*(struct Unk020b99f4_7 *) &data_020b99f4).mUnk_00;
    if (v4) {
        v4->mUnk_00->mUnk_10(v4);
    }
    v5 = (*(struct Unk020b99f4_7 *) &data_020b99f4).mUnk_00;
    if (v5) {
        v5->mUnk_00->mUnk_08(v5);
        do {
            v6 = (*(struct Unk020b99f4_7 *) &data_020b99f4).mUnk_00;
        } while (v6->mUnk_00->mUnk_0c(v6) == 0);
    }
    a0->mUnk_330 = 0x2d;
    ((s32(*)(...)) func_02045a3c)(a0, 6);
}

s32 func_020459d8(...);

void func_02046c64(struct Unk02045bb4_2 *a0) {
    struct Unk020b99f8_17 *v1;
    struct Unk020b99f8_17 *v2;

    func_020459d8();
    v1 = (Unk020b99f8_17 *) (data_020b99f4.mUnk_04);
    v1->mUnk_00->mUnk_0c(v1);
    v2 = (Unk020b99f8_17 *) (data_020b99f4.mUnk_04);
    v2->mUnk_00->mUnk_24(v2, 1);
    a0->mUnk_330 = 0x23;
    func_02045a3c(a0, 1);
}

s32 _Z13func_02046500ii(...);

void func_02046cb8(s32 a0, s32 a1) {
    _Z13func_02046500ii(a0, a1);
}

struct Unk02046cc4Z {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk02046cc4Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x219];
};

struct Unk02046cc4X {
    /* 00 */ s32 mUnk_00[1];
};

struct Unk02046cc4W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unk02046cc4V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unk02046cc4U {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk02046cc4Z **mUnk_04;
};

struct Unk02046cc4T {
    /* 00 */ struct Unk02046cc4X *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unk02046cc4Y data_020b8878[];
extern struct Unk02046cc4W data_020b97ec[];
extern struct Unk02046cc4V data_020b97ee[];
extern struct Unk02046cc4T data_020bd32c;
s32 _Z13func_0205e3b0P11Unk020bd32c(...);
s32 _Z13func_0205e3d8P11Unk020bd32c(...);

// non-matching: size, frame: 4 bytes smaller (0xa0 vs 0xa4); 24 words differ (first +0x0)
void func_02046cc4(void) {
    struct Unk02046cc4Z **v1;
    s32 v2;
    struct Unk02046cc4Y *v3;
    struct Unk02046cc4X *v4;
    s32 v5;

    v1 = (*(struct Unk02046cc4U *) &data_020b99f4).mUnk_04;
    v2 = (*v1)->mUnk_74(v1);
    v3 = &data_020b8878[v2];
    v3->mUnk_08 = _Z13func_0205e3b0P11Unk020bd32c(&data_020bd32c);
    v4 = data_020bd32c.mUnk_00;
    v5 = data_020bd32c.mUnk_04;
    data_020b97ec[v2].mUnk_00 =
        *(u16 *) ((u8 *) v4 + (v5 << 2) + (_Z13func_0205e3d8P11Unk020bd32c(&data_020bd32c) << 1) + 0x18d0);
    data_020b97ee[v2].mUnk_00 = *(s32 *) ((u8 *) v4 + (v5 << 2) + 0x1af8) ^ *(s32 *) ((u8 *) v4 + (v5 << 2) + 0x1db8);
    v3->mUnk_0a = (u32) (v4->mUnk_00[v5] << 0x1f) >> 0x1f;
}

s32 func_02046d68(struct Unk02045bb4_2 *a0) {
    s32 v1;

    v1 = a0->mUnk_89c;
    switch (v1) {
        case 3:
        case 6:
        case 7:
        case 8:
            return 1;
    }
    return 0;
}

struct Unk02046dacZ {
    /* 00 */ s32 mUnk_00[4];
};

typedef s32 (*FN)(...);
extern u8 data_020bcf34[];
s32 _Z19func_ov026_020dce70P17Unkov026_020dce70i(...);
s32 _Z19func_ov026_020d201cPi(...);
s32 _Z19func_ov026_020dcec8P18Unkov026_020dcec8Y18Unkov026_020dcec8X(...);
s32 _Z19func_ov026_020dce88P17Unkov026_020dce88i(...);
s32 _Z13func_0204b8b8P11Unk0202272ci(...);
s32 _Z19func_ov026_020dcee8P17Unkov026_020dcee8iii(...);

void func_02046dac(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v4;
    u8 sp4[16];

    if (a1 == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) ((u8 *) &data_020b99f4) + 4);
    _Z19func_ov026_020dce70P17Unkov026_020dce70i(a1, *(s32 *) ((u8 *) ((u8 *) &data_020b874c) + 0x20));
    _Z19func_ov026_020d201cPi((s32) sp4);
    v2 = 0;
    do {
        *(s32 *) ((u8 *) ((s32) sp4) + (v2 * 0x4)) =
            *(u8 *) ((u8 *) ((u8 *) &data_020b874c) + (v2 & 0xff) * 0x224 + 0x136);
        v2++;
    } while (v2 < 4);
    _Z19func_ov026_020dcec8P18Unkov026_020dcec8Y18Unkov026_020dcec8X(a1, *(struct Unk02046dacZ *) ((u8 *) ((s32) sp4)));
    _Z19func_ov026_020dce88P17Unkov026_020dce88i(a1, ((UnkVirtuals *) v1)->func_v17());
    v4 = _Z13func_0204b8b8P11Unk0202272ci((s32) data_020bcf34, *(s32 *) ((u8 *) ((u8 *) &data_020b874c) + 0x20));
    _Z19func_ov026_020dcee8P17Unkov026_020dcee8iii(a1, *(u8 *) ((u8 *) v4 + 0x16), *(u16 *) ((u8 *) v4 + 8),
                                                   *(u16 *) ((u8 *) v4 + 0xa));
}

struct Unk02046e7cZ {
    /* 00 */ s32 mUnk_00[4];
};

s32 _Z19func_ov026_020dfdc0P18UnkStruct_020dfbb0i(...);
s32 _Z19func_ov026_020dfe18P18UnkStruct_020dfbb017Unkov026_020d201c(...);
s32 _Z19func_ov026_020dfdd8P17Unkov026_020dfdd8i(...);
s32 _Z19func_ov026_020dfe38P18UnkStruct_020dfbb0i(...);

void func_02046e7c(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    u8 sp4[16];

    if (a1 == 0) {
        return;
    }
    _Z19func_ov026_020dfdc0P18UnkStruct_020dfbb0i(a1, *(s32 *) ((u8 *) ((u8 *) &data_020b874c) + 0x20));
    ((s32(*)(...)) _Z19func_ov026_020d201cPi)((s32) sp4);
    v1 = 0;
    do {
        *(s32 *) ((u8 *) ((s32) sp4) + (v1 * 0x4)) =
            *(u8 *) ((u8 *) ((u8 *) &data_020b874c) + (v1 & 0xff) * 0x224 + 0x136);
        v1++;
    } while (v1 < 4);
    _Z19func_ov026_020dfe18P18UnkStruct_020dfbb017Unkov026_020d201c(a1, *(struct Unk02046e7cZ *) ((u8 *) ((s32) sp4)));
    _Z19func_ov026_020dfdd8P17Unkov026_020dfdd8i(a1, *(u8 *) ((u8 *) ((u8 *) &data_020b974c) + 0x198));
    _Z19func_ov026_020dfe38P18UnkStruct_020dfbb0i(a1, *(s32 *) ((u8 *) ((u8 *) &data_020b974c) + 0x190));
}
