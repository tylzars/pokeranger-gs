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
    func_0200ac1c(&mUnk_438, 0, 0, 0, 0);
    func_0200aca8(&mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&mUnk_438);
    func_0200abec((s32) &mUnk_438);
    func_0200b0dc(&mUnk_438.mUnk_38, 0x1907);
    func_0200b0dc(&mUnk_438.mUnk_54, 0x1908);
    v2 = &mUnk_438;
    mUnk_4b0.mUnk_00 = v2;
    v3 = 0;
    v4 = this;
    do {
        v3++;
        v4->mUnk_540[0].mUnk_00 = v2;
        v4 = (UnkStruct_0201c520 *) ((struct CG2DCell *) v4 + 1);
    } while (v3 < 4);
    mUnk_780[0].mUnk_00 = v2;
    mUnk_780[1].mUnk_00 = v2;
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x520, (const char *) data_020a2ea4);
    mUnk_13b0 = 1;
}

UnkStruct_0201e44c::UnkStruct_0201e44c() {}

UnkStruct_0201e44c::~UnkStruct_0201e44c() {}

void func_0201e4ec(s32 a0) {}

void func_0201e4f0(struct UnkStruct_0201e44c *a0) {
    s32 v3;
    struct CG2DCell *v2;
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
    v2 = &a0->mUnk_1f0[0];
    v3 = 0;
    do {
        func_0200b2c0(v2);
        v3++;
        v2++;
    } while (v3 < 0x10);
}

void func_0201e56c(struct UnkStruct_0201e44c *a0) {
    Unk0200b91c *gp;
    s32 v3;

    if (a0->mUnk_af0 == 0) {
        return;
    }
    struct Unk0200b300B *v1 = a0->mUnk_a70;
    CG2DCell *v2 = &a0->mUnk_1f0[0];
    v3 = 0;
    gp = (Unk0200b91c *) &data_020aa7d4;
    for (; v3 < 0x10; v3++) {
        func_0200b95c(v2, reg_GX_DISPCNT & 0x300010, gp, (void *) v1);
        v1++;
        v2++;
    }
}

void func_0201e5cc(struct UnkStruct_0201e44c *a0, s32 a1) {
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

void func_0201e620(struct UnkStruct_0201e44c *a0) {
    s32 v2;
    struct UnkStruct_0200ab40 *v1;

    v1 = &a0->mUnk_10[0];
    v2 = 0;
    do {
        func_0200abfc((s32) v1);
        func_0200ac0c((s32) v1);
        v2++;
        v1++;
    } while (v2 < 4);
    a0->mUnk_04 = 0;
}

void func_0201e65c(struct UnkStruct_0201e44c *a0) {
    s32 v1;

    a0->mUnk_08 = 1;
    a0->mUnk_0c = 0;
    v1 = data_020aa2d4->mUnk_08;
    func_0200b0dc(&a0->mUnk_10[0], 0x1000171);
    func_0200b0dc(&a0->mUnk_10[0].mUnk_1c, 0x1000172);
    func_0200b0dc(&a0->mUnk_10[0].mUnk_38, 0x1000173);
    func_0200b0dc(&a0->mUnk_10[0].mUnk_54, 0x1000174);
    func_0200b0dc(&a0->mUnk_10[1], (a0->mUnk_00 << 2) + 0x1000181);
    func_0200b0dc(&a0->mUnk_10[1].mUnk_1c, (a0->mUnk_00 << 2) + 0x1000182);
    func_0200b0dc(&a0->mUnk_10[1].mUnk_38, (a0->mUnk_00 << 2) + 0x1000183);
    func_0200b0dc(&a0->mUnk_10[1].mUnk_54, (a0->mUnk_00 << 2) + 0x1000184);
    func_0200b0dc(&a0->mUnk_10[2], 0x24d2);
    func_0200b0dc(&a0->mUnk_10[2].mUnk_1c, 0x24d3);
    func_0200b0dc(&a0->mUnk_10[2].mUnk_38, 0x24d4);
    func_0200b0dc(&a0->mUnk_10[2].mUnk_54, 0x24d5);
    if (v1 != 0) {
        a0->mUnk_af0 = 0;
        return;
    }
    func_0201ea34(a0);
    a0->mUnk_af0 = 1;
}

void func_0201e788(struct UnkStruct_0201e44c *a0) {
    s32 v1;

    a0->mUnk_08 = 0xa;
    a0->mUnk_0c = 0;
    v1 = data_020aa2d4->mUnk_08;
    if (a0->mUnk_00 == 0x16) {
        func_0200b0dc(&a0->mUnk_10[0], 0x1000175);
        func_0200b0dc(&a0->mUnk_10[0].mUnk_1c, 0x1000176);
        func_0200b0dc(&a0->mUnk_10[0].mUnk_38, 0x1000177);
        func_0200b0dc(&a0->mUnk_10[0].mUnk_54, 0x1000178);
        func_0200b0dc(&a0->mUnk_10[1], 0x24d6);
        func_0200b0dc(&a0->mUnk_10[1].mUnk_1c, 0x24d7);
        func_0200b0dc(&a0->mUnk_10[1].mUnk_38, 0x24d8);
        func_0200b0dc(&a0->mUnk_10[1].mUnk_54, 0x24d9);
        func_0200b0dc(&a0->mUnk_10[2], 0x24da);
        func_0200b0dc(&a0->mUnk_10[2].mUnk_1c, 0x24db);
        func_0200b0dc(&a0->mUnk_10[2].mUnk_38, 0x24dc);
        func_0200b0dc(&a0->mUnk_10[2].mUnk_54, 0x24dd);
    } else {
        func_0200b0dc(&a0->mUnk_10[0], 0x1000179);
        func_0200b0dc(&a0->mUnk_10[0].mUnk_1c, 0x100017a);
        func_0200b0dc(&a0->mUnk_10[0].mUnk_38, 0x100017b);
        func_0200b0dc(&a0->mUnk_10[0].mUnk_54, 0x100017c);
        func_0200b0dc(&a0->mUnk_10[1], 0x24de);
        func_0200b0dc(&a0->mUnk_10[1].mUnk_1c, 0x24df);
        func_0200b0dc(&a0->mUnk_10[1].mUnk_38, 0x24e0);
        func_0200b0dc(&a0->mUnk_10[1].mUnk_54, 0x24e1);
        func_0200b0dc(&a0->mUnk_10[2], 0x24e2);
        func_0200b0dc(&a0->mUnk_10[2].mUnk_1c, 0x24e3);
        func_0200b0dc(&a0->mUnk_10[2].mUnk_38, 0x24e4);
        func_0200b0dc(&a0->mUnk_10[2].mUnk_54, 0x24e5);
    }
    if (v1 != 0) {
        a0->mUnk_af0 = 0;
        return;
    }
    func_0201eb90(a0);
    a0->mUnk_af0 = 1;
}

s32 func_0201e964(struct UnkStruct_0201e44c *a0) {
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

void func_0201e9a8(struct UnkStruct_0201e44c *a0) {
    s32 v1;

    a0->mUnk_08 = 1;
    a0->mUnk_0c = 0;
    v1 = data_020aa2d4->mUnk_08;
    func_0200b0dc(&a0->mUnk_10[0], 0x100017d);
    func_0200b0dc(&a0->mUnk_10[0].mUnk_1c, 0x100017e);
    func_0200b0dc(&a0->mUnk_10[0].mUnk_38, 0x100017f);
    func_0200b0dc(&a0->mUnk_10[0].mUnk_54, 0x1000180);
    if (v1 != 0) {
        a0->mUnk_af0 = 0;
        return;
    }
    func_0201eea0(a0);
    a0->mUnk_af0 = 1;
}

void func_0201ea34(struct UnkStruct_0201e44c *a0) {
    s32 v9;
    struct UnkStruct_0200ab40 *v8;
    struct UnkStruct_0201e44c *v7;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct UnkStruct_0200ab40 *v4;
    s32 v6;
    s32 v10;
    struct CG2DCell *v11;

    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = &a0->mUnk_10[0];
    do {
        v1 += func_0200ac1c(v4, 0, 0, v1, 0);
        v2 += func_0200aca8(v4, 0, 0, v2, 0x60);
        v4++;
        v3++;
    } while (v3 < 3);
    struct UnkStruct_0200ab40 *v5 = &a0->mUnk_10[0];
    v6 = 0;
    do {
        func_0200abe0(v5);
        func_0200abec((s32) v5);
        v6++;
        v5++;
    } while (v6 < 3);
    v8 = &a0->mUnk_10[0];
    v7 = a0;
    v9 = 0;
    do {
        v9++;
        v7->mUnk_1f0[0].mUnk_00 = v8;
        v8++;
        v7 = (struct UnkStruct_0201e44c *) ((struct CG2DCell *) v7 + 1);
    } while (v9 < 3);
    a0->mUnk_1f0[3].mUnk_00 = &a0->mUnk_10[2];
    a0->mUnk_a70[0].mUnk_00 = 0x108000;
    a0->mUnk_a70[0].mUnk_04 = 0x8000;
    a0->mUnk_a70[1].mUnk_00 = -0x100000;
    v10 = 0;
    a0->mUnk_a70[1].mUnk_04 = 0xa8000;
    a0->mUnk_a70[2].mUnk_00 = v10;
    a0->mUnk_a70[2].mUnk_04 = v10 - 0x20000;
    a0->mUnk_a70[3].mUnk_00 = v10;
    a0->mUnk_a70[3].mUnk_04 = 0xc0000;
    v11 = &a0->mUnk_1f0[0];
    do {
        func_0200b888(v11, 0, 0x1000, 0);
        v10++;
        v11++;
    } while (v10 < 4);
    data_020b617c.func_02021968(0x53);
    data_020b617c.func_02021b1c(0x52, 0);
    a0->mUnk_04 = 2;
}

void func_0201eb90(struct UnkStruct_0201e44c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_0200ab40 *v4;
    s32 v5;
    UnkStruct_0200ab40 *v6;
    UnkStruct_0200ab40 *v7;
    struct UnkStruct_0200ab40 *v8;
    struct UnkStruct_0200ab40 *v9;

    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    v4 = &a0->mUnk_10[0];
    for (v3 = 0; v3 < 3; v3++) {
        v1 += func_0200ac1c(v4, 0, 0, v1, 0);
        v2 += func_0200aca8(v4, 0, 0, v2, 0x60);
        v4++;
    }
    v5 = 0;
    v6 = &a0->mUnk_10[0];
    do {
        func_0200abe0(v6);
        func_0200abec((s32) v6);
        v5++;
        v6++;
    } while (v5 < 3);
    v7 = &a0->mUnk_10[0];
    a0->mUnk_1f0[0].mUnk_00 = v7;
    a0->mUnk_1f0[1].mUnk_00 = v7;
    v8 = &a0->mUnk_10[1];
    a0->mUnk_1f0[2].mUnk_00 = v8;
    a0->mUnk_1f0[3].mUnk_00 = v8;
    v9 = &a0->mUnk_10[2];
    a0->mUnk_1f0[4].mUnk_00 = v9;
    a0->mUnk_1f0[5].mUnk_00 = v9;
    a0->mUnk_1f0[6].mUnk_00 = v9;
    a0->mUnk_1f0[7].mUnk_00 = v9;
    a0->mUnk_1f0[8].mUnk_00 = v9;
    a0->mUnk_1f0[9].mUnk_00 = v9;
    a0->mUnk_1f0[10].mUnk_00 = v9;
    a0->mUnk_1f0[11].mUnk_00 = v9;
    a0->mUnk_a70[0].mUnk_00 = 0x81000;
    a0->mUnk_a70[0].mUnk_04 = 0x2c000;
    a0->mUnk_a70[1].mUnk_00 = 0x181000;
    a0->mUnk_a70[1].mUnk_04 = 0x2c000;
    a0->mUnk_a70[2].mUnk_00 = 0x120000;
    a0->mUnk_a70[2].mUnk_04 = 0x10000;
    a0->mUnk_a70[3].mUnk_00 = -0x100000;
    a0->mUnk_a70[3].mUnk_04 = 0x3f000;
    a0->mUnk_a70[4].mUnk_00 = 0x6c000;
    a0->mUnk_a70[4].mUnk_04 = 0x18000;
    a0->mUnk_a70[5].mUnk_00 = 0x7c000;
    a0->mUnk_a70[5].mUnk_04 = 0x18000;
    a0->mUnk_a70[6].mUnk_00 = 0x70000;
    a0->mUnk_a70[6].mUnk_04 = 0x18000;
    a0->mUnk_a70[7].mUnk_00 = 0x70000;
    a0->mUnk_a70[7].mUnk_04 = 0x18000;
    a0->mUnk_a70[8].mUnk_00 = 0x70000;
    a0->mUnk_a70[8].mUnk_04 = 0x18000;
    a0->mUnk_a70[9].mUnk_00 = 0x70000;
    a0->mUnk_a70[9].mUnk_04 = 0x18000;
    a0->mUnk_a70[10].mUnk_00 = 0x70000;
    a0->mUnk_a70[10].mUnk_04 = 0x18000;
    a0->mUnk_a70[11].mUnk_00 = 0x70000;
    a0->mUnk_a70[11].mUnk_04 = 0x18000;
    func_0200b888(&a0->mUnk_1f0[0], 1, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[1], 0, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[2], 0, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[3], 1, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[4], 0, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[5], 1, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[6], 2, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[7], 2, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[8], 2, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[9], 2, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[10], 2, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[11], 2, 0x1000, 0);
    a0->mUnk_1f0[0].mUnk_70 = 0x1000;
    a0->mUnk_1f0[0].mUnk_74 = 0x1000;
    a0->mUnk_1f0[1].mUnk_70 = 0x1400;
    a0->mUnk_1f0[1].mUnk_74 = 0x1400;
    func_0200b8f8(&a0->mUnk_1f0[0]);
    func_0200b8f8(&a0->mUnk_1f0[2]);
    func_0200b8f8(&a0->mUnk_1f0[3]);
    func_0200b8f8(&a0->mUnk_1f0[4]);
    func_0200b8f8(&a0->mUnk_1f0[5]);
    func_0200b8f8(&a0->mUnk_1f0[6]);
    func_0200b8f8(&a0->mUnk_1f0[7]);
    func_0200b8f8(&a0->mUnk_1f0[8]);
    func_0200b8f8(&a0->mUnk_1f0[9]);
    func_0200b8f8(&a0->mUnk_1f0[10]);
    func_0200b8f8(&a0->mUnk_1f0[11]);
    data_020b617c.func_02021968(0x54);
    data_020b617c.func_02021b1c(0x53, 0);
    a0->mUnk_04 = 2;
}

void func_0201ee9c(void) {}

void func_0201eea0(struct UnkStruct_0201e44c *a0) {
    struct UnkStruct_0200ab40 *v1;

    DC_StoreAll();
    func_0200ac1c(&a0->mUnk_10[0], 0, 0, 0, 0);
    func_0200aca8(&a0->mUnk_10[0], 0, 0, 0, 0x40);
    func_0200abe0(&a0->mUnk_10[0]);
    func_0200abec((s32) &a0->mUnk_10[0]);
    v1 = &a0->mUnk_10[0];
    a0->mUnk_1f0[0].mUnk_00 = v1;
    a0->mUnk_1f0[1].mUnk_00 = v1;
    a0->mUnk_a70[0].mUnk_00 = 0x80000;
    a0->mUnk_a70[0].mUnk_04 = -0x40000;
    a0->mUnk_a70[1].mUnk_00 = 0x80000;
    a0->mUnk_a70[1].mUnk_04 = -0x40000;
    func_0200b888(&a0->mUnk_1f0[0], 1, 0x1000, 0);
    func_0200b888(&a0->mUnk_1f0[1], 0, 0x1000, 0);
    data_020b617c.func_02021968(0x6b);
    a0->mUnk_04 = 2;
}
