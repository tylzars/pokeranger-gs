#include "main/code_0201e2f0.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_0201d73c.h"
#include "main/code_0201ef60.h"
#include "main/code_0201f1a8.h"
#include "main/code_0201f814.h"
#include "main/code_0201ab68.h"
#include "main/code_02022000.h"

struct Unk0201e2f0Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_020a2ea4[];
extern u8 data_020a2ed8[];

u8 data_020a2ea4[16] = "LoadSaveButton";

void func_0201e2f0(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    func_0200abfc(a0 + 0x438);
    func_0200ac0c(a0 + 0x438);
    v1 = (*(struct Unk0201e2f0Z **) &data_020aa2d4)->mUnk_08;
    func_02002960((*(struct Unk0201e2f0Z **) &data_020aa2d4), 0, data_020a2ed8, 0x503, data_020a2ea4);
    func_0200b0dc((void *) (a0 + 0x438), 0x1905);
    func_0200b0dc((void *) (a0 + 0x454), 0x1906);
    DC_StoreAll();
    func_0200ac1c((struct Unk0200ac1c *) (a0 + 0x438), 0, 0, 0, 0);
    ((s32(*)(...)) func_0200aca8)(a0 + 0x438, 0, 0, 0, 0x60);
    func_0200abe0((void *) (a0 + 0x438));
    func_0200abec(a0 + 0x438);
    func_0200b0dc((void *) (a0 + 0x470), 0x1907);
    func_0200b0dc((void *) (a0 + 0x48c), 0x1908);
    v2 = a0 + 0x438;
    *(s32 *) ((u8 *) a0 + 0x4b0) = v2;
    v3 = 0;
    v4 = a0;
    do {
        v3++;
        *(s32 *) ((u8 *) v4 + 0x540) = v2;
        v4 += 0x88;
    } while (v3 < 4);
    *(s32 *) ((u8 *) a0 + 0x780) = v2;
    *(s32 *) ((u8 *) a0 + 0x808) = v2;
    func_02002960((*(struct Unk0201e2f0Z **) &data_020aa2d4), v1, data_020a2ed8, 0x520, data_020a2ea4);
    *(s32 *) ((u8 *) a0 + 0x13b0) = 1;
}

s32 func_0201e44c(struct Unk0201e4f0 *a0) {
    func_02094fd8(&a0->mUnk_10, 4, 0x78, (s32(*)(...))((s32) func_0200ab40), (s32(*)(...))((s32) func_0200ab6c));
    func_02094fd8(&a0->mUnk_1f0, 0x10, 0x88, (s32(*)(...))((s32) func_0200b248), (s32(*)(...))((s32) func_0200b294));
    return (s32) a0;
}

s32 func_0201e4ac(struct Unk0201e4f0 *a0) {
    func_02095118(&a0->mUnk_1f0, 0x10, 0x88, (s32(*)(...)) func_0200b294);
    func_02095118(&a0->mUnk_10, 4, 0x78, (s32(*)(...)) func_0200ab6c);
    return (s32) a0;
}

void func_0201e4ec(s32 a0) {}

void func_0201e4f0(struct Unk0201e4f0 *a0) {
    s32 v3;
    struct Unk0200b2c0 *v2;
    s32 v1;

    v1 = a0->mUnk_00 - 0x16;
    switch (v1) {
        case 0:
        case 1:
            func_0201f1a8(a0);
            break;
        case 2:
            func_0201f814(a0);
            break;
        case 3:
            func_0201f838(a0);
            break;
        default:
            func_0201ef60(a0);
            break;
    }
    if (a0->mUnk_af0 == 0) {
        return;
    }
    v2 = &a0->mUnk_1f0;
    v3 = 0;
    do {
        func_0200b2c0(v2);
        v3++;
        v2++;
    } while (v3 < 0x10);
}

struct Unk0200b95c_2 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unk0201e56cB_2 {
    /* 00 */ u8 pad_00[0x8];
};

struct Unk0201e56c_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1e8];
    /* 1f0 */ struct Unk0200b95c_2 mUnk_1f0;
    /* 278 */ u8 pad_278[0x7f8];
    /* a70 */ struct Unk0201e56cB_2 mUnk_a70;
    /* a78 */ u8 pad_a78[0x78];
    /* af0 */ s32 mUnk_af0;
};

struct Unk020aa7d4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

void func_0201e56c(struct Unk0201e56c_2 *a0) {
    struct Unk020aa7d4_2 *gp;
    s32 v3;

    if (a0->mUnk_af0 == 0) {
        return;
    }
    struct Unk0201e56cB_2 *v1 = &a0->mUnk_a70;
    struct Unk0200b95c_2 *v2 = &a0->mUnk_1f0;
    v3 = 0;
    gp = (struct Unk020aa7d4_2 *) &data_020aa7d4;
    for (; v3 < 0x10; v3++) {
        func_0200b95c((struct Unk0200b95c *) v2, *(volatile s32 *) 0x4000000 & 0x300010, (struct Unk0200b91c *) gp,
                      (void *) v1);
        v1++;
        v2++;
    }
}

void func_0201e5cc(struct Unk0201e4f0 *a0, s32 a1) {
    s32 v1;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = 1;
    v1 = a0->mUnk_00 - 0x16;
    switch (v1) {
        case 0:
        case 1:
            func_0201e788(a0);
            break;
        case 2:
            func_0201e964(a0);
            break;
        case 3:
            func_0201e9a8(a0);
            break;
        default:
            func_0201e65c(a0);
            break;
    }
}

void func_0201e620(struct Unk0201e4f0 *a0) {
    s32 v2;
    struct Unk0201eb90 *v1;

    v1 = &a0->mUnk_10;
    v2 = 0;
    do {
        func_0200abfc((s32) v1);
        func_0200ac0c((s32) v1);
        v2++;
        v1++;
    } while (v2 < 4);
    a0->mUnk_04 = 0;
}

void func_0201e65c(struct Unk0201e4f0 *a0) {
    s32 v1;

    a0->mUnk_08 = 1;
    a0->mUnk_0c = 0;
    v1 = data_020aa2d4->mUnk_08;
    func_0200b0dc(&a0->mUnk_10, 0x1000171);
    func_0200b0dc(a0->mUnk_10.mUnk_1c, 0x1000172);
    func_0200b0dc(a0->mUnk_10.mUnk_38, 0x1000173);
    func_0200b0dc(a0->mUnk_10.mUnk_54, 0x1000174);
    func_0200b0dc(&a0->mUnk_88, (a0->mUnk_00 << 2) + 0x1000181);
    func_0200b0dc(a0->mUnk_88.mUnk_1c, (a0->mUnk_00 << 2) + 0x1000182);
    func_0200b0dc(a0->mUnk_88.mUnk_38, (a0->mUnk_00 << 2) + 0x1000183);
    func_0200b0dc(a0->mUnk_88.mUnk_54, (a0->mUnk_00 << 2) + 0x1000184);
    func_0200b0dc(&a0->mUnk_100, 0x24d2);
    func_0200b0dc(a0->mUnk_100.mUnk_1c, 0x24d3);
    func_0200b0dc(a0->mUnk_100.mUnk_38, 0x24d4);
    func_0200b0dc(a0->mUnk_100.mUnk_54, 0x24d5);
    if (v1 != 0) {
        a0->mUnk_af0 = 0;
        return;
    }
    func_0201ea34(a0);
    a0->mUnk_af0 = 1;
}

void func_0201e788(struct Unk0201e4f0 *a0) {
    s32 v1;

    a0->mUnk_08 = 0xa;
    a0->mUnk_0c = 0;
    v1 = data_020aa2d4->mUnk_08;
    if (a0->mUnk_00 == 0x16) {
        func_0200b0dc(&a0->mUnk_10, 0x1000175);
        func_0200b0dc(a0->mUnk_10.mUnk_1c, 0x1000176);
        func_0200b0dc(a0->mUnk_10.mUnk_38, 0x1000177);
        func_0200b0dc(a0->mUnk_10.mUnk_54, 0x1000178);
        func_0200b0dc(&a0->mUnk_88, 0x24d6);
        func_0200b0dc(a0->mUnk_88.mUnk_1c, 0x24d7);
        func_0200b0dc(a0->mUnk_88.mUnk_38, 0x24d8);
        func_0200b0dc(a0->mUnk_88.mUnk_54, 0x24d9);
        func_0200b0dc(&a0->mUnk_100, 0x24da);
        func_0200b0dc(a0->mUnk_100.mUnk_1c, 0x24db);
        func_0200b0dc(a0->mUnk_100.mUnk_38, 0x24dc);
        func_0200b0dc(a0->mUnk_100.mUnk_54, 0x24dd);
    } else {
        func_0200b0dc(&a0->mUnk_10, 0x1000179);
        func_0200b0dc(a0->mUnk_10.mUnk_1c, 0x100017a);
        func_0200b0dc(a0->mUnk_10.mUnk_38, 0x100017b);
        func_0200b0dc(a0->mUnk_10.mUnk_54, 0x100017c);
        func_0200b0dc(&a0->mUnk_88, 0x24de);
        func_0200b0dc(a0->mUnk_88.mUnk_1c, 0x24df);
        func_0200b0dc(a0->mUnk_88.mUnk_38, 0x24e0);
        func_0200b0dc(a0->mUnk_88.mUnk_54, 0x24e1);
        func_0200b0dc(&a0->mUnk_100, 0x24e2);
        func_0200b0dc(a0->mUnk_100.mUnk_1c, 0x24e3);
        func_0200b0dc(a0->mUnk_100.mUnk_38, 0x24e4);
        func_0200b0dc(a0->mUnk_100.mUnk_54, 0x24e5);
    }
    if (v1 != 0) {
        a0->mUnk_af0 = 0;
        return;
    }
    func_0201eb90(a0);
    a0->mUnk_af0 = 1;
}

s32 func_0201e964(struct Unk0201e4f0 *a0) {
    a0->mUnk_08 = 1;
    a0->mUnk_0c = 0;
    if (data_020aa2d4->mUnk_08 != 0) {
        a0->mUnk_af0 = 0;
        return (s32) a0;
    }
    func_0201ee9c();
    a0->mUnk_af0 = 1;
    return 1;
}

void func_0201e9a8(struct Unk0201e4f0 *a0) {
    s32 v1;

    a0->mUnk_08 = 1;
    a0->mUnk_0c = 0;
    v1 = data_020aa2d4->mUnk_08;
    func_0200b0dc(&a0->mUnk_10, 0x100017d);
    func_0200b0dc(a0->mUnk_10.mUnk_1c, 0x100017e);
    func_0200b0dc(a0->mUnk_10.mUnk_38, 0x100017f);
    func_0200b0dc(a0->mUnk_10.mUnk_54, 0x1000180);
    if (v1 != 0) {
        a0->mUnk_af0 = 0;
        return;
    }
    func_0201eea0(a0);
    a0->mUnk_af0 = 1;
}

s32 func_02021968(...);
s32 func_02021b1c(...);

// non-matching: regs: 6 words differ (first +0x98)
void func_0201ea34(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    ((s32(*)(...)) DC_StoreAll)();
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = (s32) a0 + 0x10;
    do {
        v1 += ((s32(*)(...)) func_0200ac1c)(v4, 0, 0, v1, 0);
        v2 += ((s32(*)(...)) func_0200aca8)(v4, 0, 0, v2, 0x60);
        v4 += 0x78;
        v3++;
    } while (v3 < 3);
    s32 v5 = (s32) a0 + 0x10;
    v6 = 0;
    do {
        ((s32(*)(...)) func_0200abe0)(v5);
        ((s32(*)(...)) func_0200abec)(v5);
        v6++;
        v5 += 0x78;
    } while (v6 < 3);
    v7 = a0;
    v8 = (s32) a0 + 0x10;
    v9 = 0;
    do {
        v9++;
        *(s32 *) ((u8 *) v7 + 0x1f0) = v8;
        v8 += 0x78;
        v7 += 0x88;
    } while (v9 < 3);
    *(s32 *) ((u8 *) a0 + 0x388) = (s32) a0 + 0x100;
    *(s32 *) ((u8 *) a0 + 0xa70) = 0x108000;
    *(s32 *) ((u8 *) a0 + 0xa74) = 0x8000;
    *(s32 *) ((u8 *) a0 + 0xa78) = -0x100000;
    v10 = 0;
    *(s32 *) ((u8 *) a0 + 0xa7c) = 0xa8000;
    *(s32 *) ((u8 *) a0 + 0xa80) = v10;
    *(s32 *) ((u8 *) a0 + 0xa84) = v10 - 0x20000;
    *(s32 *) ((u8 *) a0 + 0xa88) = v10;
    *(s32 *) ((u8 *) a0 + 0xa8c) = 0xc0000;
    v11 = (s32) a0 + 0x1f0;
    do {
        ((s32(*)(...)) func_0200b888)(v11, 0, 0x1000, 0);
        v10++;
        v11 += 0x88;
    } while (v10 < 4);
    func_02021968((s32) ((u8 *) &data_020b617c), 0x53);
    func_02021b1c((s32) ((u8 *) &data_020b617c), 0x52, 0);
    *(s32 *) ((u8 *) a0 + 4) = 2;
}

struct Unk0201eb90Z {
    /* 00 */ s32 pad_00[30];
};

struct Unk0201eb90Y {
    /* 00 */ s32 pad_00[1];
};

struct Unk0201eb90X {
    /* 00 */ s32 pad_00[1];
};

struct Unk0201eb90W {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[2];
    /* 010 */ struct Unk0201eb90Z mUnk_10;
    /* 088 */ struct Unk0201eb90Y mUnk_88;
    /* 08c */ s32 pad_8c[29];
    /* 100 */ struct Unk0201eb90X mUnk_100;
    /* 104 */ s32 pad_104[59];
    /* 1f0 */ struct Unk0201eb90Z *mUnk_1f0;
    /* 1f4 */ s32 pad_1f4[27];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 pad_268[4];
    /* 278 */ struct Unk0201eb90Z *mUnk_278;
    /* 27c */ s32 pad_27c[27];
    /* 2e8 */ s32 mUnk_2e8;
    /* 2ec */ s32 mUnk_2ec;
    /* 2f0 */ s32 pad_2f0[4];
    /* 300 */ struct Unk0201eb90Y *mUnk_300;
    /* 304 */ s32 pad_304[33];
    /* 388 */ struct Unk0201eb90Y *mUnk_388;
    /* 38c */ s32 pad_38c[33];
    /* 410 */ struct Unk0201eb90X *mUnk_410;
    /* 414 */ s32 pad_414[33];
    /* 498 */ struct Unk0201eb90X *mUnk_498;
    /* 49c */ s32 pad_49c[33];
    /* 520 */ struct Unk0201eb90X *mUnk_520;
    /* 524 */ s32 pad_524[33];
    /* 5a8 */ struct Unk0201eb90X *mUnk_5a8;
    /* 5ac */ s32 pad_5ac[33];
    /* 630 */ struct Unk0201eb90X *mUnk_630;
    /* 634 */ s32 pad_634[33];
    /* 6b8 */ struct Unk0201eb90X *mUnk_6b8;
    /* 6bc */ s32 pad_6bc[33];
    /* 740 */ struct Unk0201eb90X *mUnk_740;
    /* 744 */ s32 pad_744[33];
    /* 7c8 */ struct Unk0201eb90X *mUnk_7c8;
    /* 7cc */ s32 pad_7cc[169];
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
};

void func_0201eb90(struct Unk0201eb90W *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0201eb90Z *v4;
    s32 v5;
    struct Unk0201eb90Z *v6;
    struct Unk0201eb90Z *v7;
    struct Unk0201eb90Y *v8;
    struct Unk0201eb90X *v9;

    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = &a0->mUnk_10;
    do {
        v1 += func_0200ac1c((struct Unk0200ac1c *) v4, 0, 0, v1, 0);
        v2 += ((s32(*)(...)) func_0200aca8)(v4, 0, 0, v2, 0x60);
        v4++;
        v3++;
    } while (v3 < 3);
    v5 = 0;
    v6 = &a0->mUnk_10;
    do {
        func_0200abe0(v6);
        func_0200abec((s32) v6);
        v5++;
        v6++;
    } while (v5 < 3);
    v7 = &a0->mUnk_10;
    a0->mUnk_1f0 = v7;
    a0->mUnk_278 = v7;
    v8 = &a0->mUnk_88;
    a0->mUnk_300 = v8;
    a0->mUnk_388 = v8;
    v9 = &a0->mUnk_100;
    a0->mUnk_410 = v9;
    a0->mUnk_498 = v9;
    a0->mUnk_520 = v9;
    a0->mUnk_5a8 = v9;
    a0->mUnk_630 = v9;
    a0->mUnk_6b8 = v9;
    a0->mUnk_740 = v9;
    a0->mUnk_7c8 = v9;
    a0->mUnk_a70 = 0x81000;
    a0->mUnk_a74 = 0x2c000;
    a0->mUnk_a78 = 0x181000;
    a0->mUnk_a7c = 0x2c000;
    a0->mUnk_a80 = 0x120000;
    a0->mUnk_a84 = 0x10000;
    a0->mUnk_a88 = -0x100000;
    a0->mUnk_a8c = 0x3f000;
    a0->mUnk_a90 = 0x6c000;
    a0->mUnk_a94 = 0x18000;
    a0->mUnk_a98 = 0x7c000;
    a0->mUnk_a9c = 0x18000;
    a0->mUnk_aa0 = 0x70000;
    a0->mUnk_aa4 = 0x18000;
    a0->mUnk_aa8 = 0x70000;
    a0->mUnk_aac = 0x18000;
    a0->mUnk_ab0 = 0x70000;
    a0->mUnk_ab4 = 0x18000;
    a0->mUnk_ab8 = 0x70000;
    a0->mUnk_abc = 0x18000;
    a0->mUnk_ac0 = 0x70000;
    a0->mUnk_ac4 = 0x18000;
    a0->mUnk_ac8 = 0x70000;
    a0->mUnk_acc = 0x18000;
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_1f0, 1, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_278, 0, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_300, 0, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_388, 1, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_410, 0, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_498, 1, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_520, 2, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_5a8, 2, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_630, 2, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_6b8, 2, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_740, 2, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_7c8, 2, 0x1000, 0);
    a0->mUnk_260 = 0x1000;
    a0->mUnk_264 = 0x1000;
    a0->mUnk_2e8 = 0x1400;
    a0->mUnk_2ec = 0x1400;
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_1f0);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_300);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_388);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_410);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_498);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_520);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_5a8);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_630);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_6b8);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_740);
    func_0200b8f8((struct Unk0200b2c0 *) &a0->mUnk_7c8);
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021968(0x54);
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021b1c(0x53, 0);
    a0->mUnk_04 = 2;
}

void func_0201ee9c(void) {}

struct Unk0200b8f8_3 {
    /* 00 */ struct Unk0201eb90_2 *mUnk_00;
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

struct Unk0201eb90_2 {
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

struct Unk0201e4f0_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk0201eb90_2 mUnk_10;
    /* 088 */ struct Unk0201eb90_2 mUnk_88;
    /* 100 */ struct Unk0201eb90_2 mUnk_100;
    /* 178 */ u8 pad_178[0x78];
    /* 1f0 */ struct Unk0200b8f8_3 mUnk_1f0;
    /* 278 */ struct Unk0200b8f8_3 mUnk_278;
    /* 300 */ struct Unk0200b8f8_3 mUnk_300;
    /* 388 */ struct Unk0200b8f8_3 mUnk_388;
    /* 410 */ struct Unk0200b8f8_3 mUnk_410;
    /* 498 */ struct Unk0200b8f8_3 mUnk_498;
    /* 520 */ struct Unk0200b8f8_3 mUnk_520;
    /* 5a8 */ struct Unk0200b8f8_3 mUnk_5a8;
    /* 630 */ struct Unk0200b8f8_3 mUnk_630;
    /* 6b8 */ struct Unk0200b8f8_3 mUnk_6b8;
    /* 740 */ struct Unk0200b8f8_3 mUnk_740;
    /* 7c8 */ struct Unk0200b8f8_3 mUnk_7c8;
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

struct Unkov002_0210b5bc_10 {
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

struct Unk0208cfc4_11 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_14 {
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

struct Unk02057ec8E_11 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_11 *mUnk_0c;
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

struct Unk02057ec8C_11 {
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
    /* 064 */ struct Unk0208cfc4_11 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_14 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_11 mUnk_148;
};

struct Unk02057ec8F_11 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_11 *mUnk_0c;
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

struct Unk02057ec8D_11 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_14 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_11 mUnk_148;
};

struct Unkov003_020e3874B_11 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_10 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_11 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_11 mUnk_430;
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

struct Unk02057ec8_11 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_14 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_11 {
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

struct Unk02057ec8B_11 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_14 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_14 {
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

struct Unk02058a20G_10 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_11 {
    /* 000 */ struct Unkov002_020ec5d8_11 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_10 *mUnk_108;
    /* 10c */ struct Unk020b617c_10 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_11 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_10 *mUnk_08;
    /* 0c */ struct Unk020b617c_10 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_14 mUnk_58[1];
};

struct Unk02013d90_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_31 {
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

struct Unk02052a1c_16 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_16 {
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
    /* 088 */ struct Unk02052a1c_16 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_31 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_31 mUnk_1e8;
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

struct Unkov003_020f1e6c_13 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_13 {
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
    /* 07c */ struct Unkov003_020f1e6c_13 mUnk_7c[1];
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

struct Unk0204f2c4_13 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_13 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_16 mUnk_1f8;
};

struct Unk020b617c_10 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_31 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_14 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_12 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_13 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_14 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_13 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_11 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_11 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_10 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_11 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_11 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_11 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_11 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_11 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_10 mUnk_2230;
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

void func_0201eea0(struct Unk0201e4f0_2 *a0) {
    struct Unk0201eb90_2 *v1;

    DC_StoreAll();
    func_0200ac1c((struct Unk0200ac1c *) &a0->mUnk_10, 0, 0, 0, 0);
    ((s32(*)(...)) func_0200aca8)(&a0->mUnk_10, 0, 0, 0, 0x40);
    func_0200abe0(&a0->mUnk_10);
    func_0200abec((s32) &a0->mUnk_10);
    v1 = &a0->mUnk_10;
    a0->mUnk_1f0.mUnk_00 = v1;
    a0->mUnk_278.mUnk_00 = v1;
    a0->mUnk_a70 = 0x80000;
    a0->mUnk_a74 = -0x40000;
    a0->mUnk_a78 = 0x80000;
    a0->mUnk_a7c = -0x40000;
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_1f0, 1, 0x1000, 0);
    func_0200b888((struct Unk0200b888 *) &a0->mUnk_278, 0, 0x1000, 0);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_10 *) &data_020b617c))->func_02021968(0x6b);
    a0->mUnk_04 = 2;
}
