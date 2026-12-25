#include "ov027/code_020d8ad8.h"
#include "code_02085380.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020da180.h"
#include "code_020854c0.h"
#include "code_020da4ec.h"
#include "code_020da500.h"
#include "code_020848b4.h"
#include "code_020792f0.h"
#include "ov027/code_020d7df8.h"
#include "cache_flush_and_invalidate.h"

struct Unkov027_020d8ad8 *func_ov027_020d8ad8(s32 a0) {
    struct Unkov027_020d8ad8 *v1 = func_ov027_020da634()->mUnk_00;

    if (v1->mUnk_00 != 0 && a0 == v1->mUnk_06) {
        v1->mUnk_08 = 0;
        v1->mUnk_0a = 0;
    }
    return v1;
}

struct Unkov027_020d8b08Z {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e;
};

s32 func_ov027_020d8b08(void) {
    struct Unkov027_020d8b08Z *v1;
    s32 v2;

    v1 = (Unkov027_020d8b08Z *) (func_ov027_020da634());
    v2 = v1->mUnk_0e;
    if ((v2 & 1) != 0) {
        v1->mUnk_0e = v2 & ~1;
        return 1;
    }
    if ((v2 & 0x40) != 0) {
        v1->mUnk_0e = v2 & ~0x40;
        return 7;
    }
    if (!((v2 & 0x1000) == 0)) {
        v1->mUnk_0e = v2 & ~0x1000;
        return 0xd;
    }
    return 0;
}

struct Unkov027_020d8b60Z_2 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
};

s32 func_ov027_020d8b60(void) {
    struct Unkov027_020d8b60Z_2 *v1;
    s32 v2;

    v1 = (Unkov027_020d8b60Z_2 *) (func_ov027_020da634());
    v1->mUnk_0c = 1;
    v1->mUnk_0e = WM_GetAllowedChannel();
    v2 = v1->mUnk_0e;
    if (v2 == 0 || v2 == 0x8000) {
        return 0;
    }
    v1->mUnk_0d = 0x66;
    v1->mUnk_10 = 0;
    return 1;
}

struct Unk0208a800C_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0208a800E_2 {
    /* 00 */ u8 pad_00[0x10];
};

struct Unk0208a800G_2 {
    /* 00 */ struct Unk0208a800E_2 mUnk_00;
};

struct Unk0208a800D_2 {
    /* 000 */ u8 mUnk_00[0xca];
    /* 0ca */ u8 mUnk_ca;
    /* 0cb */ u8 mUnk_cb;
    /* 0cc */ u8 mUnk_cc;
    /* 0cd */ u8 mUnk_cd;
    /* 0ce */ u8 mUnk_ce;
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 pad_d0[0x26];
    /* 0f6 */ u16 mUnk_f6;
    /* 0f8 */ struct Unk0208a800G_2 mUnk_f8;
    /* 108 */ u8 pad_108[0x78];
};

struct Unk02086830_2 {
    /* 000 */ u8 pad_00[0x1f];
    /* 01f */ u8 mUnk_1f[0x7ef];
    /* 80e */ u16 mUnk_80e;
    /* 810 */ u8 pad_810[0x6];
    /* 816 */ u16 mUnk_816;
    /* 818 */ u8 pad_818[0x4];
    /* 81c */ u16 mUnk_81c;
};

struct Unkov027_020eaa60_2 {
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
    /* 004c */ s32 (*mUnk_4c)(...);
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u16 mUnk_5c;
    /* 005e */ u16 mUnk_5e;
    /* 0060 */ u16 mUnk_60;
    /* 0062 */ u8 pad_62[0x3de];
    /* 0440 */ struct Unk0208a800C_2 mUnk_440;
    /* 0441 */ u8 pad_441[0xbf];
    /* 0500 */ u16 mUnk_500;
    /* 0502 */ u16 mUnk_502;
    /* 0504 */ struct Unk0208b094B *mUnk_504;
    /* 0508 */ s32 (*mUnk_508)(...);
    /* 050c */ u8 mUnk_50c;
    /* 050d */ u8 mUnk_50d;
    /* 050e */ u8 pad_50e[0xa];
    /* 0518 */ u16 mUnk_518;
    /* 051a */ u16 mUnk_51a;
    /* 051c */ s32 (*mUnk_51c)(...);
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
    /* 0600 */ struct Unk0208a800D_2 mUnk_600;
    /* 0780 */ u8 pad_780[0x800];
    /* 0f80 */ u8 mUnk_f80[0xe0];
    /* 1060 */ u8 mUnk_1060[0x240];
    /* 12a0 */ s32 mUnk_12a0;
    /* 12a4 */ s32 mUnk_12a4;
    /* 12a8 */ u8 pad_12a8[0x100];
    /* 13a8 */ s32 mUnk_13a8;
    /* 13ac */ s32 (*mUnk_13ac)(...);
    /* 13b0 */ s32 mUnk_13b0;
    /* 13b4 */ u8 pad_13b4[0xc];
    /* 13c0 */ u8 mUnk_13c0[0x20];
    /* 13e0 */ u8 mUnk_13e0[0xa20];
    /* 1e00 */ struct Unk02086830_2 mUnk_1e00;
    /* 261e */ u8 pad_261e[0x2];
};

s32 func_ov027_020d8ba8(void) {
    struct Unkov027_020eaa60_2 *v1;
    s32 v2;

    v1 = (Unkov027_020eaa60_2 *) (func_ov027_020da4c4());
    v1->mUnk_18 = WM_GetDispersionBeaconPeriod();
    v2 = WM_GetNextTgid();
    v1->mUnk_0c = v2;
    return v2;
}

struct Unkov027_020da558_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
};

struct Unkov027_020da5a8_2 {
    /* 00 */ u8 pad_00[0x44];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x8];
    /* 50 */ s32 mUnk_50;
    /* 54 */ u32 mUnk_54;
};

struct Unkov027_020da5a8_2 *func_ov027_020da5a8(...);

s32 func_ov027_020d8bc8(void) {
    struct Unkov027_020da558_2 *v1;

    v1 = (struct Unkov027_020da558_2 *) func_ov027_020da558();
    v1->mUnk_00 = (int) (func_ov027_020da5a8());
    v1->mUnk_04 = ((struct Unkov027_020eaa60_2 * (*) (...)) func_ov027_020da4c4)()->mUnk_32;
    v1->mUnk_06 = WM_GetDispersionScanPeriod();
    v1->mUnk_08 = 0xff;
    v1->mUnk_09 = 0xff;
    v1->mUnk_0a = 0xff;
    v1->mUnk_0b = 0xff;
    v1->mUnk_0c = 0xff;
    v1->mUnk_0d = 0xff;
    return 0xff;
}

s32 func_ov027_020d8c10(void) {
    struct Unkov027_020da558 *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = func_ov027_020da558();
    v2 = WM_GetAllowedChannel();
    if (v2 == 0) {
        return v2;
    }
    v4 = 0;
    v5 = v1->mUnk_04;
    do {
        if ((v2 & (1 << v5 % 0x10)) != 0) {
            v6 = v1->mUnk_04 + v4;
            v7 = v6 % 0x10 + 1;
            v1->mUnk_04 = v7;
            return v7;
        }
        v4++;
        v5++;
    } while (v4 < 0x10);
    return v2;
}

struct Unkov027_020d8c7c {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

void func_ov027_020d8c7c(struct Unkov027_020d8c7c *a0) {
    s32 v1;

    func_ov027_020daa84(a0->mUnk_04);
    v1 = a0->mUnk_02;
    if (v1 != 8) {
        return;
    }
    func_ov027_020daa80(v1);
    func_ov027_020d8a60();
}

struct Unkov027_020d8ca4 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
};

void func_ov027_020d8ca4(struct Unkov027_020d8ca4 *a0) {
    s32 v1;

    func_ov027_020daa84(a0->mUnk_08);
    v1 = a0->mUnk_02;
    if (v1 == 0) {
        return;
    }
    func_ov027_020daa80(v1);
}

struct Unkov027_020d8cc8 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

struct Unkov027_020eacdc_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u32 mUnk_44;
};

s32 func_ov027_020dadac(...);

void func_ov027_020d8cc8(struct Unkov027_020d8cc8 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        func_ov027_020da4ec(2);
        if (DWCi_GetConnectionAID() == 0xc) {
            func_ov027_020dab38();
            func_ov027_020da4ec(2);
            return;
        }
        if (func_ov027_020dadac() != 0) {
            return;
        }
        func_ov027_020dab38();
        func_ov027_020da4ec(2);
        return;
    }
    func_ov027_020daa80(v1);
    func_ov027_020dab38();
}

struct Unkov027_020d8d24 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

void func_ov027_020d8d24(struct Unkov027_020d8d24 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        if (DWCi_GetConnectionAID() == 0xc) {
            func_020848b4();
            func_ov027_020da4ec(0xc);
            func_ov027_020da604(1);
            return;
        }
        func_ov027_020da4ec(1);
        return;
    }
    func_ov027_020daa80(v1);
    func_ov027_020da4ec(4);
    func_020793c0();
}

struct Unkov027_020d8d78 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unkov027_020d8d78Z {
    /* 00 */ u8 pad_00[0xd];
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u8 mUnk_10;
};

s32 func_ov027_020daba4(...);

void func_ov027_020d8d78(struct Unkov027_020d8d78 *a0) {
    s32 v1;
    struct Unkov027_020d8d78Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        v2 = (Unkov027_020d8d78Z *) (func_ov027_020da634());
        v3 = a0->mUnk_0a;
        v4 = v2->mUnk_0d;
        if (v4 > v3) {
            v2->mUnk_0d = v3;
            v2->mUnk_10 = a0->mUnk_08;
        }
        v5 = func_ov027_020d8b08();
        if (v5 != 0) {
            if (func_ov027_020dab64(v5) != 0) {
                return;
            }
            func_ov027_020d8a60();
            return;
        }
        if (v2->mUnk_0d < 0x66) {
            func_ov027_020d8ba8();
            if (func_ov027_020daba4() != 0) {
                return;
            }
            func_ov027_020d8a60();
            return;
        }
        func_ov027_020d8a60();
        return;
    }
    func_ov027_020daa80(v1);
    func_ov027_020d8a60();
}

struct Unkov027_020d8e04 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

s32 func_ov027_020dabf8(...);

void func_ov027_020d8e04(struct Unkov027_020d8e04 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        if (func_ov027_020d8a98() != 0) {
            return;
        }
        if (func_ov027_020dabf8() != 0) {
            return;
        }
        func_ov027_020d8a60();
        return;
    }
    func_ov027_020daa80(v1);
    func_ov027_020d8a60();
}

struct Unkov027_020d8ad8_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1];
    /* 0a */ u8 mUnk_0a;
};

struct Unkov027_020d8e40 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

struct Unkov027_020d8e40Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

s32 func_ov027_020dacf8(...);
s32 func_ov027_020da6bc(...);

// non-matching: size, frame: 28 bytes smaller (0x1d4 vs 0x1f0); 90 words differ (first +0x0)
void func_ov027_020d8e40(struct Unkov027_020d8e40 *a0) {
    s32 v1;
    struct Unkov027_020d8e40Z *v2;
    s32 v3;
    struct Unkov027_020d8e40Z *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov027_020d8e40Z *v9;
    s32 v10;
    s32 v11;
    struct Unkov027_020d8e40Z *v12;
    s32 v13;
    struct Unkov027_020d8e40Z *v14;
    vu16 sp0;
    u16 sp2;

    ((s32(*)(...)) func_ov027_020daa84)(a0->mUnk_08);
    v1 = a0->mUnk_02;
    if (v1 == 0) {
        v2 = ((struct Unkov027_020d8e40Z * (*) (...)) func_ov027_020da634)();
        ((struct Unkov027_020eacdc_3 * (*) (...)) func_ov027_020da4ec)(8);
        if (((s32(*)(...)) func_ov027_020d8a98)() != 0) {
            return;
        }
        if (*(u8 *) ((u8 *) v2 + 0xc) == 1) {
            *(u8 *) ((u8 *) v2 + 0xc) = 2;
        }
        v3 = a0->mUnk_08;
        if (v3 <= 7) {
            if (v3 < 7) {
                if (v3 > 2) {
                    return;
                }
                if (v3 < 0) {
                    return;
                }
                if (v3 != 0) {
                    return;
                }
                if (func_ov027_020dacf8() == 0) {
                    ((s32(*)(...)) func_ov027_020d8a60)();
                    return;
                }
                ((struct Unkov027_020eacdc_3 * (*) (...)) func_ov027_020da5b8)(0);
                return;
            }
            ((struct Unkov027_020d8e40Z * (*) (...)) func_ov027_020da634)();
            ((s32(*)(...)) func_ov027_020daa9c)();
            if (*(u8 *) ((u8 *) v2 + 0xc) != 2) {
                return;
            }
            if (((s32(*)(...)) func_ov027_020da68c)() != (u8) a0->mUnk_14) {
                return;
            }
            if (((u32(*)(...)) func_ov027_020da6a4)() < (u32) ((u32) (a0->mUnk_14 << 0x14) >> 0x1c)) {
                return;
            }
            if (func_ov027_020da6bc() != a0->mUnk_18 >> 0x10) {
                return;
            }
            v4 = ((struct Unkov027_020d8e40Z * (*) (...)) func_ov027_020da634)();
            v5 = ((s32(*)(...)) func_ov027_020d8a74)(a0->mUnk_0a);
            v6 = v5;
            v7 = v5;
            sp0 = ((s32(*)(...)) func_ov027_020d8a84)(a0->mUnk_0a);
            v8 = v7;
            v9 = v4;
            v10 = 0;
            sp2 = sp0;
            do {
                v11 = v9->mUnk_00;
                if (v11 == v8) {
                    v12 = &v4[v10];
                    v12->mUnk_06 = a0->mUnk_10;
                    v12->mUnk_0a = 1;
                    return;
                }
                if (v11 == 0) {
                    v13 = sp2;
                    v4[v10].mUnk_00 = v8;
                    v14 = &v4[v10];
                    v14->mUnk_04 = v13;
                    v14->mUnk_06 = a0->mUnk_10;
                    v14->mUnk_0a = 1;
                    return;
                }
                v10++;
                v9++;
            } while (v10 < 1);
            return;
        }
        if (v3 != 9) {
            return;
        }
        ((struct Unkov027_020d8ad8_3 * (*) (...)) func_ov027_020d8ad8)(a0->mUnk_10);
        return;
    }
    ((s32(*)(...)) func_ov027_020daa80)(v1);
    ((s32(*)(...)) func_ov027_020d8a60)();
}

void func_ov027_020d914c(void) {
    func_ov027_020d8c10();
    if (func_ov027_020dac20() != 0) {
        return;
    }
    func_ov027_020d8a60();
}

struct Unkov027_020d9168 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2c];
    /* 36 */ u16 mUnk_36;
};

struct Unkov027_020d9168Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[13];
};

s32 func_ov027_020dac50(...);
s32 func_ov027_020da67c(...);
s32 func_ov027_020d9030(...);

s32 func_ov027_020d9168(struct Unkov027_020d9168 *a0) {
    struct Unkov027_020da5a8_2 *v1;
    struct Unkov027_020d9168Z_2 *v2;
    s32 v3;
    s32 v4;
    struct Unkov027_020d9168Z_2 *v5;
    struct Unkov027_020d9168Z_2 *v6;
    s32 v7;

    v1 = func_ov027_020da5a8();
    v2 = (Unkov027_020d9168Z_2 *) (func_ov027_020da628());
    if (func_ov027_020d8a98() != 0) {
        return 1;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    for (; v4 < 1; v4++) {
        if (v5->mUnk_00 != 0) {
            v3 = 1;
            break;
        }
        v5++;
    }
    if (v3 != 0 && *(u16 *) ((u8 *) v2 + 0x38) == 0) {
        if (func_ov027_020dac50() == 0) {
            func_ov027_020d8a60();
        }
        return 1;
    }
    DC_InvalidateRange(v1, 0xc0);
    func_ov027_020da628();
    func_ov027_020daa98();
    if (a0->mUnk_36 >= 8 && v1->mUnk_44 == func_ov027_020da67c() &&
        func_ov027_020da68c() == ((u32) (v1->mUnk_50 << 0x18) >> 0x18) &&
        func_ov027_020da6a4() >= (u32) ((u32) (v1->mUnk_50 << 0x14) >> 0x1c) &&
        func_ov027_020da6bc() == v1->mUnk_54 >> 0x10) {
        if (func_ov027_020d9030(a0, v1) != 0) {
            v6 = (Unkov027_020d9168Z_2 *) (func_ov027_020da628());
            v7 = *(u8 *) ((u8 *) v6 + 0x3a) + 1;
            *(u8 *) ((u8 *) v6 + 0x3a) = v7;
            if ((u32) (v7 & 0xff) > 0x1c && ((s32(*)(...)) func_ov027_020dac50)(v6) == 0) {
                func_ov027_020d8a60();
                return 1;
            }
        } else {
            if (func_ov027_020dac50() == 0) {
                func_ov027_020d8a60();
            }
            return 1;
        }
    }
    return 0;
}

struct Unkov027_020d92b8Z {
    /* 00 */ u8 pad_00[0x3b];
    /* 3b */ u8 mUnk_3b;
};

// non-matching: size: 8 bytes larger (0xa8 vs 0xa0); 15 words differ (first +0x98)
void func_ov027_020d92b8(struct Unkov027_020d9168 *a0) {
    s32 v1;
    struct Unkov027_020d92b8Z *v2;
    s32 v3;

    ((s32(*)(...)) func_ov027_020daa84)(a0->mUnk_08);
    v1 = a0->mUnk_02;
    if (v1 == 0) {
        ((s32(*)(...)) func_ov027_020daa88)(((struct Unkov027_020da5a8_2 * (*) (...)) func_ov027_020da5a8)());
        ((struct Unkov027_020eacdc_3 * (*) (...)) func_ov027_020da4ec)(6);
        if (((s32(*)(...)) func_ov027_020d8a98)() != 0) {
            return;
        }
        if (((s32(*)(...)) func_ov027_020da524)() == 1) {
            v2 = ((struct Unkov027_020d92b8Z * (*) (...)) func_ov027_020da628)();
            v2->mUnk_3b = (v2->mUnk_3b & ~0xf0) | 0x10;
        }
        v3 = a0->mUnk_08;
        if (v3 != 4) {
            if (v3 == 5) {
                if (((s32(*)(...)) func_ov027_020d9168)(a0) != 0) {
                    return;
                }
                ((s32(*)(...)) func_ov027_020d914c)();
                return;
            }
            ((s32(*)(...)) func_ov027_020daa80)(a0->mUnk_02);
            ((s32(*)(...)) func_ov027_020d8a60)();
            return;
        }
        ((s32(*)(...)) func_ov027_020d914c)();
        return;
    }
    ((s32(*)(...)) func_ov027_020daa80)(v1);
    ((s32(*)(...)) func_ov027_020d8a60)();
}

struct Unkov027_020d9358 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

struct Unkov027_020d9358Z_2 {
    /* 00 */ u8 pad_00[0x3b];
    /* 3b */ u8 mUnk_3b;
};

s32 func_ov027_020dac78(...);

void func_ov027_020d9358(struct Unkov027_020d9358 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 == 0) {
        func_ov027_020da4ec(7);
        if (func_ov027_020d8a98() != 0) {
            return;
        }
        if (func_ov027_020da524() != 1) {
            return;
        }
        if ((u32) (((struct Unkov027_020d9358Z_2 * (*) (...)) func_ov027_020da628)()->mUnk_3b << 0x18) >> 0x1c != 2) {
            return;
        }
        if (func_ov027_020dac78() == 0) {
            func_ov027_020d8a60();
            return;
        }
        func_ov027_020da4ec(3);
        return;
    }
    func_ov027_020daa80(v1);
    func_ov027_020d8a60();
}

struct Unkov027_020d93cc {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

// non-matching: size: 4 bytes larger (0xd4 vs 0xd0); 18 words differ (first +0x58)
void func_ov027_020d93cc(struct Unkov027_020d93cc *a0) {
    s32 v1;
    s32 v2;

    func_ov027_020daa84(a0->mUnk_08);
    v1 = a0->mUnk_02;
    if (v1 == 0) {
        func_ov027_020da4ec(9);
        if (func_ov027_020d8a98() != 0) {
            return;
        }
        v2 = a0->mUnk_08;
        switch (v2) {
            case 6:
                return;
            case 8:
                return;
            case 7:
                func_ov027_020da5b8(a0->mUnk_0a);
                func_ov027_020da5dc(1);
                func_ov027_020da5f0(0);
                if (func_ov027_020dacf8() != 0) {
                    return;
                }
                func_ov027_020d8a60();
                return;
            case 9:
                if (func_ov027_020da5cc() != 0) {
                    func_ov027_020da5f0(1);
                }
                func_ov027_020da5dc(0);
                return;
        }
        func_ov027_020daa80(a0->mUnk_02);
        func_ov027_020d8a60();
        return;
    }
    func_ov027_020daa80(v1);
    func_ov027_020d8a60();
}
