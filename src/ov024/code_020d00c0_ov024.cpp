#include "ov024/code_020d00c0_ov024.h"
#include "color_blend_and_background_affine.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201c000.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_0211ccb8.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "main/code_0201c47c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205b768.h"
#include "main/code_0200ce30.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_02001000.h"
#include "main/code_02012fe8.h"
#include "main/code_0200191c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0200148c.h"

extern u8 data_ov024_020d1230[];

u8 data_ov024_020d11e0[16] = "LoadResource";
u8 data_ov024_020d1294[44] = {0x50, 0x6c, 0x61, 0x79, 0x65, 0x72, 0x53, 0x65, 0x6c, 0x65, 0x63, 0x74, 0x53, 0x63, 0x65,
                              0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0,    0,    0,    0,    0,    0,    0,    0,    0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

CPlayerSelectScene::CPlayerSelectScene() {
    mUnk_68 = -1;
    mUnk_6c = 0;
}

extern u8 data_ov024_020d1230[];

CPlayerSelectScene::~CPlayerSelectScene() {}

void CPlayerSelectScene::func_v9() {
    func_0206512c();
    func_02009aa0(((s32 *) &data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0(((s32 *) &data_020aa7a0), 3);
    func_02009de4(((s32 *) &data_020aa7a0), 0x20);
    GX_SetBankForBG(8);
    func_02073708(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x400;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0x204 | 0x400;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 1;
    *(vu16 *) 0x400000a = *(vu16 *) 0x400000a & ~3;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & ~3) | 2;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & ~3) | 3;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x700;
    func_0201c65c(((u8 *) &data_020b4da4), 1, 1, 1);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 3, 0xd, 0x1d, 2);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x200;
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 0);
    func_020225a0((struct Unk02022414 *) &data_020b61b0, 1);
    *(vu16 *) 0x5000000 = 0;
    *(vu16 *) 0x5000400 = 0;
}

extern u8 data_ov024_020d11e0[];
extern u8 data_ov024_020d1294[];

void CPlayerSelectScene::func_v10() {
    struct Unk0200a910 b0;
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(0, data_ov024_020d1294, 0x8f, data_ov024_020d11e0);
    b0.mUnk_00 = 2;
    b0.func_0200a8b8(&b0.mUnk_04, 0x253c, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x253e, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x253d, 0);
    DC_StoreAll();
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    b0.mUnk_00 = 5;
    b0.func_0200a8b8(&b0.mUnk_04, 0xb72, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0xb71, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0xb73, 0);
    DC_StoreAll();
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & 0x43) | 0xc00;
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    func_0200910c(&data_020aa770, 0x10000e8);
    func_ov024_020d05a4((s32) this);
    data_020b617c.func_02021968(0x33);
    data_020b617c.func_02021b1c(0x32, 0);
    data_020b617c.func_02021d7c();
    data_020b617c.func_02021d6c(0x111);
    data_020b617c.func_02021d6c(0x112);
    func_020224f0(&data_020b61b0, 0, 0x1e, 1);
    func_020224f0(&data_020b61b0, 1, 0x1e, 1);
    func_0200cee4((struct Unk0200ce64 *) &data_020ab4a0, 0);
    func_02009db0(((s32 *) &data_020aa7a0));
}

void func_ov024_020d05a4(s32 a0) {
    s32 v1;
    const struct Unkov024_020d05a4Z *v2;
    s32 v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;
    CActor *v7;
    s32 v8;
    CActor *v9;

    func_0200e4f0((struct Unk0200e724Z *) (a0 + 0x24), 8);
    ((CActorManage *) (a0 + 0x10))->CActorManage::func_v3(9);
    v1 = 0;
    v2 = data_ov024_020d1118;
    for (; v1 < 9; v1++) {
        v3 = (s32) func_0200e724((struct Unk0200e724Z *) (a0 + 0x24), v2->mUnk_00, 0xffff, 5, 0, 0, 0, 0, 0, 0);
        v4 = (CActor *) func_02012934((struct Unk02012934B *) (a0 + 0x10), 0, 1);
        func_02010668((void *) v4, (void *) v3, 0);
        v4->func_v5(v2->mUnk_10, 0);
        v4->mUnk_128 = 1;
        v4->mUnk_130 = v2->mUnk_0c;
        v4->func_v9(v2->mUnk_04, v2->mUnk_08);
        v2++;
    }
    v5 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 0);
    v5->func_v6();
    v6 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 1);
    v6->func_v6();
    v7 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 2);
    v7->func_v15(0x7fff);
    v8 = 3;
    do {
        v9 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), v8);
        v9->func_v15(0x7f20);
        v8++;
        v9->mUnk_13c = 0;
    } while (v8 <= 6);
    func_0201cccc((void *) ((u8 *) &data_020b4da4), (struct Unk02026704Y *) 0x10000e8, 1, 0, 1, 0, 1, 1, 0);
}

const struct Unkov024_020d05a4Z data_ov024_020d1118[10] = {
    {0x253f, 0x54000, 0x54000, 0x1000, 1}, {0x253f, 0xac000, 0x54000, 0x1000, 2},
    {0x253f, 0x80000, 0x54000, 0x2000, 1}, {0x253f, 0x7e000, 0x54000, 0, 1},
    {0x253f, 0x82000, 0x54000, 0, 1},      {0x253f, 0x80000, 0x52000, 0, 1},
    {0x253f, 0x80000, 0x56000, 0, 1},      {0x6a1, 0x80000, 0x64000, 0, 1},
    {0x6ac, 0x80000, 0x64000, 0, 1},       {0, 0, 0, 0, 0},
};

void CPlayerSelectScene::func_v12() {
    func_0206515c();
    func_0200e588((struct Unk0200e724Z *) &mUnk_24);
    func_020091b0(&data_020aa770, 0x10000e8);
    func_0201da34((s32) &data_020b4da4);
}

s32 CPlayerSelectScene::func_v2() {
    switch (mUnk_6c) {
        case 0:
            if (data_020b61b0.func_02022664(0) == 0) {
                mUnk_6c = 1;
            }
            break;
        case 1:
            if (func_ov024_020d0d18() == 1) {
                mUnk_60 = mUnk_5c;
                mUnk_64 = mUnk_68 != 0 ? 0x4000 : -0x4000;
                mUnk_70 = 0;
                mUnk_74 = 30;
                mUnk_6c = 2;
                data_020b4da4.func_0201cccc(0x10000e8, mUnk_68 != 0 ? 3 : 2, 0, 1, 0, 1, 1, 0);
            }
            break;
        case 2:
            if (func_ov024_020d0eb8() == 1 && data_020b4da4.func_0201ceac() == 0) {
                func_02012dd0(mUnk_68)->mUnk_148.func_02011558();
                mUnk_6c = 3;
            }
            break;
        case 3:
            if (data_020b4da4.func_0201cfa4() == 0) {
                s32 a = data_020b4da4.func_0201d5ac();
                if (a != 0) {
                    if (a == 1) {
                        mUnk_78 = 0;
                        mUnk_70 = 0;
                        mUnk_74 = 16;
                        func_ov024_020d1030();
                        mUnk_6c = 5;
                    } else {
                        data_020b4da4.func_0201cccc(0x10000e8, 1, 0, 1, 0, 1, 1, 0);
                        mUnk_60 = mUnk_5c;
                        mUnk_64 = 0;
                        mUnk_70 = 0;
                        mUnk_74 = 30;
                        mUnk_6c = 4;
                    }
                }
            }
            break;
        case 4:
            if (func_ov024_020d0eb8() == 1) {
                mUnk_68 = -1;
                mUnk_6c = 1;
            }
            break;
        case 5: {
            s32 i = 2;
            s32 a = ++mUnk_70 * 31 / mUnk_74;
            for (; i < 6; i++) {
                func_02012dd0(i)->mUnk_13c = a;
            }
            G2x_SetBlendBrightnessExt_(&reg_G2_BLDCNT, 0x16, 5, 0x1d, 2, -(mUnk_70 * 16) / mUnk_74);
            if (mUnk_70 >= mUnk_74) {
                data_020b4da4.func_0201cec8();
                func_02012dd0(2)->mUnk_148.func_02011544(0x7f20);
                func_02012dd0(2)->mUnk_148.func_02011544(0x7f20);
                for (s32 i = 0; i <= 6; i++) {
                    if (i != 2) {
                        func_02012dd0(i)->func_v7();
                    }
                }
                mUnk_70 = 0;
                mUnk_74 = 30;
                mUnk_6c = 6;
            }
            break;
        }
        case 6:
            if (++mUnk_70 >= mUnk_74) {
                func_02012dd0(2)->func_v7();
                func_02012dd0(mUnk_68 + 7)->func_v6();
                mUnk_70 = 0;
                mUnk_6c = 11;
            } else {
                s32 a = (((mUnk_74 - mUnk_70) << 0xc) + (mUnk_70 << 0xa)) / mUnk_74;
                CActor *b = func_02012dd0(2);
                b->mUnk_148.mUnk_18 = a;
                b->mUnk_148.mUnk_1c = a;
            }
            break;
        case 11: {
            s32 a = 13;
            if (mUnk_68 != 0) {
                a = 10;
            }
            if (++mUnk_70 >= a) {
                if (mUnk_68 != 0) {
                    data_020b617c.func_0202208c(0x37);
                } else {
                    data_020b617c.func_0202208c(0x36);
                }
                mUnk_6c = 7;
            }
            break;
        }
        case 7:
            if (++mUnk_70 >= 30) {
                func_02012dd0(mUnk_68 + 7)->func_v5(0x20, 0);
                mUnk_6c = 8;
            }
            break;
        case 8:
            if (func_02012dd0(mUnk_68 + 7)->mUnk_20.func_ov003_020efebc_inline() == TRUE) {
                data_020bd32c.func_0205c260((u8) mUnk_68);
                mUnk_6c = 9;
            }
            break;
        case 9:
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            data_020b617c.func_02021c30(30);
            mUnk_6c = 10;
            break;
        case 10:
            if (data_020b61b0.func_02022664(0) == 0) {
                data_020bd32c.func_0205c3a4_inline()->mUnk_32 = 1;
                data_020bd508.func_ov024_020d077c_inline(0, mUnk_68 * 2 + 1, 0x80, 0x60, 1);
                return 0x18;
            }
            break;
    }
    CActorManage::func_v6(1);
    data_020b4da4.func_0201d5b4();
    return -2;
}

s32 func_0202208c(...);
s32 func_02021c30(...);

void CPlayerSelectScene::func_v3() {
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) &data_020ab4a0);
    CActorManage::func_v3();
    func_0201dd18((struct Unk0201dd18 *) ((u8 *) &data_020b4da4));
    func_0200cf88((struct Unk0200ce64 *) &data_020ab4a0);
    func_0200cef8((struct Unk0200ce64 *) &data_020ab4a0);
    *(volatile s32 *) 0x4000540 = 1;
}

void CPlayerSelectScene::func_v4() {}

void CPlayerSelectScene::func_v7(s32 a1) {
    data_020b4da4.func_0201d6b4();
}

const struct Unkov024_020d1108 data_ov024_020d1108[2] = {{0x38, 0x18, 0x30, 0x78}, {0x90, 0x18, 0x30, 0x78}};

static inline BOOL func_ov024_020d0d18_inline(const struct Unkov024_020d1108 *r, s16 x, s16 y) {
    if (x >= r->mUnk_00 && x < (s16) (r->mUnk_00 + r->mUnk_04)) {
        if (y >= r->mUnk_02 && y < (s16) (r->mUnk_02 + r->mUnk_06)) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline s32 func_ov024_020d0d18_inline2(CPlayerSelectScene *a0) {
    return a0->mUnk_68;
}
s32 CPlayerSelectScene::func_ov024_020d0d18() {
    u32 i;
    struct Unk02001d9c *v1 = data_020aa19c.func_02001d9c();
    UnkStruct_020b617c *v5 = &data_020b617c;
    UnkStruct_020aa0f4 *v2 = data_020aa0f4.func_0200148c();
    s32 v3 = func_ov024_020d0d18_inline2(this);
    s32 v4 = 0;

    if (v1->mUnk_0c != 0) {
        s16 x = v1->mUnk_04;
        s16 y = v1->mUnk_06;
        for (i = 0; i < 2; i++) {
            if (func_ov024_020d0d18_inline(&data_ov024_020d1108[i], x, y) == 1) {
                mUnk_68 = i;
                v4 = 1;
                break;
            }
        }
    } else {
        if ((u16) (v2->mUnk_06 & 1) != 0) {
            if (v3 >= 0) {
                v4 = 1;
            }
        } else if ((u16) (v2->mUnk_06 & 0x20) != 0) {
            mUnk_68 = 0;
        } else if ((u16) (v2->mUnk_06 & 0x10) != 0) {
            mUnk_68 = 1;
        }
    }
    if (v4 == 1) {
        v5->func_0202208c(0xe3);
    } else if (mUnk_68 >= 0 && mUnk_68 != v3) {
        v5->func_0202208c(0xf2);
    }
    for (s32 i = 0; i <= 1; i++) {
        if (i == mUnk_68) {
            func_02012dd0(i)->mUnk_148.func_02011544(0x7f20);
        } else {
            func_02012dd0(i)->mUnk_148.func_02011558();
        }
    }
    return v4;
}

s32 CPlayerSelectScene::func_ov024_020d0eb8() {
    s32 v1 = 0;

    mUnk_70++;
    if (mUnk_70 >= mUnk_74) {
        mUnk_70 = mUnk_74;
        v1 = 1;
    }
    mUnk_5c = (mUnk_60 * (mUnk_74 - mUnk_70) + mUnk_64 * mUnk_70) / mUnk_74;
    s32 v6;
    s32 v2 = 0xc000;
    for (s32 i = 0; i <= 1; i++) {
        CActor *v3 = func_02012dd0(i);
        u16 v5 = v2 + mUnk_5c;
        v6 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(v5 >> 4) * 2], 0x2c000);
        s32 v4 = 0x1000;
        s32 v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(v5 >> 4) * 2 + 1], 0x2c000);
        v2 += 0x8000;
        s32 v8 = 0x1f;
        if (v7 > 0) {
            v8 = (0x2c000 - v7) * 31 / 0x2c000;
            v4 = 0x2c000000 / (s64) (v7 + 0x2c000);
        }
        v3->mUnk_13c = v8;
        v3->func_v9(v6 + 0x80000, 0x54000);
        v3->mUnk_130 = v4;
        v3->mUnk_148.mUnk_18 = v4;
        v3->mUnk_148.mUnk_1c = v4;
    }
    return v1;
}

struct Unk020c15a8_14 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov024_020d077c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk020c15a8_14 mUnk_10;
};

void func_ov024_020d1030(struct Unkov024_020d077c *a0) {
    CActor *v1;
    s32 v2;
    CActor *v3;

    v1 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, 2);
    v1->func_v5(1 << a0->mUnk_10.mUnk_58, 0);
    v1->mUnk_13c = 0;
    v1->func_v6();
    for (v2 = 3; v2 <= 6; v2++) {
        v3 = (CActor *) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, v2);
        v3->func_v5(1 << a0->mUnk_10.mUnk_58, 0);
        v3->mUnk_13c = 0;
        v3->func_v6();
    }
}
