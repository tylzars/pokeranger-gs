#include "main/code_02023f64.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_02096684.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02074110.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov025/code_020d1a34_ov025.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02006ae4.h"
#include "main/code_0206149c.h"
#include "unk_virtuals.h"

class CDoubleScreenContext *data_ov025_020d2b00;

Unk020c20cc data_ov025_020d28a8[54] = {
    (Unk020c20cc) func_ov025_020d0ab8, (Unk020c20cc) func_ov025_020d0af0, (Unk020c20cc) func_ov025_020d0b0c,
    (Unk020c20cc) func_ov025_020d0b28, (Unk020c20cc) func_ov025_020d0b50, (Unk020c20cc) func_ov025_020d0b7c,
    (Unk020c20cc) func_ov025_020d0ba8, (Unk020c20cc) func_ov025_020d0bd0, (Unk020c20cc) func_ov025_020d0bf4,
    (Unk020c20cc) func_ov025_020d0c44, (Unk020c20cc) func_ov025_020d0c84, (Unk020c20cc) func_ov025_020d0cdc,
    (Unk020c20cc) func_ov025_020d0d30, (Unk020c20cc) func_ov025_020d0d88, (Unk020c20cc) func_ov025_020d0dbc,
    (Unk020c20cc) func_ov025_020d0de0, (Unk020c20cc) func_ov025_020d0e10, (Unk020c20cc) func_ov025_020d0e30,
    (Unk020c20cc) func_ov025_020d0e70, (Unk020c20cc) func_ov025_020d0eb8, (Unk020c20cc) func_ov025_020d0f00,
    (Unk020c20cc) func_ov025_020d0f34, (Unk020c20cc) func_ov025_020d0f70, (Unk020c20cc) func_ov025_020d0f9c,
    (Unk020c20cc) func_ov025_020d0fb0, (Unk020c20cc) func_ov025_020d1018, (Unk020c20cc) func_ov025_020d103c,
    (Unk020c20cc) func_ov025_020d1060, (Unk020c20cc) func_ov025_020d1088, (Unk020c20cc) func_ov025_020d10b0,
    (Unk020c20cc) func_ov025_020d10e0, (Unk020c20cc) func_ov025_020d1108, (Unk020c20cc) func_ov025_020d111c,
    (Unk020c20cc) func_ov025_020d1144, (Unk020c20cc) func_ov025_020d117c, (Unk020c20cc) func_ov025_020d11a4,
    (Unk020c20cc) func_ov025_020d11dc, (Unk020c20cc) func_ov025_020d1204, (Unk020c20cc) func_ov025_020d1224,
    (Unk020c20cc) func_ov025_020d124c, (Unk020c20cc) func_ov025_020d1270, (Unk020c20cc) func_ov025_020d1298,
    (Unk020c20cc) func_ov025_020d12b4, (Unk020c20cc) func_ov025_020d12d0, (Unk020c20cc) func_ov025_020d12ec,
    (Unk020c20cc) func_ov025_020d1304, (Unk020c20cc) func_ov025_020d1320, (Unk020c20cc) func_ov025_020d133c,
    (Unk020c20cc) func_ov025_020d1358, (Unk020c20cc) func_ov025_020d1374, (Unk020c20cc) func_ov025_020d1390,
    (Unk020c20cc) func_ov025_020d13ac, (Unk020c20cc) func_ov025_020d13cc, NULL,
};
u8 data_ov025_020d27ac[16] = "LoadResource";
u8 data_ov025_020d27bc[16] = "ReleaseResource";
u8 data_ov025_020d2824[24] = {0x44, 0x6f, 0x75, 0x62, 0x6c, 0x65, 0x53, 0x63, 0x72, 0x65, 0x65, 0x6e,
                              0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0,    0,    0};

CDoubleScreenScene::CDoubleScreenScene() {}

CDoubleScreenScene::~CDoubleScreenScene() {}

// non-matching: regs, sched
void CDoubleScreenScene::func_v9() {
    func_0206512c();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(1);
    data_020aa7a0.func_02009de4(0x20);
    ((s32(*)(...)) GX_SetBankForBG)(2);
    ((s32(*)(...)) func_02073858)(0x40);
    ((s32(*)(...)) func_02073708)(0x10);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    ((s32(*)(...)) GX_SetBankForLCDC)(8);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x100;
    ((s32(*)(...)) GXS_SetGraphicsMode)(5);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | 0x4000;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

struct Unk02002190_12;

struct Unk020aa2d4_12;

extern u8 data_ov025_020d27ac[];

void CDoubleScreenScene::func_v10() {
    ((CBinaryFileLoadManage *) (*(Unk020aa2d4_12 **) &data_020aa2d4))
        ->func_02002960(0, ((u8 *) &data_ov025_020d2824), 0x81, data_ov025_020d27ac);
    mUnk_14 = &data_ov025_020d2b10;
    func_ov025_020d0310();
    data_020b61b0.func_020224f0(0, 0x1e, 0);
    data_020b61b0.func_020224f0(1, 0x1e, 0);
}

void CDoubleScreenScene::func_ov025_020d0310() {
    func_02065930(0xc, (u8 *) data_ov025_020d28a8);
    data_020b617c.func_02021c8c();
    ((CDoubleScreenContext *) mUnk_14)->func_ov025_020d0588();
    ((CDoubleScreenContext *) mUnk_14)->func_ov025_020d05e4();
}

void CDoubleScreenScene::func_v12() {
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_020028bc();
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(0, data_ov025_020d2824, 0xb2, data_ov025_020d27bc);
    ((CDoubleScreenContext *) mUnk_14)->func_ov025_020d06a0();
    mUnk_14 = 0;
    func_0206515c();
}

s32 CDoubleScreenScene::func_v2() {
    func_ov025_020d03bc(mUnk_14, 0);
}

s32 CDoubleScreenScene::func_ov025_020d03bc(CDoubleScreenContext *a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = -2;
    ((CDoubleScreenContext *) a1)->func_ov025_020d0728(1);
    v2 = a1->mUnk_12c.mUnk_0c;
    if (v2 >= 0) {
        v1 = v2;
    }
    return v1;
}

void CDoubleScreenScene::func_v3() {
    func_ov025_020d03f4();
}

struct Unk020ab4a0_15;

void func_ov025_020d03f4(CDoubleScreenScene *a0) {
    struct Unk020ab4a0_15 *v1;
    CDoubleScreenContext *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = ((Unk020ab4a0_15 *) &data_020ab4a0);
    v2 = a0->mUnk_14;
    G3X_Reset();
    func_0200ce88((Unk0200ce64 *) v1);
    ((Unk0200ce64 *) v1)->func_0200cee4((Unk0200d0a8 *) &v2->mUnk_04);
    v2->func_ov025_020d0788();
    Unk020031ac old = *((Unk020031ac *) &v2->mUnk_04);
    Unk020031ac tmp = old;
    if (a0->mUnk_18 != 0) {
        tmp.mUnk_04 -= 0xc0000;
    }
    *((Unk020031ac *) &v2->mUnk_04) = tmp;
    func_0200cf88((Unk0200ce64 *) v1);
    *((Unk020031ac *) &v2->mUnk_04) = old;
    func_0200cef8((Unk0200ce64 *) v1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CDoubleScreenScene::func_v4() {
    ((CDoubleScreenContext *) mUnk_14)->func_ov025_020d07b8();
}

void CDoubleScreenScene::func_v7(s32 a1) {
    s32 v1;
    CDoubleScreenContext *v2;
    CDoubleScreenContext *v3;

    v1 = mUnk_18 ^ 1;
    mUnk_18 = v1;
    if (v1 != 0) {
        reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
        func_020741d0();
        func_02073f6c(8);
        GX_SetBankForLCDC(4);
        *(volatile s32 *) 0x4000064 = 0x80320010;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1000;
    } else {
        reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
        func_020741e4();
        GX_SetBankForSubBG(4);
        GX_SetBankForLCDC(8);
        *(volatile s32 *) 0x4000064 = 0x80330010;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x400;
    }
    v2 = mUnk_14;
    if (!v2) {
        return;
    }
    v2->mUnk_3dc = mUnk_18;
    v3 = mUnk_14;
    v3->func_v0();
}

extern CDoubleScreenObjectManage data_ov025_020d2f1c;

void func_ov025_020d0588(CDoubleScreenContext *a0) {
    CDoubleScreenObjectManage *v1;

    a0->mUnk_12c.mUnk_1c = &data_ov025_020d2f1c;
    (*(CDoubleScreenContext **) &data_ov025_020d2b00) = a0;
    func_0200e4f0((Unk0200e724Z *) &a0->mUnk_f4, 0x40);
    v1 = a0->mUnk_12c.mUnk_1c;
    v1->func_v3(0x80);
    func_ov025_020d1ff0(&a0->mUnk_40);
    a0->mUnk_18.mUnk_04 = -1;
    a0->mUnk_12c.mUnk_0c = -1;
    a0->mUnk_12c.mUnk_20 = -1;
}

void func_ov025_020d05e4(CDoubleScreenContext *a0) {
    s32 v1;

    for (v1 = 0; v1 <= 0xa; v1++) {
        func_0200e724((Unk0200e724Z *) &a0->mUnk_f4, v1 + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    func_0200e724((Unk0200e724Z *) &a0->mUnk_f4, 0x18d6, -1, 5, 0, 0, 0, 0, 0, 0);
    func_ov025_020d1404((Unkov025_020d1404Z_2 *) a0->mUnk_12c.mUnk_1c);
    func_ov025_020d253c((s32) &a0->mUnk_150, (s32) (data_020bd51c.mUnk_00 + 0x69a));
    func_ov025_020d257c(&a0->mUnk_150);
}

void func_ov025_020d06a0(CDoubleScreenContext *a0) {
    CDoubleScreenObjectManage *v1;
    s32 v2;

    v1 = a0->mUnk_12c.mUnk_1c;
    v1->func_02012868();
    func_0200e588((Unk0200e724Z *) &a0->mUnk_f4);
    func_ov025_020d2570(&a0->mUnk_150);
    func_ov025_020d2028(&a0->mUnk_40);
    v2 = 0;
    (*(s32 *) &data_ov025_020d2b00) = v2;
    if (a0->mUnk_3d8 > 0) {
        do {
            data_020aa770.func_020091b0(a0->mUnk_3b8[v2]);
            v2++;
        } while (v2 < a0->mUnk_3d8);
    }
    reg_G2_BLDCNT = 0;
}

void CDoubleScreenContext::func_ov025_020d0728(s32 a1) {
    CActorManage *v3;
    s32 v2;
    s32 v1;

    if (func_ov025_020d25f8(&mUnk_150) == 2) {
        v1 = mUnk_12c.mUnk_10;
        v2 = mUnk_12c.mUnk_0c;
        if (v1 < 0) {
            v1 = 0x25;
        }
        if (v2 < 0) {
            mUnk_12c.mUnk_0c = v1;
        }
    }
    v3 = mUnk_12c.mUnk_1c;
    v3->func_v6(a1);
    func_ov025_020d2060(&mUnk_40);
    ((CDoubleScreenColorFilter *) &mUnk_18)->func_ov025_020d0900(a1);
}

void CDoubleScreenContext::func_ov025_020d0788() {
    CActorManage *v1;

    if ((mUnk_12c.mUnk_20 & 0x20) != 0) {
        v1 = mUnk_12c.mUnk_1c;
        v1->func_v3();
    }
    ((CDoubleScreenColorFilter *) &mUnk_18)->func_ov025_020d0994();
}

void CDoubleScreenContext::func_ov025_020d07b8() {
    func_ov025_020d07c4();
}

void func_ov025_020d07c4(void) {
    struct Unk020aa7d4 *v1;
    s32 n;
    s32 i;
    s32 j;

    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60 | 0x20;
    v1 = (Unk020aa7d4 *) &data_020aa7d4[1];
    n = 0;
    for (i = 0; i < 0xc0; i += 0x40) {
        for (j = 0; j < 0x100; j += 0x40, n++) {
            v1[n].mUnk_00 = 0xc0000c00 | (i & 0xff) | ((j & 0x1ff) << 16);
            v1[n].mUnk_04 = (j / 8 + i / 8 * 32) | 0xf000;
        }
    }
}

void CDoubleScreenContext::func_v0() {
    func_ov025_020d2168(&mUnk_40);
}

CDoubleScreenContext::~CDoubleScreenContext() {}

CDoubleScreenColorFilter::CDoubleScreenColorFilter() : mUnk_0c(0), mUnk_10(0), mUnk_14(0) {
    mUnk_04 = 0x7fffffff;
}

void CDoubleScreenColorFilter::func_ov025_020d08c8(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_24 = 0;
    mUnk_20 = a3;
    mUnk_18 = a1 << 0xc;
    mUnk_1c = a2 << 0xc;
    mUnk_04 = a4;
    mUnk_0c = (mUnk_0c | 1) & ~2;
}

void CDoubleScreenColorFilter::func_ov025_020d0900(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_0c & 1) == 0) {
        return;
    }
    v1 = mUnk_20;
    if (v1 != 0) {
        v2 = mUnk_18;
        mUnk_14 = v2 + mUnk_24 * (mUnk_1c - v2) / v1;
    }
    v3 = mUnk_24 + a1;
    mUnk_24 = v3;
    if (v3 < mUnk_20) {
        return;
    }
    mUnk_24 = 0;
    mUnk_20 = 0;
    mUnk_14 = mUnk_1c;
    mUnk_0c = mUnk_0c | 2;
    if (mUnk_14 <= 0) {
        mUnk_0c = mUnk_0c & ~1;
    }
}

void CDoubleScreenColorFilter::func_ov025_020d0994() {
    if ((mUnk_0c & 1) == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) this);
}

s32 CDoubleScreenColorFilter::func_v2(s32 a1, Unk020291bcB *a2) {
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = a1 + 1;
    return 1;
}

typedef s32 (*FN)(...);

void CDoubleScreenColorFilter::func_v3(IDrawableListener *a1) {
    if (mUnk_14 >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = (mUnk_14 >> 0xc << 0x10) | 0xc0;
    reg_G3_COLOR = mUnk_10;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xc00000;
    reg_G3_VTX_XY = 0xc00100;
    reg_G3_VTX_XY = 0x100;
    reg_G3_END_VTXS = 0;
    reg_G3_MTX_RESTORE = 0;
    if (!a1) {
        return;
    }
    a1->func_v0();
}

CDoubleScreenObject *func_ov025_020d0a98(s32 a0) {
    return (CDoubleScreenObject *) (Unk02012e2cZ *) func_02012e2c(
        (Unk020c15a8_4 *) data_ov025_020d2b10.mUnk_12c.mUnk_1c, (s32(*)())(a0 | 0x10000000));
}

s32 func_ov025_020d0ab8(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v4 = MATH_Rand16_i(&data_020c20bc, v3);
    return v4;
}

s32 func_ov025_020d0af0(Unkov025_020d0b0c *a0) {
    data_020b61b0.func_020224f0(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov025_020d0b0c(Unkov025_020d0b0c *a0) {
    ((UnkStruct_020b61b0 *) ((s32) (&data_020b61b0)))->func_02022538(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov025_020d0b28(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return ((UnkStruct_020b61b0 *) v1)->func_02022664(*a0);
}

s32 func_ov025_020d0b50(Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = &data_ov025_020d2b10.mUnk_18;
    if (v4) {
        ((CDoubleScreenColorFilter *) v4)->func_ov025_020d08c8(v1, v2, v3, 0x10000);
    }
    return 0;
}

struct Unkov025_020d2b28_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov025_020d0b7c(void) {
    struct Unkov025_020d2b28_2 *v1;

    v1 = (Unkov025_020d2b28_2 *) (&data_ov025_020d2b10.mUnk_18);
    if (v1) {
        return (v1->mUnk_0c & 2) == 0;
    }
    return 0;
}

s32 func_ov025_020d0ba8(s32 *a0) {
    s32 v1;

    v1 = *a0;
    data_ov025_020d2b10.mUnk_12c.mUnk_10 = 0x1a;
    (*&data_020bd518) = v1;
    return 0;
}

struct Unk020bd32c_28 {
    /* 00 */ struct Unkov026_020df464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

s32 func_ov025_020d0bd0(void) {
    return (u32) ((*(Unk020bd32c_28 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f & 0xff;
}

s32 func_ov025_020d0bf4(s32 *a0) {
    s32 v1;
    void *v2;

    v1 = *a0;
    v2 = (Unk0200e724Z *) &data_ov025_020d2b10.mUnk_f4;
    if (v2) {
        func_0200e724((Unk0200e724Z *) v2, v1, 0xff, 5, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}

s32 func_ov025_020d0c44(Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CDoubleScreenObject *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = func_ov025_020d0a98(a0->mUnk_00);
    if (v4) {
        if (v3 == 0xc000) {
            v2 = -v2;
        }
        v4->mUnk_1dc = v2 / v1;
        v4->mUnk_1e0 = v1;
        v4->mUnk_1d4 = 6;
    }
    return 0;
}

s32 func_ov025_020d0c84(Unkov025_020d0b0c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CDoubleScreenObject *v4;
    struct Unkov025_020d0c84Z b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = func_ov025_020d0a98(v1);
    if (v4) {
        func_020139a0((Unk020139a0 *) &v4->mUnk_b0, (Unk020139a0B *) (&b0), v3);
        v4->mUnk_1d4 = 4;
    }
    return 0;
}

struct Unkov025_020d0a98_2;

struct Unkov025_020d0cdc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov025_020d0cdcB;

s32 func_ov025_020d0cdc(Unkov025_020d0cdc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CDoubleScreenObject *v4;
    struct Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = func_ov025_020d0a98(v1);
    if (v4) {
        v4->func_v12(&sp0, v3);
    }
    return 0;
}

struct Unkov025_020d0d30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov025_020d0d30Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov025_020d0d30(Unkov025_020d0d30 *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    struct Unkov025_020d0a98_2 *v5;
    struct Unkov025_020d0d30Z sp0;
    s32 t0;
    s32 t1;

    v2 = a0->mUnk_04 << 0xc;
    v1 = a0->mUnk_00;
    t0 = a0->mUnk_08 << 0xc;
    t1 = v2;
    sp0.mUnk_00 = t1;
    sp0.mUnk_04 = t0;
    s32 v3 = a0->mUnk_10;
    v4 = a0->mUnk_0c << 0xc;
    v5 = (Unkov025_020d0a98_2 *) (func_ov025_020d0a98(v1));
    if (v5) {
        ((CDoubleScreenObject *) v5)->func_ov025_020d1bf4((Unk020031ac *) &sp0, v4, v3);
    }
    return 0;
}
