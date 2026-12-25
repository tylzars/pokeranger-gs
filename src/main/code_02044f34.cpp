#include "types.h"
#include "main/code_02045bb4.h"
#include "code_02094ec4.h"
#include "main/code_0200191c.h"
#include "main/code_0200da64.h"
#include "code_020731b8.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073478.h"
#include "code_02074328.h"
#include "code_02073708.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "os_reset.h"
#include "main/code_020422a4.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "ov005/code_020d0154.h"
#include "main/code_02003ca0.h"
#include "main/code_0201cfa4.h"
#include "main/code_02044308.h"
#include "main/code_0200148c.h"

struct Unk02044f34Z {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 pad_04[3];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 mUnk_14[0xf0];
    /* 104 */ u8 mUnk_104[0x22c];
    /* 330 */ s32 mUnk_330;
    /* 334 */ u8 mUnk_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ s32 mUnk_340;
    /* 344 */ u8 mUnk_344[0x554];
    /* 898 */ s32 mUnk_898;
};

struct Unk02044f34Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_020a4e60[];
s32 _Z13func_0200ab40Pv(...);
s32 _Z13func_0200ab6ci(...);
s32 _Z13func_0200b248P12Unk0200b248Z(...);
s32 _Z13func_0200b294Pv(...);
s32 _Z13func_0200df78P11Unk0200df78(...);
s32 _Z13func_02044be0P11Unk02044be0(...);
s32 _Znwm(...);
s32 _Z13func_0204bf6cP11Unk0204bf6c(...);

struct Unk02044f34Z *func_02044f34(struct Unk02044f34Z *a0) {
    s32 v1;

    a0->mUnk_00 = data_020a4e60;
    func_02094fd8(a0->mUnk_14, 2, 0x78, _Z13func_0200ab40Pv, _Z13func_0200ab6ci);
    func_02094fd8(a0->mUnk_104, 4, 0x88, _Z13func_0200b248P12Unk0200b248Z, _Z13func_0200b294Pv);
    _Z13func_0200df78P11Unk0200df78(a0->mUnk_334);
    _Z13func_02044be0P11Unk02044be0(a0->mUnk_344);
    a0->mUnk_330 = -1;
    data_020b99f4.mUnk_08 = 0;
    a0->mUnk_33c = 0;
    a0->mUnk_340 = 0;
    a0->mUnk_10 = 0;
    data_020b99f4.mUnk_00 = 0;
    v1 = _Znwm(0xc);
    if (v1 != 0) {
        v1 = _Z13func_0204bf6cP11Unk0204bf6c(v1);
    }
    data_020b99f4.mUnk_00 = (Unk02046a30 *) (v1);
    a0->mUnk_898 = 0;
    return a0;
}

struct Unk02044ffcZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

s32 _Z13func_02044c0cv(...);
s32 _Z13func_0200df90P13Unk0200df90_2(...);

void **func_02044ffc(void **a0) {
    struct Unk02044ffcZ **v1;

    *a0 = ((u8 *) &data_020a4e60);
    v1 = (*(struct Unk02044ffcZ ***) &data_020b99f4);
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        (*(struct Unk02044ffcZ ***) &data_020b99f4) = 0;
    }
    _Z13func_02044c0cv(a0 + 209);
    _Z13func_0200df90P13Unk0200df90_2(a0 + 205);
    ((s32(*)(...)) func_02095118)(a0 + 65, 4, 0x88, _Z13func_0200b294Pv);
    ((s32(*)(...)) func_02095118)(a0 + 5, 2, 0x78, _Z13func_0200ab6ci);
    return a0;
}

struct Unk02045088Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

s32 _Z13func_0200119cPv(...);

void **func_02045088(void **a0) {
    struct Unk02045088Z **v1;

    *a0 = ((u8 *) &data_020a4e60);
    v1 = (*(struct Unk02045088Z ***) &data_020b99f4);
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        (*(struct Unk02045088Z ***) &data_020b99f4) = 0;
    }
    ((s32(*)(...)) _Z13func_02044c0cv)(a0 + 209);
    ((s32(*)(...)) _Z13func_0200df90P13Unk0200df90_2)(a0 + 205);
    ((s32(*)(...)) func_02095118)(a0 + 65, 4, 0x88, _Z13func_0200b294Pv);
    ((s32(*)(...)) func_02095118)(a0 + 5, 2, 0x78, _Z13func_0200ab6ci);
    _Z13func_0200119cPv(a0);
    return a0;
}

struct Unk020451a8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

s32 _Z13func_02009aa0i(...);
s32 _Z13func_02009e34P11Unk02009e34(...);
s32 _Z13func_02009e64P11Unk02009e34i(...);
s32 _Z13func_02009e6cP11Unk02009e34P11Unk02009e6c(...);
s32 _Z13func_020094f8ii(...);
s32 _Z13func_02009db0Pi(...);
s32 _Z13func_02001e44ii(...);
s32 _Z13func_02046510v(...);
s32 _Z13func_02009e60Ph(...);

void func_020451a8(void) {
    u8 sp1c[32];
    struct Unk020451a8Z sp0;

    _Z13func_02009aa0i(&data_020aa7a0);
    GX_SetGraphicsMode(1, 3, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(4);
    func_02074328();
    GX_SetBankForBG(3);
    func_02073708(0x10);
    GX_SetBankForSubBG(0x180);
    func_02073f6c(0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    _Z13func_02009e34P11Unk02009e34(sp1c);
    _Z13func_02009e64P11Unk02009e34i(sp1c, 2);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 7;
    _Z13func_02009e6cP11Unk02009e34P11Unk02009e6c(sp1c, &sp0);
    _Z13func_020094f8ii(0, 3);
    _Z13func_020094f8ii(1, 2);
    _Z13func_020094f8ii(2, 1);
    _Z13func_020094f8ii(3, 0);
    _Z13func_020094f8ii(4, 3);
    _Z13func_020094f8ii(5, 2);
    _Z13func_020094f8ii(6, 1);
    _Z13func_020094f8ii(7, 0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1c00;
    _Z13func_02009e64P11Unk02009e34i(sp1c, 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 7;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    _Z13func_02009e6cP11Unk02009e34P11Unk02009e6c(sp1c, &sp0);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0xc00;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    OS_WaitVBlankIntr();
    _Z13func_02009db0Pi(&data_020aa7a0);
    _Z13func_02001e44ii(data_020aa2c4, _Z13func_02046510v);
    _Z13func_02009e60Ph(sp1c);
}

struct Unk0204537cZ {
    /* 000 */ s32 pad_00[552];
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
};

struct Unk0204537cY {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

struct Unk0204537cX {
    /* 00 */ s32 pad_00[19];
    /* 4c */ s32 (*mUnk_4c)(...);
};

struct Unk0204537cW {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u16 mUnk_0a;
};

struct Unk0204537cV {
    /* 000 */ u8 pad_00[0x26b];
    /* 26b */ u8 mUnk_26b;
};

struct Unk0204537cU {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk0204537cX **mUnk_04;
};

struct Unk0204537cT {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_020a4e38[];
extern u8 data_020a4e9c[];
s32 _Z13func_02005f88j(...);
s32 _Z13func_02002960P13Unk020aa2d4_5iiii(...);
s32 _Z13func_0204463ciPa(...);
s32 _Z13func_02001154v(...);
s32 _Z13func_0200113ci(...);
s32 _Z13func_0204b820Pvi(...);
s32 _Z13func_0204b884Pvi(...);
s32 _Z13func_0204b974ii(...);
s32 func_02046a30(...);
s32 _Z13func_0204b810i(...);

void func_0204537c(struct Unk0204537cZ *a0) {
    struct Unk0204537cY *v1;
    s32 v2;
    struct Unk0204537cX **v3;
    s32 v4;

    _Z13func_02005f88j(1);
    v1 = (*(struct Unk0204537cY **) &data_020aa2d4);
    v2 = v1->mUnk_08;
    _Z13func_02002960P13Unk020aa2d4_5iiii(v1, 0, data_020a4e9c, 0xf3, data_020a4e38);
    a0->mUnk_8a0 = 0;
    a0->mUnk_8a4 = 0;
    v3 = (*(struct Unk0204537cU *) &data_020b99f4).mUnk_04;
    (*v3)->mUnk_4c(v3);
    (*(struct Unk0204537cW *) &data_020b874c).mUnk_0a = 1;
    (*(struct Unk0204537cV *) &data_020b974c).mUnk_26b = 0;
    _Z13func_0204463ciPa((*(struct Unk0204537cU *) &data_020b99f4).mUnk_04,
                         (*(struct Unk0204537cT *) &data_020bd32c).mUnk_00 +
                             ((*(struct Unk0204537cT *) &data_020bd32c).mUnk_04 << 2) + 4);
    v4 = _Z13func_02001154v();
    _Z13func_0200113ci(1);
    _Z13func_0204b820Pvi(((u8 *) &data_020bcf0c), 0x24e6);
    _Z13func_0204b884Pvi(((u8 *) &data_020bcf34), 0x24e7);
    _Z13func_0204b974ii(((u8 *) &data_020bcf5c), 0x24e8);
    func_02046a30(a0);
    _Z13func_0200113ci(v4);
    _Z13func_0204b810i(((u8 *) &data_020bcf0c));
    _Z13func_02002960P13Unk020aa2d4_5iiii((*(struct Unk0204537cY **) &data_020aa2d4), v2, data_020a4e9c, 0x113,
                                          data_020a4e38);
}

struct Unk020b99f4_6 {
    /* 00 */ struct Unk02046a30_4 *mUnk_00;
    /* 04 */ struct Unk020b99f8 *mUnk_04;
    /* 08 */ struct Unk02047264 *mUnk_08;
};

struct Unk020b9a00 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x5c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x2c];
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 pad_98[0x28];
};

struct Unk02046a30_4 {
    /* 00 */ struct Unk02046a30B *mUnk_00;
    /* 04 */ struct Unk0204be18D *mUnk_04;
};

struct Unk02046a30B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

extern struct Unk020b9a00 data_020b9a00;
s32 _Z13func_0200de38v(...);
s32 func_020775d8(...);
s32 _Z13func_0204b814P12Unk02002150Z(...);

void func_020454b8(void) {
    struct Unk02046a30_4 *v1;

    ((s32(*)(...)) _Z13func_02001e44ii)(((u8 *) &data_020aa2c4), _Z13func_0200de38v);
    func_020775d8(&data_020b9a00, 0);
    _Z13func_0204b814P12Unk02002150Z(((u8 *) &data_020bcf0c));
    v1 = (*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_00;
    if (v1) {
        v1->mUnk_00->mUnk_10(v1);
    }
    ((s32(*)(...)) _Z13func_02005f88j)(0);
}

struct Unk0200e218_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02047264 *mUnk_04;
};

struct Unk02045bb4 {
    /* 000 */ struct Unk02045518 *mUnk_00;
    /* 004 */ u8 pad_04[0x32c];
    /* 330 */ s32 mUnk_330;
    /* 334 */ struct Unk0200e218_3 mUnk_334;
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

struct Unk0204b7b4_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7cc {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4_12 mUnk_0c[1];
};

struct Unk020b99f8_11 {
    /* 000 */ struct Unk020a4cdc_4 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7cc mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk0200148c {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ u8 mUnk_30[0x34];
    /* 64 */ u8 mUnk_64[0x30];
    /* 94 */ s32 mUnk_94;
};

struct Unk020b7cc0_5 {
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

struct Unkov002_02114a78D_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unk020b874c_3 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x1];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x10];
    /* 034 */ struct Unkov002_02114a78D_2 mUnk_34[3];
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u16 mUnk_64;
    /* 066 */ u8 pad_66[0x3];
    /* 069 */ u8 mUnk_69;
    /* 06a */ u8 pad_6a[0x2a];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x10];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x14];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ u8 pad_d4[0x4];
    /* 0d8 */ s32 mUnk_d8[6];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x24];
    /* 11c */ u8 mUnk_11c[8];
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u16 mUnk_134;
    /* 136 */ u8 mUnk_136;
    /* 137 */ u8 pad_137[0x15];
    /* 14c */ s32 mUnk_14c[54];
};

struct Unk020b87b0_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x7];
    /* 0c */ u8 mUnk_0c[4];
    /* 10 */ u16 mUnk_10[4];
};

struct Unk020a4cdc_4 {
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

struct Unk02045518 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 (*mUnk_38)(...);
};

extern struct Unk020b87b0_2 data_020b87b0[];
s32 _Z13func_02043fe8P18UnkStruct_020422a4(...);
s32 _Z13func_0200e218P11Unk0200e018(...);
s32 _Z13func_020472ecv(...);
s32 _Z13func_02046444P11Unk0204537ci(...);
s32 func_020456b4(...);
s32 _ZN18UnkStruct_020422a413func_0204322cEv(...);
s32 func_02046d68(...);
struct Unk020b7cc0_5 *_Z13func_02043c74ht(...);

// non-matching: sched: 2 words differ (first +0x148)
s32 func_02045518(struct Unk02045bb4 *a0) {
    struct Unk020b99f8_11 *v1;
    struct Unk020b99f8_11 *v2;
    struct Unk020b87b0_2 *v3;
    struct Unk020b99f8_11 *v4;
    s32 v5;
    struct Unk020b99f8_11 *v6;
    struct Unk020b99f8_11 *v7;

    a0->mUnk_88c = 0;
    data_020aa0f4.func_0200148c();
    a0->mUnk_894 = 0;
    v1 = (Unk020b99f8_11 *) ((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
    if (v1->mUnk_00->mUnk_40(v1) == 0) {
        _Z13func_02043fe8P18UnkStruct_020422a4((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
        v2 = (Unk020b99f8_11 *) ((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
        ((struct Unk020b874c_3 *) &data_020b874c)[0].mUnk_08 = 0;
        v3 = &data_020b87b0[v2->mUnk_00->mUnk_74(v2)];
        v3->mUnk_04 = (v3->mUnk_04 & 0xf) | 0x10;
        a0->mUnk_894 = 1;
    }
    v4 = (Unk020b99f8_11 *) ((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
    ((struct Unk020b874c_3 *) &data_020b874c)[0].mUnk_04 = 0;
    v4->mUnk_00->mUnk_14(v4);
    v5 = a0->mUnk_330;
    if (v5 == -4) {
        v6 = (Unk020b99f8_11 *) ((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
        if (v6->mUnk_00->mUnk_30(v6) == 0) {
            return -2;
        }
        _Z13func_0200e218P11Unk0200e018(&a0->mUnk_334);
        _Z13func_020472ecv(a0);
        return 0x30;
    }
    if (_Z13func_02046444P11Unk0204537ci(a0, v5) != -2) {
        _Z13func_0200e218P11Unk0200e018(&a0->mUnk_334);
        return 1;
    }
    func_020456b4(a0);
    if (a0->mUnk_894 != 0) {
        _ZN18UnkStruct_020422a413func_0204322cEv((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
        if (func_02046d68(a0) != 0) {
            a0->mUnk_00->mUnk_38(a0);
        }
        v7 = (Unk020b99f8_11 *) ((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
        if (v7->mUnk_00->mUnk_74(v7) != 0) {
            _Z13func_02043c74ht(0, 0);
        }
    }
    return -2;
}

void func_020456b0(void) {}

struct Unkov026_020e2d6cB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0xc];
};

struct Unkov026_020e2d6c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov028_020dd188 *mUnk_04;
    /* 08 */ u8 pad_08[0x18];
    /* 20 */ struct Unkov026_020e2d6cB mUnk_20;
    /* 60 */ s32 mUnk_60[3];
    /* 6c */ s32 mUnk_6c;
};

struct Unkov026_020d9b04B_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_15 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unk02047264 {
    /* 0000 */ struct Unk0200e218B *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0xc];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ u8 pad_23ac[0x1c];
    /* 23c8 */ struct Unkov026_020e2d6c mUnk_23c8;
    /* 2438 */ u8 pad_2438[0x48];
    /* 2480 */ s32 mUnk_2480;
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 mUnk_2488;
    /* 248c */ s32 mUnk_248c[3];
    /* 2498 */ s32 mUnk_2498;
    /* 249c */ u8 pad_249c[0x1c];
    /* 24b8 */ struct Unkov026_020d1d9c_16 mUnk_24b8;
    /* 24dc */ u8 pad_24dc[0x24];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ u8 pad_2508[0x80];
    /* 2588 */ s32 mUnk_2588;
    /* 258c */ u8 pad_258c[0x4];
    /* 2590 */ s32 mUnk_2590;
    /* 2594 */ u8 pad_2594[0xb0];
    /* 2644 */ s32 mUnk_2644;
    /* 2648 */ s32 mUnk_2648;
    /* 264c */ s32 mUnk_264c;
};

struct Unk020b974c_15 {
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

struct Unk0200e218B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x34];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 (*mUnk_70)(...);
};

extern s32 data_020b9774;
s32 _Z13func_0200e270P11Unk0200e018(...);
struct Unk02047264 *func_0200e018(...);
s32 _Z19func_ov026_020dc350P17Unkov026_020dc350(...);
s32 func_02046dac(...);
s32 func_02046e7c(...);
s32 _Z13func_02046f1cii(...);
s32 _Z13func_02047264ii(...);
s32 _Z13func_020462dcP11Unk0204537c(...);

// non-matching: order: 73 words differ (first +0x70)
s32 func_020456b4(struct Unk02045bb4 *a0) {
    struct Unk02047264 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02047264 *v5;
    struct Unk020b99f8_11 *v6;
    struct Unk020b99f8_11 *v7;
    struct Unk02047264 *v8;
    s32 v9;
    struct Unk020b99f8_11 *v10;

    v1 = a0->mUnk_334.mUnk_04;
    if (v1 && v1->mUnk_08 == 0) {
        a0->mUnk_88c = 1;
        _Z13func_0200e270P11Unk0200e018(&a0->mUnk_334);
        return -2;
    }
    v2 = a0->mUnk_330;
    if (v2 != -2 && v2 != -1) {
        (*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_08 = 0;
        a0->mUnk_33c = 0;
        a0->mUnk_340 = 0;
        v3 = a0->mUnk_330;
        if (v3 != -3) {
            func_0200e018(&a0->mUnk_334, v3);
            v4 = a0->mUnk_330;
            v5 = a0->mUnk_334.mUnk_04;
            switch (v4) {
                case 5:
                    (*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_08 = v5;
                    break;
                case 4:
                    a0->mUnk_33c = v5;
                    break;
                case 0x23:
                    if (a0->mUnk_898 != 0) {
                        _Z19func_ov026_020dc350P17Unkov026_020dc350(v5);
                    }
                    break;
                case 0x2e:
                    func_02046dac(a0, v5);
                    break;
                case 0x2f:
                    func_02046e7c(a0, v5);
                    v6 = (Unk020b99f8_11 *) ((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
                    v6->mUnk_00->mUnk_2c(v6);
                    break;
                case 0x27:
                    _Z13func_02046f1cii(a0, v5);
                    break;
                case 0x28:
                    if (_Z13func_02047264ii(a0, v5) == 0) {
                        ((s32(*)(...)) _Z13func_0200e218P11Unk0200e018)(&a0->mUnk_334);
                        _Z13func_020462dcP11Unk0204537c(a0);
                    }
                    break;
                case 0x2d:
                    v7 = (Unk020b99f8_11 *) ((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
                    if (((s32(*)(...)) func_020449d8)(v7) != 0) {
                        if (v7->mUnk_00->mUnk_74(v7) != 0) {
                            (*(struct Unk020b974c_15 *) &data_020b974c).mUnk_194 = 4;
                            ((s32(*)(...)) _Z13func_0200e218P11Unk0200e018)(&a0->mUnk_334);
                            _Z13func_020462dcP11Unk0204537c(a0);
                            a0->mUnk_340 = 0;
                        } else {
                            a0->mUnk_340 = v5;
                        }
                    } else {
                        a0->mUnk_340 = v5;
                    }
                    break;
            }
            _Z13func_0200e270P11Unk0200e018(&a0->mUnk_334);
            a0->mUnk_88c = 1;
            a0->mUnk_330 = -2;
            return -2;
        }
        v8 = a0->mUnk_334.mUnk_04;
        v9 = v8->mUnk_00->mUnk_34(v8);
        switch (v9) {
            case 0x27:
            case 0x28:
            case 0x2d:
            case 0x2f:
            case 0x38:
                if (data_020b9774 == 0) {
                    data_020b9774 = 1;
                } else {
                    v10 = (Unk020b99f8_11 *) ((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
                    v10->mUnk_00->mUnk_2c(v10);
                }
                ((s32(*)(...)) _Z13func_0200e218P11Unk0200e018)(&a0->mUnk_334);
                a0->mUnk_330 = -4;
                break;
        }
        return -2;
    }
    return -2;
}

struct Unk02045954 {
    /* 000 */ u8 pad_00[0x334];
    /* 334 */ struct Unk0200e218_3 mUnk_334;
    /* 33c */ u8 pad_33c[0x550];
    /* 88c */ s32 mUnk_88c;
};

s32 _Z13func_0200e2d0P13Unk0200e018_3i(...);
s32 _Z13func_0200e320P13Unk0200e018_3(...);

void func_02045954(struct Unk02045954 *a0, s32 a1) {
    if (a0->mUnk_88c != 0) {
        return;
    }
    _Z13func_0200e2d0P13Unk0200e018_3i(&a0->mUnk_334, a1);
    _Z13func_0200e320P13Unk0200e018_3(&a0->mUnk_334);
}

struct Unk0204597c {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x320];
    /* 334 */ struct Unk0200e218_3 mUnk_334;
    /* 33c */ u8 pad_33c[0x550];
    /* 88c */ s32 mUnk_88c;
};

s32 _Z13func_0200e2f8P13Unk0200e018_3(...);

void func_0204597c(struct Unk0204597c *a0) {
    if (a0->mUnk_88c != 0) {
        return;
    }
    if (!a0->mUnk_334.mUnk_04) {
        return;
    }
    if (a0->mUnk_10 != 0) {
        return;
    }
    _Z13func_0200e2f8P13Unk0200e018_3(&a0->mUnk_334);
}

struct Unk020459b0 {
    /* 000 */ u8 pad_00[0x334];
    /* 334 */ struct Unk0200e218_3 mUnk_334;
    /* 33c */ u8 pad_33c[0x550];
    /* 88c */ s32 mUnk_88c;
};

s32 _Z13func_0200e348P13Unk0200e018_3(...);

void func_020459b0(struct Unk020459b0 *a0) {
    if (a0->mUnk_88c != 0) {
        return;
    }
    if (!a0->mUnk_334.mUnk_04) {
        return;
    }
    _Z13func_0200e348P13Unk0200e018_3(&a0->mUnk_334);
}

struct Unk020459d8Z {
    /* 00 */ s32 pad_00[19];
    /* 4c */ s32 (*mUnk_4c)(...);
};

struct Unk020459d8Y {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u16 mUnk_0a;
};

struct Unk020459d8X {
    /* 000 */ u8 pad_00[0x26b];
    /* 26b */ u8 mUnk_26b;
};

struct Unk020459d8W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk020459d8Z **mUnk_04;
};

struct Unk020459d8V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: order: 2 words differ (first +0x44)
void func_020459d8(void) {
    struct Unk020459d8Z **v1;

    v1 = (Unk020459d8Z **) (data_020b99f4.mUnk_04);
    (*v1)->mUnk_4c(v1);
    data_020b874c.mUnk_0a = 1;
    data_020b974c.mUnk_26b = 0;
    _Z13func_0204463ciPa(data_020b99f4.mUnk_04, data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4);
}

extern u8 data_020a4eac[];
s32 _Z13func_020474c0PKcz(...);

s32 func_02045a3c(struct Unk02045bb4 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_89c;
    if (v1 == a1) {
        return v1;
    }
    _Z13func_020474c0PKcz(data_020a4eac);
    a0->mUnk_89c = a1;
    a0->mUnk_8a0 = 0;
    a0->mUnk_8a4 = 0;
    return 0;
}

s32 _Z13func_0200e2a4P11Unk0200e018(...);

void func_02045a74(struct Unk02045bb4 *a0) {
    if (a0->mUnk_894 == 0) {
        return;
    }
    ((struct Unk020b874c_3 *) &data_020b874c)[0].mUnk_04 = 1;
    a0->mUnk_330 = _Z13func_0200e2a4P11Unk0200e018(&a0->mUnk_334);
    if (a0->mUnk_330 != 6) {
        if (a0->mUnk_330 == 0x2d) {
            a0->mUnk_330 = -3;
        }
        return;
    }
    ((s32(*)(...)) func_02045a3c)(a0, 3);
}

void func_02045acc(struct Unk02045bb4 *a0) {
    if (a0->mUnk_894 != 0) {
        ((struct Unk020b874c_3 *) &data_020b874c)[0].mUnk_04 = 1;
        a0->mUnk_330 = ((s32(*)(...)) _Z13func_0200e2a4P11Unk0200e018)(&a0->mUnk_334);
    }
    ((s32(*)(...)) _Z13func_020462dcP11Unk0204537c)(a0);
}

s32 _ZN18UnkStruct_020422a413func_02043d20Ei(...);

void func_02045b08(struct Unk02045bb4 *a0) {
    struct Unk020b99f8_11 *v1;

    if (a0->mUnk_894 == 0) {
        return;
    }
    v1 = (Unk020b99f8_11 *) ((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04);
    ((struct Unk020b874c_3 *) &data_020b874c)[0].mUnk_04 = 1;
    if (_ZN18UnkStruct_020422a413func_02043d20Ei((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04,
                                                 v1->mUnk_00->mUnk_74(v1)) != 1 ||
        _ZN18UnkStruct_020422a413func_02043d20Ei((*(struct Unk020b99f4_6 *) &data_020b99f4).mUnk_04, 0) != 1) {
        ((struct Unk020b7cc0_5 * (*) (...)) _Z13func_02043c74ht)(1, 0);
        ((struct Unk020b874c_3 *) &data_020b874c)[0].mUnk_0e = 0;
        return;
    }
    ((struct Unk020b874c_3 *) &data_020b874c)[0].mUnk_64 = 0;
    a0->mUnk_330 = 5;
    ((s32(*)(...)) func_02045a3c)(a0, 3);
}
