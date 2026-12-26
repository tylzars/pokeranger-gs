#include "ov002/code_021131dc.h"
#include "code_02069274.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02045bb4.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_021125c8.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bab4.h"
#include "main/code_020422a4.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02056bc8.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201d73c.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_02029ac4.h"
#include "main/code_0200b4c0.h"
#include "code_020697b0.h"
#include "code_0206c308.h"
#include "main/code_02022580.h"
#include "ov002/code_020d6408.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"

struct Unkov002_02112ca0 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ u16 mUnk_2c;
    /* 002e */ u16 mUnk_2e;
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ u16 mUnk_38;
    /* 003a */ u8 pad_3a[0x2];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u16 mUnk_5c;
    /* 005e */ u8 pad_5e[0x2];
    /* 0060 */ struct Unkov002_02113304 mUnk_60;
    /* 0070 */ u16 mUnk_70;
    /* 0072 */ u16 mUnk_72;
    /* 0074 */ u8 pad_74[0x4];
    /* 0078 */ u8 mUnk_78[0x58];
    /* 00d0 */ s32 mUnk_d0;
    /* 00d4 */ struct Unkov002_02113408 mUnk_d4;
    /* 00d5 */ u8 pad_d5[0x13];
    /* 00e8 */ struct Unkov002_02113408B *mUnk_e8;
    /* 00ec */ struct Unkov002_02113408 *mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ struct Unkov002_02113460B *mUnk_fc;
    /* 0100 */ struct Unkov002_02113460B *mUnk_100;
    /* 0104 */ u8 mUnk_104[0x800];
    /* 0904 */ struct Unk020a2368 mUnk_904;
    /* 0905 */ u8 pad_905[0x7ff];
    /* 1104 */ u16 mUnk_1104[1];
};

struct Unkov002_021131dc {
    /* 00 */ struct Unkov002_021131dcB *mUnk_00;
    /* 04 */ struct Unkov002_021137a4Z *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

struct Unkov002_021131dcB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_021137a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

u8 data_ov002_02125620[16] = "ReleaseResource";
// non-matching: frame, regs, order
void func_ov002_021131dc(struct Unkov002_02112ca0 *a0, struct Unkov002_021131dc *a1) {
    struct Unkov002_021131dcB *v1;
    struct Unkov002_021137a4Z *v2;
    u8 sp14[20];

    func_020765e4((struct Unk0207638cB *) sp14, (void *) a0->mUnk_10, 0x20);
    func_02074cc8(sp14, a1->mUnk_20);
    v1 = a1->mUnk_00;
    if (v1) {
        func_02074e1c(sp14, v1->mUnk_04, 1, v1->mUnk_20, v1->mUnk_24, a1->mUnk_08, a1->mUnk_0c, 1,
                      (u16) v1->mUnk_0c * 0x8);
        v2 = a1->mUnk_04;
        func_02074e70(sp14, (a1->mUnk_10 * 0x10) + (((u32) (v2->mUnk_04 << 0x10) >> 0x10) << 3), v2->mUnk_00);
    } else {
        func_02074e1c(sp14, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    func_02074ddc(sp14, 0, 0, 3, a1->mUnk_14, a1->mUnk_18, a1->mUnk_1c);
    func_02074cc8(sp14, a1->mUnk_20);
    func_02074ecc(sp14);
    a0->mUnk_14 = func_02076604((struct Unk0207638cB *) sp14);
    DC_FlushRange((const void *) a0->mUnk_10, 0x20);
}

void func_ov002_02113304(struct Unkov002_02112ca0 *a0, struct Unkov002_02113304 *a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 sp0[20];

    a0->mUnk_18 = (s32) func_020010ec(a1->mUnk_04, 4);
    func_020765e4((struct Unk0207638cB *) sp0, (void *) a0->mUnk_18, a1->mUnk_04);
    v2 = a1->mUnk_0a;
    v3 = a1->mUnk_08;
    v4 = v2 << 0xc;
    v5 = v2 + a1->mUnk_0c << 0xc;
    v6 = v3 << 0xc;
    v7 = v3 + a1->mUnk_0e << 0xc;
    func_02074ea8(sp0, 1);
    func_02074cec(sp0, v4, v6);
    func_02074d30(sp0, 0, 0, 0);
    func_02074cec(sp0, v4, v7);
    func_02074d6c(sp0, 0, a1->mUnk_0e);
    func_02074cec(sp0, v5, v7);
    func_02074d6c(sp0, a1->mUnk_0c, a1->mUnk_0e);
    func_02074cec(sp0, v5, v6);
    func_02074d6c(sp0, a1->mUnk_0c, 0);
    func_02074ecc(sp0);
    a0->mUnk_1c = func_02076604((struct Unk0207638cB *) sp0);
}

struct Unkov002_02113408B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

void func_ov002_02113408(struct Unkov002_02112ca0 *a0) {
    struct Unkov002_02113408 *v1;
    s32 v2;

    func_0206bbd8(&a0->mUnk_d4, a0->mUnk_104, 0x10, 2, 4);
    v1 = &a0->mUnk_d4;
    v2 = a0->mUnk_d0;
    a0->mUnk_ec = v1;
    a0->mUnk_f0 = v2;
    a0->mUnk_f4 = 0;
    a0->mUnk_f8 = 0;
    a0->mUnk_e8->mUnk_04(v1, 0);
}

struct Unkov002_02113460X {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_02113460W {
    /* 0000 */ s32 pad_00[63];
    /* 00fc */ Unkov002_02113460Y *mUnk_fc;
    /* 0100 */ Unkov002_02113460Y *mUnk_100;
    /* 0104 */ s32 pad_104[512];
    /* 0904 */ struct Unkov002_02113460X mUnk_904;
    /* 0908 */ s32 pad_908[511];
    /* 1104 */ u16 mUnk_1104[1];
};

struct Unkov002_02113460V {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unkov002_02113460X *mUnk_14;
};

void func_ov002_02113460(struct Unkov002_02113460W *a0) {
    Unkov002_02113460Y *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    Unkov002_02113460Y *v4;
    struct Unkov002_02113460V sp14;
    struct Unkov002_02113460U sp4;

    v1 = (Unkov002_02113460Y *) ::new CTexture;
    sp14.mUnk_02 = 0x10;
    sp14.mUnk_00 = 2;
    sp14.mUnk_04 = 3;
    sp14.mUnk_08 = 0;
    sp14.mUnk_0c = 0;
    sp14.mUnk_10 = 0x400;
    sp14.mUnk_14 = &a0->mUnk_904;
    func_0200bbbc((struct Unk0200bbbcZ *) v1, (struct Unk0200bbbcY *) &sp14, 0);
    ((CTexture *) v1)->func_v2((struct UnkStruct_0200c704 *) &data_020ab014.mUnk_0c, 0, 0, 0);
    a0->mUnk_fc = v1;
    for (v2 = 1; v2 < 0x10; v2++) {
        v3 = v2 % 3;
        if (v3 == 0) {
            a0->mUnk_1104[v2] = 0;
        } else if (v3 == 1) {
            a0->mUnk_1104[v2] = 0x7fff;
        } else {
            a0->mUnk_1104[v2] = 0;
        }
    }
    DC_FlushAll();
    v4 = (Unkov002_02113460Y *) operator new(0x18);
    if (v4) {
        v4->mUnk_00 = 0;
        v4->mUnk_04 = 0;
        v4->mUnk_08 = 0;
        v4->mUnk_0c = 0;
        *(u16 *) &v4->mUnk_10 = 0;
        *(u16 *) ((u8 *) v4 + 0x12) = 0;
        v4->mUnk_14 = 0;
    }
    sp4.mUnk_00 = 3;
    sp4.mUnk_04 = 0;
    sp4.mUnk_08 = 0x20;
    sp4.mUnk_0c = a0->mUnk_1104;
    func_0200c710(v4, &sp4);
    func_0200c738(v4, (u8 *) &data_020ab234.mUnk_0c, 0, 0, 0);
    a0->mUnk_100 = v4;
    func_020697b0();
}

struct Unk02113628 {
    s8 mUnk_00;
    s8 mUnk_01;
};

void func_ov002_02113628(s32 a0, s32 a1) {
    s32 v7;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;

    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0 + 0xe8) + 4))(a0 + 0xd4, 0);
    if (a1 != 0) {
        s32 p = *(s32 *) ((u8 *) a0 + 0xf0);
        Unk02113628 d = {0, 0};
        switch (*(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) p) + 8) + 7)) {
            case 0:
            case 7:
                d.mUnk_00 = 1;
                break;
            case 1:
            case 2:
                d.mUnk_01 = 1;
                break;
            case 3:
            case 4:
                d.mUnk_00 = -1;
                break;
            case 5:
            case 6:
                d.mUnk_01 = -1;
                break;
        }
        ((s32(*)(...)) func_0206c308)(a0 + 0xec, 0x40, 0, 1, 0x411, a1, d);
    }
    for (v5 = 0; v5 < 2; v5++) {
        for (v6 = 0; v6 < 0x80; v6++) {
            v8 = v6 % 8;
            v9 = v6 ? v6 / 8 : 0;
            v7 = a0;
            v7 += v5 * 0x10 << 5;
            *(s32 *) ((u8 *) v7 + (v8 << 6) + (v9 << 2) + 0x904) = *(s32 *) ((u8 *) v7 + (v9 << 5) + (v8 << 2) + 0x104);
        }
    }
    DC_FlushAll();
}

void CCommuTextPrimitive::func_ov002_02113778() {
    NNS_GfdRegisterNewVramTransferTask(0, (u16) mUnk_fc->mUnk_0c << 3, &mUnk_904, 0x400);
}

struct Unkov002_021137a4 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

void func_ov002_021137a4(struct Unkov002_021137a4 *a0, struct Unkov002_021137a4Z a1) {
    a0->mUnk_30 = a1.mUnk_00;
    a0->mUnk_34 = a1.mUnk_04;
}

CCommuFieldPlayerGauge::CCommuFieldPlayerGauge() {
    mUnk_2dcc.mUnk_04 = this;
    mUnk_2dcc.mUnk_0c = 0x9000;
    mUnk_2de0.mUnk_04 = this;
}

void CCommuFieldPlayerGauge::func_v0(s32 a1) {
    CPlayerGauge::func_v0(a1);
    func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0, (struct Unkov002_020ec880Z *) &mUnk_2dcc,
                        1);
    func_ov002_020eccf0((struct Unkov002_020eccf0 *) ((s32) data_ov002_021298dc),
                        (struct Unkov002_020eccf0B *) &mUnk_2de0, 1);
}

s32 CCommuFieldPlayerGauge::func_v0(s32 a1, s32 a2) {
    struct Unk0200d140B v2;
    struct Unk0200d140C v1;

    v2.mUnk_00 = a1;
    v2.mUnk_04 = a2;
    func_0200d140((struct Unk0200d140 *) &data_ov002_021260e0->mUnk_b0, &v2, &v1);
    mUnk_2de0.mUnk_10 = ((CPlayerGauge *) this)->func_0205adb4(v1.mUnk_00 >> 12, v1.mUnk_04 >> 12, 0);
    switch (mUnk_2de0.mUnk_10) {
        case 2:
            return 1;
    }
    return 0;
}

s32 CCommuFieldPlayerGauge::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    struct Unk020b974c *v1;
    s32 v2;

    if (mUnk_1614 == 1 && func_0205a7c0(2) != 0 && mUnk_2de0.mUnk_10 == 2) {
        if (mUnk_160c == 0) {
            v1 = &data_020b974c;
            v2 = 0;
        } else {
            v1 = &data_020b974c;
            v2 = 1;
        }
        v1->mUnk_199 = v2;
        func_0205add8(mUnk_2de0.mUnk_10);
    }
    return 1;
}

s32 CCommuFieldPlayerGauge::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}

void CCommuFieldPlayerGauge::func_v5(CFieldContext *a1, s32 a2, s32 a3) {}

s32 CCommuFieldPlayerGauge::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}

u16 CCommuFieldPlayerGauge::func_v0(u16 a1) {
    return a1 & 0x100;
}

u16 CCommuFieldPlayerGauge::func_v1(CFieldContext *a1, u16 a2) {
    struct Unk020b974c *v1;

    if (mUnk_1614 == 1 && func_0205a7c0(2) != 0 && (a2 & 0x100)) {
        if (mUnk_160c == 0) {
            v1 = &data_020b974c;
            v1->mUnk_199 = 0;
        } else {
            v1 = &data_020b974c;
            v1->mUnk_199 = 1;
        }
        func_0205add8(2);
        return 0x100;
    }
    return 0;
}

u16 CCommuFieldPlayerGauge::func_v2(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 CCommuFieldPlayerGauge::func_v3(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 CCommuFieldPlayerGauge::func_v4(CFieldContext *a1, u16 a2) {
    return 0;
}

CCommuWaitingRoom::CCommuWaitingRoom() {
    mUnk_1c = 0;
}

CCommuWaitingRoom::~CCommuWaitingRoom() {}

s32 func_02044610(...);

void CCommuWaitingRoom::InitGraphics() {
    UnkStruct_020422a4 *v1;

    func_0206512c();
    data_020aa7a0.func_02009bb0(0);
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(0xb);
    data_020aa7a0.func_02009de4(0x40);
    GX_SetBankForBG(0x20);
    func_02073708(0x10);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    func_020094f8(2, 1);
    func_020094f8(3, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
    data_020aa7a0.func_02009db0();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    v1 = data_020b99f8;
    v1->func_02044610(v1->vfunc_74(), (void *) ((*(struct Unkov002_021137a4Z *) &data_020bd32c).mUnk_00 +
                                                ((*(struct Unkov002_021137a4Z *) &data_020bd32c).mUnk_04 << 2) + 4));
    data_020b974c.mUnk_20 = -1;
}

struct Unkov002_02113cf8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov002_02113cf8D **mUnk_10;
    /* 14 */ struct Unkov002_02113cf8E **mUnk_14;
};

struct Unkov002_02113cf8D {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov002_02113cf8E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

extern u8 data_ov002_02125620[];

void CCommuWaitingRoom::ReleaseResource() {
    struct Unkov002_02113cf8 *a0 = (struct Unkov002_02113cf8 *) this;
    s32 v4;
    Unk020b8a92 *v3;
    struct Unkov002_02113cf8E **v2;
    struct Unkov002_02113cf8D **v1;

    ((CBinaryFileLoadManage *) ((struct Unk020aa2d4_11 *) data_020aa2d4))->func_020028bc();
    ((CBinaryFileLoadManage *) data_020aa2d4)
        ->func_02002960(0, (u8 *) "CommuWaitingRoom.cpp", 0xa5, data_ov002_02125620);
    v1 = a0->mUnk_10;
    if (v1) {
        (*v1)->mUnk_10(v1, a0->mUnk_14);
    }
    v2 = a0->mUnk_14;
    if (v2) {
        (*v2)->mUnk_0c(v2);
        a0->mUnk_14 = 0;
    }
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) &data_020b4da4);
    func_ov002_020d3fac();
    v3 = ((Unk020b8a92 *) &data_020b8a92);
    v4 = 0;
    data_020ab588.mUnk_97fc.mUnk_00_0 = 1;
    do {
        v4++;
        v3->mUnk_08 = 0x4000;
        v3++;
    } while (v4 < 4);
}
