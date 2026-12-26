#include "ov003/code_020f8eac.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02074110.h"
#include "code_02074328.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02016094.h"
#include "main/code_020422a4.h"
#include "main/code_0201ab68.h"
#include "code_02076ecc.h"
#include "main/code_02028e3c.h"
#include "main/code_020218b4.h"
#include "main/code_02012fe8.h"
#include "main/code_02006cf8.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201f814.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "g3_inlines.h"

struct Unkov003_020f8eacT_2 {
    /* 000 */ s32 pad_00[7];
    /* 01c */ u8 mUnk_1c[0x1c];
    /* 038 */ u8 mUnk_38[0x1c];
    /* 054 */ u8 mUnk_54[0x24];
    /* 078 */ struct Unkov003_020f8eacZ mUnk_78;
    /* 100 */ s32 pad_100[68];
    /* 210 */ struct Unkov003_020f8eacY *mUnk_210;
    /* 214 */ s32 pad_214[1];
    /* 218 */ struct Unkov003_020f8eacW *mUnk_218;
    /* 21c */ struct Unkov003_020f8eacU *mUnk_21c;
    /* 220 */ s32 pad_220[14];
    /* 258 */ u8 mUnk_258;
    /* 259 */ u8 mUnk_259;
    /* 25a */ u8 mUnk_25a;
};

struct Unkov003_020f8eacS;

u8 data_ov003_0211c1b0[5] = "%s%s";
void func_ov003_020f8eac(Unkov003_020f8eacT_2 *a0) {
    struct Unkov003_020f8eacS **v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    struct Unkov003_020f8eacT_2 *v8;
    struct Unkov003_020f8eacZ *v9;
    struct Unkov003_020f8eacY **v10;
    s32 v12;
    s32 v13;
    s32 v11;
    s32 v14;
    struct Unkov003_020f8eacX *v15;
    struct Unkov003_020f8eacY **v16;

    struct Unk0200a910 b0;
    func_0200a894((Unk0200a910 *) &b0);
    b0.mUnk_00 = 1;
    b0.func_0200a8b8(&b0.mUnk_04, 0x2546, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x2548, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x2547, 0);
    DC_StoreAll();
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    func_0200abb8((s32) a0);
    func_0200b0dc((void *) a0->mUnk_38, 0x254a);
    func_0200b0dc((void *) a0->mUnk_54, 0x2549);
    func_0200b0dc((void *) a0, 0x254b);
    func_0200b0dc((void *) a0->mUnk_1c, 0x254c);
    DC_StoreAll();
    func_0200ac1c((Unk0200ac1c *) a0, 0, 0, 0x4000, 0);
    v1 = (Unkov003_020f8eacS **) data_020b99f8;
    v2 = ((UnkStruct_020422a4 *) v1)->vfunc_74();
    v3 = 7;
    v4 = 0x100;
    v5 = 0xe0;
    for (; v3 >= 0; v3--) {
        if (v3 != v2 && v3 != v2 + 4) {
            func_0200aca8((Unk0200aca8Z *) a0, 0, v5, v4, 0x20);
            v4 -= 0x20;
        }
        v5 -= 0x20;
    }
    func_0200abe0((void *) a0);
    func_0200abec((s32) a0);
    for (v7 = 0; v7 < 3; v7++) {
        func_0200b29c((Unk0200b29cZ *) &(&a0->mUnk_78)[v7]);
        (&a0->mUnk_78)[v7].mUnk_00 = a0;
        func_0200b874((Unk0200b874 *) &(&a0->mUnk_78)[v7], 0);
    }
    v10 = &a0->mUnk_210;
    ((COBJText *) v10)->func_v2(3);
    func_02008e30((Unk02008e30 *) &data_020aa714, 1, 0, 0xf, 0x1000117);
    v12 = 0x50;
    v13 = 0x10c;
    v14 = 0x60;
    for (v11 = 0; v11 < 3; v11++) {
        func_02006de4((void *) &a0->mUnk_210, v11, 0, (v12 << 3) + 0x7000000, 0x1c, 2, 0x10, v14, v13, -1, 2, 0xf,
                      0x1000115, 0, 0);
        v12 += a0->mUnk_21c->mUnk_0c[v11].mUnk_00;
        v15 = &a0->mUnk_218->mUnk_00[v11];
        v16 = &a0->mUnk_210;
        v13 += v15->mUnk_30 * v15->mUnk_34;
        ((COBJText *) v16)->func_v7(v11, 0);
        v14 += 0x10;
    }
    a0->mUnk_258 = 0;
    a0->mUnk_259 = 0;
    a0->mUnk_25a = 0;
}

struct Unkov003_020f91ac {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ struct Unkov003_020f91acC *mUnk_210;
};

struct Unkov003_020f91acC;

void func_ov003_020f91ac(Unkov003_020f91ac *a0, s32 a1) {
    s32 v1;
    struct Unkov003_020f91acC **v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = &a0->mUnk_210;
        ((COBJText *) v2)->func_v9(v1);
    }
}

void func_ov003_020f91dc(s32 a0) {}

struct Unkov003_020f91e0_2 {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ struct Unkov003_020f91e0C *mUnk_210;
};

struct Unkov003_020f91e0C;

void func_ov003_020f91e0(Unkov003_020f91e0_2 *a0) {
    s32 v1;
    struct Unkov003_020f91e0C **v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = &a0->mUnk_210;
        ((COBJText *) v2)->func_v10(v1);
    }
}

struct Unkov003_020f9210 *func_ov003_020f9210(Unkov003_020f9210 *a0) {
    a0->mUnk_258 = 0;
    a0->mUnk_259 = 0;
    a0->mUnk_25a = 0;
    return a0;
}

void func_ov003_020f9224(Unkov003_020f9224 *a0, s32 a1, s32 a2) {
    a0->mUnk_25a = a0->mUnk_25a | (~a0->mUnk_259 & 0xff & a2);
    a0->mUnk_259 = a0->mUnk_259 | a2;
    a0->mUnk_258 = a1;
}

struct Unkov003_020f9254 {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ struct Unkov003_020f9254C *mUnk_210;
};

struct Unkov003_020f9254C;

void func_ov003_020f9254(Unkov003_020f9254 *a0) {
    s32 v1;
    struct Unkov003_020f9254C **v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = &a0->mUnk_210;
        ((COBJText *) v2)->func_v7(v1, 0);
    }
}

s32 func_ov003_020f928c(Unkov003_020f8eacT *a0) {
    return 3;
}

struct Unk0200b874 *func_ov003_020f9294(Unkov003_020f8eacT *a0, s32 a1) {
    return (Unk0200b874 *) &a0->mUnk_78[a1];
}

struct Unkov003_020f92a4 {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ struct Unkov003_020f92a4C *mUnk_210;
};

struct Unkov003_020f92a4C;

extern u8 data_ov003_0211c1b0[];

void func_ov003_020f92a4(Unkov003_020f92a4 *a0, s32 a1, s32 a2) {
    void *v1;
    struct Unkov003_020f92a4C **v2;
    u8 spc[72];

    v1 = (void *) data_020b99f8->func_020445fc(a2);
    OS_SPrintf((char *) spc, (const char *) data_ov003_0211c1b0, v1,
               (s32) func_0200918c(&data_020aa770, (Unk02026704Y *) 0x1000001, 1));
    v2 = &a0->mUnk_210;
    ((COBJText *) v2)->func_v3(a1, 0x70, 0, 1, spc, 1);
}

s32 func_ov003_020f9330(Unkov003_020f8eacT *a0) {
    s32 v1;

    v1 = a0->mUnk_25a;
    a0->mUnk_25a = 0;
    return v1;
}

CCaptureBeforeState::CCaptureBeforeState() {}

void CCaptureBeforeState::Init(CCaptureContext *a1) {
    struct Unk0205f0d0Z *v1;
    s32 v2;

    v1 = (Unk0205f0d0Z *) data_020aa2d4;
    v2 = v1->mUnk_08;
    ((CBinaryFileLoadManage *) v1)->func_02002960(0, "CaptureBeforeState.cpp", 0x5c, __FUNCTION__);
    a1->mUnk_28 = a1->mUnk_28 & ~4;
    if (func_ov003_020d40cc((CCaptureContext *) a1) != 0) {
        func_0201da34((s32) &data_020b4da4);
    }
    mUnk_68 = GX_GetVisiblePlane();
    mUnk_60 = func_02074474();
    mUnk_64 = func_02074484();
    func_02074110();
    func_02074124();
    GX_SetBankForBG(0x10);
    func_ov003_020f99f0(a1);
    func_ov003_020f9aec(a1);
    func_ov003_020f9fd4((Unkov003_020f93e4Y *) a1);
    data_020aa2d4->func_02002960(v2, "CaptureBeforeState.cpp", 0x70, __FUNCTION__);
    G2x_SetBlendAlpha_((vu16 *) &reg_G2_BLDCNT, 1, 3, 0x1d, 2);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    GX_SetVisiblePlane(0x7);
    CDrawable::mUnk_04 = -0x80000001;
    mUnk_06 = 0;
    CCaptureState::mUnk_04 = 0;
}

void CCaptureBeforeState::func_v4(Unkov003_020f953cY *a1) {
    u8 b32[32];
    struct Unk02009e6c b4;

    a1->mUnk_28 = a1->mUnk_28 | 4;
    func_0200e588((Unk0200e724Z *) &mUnk_28);
    CActorManage::func_02012868();
    func_02074110();
    func_02074124();
    GX_SetBankForBG(mUnk_60);
    func_02073708(mUnk_64);
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (mUnk_68 << 8);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    func_02009e34((Unk02009e34 *) b32);
    func_02009e64((Unk02009e34 *) b32, 1);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 6;
    b4.mUnk_0c = 0;
    b4.mUnk_10 = 0;
    func_02009e6c((Unk02009e34 *) b32, (Unk02009e6c *) &b4);
    reg_G2_BG1OFS = 0;
    func_020091b0(&data_020aa770, 0x1000000);
    func_020091b0(&data_020aa770, 0x100010c);
    if (func_ov003_020d40cc((CCaptureContext *) a1) != 0) {
        data_020b4da4.func_0201c65c(1, 2, 1);
    }
    func_02009e60((u8 *) b32);
}

struct Unkov003_020f967c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[0x68];
    /* 70 */ s32 mUnk_70;
};

struct Unkov003_020f967cZ;

struct Unkov003_020f967cY {
    /* 000 */ struct Unkov003_020f967cZ *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[32];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 pad_ac[1];
    /* 0b0 */ u8 mUnk_b0[0x8c];
    /* 13c */ s32 mUnk_13c;
};

struct Unkov003_020f967cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size
static inline s32 done967c(Unkov003_020f967cY *p) {
    return p->mUnk_24 == 0;
}
void CCaptureBeforeState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    struct Unkov003_020f967c *a0 = (Unkov003_020f967c *) this;
    Unkov003_020d2284 *p1 = (Unkov003_020d2284 *) a1;
    s32 v2;
    s32 v3;
    struct Unkov003_020f967cY *v4;
    s32 v8;
    s32 v10;
    struct Unkov003_020f967cX sp8;
    struct Unkov003_020f967cX sp0;

    switch (a0->mUnk_04) {
        case 0:
            data_020b61b0.func_020224f0(0, 2, 0);
            a0->mUnk_70 = 0x60;
            a0->mUnk_06 = 0;
            a0->mUnk_04 = 1;
            a0->mUnk_06 = 0;
        case 1:
            v2 = a0->mUnk_70;
            if (v2 != 0) {
                v3 = v2 - 6;
                a0->mUnk_70 = v3;
                if (v3 < 0) {
                    a0->mUnk_70 = 0;
                }
            } else {
                a0->mUnk_06 = a0->mUnk_06 + 1;
                if (a0->mUnk_06 >= 0x28) {
                    v4 = (Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 2);
                    ((CActor *) v4)->func_v6();
                    sp8.mUnk_00 = 0x30000;
                    sp8.mUnk_04 = 0x90000;
                    func_020139a0(
                        (Unk020139a0 *) ((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 2))
                            ->mUnk_b0,
                        (Unk020139a0B *) &sp8, 0xf);
                    a0->mUnk_06 = 0;
                    a0->mUnk_04 = 2;
                    a0->mUnk_06 = 0;
                }
            }
            break;
        case 2:
            if (((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 2))->mUnk_a8 >= 0x2c000) {
                data_020b617c.func_020220dc(0x21a, 0x40);
                ((CActor *) ((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 0)))->func_v6();
                sp0.mUnk_00 = 0xa8000;
                sp0.mUnk_04 = 0x88000;
                func_020139a0(
                    (Unk020139a0 *) ((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 0))->mUnk_b0,
                    (Unk020139a0B *) &sp0, 3);
                a0->mUnk_04 = 3;
                a0->mUnk_06 = 0;
            }
            break;
        case 3:
            if (((CActor *) ((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 0)))->func_v13() ==
                0) {
                ((CActor *) ((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 1)))->func_v6();
                ((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 1))->mUnk_13c = 0x1f;
                a0->mUnk_06 = 0;
                a0->mUnk_04 = 5;
                a0->mUnk_06 = 0;
            }
            break;
        case 5:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            v8 = a0->mUnk_06;
            v10 = 0x1f - ((v8 << 5) - v8) / 8;
            if (v10 <= 0) {
                v10 = 0;
                ((CActor *) ((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 1)))->func_v7();
                a0->mUnk_04 = 6;
                a0->mUnk_06 = v10;
            }
            ((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 1))->mUnk_13c = v10;
            break;
        case 6:
            if (done967c((Unkov003_020f967cY *) ::func_02012dd0((Unk02012dd0Z *) a0->mUnk_08, 2)) == 1) {
                a0->mUnk_04 = 7;
                a0->mUnk_06 = 0;
            }
            break;
        case 7:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 > 9) {
                ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538((s32) 0, (s32) 8, (s32) 2);
                a0->mUnk_04 = 8;
                a0->mUnk_06 = 0;
            }
            break;
        case 8:
            if (data_020b61b0.func_02022664(0) == 0) {
                ((CCaptureContext *) p1)->func_ov003_020d3d80(1);
            }
            break;
    }
    ((CActorManage *) a0->mUnk_08)->CActorManage::func_v6(a2);
}

void CCaptureBeforeState::func_v3() {
    if (mUnk_70 != 0) {
        func_0200ce9c((Unk0200ce64 *) ((s32) &data_020ab4a0), (Unk0200cef8 *) (CDrawable *) this);
    }
    CActorManage::func_v3();
}

s32 CCaptureBeforeState::func_v2() {
    s32 v1;
    s32 v2;

    v1 = mUnk_6c - 0xc;
    mUnk_6c = v1;
    v2 = v1 & 0x1ff;
    reg_G2_BG1OFS = v2;
    return v2;
}

void CCaptureBeforeState::func_ov003_020f99f0(CCaptureContext *a1) {
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xc;
    struct Unk0200a910 b0;
    b0.mUnk_00 = 1;
    b0.func_0200a8b8(&b0.mUnk_04, 0x255b, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x255c, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x255d, 0);
    DC_StoreAll();
    b0.func_0200a910(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a900();
    b0.func_0200a8f0();
}

void CCaptureBeforeState::func_ov003_020f9aec(CCaptureContext *a1) {
    u16 c;
    UnkStruct_020aa770 *g;
    struct Unk02012f04B *b;
    struct Unkov003_020d1d38W *h;
    const char *d;
    const char *e;
    CBGText *a;
    char f[128];

    data_020aa770.func_0200910c(0x1000000);
    data_020aa770.func_0200910c(0x100010c);
    func_02008e30((struct Unk02008e30 *) &data_020aa714, 0, 0, 0xf, 0x1000117);
    a = new CBGText;
    ((CBGText *) a)->func_02006544(2, 1, 3);
    a->func_v2(1);
    ((CBGText *) a)->func_02006818(0, 0x20, 2, 0, 0x15, 0x1c0, -1, 0, 0xf, 0x1000115, 0);
    b = data_ov003_0211e22c;
    c = data_020bd37c
            .func_0205f25c(((struct Unkov003_020f0fa4Z *) ::func_02012dd0((struct Unk02012dd0Z *) b, 0))->mUnk_1e6)
            ->mUnk_2e;
    g = &data_020aa770;
    h = (struct Unkov003_020d1d38W *) &data_020b797c.mUnk_13c;
    d = g->func_0200918c(0x1000000, h->mUnk_18);
    if (func_ov003_020f3c0c(b) > 1) {
        if (h->mUnk_18 == 1) {
            d = g->func_0200918c(0x1000000, 0x12);
        }
        if (h->mUnk_18 == 2) {
            d = g->func_0200918c(0x1000000, 0x13);
        }
    }
    e = g->func_0200918c(0x100010c, c);
    if (func_ov003_020f3c0c(b) > 1) {
        e = g->func_0200918c(0x100010c, 0x1f0);
    }
    switch (data_020bd32c.func_0205eb40()) {
        case 1:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", d, " ", e, " ", g->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(f, "%s%s%s%s%s", d, " ", e, " ", g->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 2:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", e, " ", d, " ", g->func_0200918c(0x1000000, 0x10));
            } else {
                const char *k = g->func_0200918c(0x1000000, 0xf);

                if (h->mUnk_18 == 10 || h->mUnk_18 == 11) {
                    OS_SPrintf(f, "%s%s%s%s%s", e, ", ", d, " ", k);
                } else {
                    OS_SPrintf(f, "%s%s%s%s%s", e, " ", d, " ", k);
                }
            }
            break;
        case 3:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", e, " ", d, " ", g->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(f, "%s%s%s%s%s", e, " ", d, " ", g->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 4:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", g->func_0200918c(0x1000000, 0x10), " ", e, " ", d);
            } else {
                OS_SPrintf(f, "%s%s%s%s%s", g->func_0200918c(0x1000000, 0xf), " ", e, " ", d);
            }
            break;
        case 5:
            if (func_ov003_020f3c0c(b) > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", g->func_0200918c(0x1000000, 0x10), " ", e, " ", d);
            } else if (h->mUnk_18 == 10 || h->mUnk_18 == 11) {
                OS_SPrintf(f, "%s%s%s%s%s", g->func_0200918c(0x1000000, 0xf), " ", e, ", ", d);
            } else {
                OS_SPrintf(f, "%s%s%s%s%s", g->func_0200918c(0x1000000, 0xf), " ", e, " ", d);
            }
            break;
    }
    a->func_v3(0, 0x80, 0, 1, f, 1);
    delete a;
}

static inline CActor *func_ov003_020f9fd4_inline(CCaptureBeforeState *a0, u32 a1) {
    return a0->func_02012dd0(a1);
}

static inline void func_ov003_020f9fd4_inline2(CActor *a0, s32 a1) {
    a0->mUnk_148.mUnk_18 = a1;
    a0->mUnk_148.mUnk_1c = a1;
}

static inline s32 func_ov003_020f9fd4_inline3(CActor *a0) {
    return a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08;
}

void CCaptureBeforeState::func_ov003_020f9fd4(struct Unkov003_020f93e4Y *a1) {
    struct Unk02010668 *b;
    struct Unk0200e61cZ *b2;
    struct Unk02012f04B *c;
    s32 d;

    func_0200e4f0((struct Unk0200e724Z *) &mUnk_28, 8);
    CActorManage::func_v3(20);
    for (s32 i = 0; i < 20; i++) {
        ((CActorManage *) ((CSkyEnvEffectManage *) &(CActorManage &) *this))->func_02012934(NULL, 1);
    }
    b = func_0200e724((struct Unk0200e724Z *) &mUnk_28, 0x100011b, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    func_02010668(func_ov003_020f9fd4_inline(this, 0), b, 0);
    func_ov003_020f9fd4_inline(this, 0)->func_v5(1, 0);
    func_ov003_020f9fd4_inline(this, 0)->mUnk_128 = 1;
    func_ov003_020f9fd4_inline(this, 0)->mUnk_130 = 0x200;
    func_ov003_020f9fd4_inline(this, 0)->func_v9(0x150000, 0x88000);
    func_02010668(func_ov003_020f9fd4_inline(this, 1), b, 0);
    func_ov003_020f9fd4_inline(this, 1)->func_v5(1, 0);
    func_ov003_020f9fd4_inline(this, 1)->mUnk_128 = 1;
    func_ov003_020f9fd4_inline(this, 1)->mUnk_130 = 0x201;
    func_ov003_020f9fd4_inline(this, 1)->func_v9(0xa8000, 0x88000);
    func_ov003_020f9fd4_inline(this, 1)->func_v15(0x7fff);
    if (func_ov003_020d40e0(a1) != 0) {
        d = !data_020bd32c.func_0205c3a4_inline2() ? 0x2559 : 0x255a;
    } else {
        d = !data_020bd32c.func_0205c3a4_inline2() ? 0x2557 : 0x2558;
    }
    b = func_0200e724((struct Unk0200e724Z *) &mUnk_28, d, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    func_02010668(func_ov003_020f9fd4_inline(this, 2), b, 0);
    func_ov003_020f9fd4_inline(this, 2)->func_v5(1, 0);
    func_ov003_020f9fd4_inline(this, 2)->func_v9(0x120000, 0x90000);
    b = func_0200e724((struct Unk0200e724Z *) &mUnk_28, 0x18fb, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    func_02010668(func_ov003_020f9fd4_inline(this, 3), b, 0);
    func_ov003_020f9fd4_inline(this, 3)->func_v5(1, 0);
    func_ov003_020f9fd4_inline2(func_ov003_020f9fd4_inline(this, 3), 0x800);
    func_ov003_020f9fd4_inline(this, 3)->func_v9(0x48000, 0x88000);
    func_ov003_020f9fd4_inline(this, 3)->mUnk_128 = 1;
    func_ov003_020f9fd4_inline(this, 3)->mUnk_130 = 0x200;
    c = data_ov003_0211e22c;
    d = func_ov003_020f3c0c(c);
    s32 i = 0;
    if (d > 0) {
        for (; i < d; i++) {
            struct Unkov003_020f0fa4Z *e = (struct Unkov003_020f0fa4Z *) ::func_02012dd0((struct Unk02012dd0Z *) c, i);
            struct Unkov003_020f752cZ *f = e->mUnk_248;
            struct Unkov003_020f0fa4ZB *g = e->mUnk_24c;
            CActor *k;
            s32 h;

            b2 = (struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) &data_ov003_0211e4dc, f->mUnk_0c + 0x6b7,
                                                       1, e->mUnk_230);
            func_02010668(func_ov003_020f9fd4_inline(this, i + 4), b2, 0);
            func_ov003_020f9fd4_inline(this, i + 4)->func_v5(1, 1);
            func_ov003_020f9fd4_inline(this, i + 4)->func_v9((0xd0 - i * 24) << 12, (0x54 - i) << 12);
            h = f->mUnk_4a << 12;
            func_ov003_020f9fd4_inline(this, i + 4)->mUnk_f0.mUnk_04 = h;
            func_ov003_020f9fd4_inline(this, i + 4)->func_v6();
            if (e->mUnk_1e6 == 0x68) {
                func_ov003_020f9fd4_inline2(func_ov003_020f9fd4_inline(this, i + 4), 0x2000);
            }
            b2 = (struct Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) &data_ov003_0211e4dc, 0x18dc, 1, 0x45);
            func_02010668(func_ov003_020f9fd4_inline(this, i + 12), b2, 0);
            func_ov003_020f9fd4_inline(this, i + 12)->func_v5(1, 1);
            k = func_ov003_020f9fd4_inline(this, i + 12);
            k->func_v10(func_ov003_020f9fd4_inline(this, i + 4)->func_v11());
            h = (g->mUnk_4e << 12) >> 6;
            h = MUL_FIXED12_ROUNDED(
                h,
                (s32) (((s64) (0x60000 - func_ov003_020f9fd4_inline3(func_ov003_020f9fd4_inline(this, i + 4))) << 12) /
                       0x60000));
            func_ov003_020f9fd4_inline2(func_ov003_020f9fd4_inline(this, i + 12), h);
            func_ov003_020f9fd4_inline(this, i + 12)->mUnk_13c = 0x10;
            func_ov003_020f9fd4_inline(this, i + 12)->mUnk_12c = -0x100;
            func_ov003_020f9fd4_inline(this, i + 12)->func_v6();
        }
    }
}

s32 CCaptureBeforeState::func_v2(s32 a1, struct Unk020291bcB *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

void CCaptureBeforeState::func_v3(IDrawableListener *a1) {
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_COLOR = 0;
    G3_Begin(1);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = (u16) (s16) mUnk_70 << 0x10;
    reg_G3_VTX_XY = (u16) (s16) mUnk_70 << 0x10 | 0x100;
    reg_G3_VTX_XY = 0x100;
    G3_End();
    G3_Begin(1);
    reg_G3_VTX_16 = (u16) (s16) (0xc0 - mUnk_70) << 0x10;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xc00000;
    reg_G3_VTX_XY = 0xc00100;
    reg_G3_VTX_XY = (u16) (s16) (0xc0 - mUnk_70) << 0x10 | 0x100;
    G3_End();
    if (a1 != 0) {
        ((UnkStruct_020a29a4B *) a1)->func_v0();
    }
}

s32 CCaptureState::func_v5() {
    return 1;
}

CCaptureBeforeState::~CCaptureBeforeState() {}

CCaptureNormalState::CCaptureNormalState() {}
