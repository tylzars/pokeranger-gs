#include "main/code_0201c47c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020179ac.h"
#include "main/code_0201b7f8.h"
#include "main/code_0201e2f0.h"
#include "main/code_02016094.h"
#include "main/code_0201ab68.h"
#include "code_020744a4.h"
#include "main/code_02022000.h"

u8 data_020a2e70[8] = "Init";
u8 data_020a2e84[16] = "InitGraphics";

void func_0201c47c(struct Unk0201b7f8Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    a0->mUnk_78 = v1;
    if (a1 > 0) {
        do {
            func_0201bfb8(a0, 2, 1, 0);
            func_02017fe0((struct Unk02017fe0Y *) a0->mUnk_00);
            v1++;
        } while (v1 < a1);
    }
    for (v2 = 0; v2 < a2; v2++) {
        func_0201bfb8(a0, 2, 1, 1);
    }
    a0->mUnk_78 = 1;
}

s32 func_0201c510(struct Unk0201b7f8Y *a0) {
    return a0->mUnk_04;
}

s32 func_0201c518(struct Unk0201b7f8Y *a0) {
    return a0->mUnk_08;
}

UnkStruct_0201c520::UnkStruct_0201c520() {
    ((s32(*)(...)) func_02006cf8)((s32) this);
    ((s32(*)(...)) func_02006cf8)((s32) this + 0x50);
    ((s32(*)(...)) func_02094fd8)((s32) this + 0x98, 3, 0x108, func_02007b00, func_02007b04);
    func_0200a82c((void *) ((s32) this + 0x3dc));
    func_0200ab40((void *) ((s32) this + 0x438));
    func_0200b248((struct Unk0200b248Z *) ((s32) this + 0x4b0));
    ((s32(*)(...)) func_02094fd8)((s32) this + 0x540, 4, 0x88, func_0200b248, func_0200b294);
    ((s32(*)(...)) func_02094fd8)((s32) this + 0x780, 2, 0x88, func_0200b248, func_0200b294);
    func_0201e44c((struct Unk0201e4f0 *) ((s32) this + 0x8bc));
}

UnkStruct_0201c520::~UnkStruct_0201c520() {
    func_0201e4ac((struct Unk0201e4f0 *) ((s32) this + 0x8bc));
    func_02095118((void *) ((s32) this + 0x780), 2, 0x88, (s32(*)(...)) func_0200b294);
    func_02095118((void *) ((s32) this + 0x540), 4, 0x88, (s32(*)(...)) func_0200b294);
    func_0200b294((void *) ((s32) this + 0x4b0));
    func_0200ab6c((s32) this + 0x438);
    func_0200a854((void *) ((s32) this + 0x3dc));
    func_02095118((void *) ((s32) this + 0x98), 3, 0x108, (s32(*)(...)) func_02007b04);
    func_02006d08((void **) ((s32) this + 0x50));
    func_02006d08((void **) this);
}

typedef s32 (*FN)(...);
extern u8 data_020a2e70[];
extern u8 data_020a2ed8[];
s32 func_0201d7e4(...);
s32 func_0201c9b0(...);

// non-matching: size, frame: 24 bytes larger (0x36c vs 0x354); 95 words differ (first +0x0)
void func_0201c65c(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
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
    u32 v15;
    s32 v16;

    v1 = a3;
    v2 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_020aa2d4)) + 8);
    ((s32(*)(...)) func_02008e30)((s32) ((u8 *) &data_020aa714), 1, 0, 0xe, 0x1000117);
    ((s32(*)(...)) func_02008e30)((s32) ((u8 *) &data_020aa714), 1, 0, 0xf, 0x1000116);
    ((s32(*)(...)) func_02002960)(*(s32 *) ((u8 *) ((u8 *) &data_020aa2d4)), v2, (s32) data_020a2ed8, 0x5a,
                                  (s32) data_020a2e70);
    v3 = (s32) a0 + 0x50;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v3) + 8))(v3, 3);
    ((s32(*)(...)) func_02006de4)((s32) a0 + 0x50, 0, 0, -0xf8fffd00, 0x1e, 4, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0,
                                  0);
    ((s32(*)(...)) func_02006de4)((s32) a0 + 0x50, 1, 0, -0xf8fffd00, 0x1e, 2, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0,
                                  0);
    ((s32(*)(...)) func_02006de4)((s32) a0 + 0x50, 2, 0, -0xf8fffd00, 0xf, 2, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0,
                                  0);
    v4 = 0;
    *(s32 *) ((u8 *) a0 + 0x3d8) = a2;
    v5 = 0;
    v6 = 0;
    v7 = a0;
    v8 = (s32) a0 + 0x98;
    do {
        v9 = *(s32 *) ((u8 *) a0 + 0x5c);
        v10 = *(s32 *) ((u8 *) a0 + 0x58) + v6 * 0x3c;
        v11 = *(s32 *) ((u8 *) v10 + 0x30) * *(s32 *) ((u8 *) v10 + 0x34);
        v12 = *(s32 *) ((u8 *) v9 + (v6 << 5) + 0xc);
        if (v4 < v12) {
            v4 = v12;
        }
        if (v5 < v11) {
            v5 = v11;
        }
        v13 = 0;
        if (v12 > 0) {
            do {
                v14 = v7 + (v13 << 2);
                v13++;
                *(s32 *) ((u8 *) v14 + 0xbc) =
                    (u32) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v9 + (v6 << 5)) + v13 * 8) << 0x10) >> 0x1e;
                v15 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x5c) + (v6 << 5)) + v13 * 8);
                *(s32 *) ((u8 *) v14 + 0xe4) = v15 >> 0x1e;
                v9 = *(s32 *) ((u8 *) a0 + 0x5c);
            } while (v13 < *(s32 *) ((u8 *) v9 + (v6 << 5) + 0xc));
        }
        v16 = v9 + (v6 << 5);
        ((s32(*)(...)) func_02007b08)(v8, *(s32 *) ((u8 *) a0 + 0x58) + v6 * 0x3c, *(s32 *) ((u8 *) v16 + 0xc),
                                      *(s32 *) ((u8 *) v16 + 0x18));
        v6++;
        v7 += 0x108;
        v8 += 0x108;
    } while (v6 < 3);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 8))(a0, 1);
    ((s32(*)(...)) func_02006de4)(a0, 0, 0, (v4 << 3) + 0x7000300, 9, 2, 8, 0xc0, v5 + 0x300, -1, 0, 0xe, 0x1000115, 0,
                                  0);
    *(s32 *) ((u8 *) a0 + 0x3d4) = 0;
    func_0201d7e4(a0);
    ((s32(*)(...)) func_0201e4ec)((s32) a0 + 0x8bc);
    if (a1 < 0) {
        return;
    }
    func_0201c9b0(a0, a1, v1);
}

struct Unk0201c9b0Z {
    /* 000 */ s32 pad_00[247];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 mUnk_3e0[0x1c];
    /* 3fc */ u8 mUnk_3fc[0x1c];
    /* 418 */ u8 mUnk_418[0x1c];
    /* 434 */ s32 mUnk_434;
};

struct Unk0201c9b0Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_020a2e84[];

// non-matching: pool, order: 20 words differ (first +0x44)
void func_0201c9b0(struct Unk0201c9b0Z *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    a0->mUnk_434 = a1;
    v1 = (*(struct Unk0201c9b0Y **) &data_020aa2d4)->mUnk_08;
    ((s32(*)(...)) func_02002960)((*(struct Unk0201c9b0Y **) &data_020aa2d4), 0, ((u8 *) &data_020a2ed8), 0xa2,
                                  data_020a2e84);
    a0->mUnk_3dc = a0->mUnk_434;
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_3dc, a0->mUnk_3e0, 0x1902, 0);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_3dc, a0->mUnk_3fc, 0x1904, 0);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_3dc, a0->mUnk_418, 0x1903, 0);
    ((s32(*)(...)) DC_StoreAll)();
    ((s32(*)(...)) func_0200a910)(&a0->mUnk_3dc, 0, 0, 0);
    ((s32(*)(...)) func_0200a988)(&a0->mUnk_3dc, 0, 0, 0);
    ((s32(*)(...)) func_0200aa00)(&a0->mUnk_3dc, 0, 0x1a0, 0x20);
    ((s32(*)(...)) func_0200a8e0)(&a0->mUnk_3dc);
    ((s32(*)(...)) func_0200a8f0)(&a0->mUnk_3dc);
    ((s32(*)(...)) func_0200a900)(&a0->mUnk_3dc);
    ((s32(*)(...)) func_02002960)((*(struct Unk0201c9b0Y **) &data_020aa2d4), v1, ((u8 *) &data_020a2ed8), 0xb3,
                                  data_020a2e84);
    v2 = a0->mUnk_434;
    if (a2 != 0) {
        switch (v2) {
            case 0:
                *(vu16 *) 0x4000008 = *(vu16 *) 0x4000008 & ~3;
                *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 1;
                ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 1, 2, 0x1d, 2);
                break;
            case 1:
                *(vu16 *) 0x400000a = *(vu16 *) 0x400000a & ~3;
                *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 1;
                ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 2, 1, 0x1d, 2);
                break;
            case 2:
                *(vu16 *) 0x400000c = *(vu16 *) 0x400000c & ~3;
                *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 1;
                ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 4, 1, 0x1d, 2);
                break;
            case 3:
                *(vu16 *) 0x400000e = *(vu16 *) 0x400000e & ~3;
                *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 1;
                ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 8, 1, 0x1d, 2);
                break;
        }
    } else {
        switch (v2) {
            case 0:
                ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 1, 2, 0x1d, 2);
                break;
            case 1:
                ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 2, 1, 0x1d, 2);
                break;
            case 2:
                ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 4, 1, 0x1d, 2);
                break;
            case 3:
                ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 8, 1, 0x1d, 2);
                break;
        }
    }
}

void func_0201ccb8(struct Unk0201ccb8Z *a0, s32 a1, s32 a2) {
    a0->mUnk_3c4 = 1;
    a0->mUnk_48 = a1;
    a0->mUnk_4c = a2;
}

struct Unk0201ccccZ {
    /* 00 */ s32 mUnk_00[6];
};

extern u8 data_02096c40[];
s32 func_0202208c(...);
s32 func_0201dad8(...);

// non-matching: size: 12 bytes larger (0x1ec vs 0x1e0); 32 words differ (first +0x74)
void func_0201cccc(void *a0, struct Unk02026704Y *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 spc[24];

    *(s32 *) ((u8 *) a0 + 0x3d0) = 0;
    *(s32 *) ((u8 *) a0 + 0x3cc) = 0;
    *(s32 *) ((u8 *) a0 + 0x3d4) = 1;
    *(s32 *) ((u8 *) a0 + 0x3b0) = a3;
    *(s32 *) ((u8 *) a0 + 0x3b4) = a4;
    *(s32 *) ((u8 *) a0 + 0x3b8) = a5;
    *(s32 *) ((u8 *) a0 + 0x3bc) = a6;
    *(s32 *) ((u8 *) a0 + 0x3c0) = a7;
    *(s32 *) ((u8 *) a0 + 0x3c8) = a8;
    *(s32 *) ((u8 *) a0 + 0x8a8) = 0;
    *(s32 *) ((u8 *) a0 + 0x8ac) = 0;
    *(s32 *) ((u8 *) a0 + 0x8b0) = 0;
    *(s32 *) ((u8 *) a0 + 0x8b4) = 0;
    *(s32 *) ((u8 *) a0 + 0x8b8) = 0;
    if (*(s32 *) ((u8 *) a0 + 0x3c0) == 1) {
        v1 = *(s32 *) ((u8 *) a0 + 0x3d8);
        switch (v1) {
            case 0:
                func_0202208c((s32) ((u8 *) &data_020b617c), 1);
                break;
            case 1:
                func_0202208c((s32) ((u8 *) &data_020b617c), 0xe6);
                break;
            case 2:
                func_0202208c((s32) ((u8 *) &data_020b617c), 1);
                break;
        }
    }
    v3 = ((s32(*)(...)) func_0200918c)(&data_020aa770, a1, a2);
    *(struct Unk0201ccccZ *) ((u8 *) ((s32) spc)) = *(struct Unk0201ccccZ *) ((u8 *) data_02096c40);
    v4 = *(s32 *) ((u8 *) a0 + 0x3b0);
    ((s32(*)(...)) func_02007228)((s32) a0 + 0x50, v4, 8,
                                  *(s32 *) ((u8 *) ((s32) spc) + *(s32 *) ((u8 *) a0 + 0x3b4) * 0xc + (v4 << 2)));
    if (*(s32 *) ((u8 *) a0 + 0x3c4) == 1) {
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x1c))(a0, 0, 0);
        ((s32(*)(...)) func_02007228)(a0, 0, 8, 0x8a);
        v5 = ((s32(*)(...)) func_0200918c)(&data_020aa770, *(s32 *) ((u8 *) a0 + 0x48), *(s32 *) ((u8 *) a0 + 0x4c));
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0xc))(a0, 0, 0x24, 0, 1, v5, 1);
    } else {
        ((s32(*)(...)) func_02007228)(a0, 0, 8, 0xc0);
    }
    ((s32(*)(...)) func_02007ba8)(*(s32 *) ((u8 *) a0 + 0x3b0) * 0x108 + ((s32) a0 + 0x98), 2, 0, 1, v3);
    v6 = *(s32 *) ((u8 *) a0 + 0x3b0);
    if (v6 == 2) {
        ((s32(*)(...)) func_0200724c)((s32) a0 + 0x50, v6, 1);
    }
    func_0201dad8(a0);
    *(s32 *) ((u8 *) a0 + 0x3c4) = 0;
}

s32 func_0201ceac(struct Unk0201ceacY *a0) {
    return func_02008b64(&a0->mUnk_98[a0->mUnk_3b0]);
}

struct Unk0200b8f8_4 {
    /* 00 */ struct Unk0201eb90_3 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201eb90_3 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ u8 mUnk_38[0x14];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ u8 mUnk_54[0x14];
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0xc];
};

struct Unk0201e4f0_3 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk0201eb90_3 mUnk_10;
    /* 088 */ struct Unk0201eb90_3 mUnk_88;
    /* 100 */ struct Unk0201eb90_3 mUnk_100;
    /* 178 */ u8 pad_178[0x78];
    /* 1f0 */ struct Unk0200b8f8_4 mUnk_1f0;
    /* 278 */ struct Unk0200b8f8_4 mUnk_278;
    /* 300 */ struct Unk0200b8f8_4 mUnk_300;
    /* 388 */ struct Unk0200b8f8_4 mUnk_388;
    /* 410 */ struct Unk0200b8f8_4 mUnk_410;
    /* 498 */ struct Unk0200b8f8_4 mUnk_498;
    /* 520 */ struct Unk0200b8f8_4 mUnk_520;
    /* 5a8 */ struct Unk0200b8f8_4 mUnk_5a8;
    /* 630 */ struct Unk0200b8f8_4 mUnk_630;
    /* 6b8 */ struct Unk0200b8f8_4 mUnk_6b8;
    /* 740 */ struct Unk0200b8f8_4 mUnk_740;
    /* 7c8 */ struct Unk0200b8f8_4 mUnk_7c8;
    /* 850 */ u8 pad_850[0x220];
    /* a70 */ s32 mUnk_a70;
    /* a74 */ s32 mUnk_a74;
    /* a78 */ s32 mUnk_a78;
    /* a7c */ s32 mUnk_a7c;
    /* a80 */ s32 mUnk_a80;
    /* a84 */ s32 mUnk_a84;
    /* a88 */ s32 mUnk_a88;
    /* a8c */ s32 mUnk_a8c;
    /* a90 */ s32 mUnk_a90;
    /* a94 */ s32 mUnk_a94;
    /* a98 */ s32 mUnk_a98;
    /* a9c */ s32 mUnk_a9c;
    /* aa0 */ s32 mUnk_aa0;
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ s32 mUnk_aa8;
    /* aac */ s32 mUnk_aac;
    /* ab0 */ s32 mUnk_ab0;
    /* ab4 */ s32 mUnk_ab4;
    /* ab8 */ s32 mUnk_ab8;
    /* abc */ s32 mUnk_abc;
    /* ac0 */ s32 mUnk_ac0;
    /* ac4 */ s32 mUnk_ac4;
    /* ac8 */ s32 mUnk_ac8;
    /* acc */ s32 mUnk_acc;
    /* ad0 */ u8 pad_ad0[0x20];
    /* af0 */ s32 mUnk_af0;
};

struct Unk0201dcc0 {
    /* 00 */ u8 pad_00[0x88];
};

struct Unk0200724c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0200724cB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0200b874_2 {
    /* 00 */ struct Unkov030_020d5294B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x70];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
};

struct Unk02007b08_2 {
    /* 00 */ struct Unk02007b08B *mUnk_00;
    /* 04 */ struct Unk02007b08B *mUnk_04;
    /* 08 */ struct Unk02007ba8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x54];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x18];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ u8 pad_e0[0x28];
};

struct Unk02006d08 {
    /* 0000 */ struct Unk020a20ec *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x38];
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ struct Unk0200724c mUnk_50;
    /* 0064 */ u8 pad_64[0x34];
    /* 0098 */ struct Unk02007b08_2 mUnk_98[3];
    /* 03b0 */ s32 mUnk_3b0;
    /* 03b4 */ s32 mUnk_3b4;
    /* 03b8 */ s32 mUnk_3b8;
    /* 03bc */ s32 mUnk_3bc;
    /* 03c0 */ s32 mUnk_3c0;
    /* 03c4 */ s32 mUnk_3c4;
    /* 03c8 */ s32 mUnk_3c8;
    /* 03cc */ s32 mUnk_3cc;
    /* 03d0 */ s32 mUnk_3d0;
    /* 03d4 */ s32 mUnk_3d4;
    /* 03d8 */ s32 mUnk_3d8;
    /* 03dc */ u8 pad_3dc[0x58];
    /* 0434 */ s32 mUnk_434;
    /* 0438 */ u8 pad_438[0x78];
    /* 04b0 */ u8 mUnk_4b0[0x88];
    /* 0538 */ s32 mUnk_538;
    /* 053c */ s32 mUnk_53c;
    /* 0540 */ struct Unk0201dcc0 mUnk_540;
    /* 05c8 */ u8 pad_5c8[0x1b8];
    /* 0780 */ struct Unk0200b874_2 mUnk_780;
    /* 0808 */ struct Unk0200b874_2 mUnk_808;
    /* 0890 */ s32 mUnk_890;
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ s32 mUnk_8a8;
    /* 08ac */ s32 mUnk_8ac;
    /* 08b0 */ s32 mUnk_8b0;
    /* 08b4 */ s32 mUnk_8b4;
    /* 08b8 */ s32 mUnk_8b8;
    /* 08bc */ struct Unk0201e4f0_3 mUnk_8bc;
    /* 13b0 */ s32 mUnk_13b0;
};

struct Unkov002_0210b5bc_12 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_13 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8E_13 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_13 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8C_13 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_13 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_16 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_13 mUnk_148;
};

struct Unk02057ec8F_13 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_13 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_13 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_16 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_13 mUnk_148;
};

struct Unkov003_020e3874B_13 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_12 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_13 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_13 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_13 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_16 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_13 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_13 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_16 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_16 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02058a20G_12 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_13 {
    /* 000 */ struct Unkov002_020ec5d8_13 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_12 *mUnk_108;
    /* 10c */ struct Unk020b617c_12 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_13 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_12 *mUnk_08;
    /* 0c */ struct Unk020b617c_12 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_16 mUnk_58[1];
};

struct Unk02013d90_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_33 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02052a1c_17 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_17 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_17 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_33 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_33 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_15 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_15 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_15 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_15 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_15 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_17 mUnk_1f8;
};

struct Unk020b617c_12 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_33 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_16 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_14 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_15 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_16 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_15 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_13 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_13 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_12 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_13 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_13 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_13 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_13 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_13 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_12 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unk0202208c_3 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

s32 func_0201de40(...);

void func_0201cec8(struct Unk02006d08 *a0) {
    s32 v1;
    struct Unk020b617c_12 *v2;

    a0->mUnk_3d4 = 0;
    func_02007c28((struct Unk02007b08 *) &a0->mUnk_98[a0->mUnk_3b0]);
    func_0201de40(a0, 0, 5, 0x20, 5, 0, 0);
    func_0201de40(a0, 0, 5, 0x20, 7, 0, 0x11);
    if (a0->mUnk_3c0 != 1) {
        return;
    }
    v1 = a0->mUnk_3d8;
    v2 = ((struct Unk020b617c_12 *) &data_020b617c);
    switch (v1) {
        case 0:
            ((struct Unk0202208c_3 * (*) (...)) func_0202208c)(v2, 3);
            break;
        case 1:
            ((struct Unk0202208c_3 * (*) (...)) func_0202208c)(v2, 0xe7);
            break;
        case 2:
            ((struct Unk0202208c_3 * (*) (...)) func_0202208c)(v2, 3);
            break;
    }
}
