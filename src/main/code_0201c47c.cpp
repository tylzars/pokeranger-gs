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
#include "main/code_02006cf8.h"
#include "main/code_02022000.h"
#include "registers.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c000.h"
#include "main/code_02062d28.h"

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

UnkStruct_0201c520::UnkStruct_0201c520() {}

UnkStruct_0201c520::~UnkStruct_0201c520() {}

extern u8 data_020a2e70[];
extern u8 data_020a2ed8[];

struct Unk0201c65cC {
    u32 mUnk_00_00 : 14;
    u32 mUnk_00_14 : 2;
    u32 mUnk_00_16 : 14;
    u32 mUnk_00_30 : 2;
    u32 mUnk_04;
};

static inline s32 func_0201c65c_area(struct Unk0200696cB *p) {
    return p->mUnk_30 * p->mUnk_34;
}

void UnkStruct_020b4da4::func_0201c65c(s32 a1, s32 a2, s32 a3) {
    UnkStruct_020b4da4 *a0 = (UnkStruct_020b4da4 *) this;
    COBJText *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 i;
    s32 j;

    v2 = data_020aa2d4->mUnk_08;
    func_02008e30((Unk02008e30 *) &data_020aa714, (s32) 1, (s32) 0, (s32) 0xe, (s32) 0x1000117);
    func_02008e30((Unk02008e30 *) &data_020aa714, (s32) 1, (s32) 0, (s32) 0xf, (s32) 0x1000116);
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(v2, data_020a2ed8, 0x5a, data_020a2e70);
    v1 = &a0->mUnk_50;
    v1->func_v2(3);
    func_02006de4(&a0->mUnk_50, 0, 0, -0xf8fffd00, 0x1e, 4, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0, 0);
    func_02006de4(&a0->mUnk_50, 1, 0, -0xf8fffd00, 0x1e, 2, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0, 0);
    func_02006de4(&a0->mUnk_50, 2, 0, -0xf8fffd00, 0xf, 2, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0, 0);
    v4 = 0;
    a0->mUnk_3d8 = a2;
    v5 = 0;
    for (i = 0; i < 3; i++) {
        if (v4 < a0->mUnk_50.mUnk_0c[i].mUnk_0c) {
            v4 = a0->mUnk_50.mUnk_0c[i].mUnk_0c;
        }
        if (v5 < func_0201c65c_area(&a0->mUnk_50.mUnk_08[i])) {
            v5 = func_0201c65c_area(&a0->mUnk_50.mUnk_08[i]);
        }
        for (j = 0; j < a0->mUnk_50.mUnk_0c[i].mUnk_0c; j++) {
            a0->mUnk_98[i].mUnk_24[j] = ((struct Unk0201c65cC *) a0->mUnk_50.mUnk_0c[i].mUnk_00)[j].mUnk_00_14;
            a0->mUnk_98[i].mUnk_4c[j] = ((struct Unk0201c65cC *) a0->mUnk_50.mUnk_0c[i].mUnk_00)[j].mUnk_00_30;
        }
        func_02007b08(&a0->mUnk_98[i], (struct Unk02007b08B *) &a0->mUnk_50.mUnk_08[i], a0->mUnk_50.mUnk_0c[i].mUnk_0c,
                      a0->mUnk_50.mUnk_0c[i].mUnk_18);
    }
    v1 = &a0->mUnk_00;
    v1->func_v2(1);
    func_02006de4(a0, 0, 0, (v4 << 3) + 0x7000300, 9, 2, 8, 0xc0, v5 + 0x300, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_3d4 = 0;
    func_0201d7e4((s32) a0);
    func_0201e4ec((s32) a0->mUnk_8bc);
    if (a1 < 0) {
        return;
    }
    ((UnkStruct_020b4da4 *) a0)->func_0201c9b0((s32) a1, (s32) a3);
}

extern u8 data_020a2e84[];

void UnkStruct_020b4da4::func_0201c9b0(s32 a1, s32 a2) {
    s32 v1;

    mUnk_434 = a1;
    v1 = data_020aa2d4->mUnk_08;
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(0, &data_020a2ed8, 0xa2, data_020a2e84);
    mUnk_3dc.mUnk_00 = mUnk_434;
    mUnk_3dc.func_0200a8b8(&mUnk_3dc.mUnk_04, 0x1902, 0);
    mUnk_3dc.func_0200a8b8(&mUnk_3dc.mUnk_20, 0x1904, 0);
    mUnk_3dc.func_0200a8b8((u8 *) &mUnk_3dc.mUnk_3c, 0x1903, 0);
    DC_StoreAll();
    mUnk_3dc.func_0200a910(0, 0, 0);
    mUnk_3dc.func_0200a988(0, 0, 0);
    mUnk_3dc.func_0200aa00(0, 0x1a0, 0x20);
    mUnk_3dc.func_0200a8e0();
    mUnk_3dc.func_0200a8f0();
    mUnk_3dc.func_0200a900();
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(v1, &data_020a2ed8, 0xb3, data_020a2e84);
    if (a2 != 0) {
        switch (mUnk_434) {
            case 0:
                reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
                reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 2, 0x1d, 2);
                break;
            case 1:
                reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 1, 0x1d, 2);
                break;
            case 2:
                reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 0x1d, 2);
                break;
            case 3:
                reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 1, 0x1d, 2);
                break;
        }
    } else {
        switch (mUnk_434) {
            case 0:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 2, 0x1d, 2);
                break;
            case 1:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 1, 0x1d, 2);
                break;
            case 2:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 0x1d, 2);
                break;
            case 3:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 1, 0x1d, 2);
                break;
        }
    }
}

void UnkStruct_020b4da4::func_0201ccb8(s32 a1, s32 a2) {
    mUnk_3c4 = 1;
    mUnk_48 = a1;
    mUnk_4c = a2;
}

struct Unk0201ccccZ {
    /* 00 */ s32 mUnk_00[2][3];
};

void func_0201cccc(void *b0, struct Unk02026704Y *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    UnkStruct_020b4da4 *a0 = (UnkStruct_020b4da4 *) b0;
    COBJText *v1;
    s32 v3;
    s32 v5;
    s32 v6;

    a0->mUnk_3d0 = 0;
    a0->mUnk_3cc = 0;
    a0->mUnk_3d4 = 1;
    a0->mUnk_3b0 = a3;
    a0->mUnk_3b4 = a4;
    a0->mUnk_3b8 = a5;
    a0->mUnk_3bc = a6;
    a0->mUnk_3c0 = a7;
    a0->mUnk_3c8 = a8;
    a0->mUnk_8a8 = 0;
    a0->mUnk_8ac = 0;
    a0->mUnk_8b0 = 0;
    a0->mUnk_8b4 = 0;
    a0->mUnk_8b8 = 0;
    if (a0->mUnk_3c0 == 1) {
        UnkStruct_020b617c &p = data_020b617c;
        switch (a0->mUnk_3d8) {
            case 0:
                p.func_0202208c(1);
                break;
            case 1:
                p.func_0202208c(0xe6);
                break;
            case 2:
                p.func_0202208c(1);
                break;
        }
    }
    v3 = (s32) func_0200918c(&data_020aa770, a1, a2);
    struct Unk0201ccccZ spc = {4, 4, 4, 156, 172, 156};
    a0->mUnk_50.func_02007228(a0->mUnk_3b0, 8, spc.mUnk_00[a0->mUnk_3b4][a0->mUnk_3b0]);
    if (a0->mUnk_3c4 == 1) {
        v1 = &a0->mUnk_00;
        v1->func_v7(0, 0);
        a0->mUnk_00.func_02007228(0, 8, 0x8a);
        v5 = (s32) func_0200918c(&data_020aa770, (struct Unk02026704Y *) a0->mUnk_48, a0->mUnk_4c);
        v1->func_v3(0, 0x24, 0, 1, (const void *) v5, 1);
    } else {
        a0->mUnk_00.func_02007228(0, 8, 0xc0);
    }
    func_02007ba8(&a0->mUnk_98[a0->mUnk_3b0], 2, 0, 1, (void *) v3);
    v6 = a0->mUnk_3b0;
    if (v6 == 2) {
        a0->mUnk_50.func_0200724c(v6, 1);
    }
    func_0201dad8((s32) a0);
    a0->mUnk_3c4 = 0;
}

s32 UnkStruct_020b4da4::func_0201ceac() {
    return func_02008b64((Unk02007b08 *) &mUnk_98[mUnk_3b0]);
}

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
    /* 0098 */ Unk02007b08 mUnk_98[3];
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
    /* 0780 */ struct Unk0200b874 mUnk_780;
    /* 0808 */ struct Unk0200b874 mUnk_808;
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
    /* 08bc */ Unk0201e4f0 mUnk_8bc;
    /* 13b0 */ s32 mUnk_13b0;
};

void UnkStruct_020b4da4::func_0201cec8() {
    s32 v1;
    UnkStruct_020b617c *v2;

    mUnk_3d4 = 0;
    func_02007c28((struct Unk02007b08 *) &mUnk_98[mUnk_3b0]);
    func_0201de40((struct Unk02006d08_2 *) this, 0, 5, 0x20, 5, 0, 0);
    func_0201de40((struct Unk02006d08_2 *) this, 0, 5, 0x20, 7, 0, 0x11);
    if (mUnk_3c0 != 1) {
        return;
    }
    v1 = mUnk_3d8;
    v2 = &data_020b617c;
    switch (v1) {
        case 0:
            v2->func_0202208c(3);
            break;
        case 1:
            v2->func_0202208c(0xe7);
            break;
        case 2:
            v2->func_0202208c(3);
            break;
    }
}
