#include "unk_plain_types.h"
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

UnkStruct_0201e44c::UnkStruct_0201e44c() {}

UnkStruct_0201e44c::~UnkStruct_0201e44c() {}

void func_0201e4ec(s32 a0) {}

void UnkStruct_0201e44c::func_0201e4f0() {
    s32 v3;
    struct CG2DCell *v2;
    s32 v1;

    v1 = mUnk_00 - 0x16;
    switch (v1) {
        case 0:
        case 1:
            func_0201f1a8();
            break;
        case 2:
            func_0201f814();
            break;
        case 3:
            func_0201f838();
            break;
        default:
            func_0201ef60();
            break;
    }
    if (mUnk_af0 == 0) {
        return;
    }
    v2 = &mUnk_1f0[0];
    v3 = 0;
    do {
        v2->func_0200b2c0();
        v3++;
        v2++;
    } while (v3 < 0x10);
}

void UnkStruct_0201e44c::func_0201e56c() {
    Unk0200b91c *gp;
    s32 v3;

    if (mUnk_af0 == 0) {
        return;
    }
    struct UnkS32x2 *v1 = mUnk_a70;
    CG2DCell *v2 = &mUnk_1f0[0];
    v3 = 0;
    gp = (Unk0200b91c *) &data_020aa7d4;
    for (; v3 < 0x10; v3++) {
        v2->func_0200b95c(reg_GX_DISPCNT & 0x300010, gp, v1);
        v1++;
        v2++;
    }
}

void UnkStruct_0201e44c::func_0201e5cc(s32 a1) {
    s32 v1;

    mUnk_00 = a1;
    mUnk_04 = 1;
    v1 = mUnk_00 - 0x16;
    switch (v1) {
        case 0:
        case 1:
            func_0201e788();
            break;
        case 2:
            func_0201e964();
            break;
        case 3:
            func_0201e9a8();
            break;
        default:
            func_0201e65c();
            break;
    }
}

void UnkStruct_0201e44c::func_0201e620() {
    s32 v2;
    struct UnkStruct_0200ab40 *v1;

    v1 = &mUnk_10[0];
    v2 = 0;
    do {
        func_0200abfc((s32) v1);
        func_0200ac0c((s32) v1);
        v2++;
        v1++;
    } while (v2 < 4);
    mUnk_04 = 0;
}

void UnkStruct_0201e44c::func_0201e65c() {
    s32 v1;

    mUnk_08 = 1;
    mUnk_0c = 0;
    v1 = data_020aa2d4->mUnk_08;
    func_0200b0dc(&mUnk_10[0], 0x1000171);
    func_0200b0dc(&mUnk_10[0].mUnk_1c, 0x1000172);
    func_0200b0dc(&mUnk_10[0].mUnk_38, 0x1000173);
    func_0200b0dc(&mUnk_10[0].mUnk_54, 0x1000174);
    func_0200b0dc(&mUnk_10[1], (mUnk_00 << 2) + 0x1000181);
    func_0200b0dc(&mUnk_10[1].mUnk_1c, (mUnk_00 << 2) + 0x1000182);
    func_0200b0dc(&mUnk_10[1].mUnk_38, (mUnk_00 << 2) + 0x1000183);
    func_0200b0dc(&mUnk_10[1].mUnk_54, (mUnk_00 << 2) + 0x1000184);
    func_0200b0dc(&mUnk_10[2], 0x24d2);
    func_0200b0dc(&mUnk_10[2].mUnk_1c, 0x24d3);
    func_0200b0dc(&mUnk_10[2].mUnk_38, 0x24d4);
    func_0200b0dc(&mUnk_10[2].mUnk_54, 0x24d5);
    if (v1 != 0) {
        mUnk_af0 = 0;
        return;
    }
    func_0201ea34();
    mUnk_af0 = 1;
}

void UnkStruct_0201e44c::func_0201e788() {
    s32 v1;

    mUnk_08 = 0xa;
    mUnk_0c = 0;
    v1 = data_020aa2d4->mUnk_08;
    if (mUnk_00 == 0x16) {
        func_0200b0dc(&mUnk_10[0], 0x1000175);
        func_0200b0dc(&mUnk_10[0].mUnk_1c, 0x1000176);
        func_0200b0dc(&mUnk_10[0].mUnk_38, 0x1000177);
        func_0200b0dc(&mUnk_10[0].mUnk_54, 0x1000178);
        func_0200b0dc(&mUnk_10[1], 0x24d6);
        func_0200b0dc(&mUnk_10[1].mUnk_1c, 0x24d7);
        func_0200b0dc(&mUnk_10[1].mUnk_38, 0x24d8);
        func_0200b0dc(&mUnk_10[1].mUnk_54, 0x24d9);
        func_0200b0dc(&mUnk_10[2], 0x24da);
        func_0200b0dc(&mUnk_10[2].mUnk_1c, 0x24db);
        func_0200b0dc(&mUnk_10[2].mUnk_38, 0x24dc);
        func_0200b0dc(&mUnk_10[2].mUnk_54, 0x24dd);
    } else {
        func_0200b0dc(&mUnk_10[0], 0x1000179);
        func_0200b0dc(&mUnk_10[0].mUnk_1c, 0x100017a);
        func_0200b0dc(&mUnk_10[0].mUnk_38, 0x100017b);
        func_0200b0dc(&mUnk_10[0].mUnk_54, 0x100017c);
        func_0200b0dc(&mUnk_10[1], 0x24de);
        func_0200b0dc(&mUnk_10[1].mUnk_1c, 0x24df);
        func_0200b0dc(&mUnk_10[1].mUnk_38, 0x24e0);
        func_0200b0dc(&mUnk_10[1].mUnk_54, 0x24e1);
        func_0200b0dc(&mUnk_10[2], 0x24e2);
        func_0200b0dc(&mUnk_10[2].mUnk_1c, 0x24e3);
        func_0200b0dc(&mUnk_10[2].mUnk_38, 0x24e4);
        func_0200b0dc(&mUnk_10[2].mUnk_54, 0x24e5);
    }
    if (v1 != 0) {
        mUnk_af0 = 0;
        return;
    }
    func_0201eb90();
    mUnk_af0 = 1;
}

s32 UnkStruct_0201e44c::func_0201e964() {
    mUnk_08 = 1;
    mUnk_0c = 0;
    if (data_020aa2d4->mUnk_08 != 0) {
        mUnk_af0 = 0;
        return (s32) this;
    }
    func_0201ee9c();
    mUnk_af0 = 1;
    return 1;
}

void UnkStruct_0201e44c::func_0201e9a8() {
    s32 v1;

    mUnk_08 = 1;
    mUnk_0c = 0;
    v1 = data_020aa2d4->mUnk_08;
    func_0200b0dc(&mUnk_10[0], 0x100017d);
    func_0200b0dc(&mUnk_10[0].mUnk_1c, 0x100017e);
    func_0200b0dc(&mUnk_10[0].mUnk_38, 0x100017f);
    func_0200b0dc(&mUnk_10[0].mUnk_54, 0x1000180);
    if (v1 != 0) {
        mUnk_af0 = 0;
        return;
    }
    func_0201eea0();
    mUnk_af0 = 1;
}

void UnkStruct_0201e44c::func_0201ea34() {
    s32 v9;
    struct UnkStruct_0200ab40 *v8;
    struct UnkStruct_0201e44c *v7;
    s32 v1;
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
    v4 = &mUnk_10[0];
    do {
        v1 += v4->func_0200ac1c(0, 0, v1, 0);
        v2 += v4->func_0200aca8(0, 0, v2, 0x60);
        v4++;
        v3++;
    } while (v3 < 3);
    struct UnkStruct_0200ab40 *v5 = &mUnk_10[0];
    v6 = 0;
    do {
        func_0200abe0(v5);
        func_0200abec((s32) v5);
        v6++;
        v5++;
    } while (v6 < 3);
    v8 = &mUnk_10[0];
    v7 = this;
    v9 = 0;
    do {
        v9++;
        v7->mUnk_1f0[0].mUnk_00 = v8;
        v8++;
        v7 = (struct UnkStruct_0201e44c *) ((struct CG2DCell *) v7 + 1);
    } while (v9 < 3);
    mUnk_1f0[3].mUnk_00 = &mUnk_10[2];
    mUnk_a70[0].mUnk_00 = 0x108000;
    mUnk_a70[0].mUnk_04 = 0x8000;
    mUnk_a70[1].mUnk_00 = -0x100000;
    mUnk_a70[1].mUnk_04 = 0xa8000;
    v10 = 0;
    mUnk_a70[2].mUnk_00 = v10;
    mUnk_a70[2].mUnk_04 = v10 - 0x20000;
    mUnk_a70[3].mUnk_00 = v10;
    mUnk_a70[3].mUnk_04 = 0xc0000;
    v11 = &mUnk_1f0[0];
    do {
        v11->func_0200b888(0, 0x1000, 0);
        v10++;
        v11++;
    } while (v10 < 4);
    data_020b617c.func_02021968(0x53);
    data_020b617c.func_02021b1c(0x52, 0);
    mUnk_04 = 2;
}

void UnkStruct_0201e44c::func_0201eb90() {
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
    v4 = &mUnk_10[0];
    for (v3 = 0; v3 < 3; v3++) {
        v1 += v4->func_0200ac1c(0, 0, v1, 0);
        v2 += v4->func_0200aca8(0, 0, v2, 0x60);
        v4++;
    }
    v5 = 0;
    v6 = &mUnk_10[0];
    do {
        func_0200abe0(v6);
        func_0200abec((s32) v6);
        v5++;
        v6++;
    } while (v5 < 3);
    v7 = &mUnk_10[0];
    mUnk_1f0[0].mUnk_00 = v7;
    mUnk_1f0[1].mUnk_00 = v7;
    v8 = &mUnk_10[1];
    mUnk_1f0[2].mUnk_00 = v8;
    mUnk_1f0[3].mUnk_00 = v8;
    v9 = &mUnk_10[2];
    mUnk_1f0[4].mUnk_00 = v9;
    mUnk_1f0[5].mUnk_00 = v9;
    mUnk_1f0[6].mUnk_00 = v9;
    mUnk_1f0[7].mUnk_00 = v9;
    mUnk_1f0[8].mUnk_00 = v9;
    mUnk_1f0[9].mUnk_00 = v9;
    mUnk_1f0[10].mUnk_00 = v9;
    mUnk_1f0[11].mUnk_00 = v9;
    mUnk_a70[0].mUnk_00 = 0x81000;
    mUnk_a70[0].mUnk_04 = 0x2c000;
    mUnk_a70[1].mUnk_00 = 0x181000;
    mUnk_a70[1].mUnk_04 = 0x2c000;
    mUnk_a70[2].mUnk_00 = 0x120000;
    mUnk_a70[2].mUnk_04 = 0x10000;
    mUnk_a70[3].mUnk_00 = -0x100000;
    mUnk_a70[3].mUnk_04 = 0x3f000;
    mUnk_a70[4].mUnk_00 = 0x6c000;
    mUnk_a70[4].mUnk_04 = 0x18000;
    mUnk_a70[5].mUnk_00 = 0x7c000;
    mUnk_a70[5].mUnk_04 = 0x18000;
    mUnk_a70[6].mUnk_00 = 0x70000;
    mUnk_a70[6].mUnk_04 = 0x18000;
    mUnk_a70[7].mUnk_00 = 0x70000;
    mUnk_a70[7].mUnk_04 = 0x18000;
    mUnk_a70[8].mUnk_00 = 0x70000;
    mUnk_a70[8].mUnk_04 = 0x18000;
    mUnk_a70[9].mUnk_00 = 0x70000;
    mUnk_a70[9].mUnk_04 = 0x18000;
    mUnk_a70[10].mUnk_00 = 0x70000;
    mUnk_a70[10].mUnk_04 = 0x18000;
    mUnk_a70[11].mUnk_00 = 0x70000;
    mUnk_a70[11].mUnk_04 = 0x18000;
    mUnk_1f0[0].func_0200b888(1, 0x1000, 0);
    mUnk_1f0[1].func_0200b888(0, 0x1000, 0);
    mUnk_1f0[2].func_0200b888(0, 0x1000, 0);
    mUnk_1f0[3].func_0200b888(1, 0x1000, 0);
    mUnk_1f0[4].func_0200b888(0, 0x1000, 0);
    mUnk_1f0[5].func_0200b888(1, 0x1000, 0);
    mUnk_1f0[6].func_0200b888(2, 0x1000, 0);
    mUnk_1f0[7].func_0200b888(2, 0x1000, 0);
    mUnk_1f0[8].func_0200b888(2, 0x1000, 0);
    mUnk_1f0[9].func_0200b888(2, 0x1000, 0);
    mUnk_1f0[10].func_0200b888(2, 0x1000, 0);
    mUnk_1f0[11].func_0200b888(2, 0x1000, 0);
    mUnk_1f0[0].mUnk_70 = 0x1000;
    mUnk_1f0[0].mUnk_74 = 0x1000;
    mUnk_1f0[1].mUnk_70 = 0x1400;
    mUnk_1f0[1].mUnk_74 = 0x1400;
    mUnk_1f0[0].func_0200b8f8();
    mUnk_1f0[2].func_0200b8f8();
    mUnk_1f0[3].func_0200b8f8();
    mUnk_1f0[4].func_0200b8f8();
    mUnk_1f0[5].func_0200b8f8();
    mUnk_1f0[6].func_0200b8f8();
    mUnk_1f0[7].func_0200b8f8();
    mUnk_1f0[8].func_0200b8f8();
    mUnk_1f0[9].func_0200b8f8();
    mUnk_1f0[10].func_0200b8f8();
    mUnk_1f0[11].func_0200b8f8();
    data_020b617c.func_02021968(0x54);
    data_020b617c.func_02021b1c(0x53, 0);
    mUnk_04 = 2;
}

void func_0201ee9c(void) {}

void UnkStruct_0201e44c::func_0201eea0() {
    struct UnkStruct_0200ab40 *v1;

    DC_StoreAll();
    mUnk_10[0].func_0200ac1c(0, 0, 0, 0);
    mUnk_10[0].func_0200aca8(0, 0, 0, 0x40);
    func_0200abe0(&mUnk_10[0]);
    func_0200abec((s32) &mUnk_10[0]);
    v1 = &mUnk_10[0];
    mUnk_1f0[0].mUnk_00 = v1;
    mUnk_1f0[1].mUnk_00 = v1;
    mUnk_a70[0].mUnk_00 = 0x80000;
    mUnk_a70[0].mUnk_04 = -0x40000;
    mUnk_a70[1].mUnk_00 = 0x80000;
    mUnk_a70[1].mUnk_04 = -0x40000;
    mUnk_1f0[0].func_0200b888(1, 0x1000, 0);
    mUnk_1f0[1].func_0200b888(0, 0x1000, 0);
    data_020b617c.func_02021968(0x6b);
    mUnk_04 = 2;
}
