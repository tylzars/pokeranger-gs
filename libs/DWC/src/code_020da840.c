#include "types.h"
#include "cache_flush_and_invalidate.h"
#include "code_02085adc.h"
#include "code_02085d68.h"
#include "code_02085f5c.h"
#include "code_02085048.h"
#include "code_020861fc.h"

struct Unkov004_022f2d06_15 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_15 *mUnk_08;
};

struct Unkov027_020da6d8_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov027_020da840 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov027_020da6d8_2 *func_ov027_020da6d8();
s32 func_ov027_020da7bc();
s32 GetCRC16();
s32 func_ov027_020da7b4();
struct Unkov004_022f2d06_15 *MI_CpuCopy8();
s32 _Z19func_ov027_020daaa0P17Unkov027_020da9fc();
s32 func_ov027_020da7e0();

// non-matching: size: 24 bytes smaller (0x1a4 vs 0x1bc); 53 words differ (first +0x24)
void func_ov027_020da840(struct Unkov027_020da840 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov027_020da6d8_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_ov027_020da6d8();
    v2 = (a0->mUnk_00 & ~0xff) | (u8) v1->mUnk_00 & 0xff;
    a0->mUnk_00 = v2;
    v3 = (v2 & ~0xf00) | (u32) ((u32) (v1->mUnk_00 << 0x14) >> 0x1c << 0x1c) >> 0x14;
    a0->mUnk_00 = v3;
    a0->mUnk_00 = (v3 & ~0xf000) | (u16) ((u32) (v1->mUnk_00 << 0x10) >> 0x1c << 0xc);
    a0->mUnk_00 = (u16) func_ov027_020da7bc() << 0x10 | (u16) a0->mUnk_00;
    v4 = (a0->mUnk_04 & ~0xff) | (u8) v1->mUnk_04 & 0xff;
    a0->mUnk_04 = v4;
    v5 = (v4 & ~0xf00) | (u32) ((u32) (v1->mUnk_04 << 0x14) >> 0x1c << 0x1c) >> 0x14;
    a0->mUnk_04 = v5;
    v6 = a4 & 0xff;
    a0->mUnk_04 = (u16) ((v5 & ~0xf000) | (u16) ((u32) (v1->mUnk_04 << 0x10) >> 0x1c << 0xc));
    a0->mUnk_08 = ((a0->mUnk_08 & ~0xff) | v6) & ~0xff00 | (u16) (a3 << 8);
    a0->mUnk_08 = (GetCRC16(0, a1, a2) << 0x10) | (u16) a0->mUnk_08;
    a0->mUnk_0c = ((a0->mUnk_0c & ~0xff) | (func_ov027_020da7b4() & 0xff)) & 0xff | (a2 << 8);
    if (a2 != 0) {
        MI_CpuCopy8(a1, (u8 *) a0 + (u8) a0->mUnk_0c, a2);
    }
    _Z19func_ov027_020daaa0P17Unkov027_020da9fc(a0);
    if ((u32) (v1->mUnk_00 << 0x10) >> 0x1c != 1) {
        return;
    }
    func_ov027_020da7e0(a0->mUnk_00 >> 0x10, a2 + (u8) a0->mUnk_0c - 4, &a0->mUnk_04);
}

struct Unkov027_020da9fc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

// non-matching: size, frame: 4 bytes smaller (0x4c vs 0x50); 18 words differ (first +0x0)
void func_ov027_020da9fc(struct Unkov027_020da9fc_2 *a0) {
    u32 v1;
    u32 v2;

    func_ov027_020da6d8();
    v1 = a0->mUnk_00;
    if ((u32) (v1 << 0x10) >> 0x1c != 1) {
        return;
    }
    v2 = a0->mUnk_0c;
    func_ov027_020da7e0(func_ov027_020da7e0(v1 >> 0x10, 0xc, &a0->mUnk_04), (v2 >> 8) + (u8) v2 - 0x10, &a0->mUnk_10);
}

s32 func_ov027_020daa4c(struct Unkov027_020da9fc_2 *a0) {
    u32 v1;

    v1 = a0->mUnk_0c;
    return GetCRC16(0, (u8 *) a0 + ((u32) (a0->mUnk_0c << 0x18) >> 0x18), v1 >> 8) == (u32) a0->mUnk_08 >> 0x10;
}

struct Unkov004_02291f80_5 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_6 {
    /* 00 */ struct Unkov004_02291ae4B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_02291ae4_6 {
    /* 00 */ struct Unkov004_022afdecB_6 mUnk_00;
};

struct Unk02078118_6 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_02291f80_5 mUnk_300;
    /* 307 */ u8 pad_307[0x69];
    /* 370 */ s32 (*mUnk_370)();
    /* 374 */ struct Unkov004_02291ae4_6 mUnk_374;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ u8 mUnk_388[0x9];
    /* 391 */ u8 mUnk_391;
    /* 392 */ u8 pad_392[0x2];
    /* 394 */ u8 mUnk_394[0x24];
    /* 3b8 */ u16 mUnk_3b8;
    /* 3ba */ u8 pad_3ba[0x7ce];
    /* b88 */ s64 mUnk_b88;
    /* b90 */ s32 mUnk_b90;
    /* b94 */ u8 mUnk_b94;
    /* b95 */ u8 mUnk_b95;
    /* b96 */ u8 pad_b96[0x2];
};

void func_ov027_020daa88(s32 a0) {
    DC_InvalidateRange(a0, 0xc0);
}

void func_ov027_020daa98(void) {}

void func_ov027_020daa9c(void) {}

struct Unk02086830_3 {
    /* 000 */ u8 pad_00[0x1f];
    /* 01f */ u8 mUnk_1f[0x7ef];
    /* 80e */ u16 mUnk_80e;
    /* 810 */ u8 pad_810[0x6];
    /* 816 */ u16 mUnk_816;
    /* 818 */ u8 pad_818[0x4];
    /* 81c */ u16 mUnk_81c;
};

struct Unk0208a800G_3 {
    /* 00 */ u8 pad_00[0x10];
};

struct Unk0208a800F {
    /* 00 */ struct Unk0208a800G_3 mUnk_00;
};

struct Unk0208a800C_3 {
    /* 000 */ u8 mUnk_00[0xca];
    /* 0ca */ u8 mUnk_ca;
    /* 0cb */ u8 mUnk_cb;
    /* 0cc */ u8 mUnk_cc;
    /* 0cd */ u8 mUnk_cd;
    /* 0ce */ u8 mUnk_ce;
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 pad_d0[0x26];
    /* 0f6 */ u16 mUnk_f6;
    /* 0f8 */ struct Unk0208a800F mUnk_f8;
    /* 108 */ u8 pad_108[0x78];
};

struct Unk0208a800B_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov027_020eaa60_3 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u16 mUnk_14;
    /* 0016 */ u16 mUnk_16;
    /* 0018 */ u16 mUnk_18;
    /* 001a */ u8 pad_1a[0x18];
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u16 mUnk_36;
    /* 0038 */ u8 pad_38[0x8];
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 (*mUnk_4c)();
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u16 mUnk_5c;
    /* 005e */ u16 mUnk_5e;
    /* 0060 */ u16 mUnk_60;
    /* 0062 */ u8 pad_62[0x3de];
    /* 0440 */ struct Unk0208a800B_2 mUnk_440;
    /* 0441 */ u8 pad_441[0xbf];
    /* 0500 */ u16 mUnk_500;
    /* 0502 */ u16 mUnk_502;
    /* 0504 */ struct Unk0208b094B *mUnk_504;
    /* 0508 */ s32 (*mUnk_508)();
    /* 050c */ u8 mUnk_50c;
    /* 050d */ u8 mUnk_50d;
    /* 050e */ u8 pad_50e[0xa];
    /* 0518 */ u16 mUnk_518;
    /* 051a */ u16 mUnk_51a;
    /* 051c */ s32 (*mUnk_51c)();
    /* 0520 */ u16 *mUnk_520;
    /* 0524 */ u16 mUnk_524;
    /* 0526 */ u16 mUnk_526;
    /* 0528 */ u16 mUnk_528;
    /* 052a */ u16 mUnk_52a;
    /* 052c */ u16 mUnk_52c;
    /* 052e */ u8 pad_52e[0x2];
    /* 0530 */ u16 mUnk_530;
    /* 0532 */ u8 pad_532[0x6];
    /* 0538 */ u16 mUnk_538;
    /* 053a */ u8 pad_53a[0xe];
    /* 0548 */ u16 mUnk_548;
    /* 054a */ u8 pad_54a[0x96];
    /* 05e0 */ u16 mUnk_5e0;
    /* 05e2 */ u16 mUnk_5e2;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ s32 mUnk_5e8;
    /* 05ec */ s32 mUnk_5ec;
    /* 05f0 */ u8 pad_5f0[0x10];
    /* 0600 */ struct Unk0208a800C_3 mUnk_600;
    /* 0780 */ u8 pad_780[0x800];
    /* 0f80 */ u8 mUnk_f80[0xe0];
    /* 1060 */ u8 mUnk_1060[0x240];
    /* 12a0 */ s32 mUnk_12a0;
    /* 12a4 */ s32 mUnk_12a4;
    /* 12a8 */ u8 pad_12a8[0x100];
    /* 13a8 */ s32 mUnk_13a8;
    /* 13ac */ s32 (*mUnk_13ac)();
    /* 13b0 */ s32 mUnk_13b0;
    /* 13b4 */ u8 pad_13b4[0xc];
    /* 13c0 */ u8 mUnk_13c0[0x20];
    /* 13e0 */ u8 mUnk_13e0[0xa20];
    /* 1e00 */ struct Unk02086830_3 mUnk_1e00;
    /* 261e */ u8 pad_261e[0x2];
};

struct Unkov027_020daba4Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u8 mUnk_10;
};

struct Unkov027_020eaa60_3 *_Z19func_ov027_020da4c4v();
struct Unkov027_020daba4Z *func_ov027_020da634();
s32 func_ov027_020da6d0();
s32 WM_SetParentParameter();
s32 _Z19func_ov027_020d8e04P17Unkov027_020d8e04();
s32 _Z19func_ov027_020daa80i();

s32 func_ov027_020daba4(void) {
    struct Unkov027_020eaa60_3 *v1;
    struct Unkov027_020da6d8_2 *v2;

    v1 = _Z19func_ov027_020da4c4v();
    v2 = ((struct Unkov027_020da6d8_2 * (*) ()) func_ov027_020da6d8)();
    v1->mUnk_32 = func_ov027_020da634()->mUnk_10;
    v1->mUnk_00 = v2;
    v1->mUnk_04 = func_ov027_020da6d0();
    if (WM_SetParentParameter(_Z19func_ov027_020d8e04P17Unkov027_020d8e04, v1) == 2) {
        return 1;
    }
    _Z19func_ov027_020daa80i();
    return 0;
}

s32 _Z19func_ov027_020d8e40P17Unkov027_020d8e40();

s32 func_ov027_020dabf8(void) {
    if (((s32(*)()) func_02085adc)(_Z19func_ov027_020d8e40P17Unkov027_020d8e40) == 2) {
        return 1;
    }
    ((s32(*)()) _Z19func_ov027_020daa80i)();
    return 0;
}

s32 _Z19func_ov027_020d9358P17Unkov027_020d9358();

s32 func_ov027_020dac50(void) {
    if (((s32(*)()) WM_EndScan)(_Z19func_ov027_020d9358P17Unkov027_020d9358) == 2) {
        return 1;
    }
    ((s32(*)()) _Z19func_ov027_020daa80i)();
    return 0;
}

struct Unkov027_020da5a8_3 {
    /* 00 */ u8 pad_00[0x44];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x8];
    /* 50 */ s32 mUnk_50;
    /* 54 */ u32 mUnk_54;
};

s32 func_ov027_020da6e8();
s32 _Z19func_ov027_020d93ccP17Unkov027_020d93cc();
struct Unkov027_020da5a8_3 *func_ov027_020da5a8();

s32 func_ov027_020dac78(void) {
    s32 v1;

    v1 = func_ov027_020da6e8();
    if (((s32(*)()) WM_StartConnectEx)(_Z19func_ov027_020d93ccP17Unkov027_020d93cc, func_ov027_020da5a8(), v1, 1, 0) ==
        2) {
        return 1;
    }
    ((s32(*)()) _Z19func_ov027_020daa80i)();
    return 0;
}

s32 _Z19func_ov027_020d9514P15WirelessMessage();

s32 func_ov027_020daccc(s32 a0) {
    if (((s32(*)()) func_02085f5c)(_Z19func_ov027_020d9514P15WirelessMessage, a0) == 2) {
        return 1;
    }
    ((s32(*)()) _Z19func_ov027_020daa80i)();
    return 0;
}

s32 _Z19func_ov027_020d98b8P15WirelessMessage();
s32 func_ov027_020da598();
s32 func_ov027_020da578();
s32 func_ov027_020da588();
s32 _Z19func_ov027_020d9568P15WirelessMessage();
s32 func_ov027_020da568();

s32 func_ov027_020dacf8(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (((s32(*)()) WM_SetPortCallback)(4, _Z19func_ov027_020d98b8P15WirelessMessage, 0) != 0) {
        ((s32(*)()) _Z19func_ov027_020daa80i)();
        return 0;
    }
    v1 = ((struct Unkov027_020eaa60_3 * (*) ()) _Z19func_ov027_020da4c4v)()->mUnk_16 == 0;
    v2 = func_ov027_020da598();
    v3 = func_ov027_020da578();
    v4 = func_ov027_020da588();
    if (((s32(*)()) WM_StartMP)(_Z19func_ov027_020d9568P15WirelessMessage, v2, (u16) v3, v4,
                                (u16) func_ov027_020da568(), (u16) v1) == 2) {
        return 1;
    }
    ((s32(*)()) _Z19func_ov027_020daa80i)();
    return 0;
}

s32 _Z19func_ov027_020d998cP15WirelessMessage();

s32 func_ov027_020dadac(void) {
    if (((s32(*)()) WM_PowerOn)(_Z19func_ov027_020d998cP15WirelessMessage) == 2) {
        return 1;
    }
    ((s32(*)()) _Z19func_ov027_020daa80i)();
    return 0;
}
