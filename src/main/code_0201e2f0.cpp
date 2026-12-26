#include "main/code_0201e2f0.h"
#include "main/code_0201c47c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_0201d73c.h"
#include "main/code_0201ef60.h"
#include "main/code_0201f1a8.h"
#include "main/code_0201f814.h"
#include "main/code_0201ab68.h"
#include "main/code_02022000.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

extern u8 data_020a2ea4[];
extern u8 data_020a2ed8[];

u8 data_020a2ea4[15] = "LoadSaveButton";

void UnkStruct_0201c520::func_0201e2f0() {
    s32 v1 __attribute__((aligned(4)));
    struct UnkStruct_0200ab40 *v2;
    s32 v3;
    UnkStruct_0201c520 *v4;

    func_0200abfc((s32) &mUnk_438);
    func_0200ac0c((s32) &mUnk_438);
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x503, (const char *) data_020a2ea4);
    func_0200b0dc(&mUnk_438, 0x1905);
    func_0200b0dc(&mUnk_438.mUnk_1c, 0x1906);
    DC_StoreAll();
    func_0200ac1c((struct Unk0200ac1c *) &mUnk_438, 0, 0, 0, 0);
    func_0200aca8((struct Unk0200aca8Z *) &mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&mUnk_438);
    func_0200abec((s32) &mUnk_438);
    func_0200b0dc(&mUnk_438.mUnk_38, 0x1907);
    func_0200b0dc(&mUnk_438.mUnk_54, 0x1908);
    v2 = &mUnk_438;
    mUnk_4b0.mUnk_00 = (struct Unk0200ad34 *) v2;
    v3 = 0;
    v4 = this;
    do {
        v3++;
        v4->mUnk_540[0].mUnk_00 = (struct Unk0200ad34 *) v2;
        v4 = (UnkStruct_0201c520 *) ((struct CG2DCell *) v4 + 1);
    } while (v3 < 4);
    mUnk_780[0].mUnk_00 = (struct Unk0200ad34 *) v2;
    mUnk_780[1].mUnk_00 = (struct Unk0200ad34 *) v2;
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x520, (const char *) data_020a2ea4);
    *(s32 *) ((u8 *) this + 0x13b0) = 1;
}

UnkStruct_0201e44c::UnkStruct_0201e44c() {}

UnkStruct_0201e44c::~UnkStruct_0201e44c() {}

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
        func_0200b2c0((struct Unk0200b2c0_2 *) v2);
        v3++;
        v2++;
    } while (v3 < 0x10);
}

void func_0201e56c(struct Unk0201e56c *a0) {
    Unk0200b91c *gp;
    s32 v3;

    if (a0->mUnk_af0 == 0) {
        return;
    }
    struct Unk0201e56cB *v1 = &a0->mUnk_a70;
    Unk0200b95c *v2 = &a0->mUnk_1f0;
    v3 = 0;
    gp = (Unk0200b91c *) &data_020aa7d4;
    for (; v3 < 0x10; v3++) {
        func_0200b95c(v2, reg_GX_DISPCNT & 0x300010, gp, (void *) v1);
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
    func_0201eb90((struct Unk0201eb90W *) a0);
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
    func_0201eea0((struct Unk0201e4f0_2 *) a0);
    a0->mUnk_af0 = 1;
}

void func_0201ea34(struct Unk0201e4f0 *a0) {
    s32 v9;
    struct Unk0201eb90 *v8;
    struct Unk0201e4f0 *v7;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unk0201eb90 *v4;
    s32 v6;
    s32 v10;
    struct Unk0200b2c0 *v11;

    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = &a0->mUnk_10;
    do {
        v1 += func_0200ac1c((struct Unk0200ac1c *) v4, 0, 0, v1, 0);
        v2 += func_0200aca8((struct Unk0200aca8Z *) v4, 0, 0, v2, 0x60);
        v4++;
        v3++;
    } while (v3 < 3);
    struct Unk0201eb90 *v5 = &a0->mUnk_10;
    v6 = 0;
    do {
        func_0200abe0(v5);
        func_0200abec((s32) v5);
        v6++;
        v5++;
    } while (v6 < 3);
    v8 = &a0->mUnk_10;
    v7 = a0;
    v9 = 0;
    do {
        v9++;
        v7->mUnk_1f0.mUnk_00 = v8;
        v8++;
        v7 = (struct Unk0201e4f0 *) ((struct Unk0200b2c0 *) v7 + 1);
    } while (v9 < 3);
    a0->mUnk_388.mUnk_00 = &a0->mUnk_100;
    a0->mUnk_a70 = 0x108000;
    a0->mUnk_a74 = 0x8000;
    a0->mUnk_a78 = -0x100000;
    v10 = 0;
    a0->mUnk_a7c = 0xa8000;
    a0->mUnk_a80 = v10;
    a0->mUnk_a84 = v10 - 0x20000;
    a0->mUnk_a88 = v10;
    a0->mUnk_a8c = 0xc0000;
    v11 = &a0->mUnk_1f0;
    do {
        func_0200b888((struct Unk0200b888 *) v11, 0, 0x1000, 0);
        v10++;
        v11++;
    } while (v10 < 4);
    data_020b617c.func_02021968(0x53);
    data_020b617c.func_02021b1c(0x52, 0);
    a0->mUnk_04 = 2;
}

struct Unk0201eb90Y {
    /* 00 */ s32 pad_00[1];
};

struct Unk0201eb90W {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[2];
    /* 010 */ Unk0200ac1c mUnk_10;
    /* 088 */ struct Unk0201eb90Y mUnk_88;
    /* 08c */ s32 pad_8c[29];
    /* 100 */ struct Unk0201eb90Y mUnk_100;
    /* 104 */ s32 pad_104[59];
    /* 1f0 */ Unk0200ac1c *mUnk_1f0;
    /* 1f4 */ s32 pad_1f4[27];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 pad_268[4];
    /* 278 */ Unk0200ac1c *mUnk_278;
    /* 27c */ s32 pad_27c[27];
    /* 2e8 */ s32 mUnk_2e8;
    /* 2ec */ s32 mUnk_2ec;
    /* 2f0 */ s32 pad_2f0[4];
    /* 300 */ struct Unk0201eb90Y *mUnk_300;
    /* 304 */ s32 pad_304[33];
    /* 388 */ struct Unk0201eb90Y *mUnk_388;
    /* 38c */ s32 pad_38c[33];
    /* 410 */ struct Unk0201eb90Y *mUnk_410;
    /* 414 */ s32 pad_414[33];
    /* 498 */ struct Unk0201eb90Y *mUnk_498;
    /* 49c */ s32 pad_49c[33];
    /* 520 */ struct Unk0201eb90Y *mUnk_520;
    /* 524 */ s32 pad_524[33];
    /* 5a8 */ struct Unk0201eb90Y *mUnk_5a8;
    /* 5ac */ s32 pad_5ac[33];
    /* 630 */ struct Unk0201eb90Y *mUnk_630;
    /* 634 */ s32 pad_634[33];
    /* 6b8 */ struct Unk0201eb90Y *mUnk_6b8;
    /* 6bc */ s32 pad_6bc[33];
    /* 740 */ struct Unk0201eb90Y *mUnk_740;
    /* 744 */ s32 pad_744[33];
    /* 7c8 */ struct Unk0201eb90Y *mUnk_7c8;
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
    Unk0200ac1c *v4;
    s32 v5;
    Unk0200ac1c *v6;
    Unk0200ac1c *v7;
    struct Unk0201eb90Y *v8;
    struct Unk0201eb90Y *v9;

    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    v4 = &a0->mUnk_10;
    for (v3 = 0; v3 < 3; v3++) {
        v1 += func_0200ac1c(v4, 0, 0, v1, 0);
        v2 += func_0200aca8((struct Unk0200aca8Z *) v4, 0, 0, v2, 0x60);
        v4++;
    }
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
    data_020b617c.func_02021968(0x54);
    data_020b617c.func_02021b1c(0x53, 0);
    a0->mUnk_04 = 2;
}

void func_0201ee9c(void) {}

struct Unk0200b8f8_3 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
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

struct Unk0201e4f0_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk0201eb90 mUnk_10;
    /* 088 */ struct Unk0201eb90 mUnk_88;
    /* 100 */ struct Unk0201eb90 mUnk_100;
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

void func_0201eea0(struct Unk0201e4f0_2 *a0) {
    struct Unk0201eb90 *v1;

    DC_StoreAll();
    func_0200ac1c((struct Unk0200ac1c *) &a0->mUnk_10, 0, 0, 0, 0);
    func_0200aca8((struct Unk0200aca8Z *) &a0->mUnk_10, 0, 0, 0, 0x40);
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
    data_020b617c.func_02021968(0x6b);
    a0->mUnk_04 = 2;
}
