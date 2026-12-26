#include "ov003/code_020d55cc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205aab0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020d6144.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d68d4.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020d678c.h"
#include "main/code_02022000.h"
#include "code_020744a4.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0204ccf0.h"
#include "registers.h"
#include "main/code_02041f14.h"
#include "main/code_0200ab40.h"
#include "ov002/code_020dcee0.h"
#include "ov003/code_021198c8.h"

extern u8 data_ov003_0211ac8c[];

CCaptureUpperNormalScreen::CCaptureUpperNormalScreen() {}

CCaptureUpperNormalScreen::~CCaptureUpperNormalScreen() {}

void CCaptureUpperNormalScreen::func_v2() {}

void CCaptureUpperNormalScreen::func_v3() {
    u8 b28[32];
    struct Unk02009e6c b0;

    func_02009e34((Unk02009e34 *) b28);
    GXS_SetGraphicsMode(1);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    func_02009e64((Unk02009e34 *) b28, 5);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 6;
    b0.mUnk_0c = 0;
    b0.mUnk_10 = 0;
    func_02009e6c((Unk02009e34 *) b28, &b0);
    func_02009e64((Unk02009e34 *) b28, 7);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 3;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 5;
    b0.mUnk_0c = 1;
    func_02009e6c((Unk02009e34 *) b28, &b0);
    func_020094f8(4, 0);
    func_020094f8(5, 3);
    func_020094f8(7, 1);
    GXS_SetVisiblePlane(0x1a);
    func_02009e60(b28);
}

struct S_ {
    u8 pad_00[0x24a0];
    class UnkStruct_020b617c *mUnk_24a0;
    class UnkStruct_020b617c *mUnk_24a4;
    s32 mUnk_24a8;
    s32 mUnk_24ac;
    s32 mUnk_24b0;
    s32 mUnk_24b4;
    u8 pad_24b8[8];
    u16 mUnk_24c0[8];
    s32 mUnk_24d0[4];
    u8 pad_24e0[0x48];
    u16 mUnk_2528;
    u16 mUnk_252a;
    u16 mUnk_252c;
    u16 mUnk_252e;
};
void CCaptureUpperNormalScreen::func_v4() {
    struct S_ *p = (S_ *) (s32) this;

    p->mUnk_24a8 = 0;
    p->mUnk_24a0 = (UnkStruct_020b617c *) data_020aa770.func_0200910c(0x10000ea);
    p->mUnk_24a4 = (UnkStruct_020b617c *) data_020aa770.func_0200910c(0x100010c);
    for (s32 i = 0; i < 4; i++) {
        p->mUnk_24c0[i] = 0xffff;
        p->mUnk_24d0[i] = 0;
    }
    p->mUnk_24ac = 0;
    p->mUnk_24b4 = 0;
    p->mUnk_252a = 0x112;
    p->mUnk_252e = 0x14;
    p->mUnk_252c = 0x10;
    p->mUnk_2528 = 0x5c00;
    p->mUnk_24b0 = 0;
}

static inline struct Unkov003_020d6144Y *func_ov003_020d6144_inline() {
    s32 i;
    struct Unkov003_020d6144Y *v0;

    for (i = 0; i < 4; i++) {
        v0 = ((struct Unkov003_020d6144Y *) data_ov003_0211e230->mUnk_00[i]);
        if (v0 != NULL && v0->mUnk_159 == 1) {
            return v0;
        }
    }
    return NULL;
}

s32 CCaptureUpperNormalScreen::func_v5() {
    struct Unkov003_020d6144Z *a = (struct Unkov003_020d6144Z *) this;

    switch (a->mUnk_24a8) {
        case 0:
            if (a->mUnk_24a0->func_0200937c() != 0 && a->mUnk_24a4->func_0200937c() != 0) {
                mUnk_2530 = data_ov003_0211e224.mUnk_00;
                mUnk_2534 = data_ov003_0211e22c;
                mUnk_2538 = func_ov003_020d6144_inline();
                func_ov003_020d6958((CCaptureUpperNormalScreen *) this);
                func_0200a894((struct Unk0200a910 *) &a->mUnk_2390);
                a->mUnk_2390 = 7;
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8b8(a->mUnk_2394, 0x1ab4, 0);
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8b8(a->mUnk_23b0, 0x1ab3, 0);
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8b8(a->mUnk_23cc, 0x1ab5, 0);
                func_0200a894((struct Unk0200a910 *) &a->mUnk_23e8);
                a->mUnk_23e8 = 5;
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8b8(a->mUnk_23ec, 0x1000238, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8b8(a->mUnk_2408, 0x100023a, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8b8(a->mUnk_2424, 0x1000239, 0);
                ((UnkStruct_02016094 *) &a->mUnk_08)
                    ->func_0201620c(1, ((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088());
                ((UnkStruct_02016094 *) &a->mUnk_08)->func_02018354(1, 0x1373, 0x2000, 0x2000, 7, 0, 0);
                a->mUnk_24a8 = 1;
            }
            return 0;
        case 1:
            if (((UnkStruct_02016094 *) &a->mUnk_08)->func_0201849c() != 0) {
                s32 b;
                s32 c;
                s32 i;

                b = func_0200d540((struct Unk0200d540 *) a->mUnk_2408);
                func_ov003_020d5e8c(func_0200d52c((struct Unk0200d52c *) a->mUnk_2408), b, 0, 1);
                DC_StoreAll();
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a910(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a988(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200aa00(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a910(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a988(0, 0, 0);
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200aa00(0, 0x20, 0);
                if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088() == 0) {
                    func_020097c4(a->mUnk_23e8, 0, 0);
                }
                for (i = 0; i < 4; i++) {
                    if (a->mUnk_24c0[i] != 0xffff) {
                        s32 d = data_020bd37c.func_0205f25c(a->mUnk_24c0[i])->mUnk_3c * 4;
                        a->mUnk_2440[i] = ((UnkStruct_02016094 *) &a->mUnk_08)
                                              ->func_02018cb0(1, d + 0xe7a, d + 0xe79, d + 0xe7b, d + 0xe7c, 1, 1);
                    } else {
                        a->mUnk_2440[i] =
                            ((UnkStruct_02016094 *) &a->mUnk_08)->func_02018cb0(1, 0xe7a, 0xe79, 0xe7b, 0xe7c, 1, 1);
                    }
                }
                c = 0;
                for (i = 0; i < 4; i++) {
                    s32 e;
                    s32 f;
                    s32 g;
                    s32 h;
                    s32 k;

                    if (a->mUnk_24c0[i] != 0xffff) {
                        data_020bd37c.func_0205f25c(a->mUnk_24c0[i]);
                        k = a->mUnk_24c8[i] * 4;
                        e = k + 0xe02;
                        f = k + 0xe01;
                        g = k + 0xe03;
                        h = k + 0xe04;
                    } else {
                        e = 0xe02;
                        f = 0xe01;
                        g = 0xe03;
                        h = 0xe04;
                    }
                    if (c == 0) {
                        k = 2;
                        c = 1;
                    } else {
                        k = -2;
                    }
                    a->mUnk_2440[i + 4] = ((UnkStruct_02016094 *) &a->mUnk_08)->func_02018cb0(1, e, f, g, h, k, 1);
                }
                func_ov003_020d6a84();
                ((UnkStruct_02016094 *) &a->mUnk_08)->func_02016d6c(1, 8, 0);
                a->mUnk_24a8 = 2;
            }
            return 0;
        case 2:
            if (((UnkStruct_02016094 *) &a->mUnk_08)->func_02018fc4() != 0) {
                s32 b;
                s32 i;

                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8e0();
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a8f0();
                ((struct Unk0200a910 *) &a->mUnk_2390)->func_0200a900();
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8e0();
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a8f0();
                ((struct Unk0200a910 *) &a->mUnk_23e8)->func_0200a900();
                for (i = 0; i < 4; i++) {
                    ((UnkStruct_02016094 *) &a->mUnk_08)->func_02016f68(1, i + 0x23, a->mUnk_2440[i], 0);
                    ((UnkStruct_02016094 *) &a->mUnk_08)->func_02016f68(1, i + 0x27, a->mUnk_2440[i + 4], 0);
                }
                b = ((UnkStruct_02016094 *) &a->mUnk_08)->func_02017408(1, 0);
                ((UnkStruct_02016094 *) &a->mUnk_08)
                    ->func_0201734c(1, 0, b + 0x90, ((UnkStruct_02016094 *) &a->mUnk_08)->func_020174a8(1, 0));
                b = ((UnkStruct_02016094 *) &a->mUnk_08)->func_02017408(1, 0x33);
                ((UnkStruct_02016094 *) &a->mUnk_08)
                    ->func_0201734c(1, 0x33, b + 0x90, ((UnkStruct_02016094 *) &a->mUnk_08)->func_020174a8(1, 0x33));
                for (i = 0; i < 4; i++) {
                    func_ov003_020d73f8(i);
                }
                a->mUnk_24a8 = 3;
            }
            return 0;
        case 3:
            return 1;
        default:
            return 1;
    }
}

void CCaptureUpperNormalScreen::func_v6() {
    ((UnkStruct_02016094 *) &mUnk_08)->func_02017d5c();
    data_020aa770.func_020091b0(0x10000ea);
    data_020aa770.func_020091b0(0x100010c);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetVisiblePlane(0x1);
}

struct Unk02017708B_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0xfd8];
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk02017708_2 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02017708B_2 mUnk_27c[1];
};

struct Unkov003_020d67f0_2 {
    /* 0000 */ u8 mUnk_00[0x8];
    /* 0008 */ struct Unk02017708_2 mUnk_08;
    /* 12f8 */ u8 pad_12f8[0x10f0];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ u8 pad_23ec[0xc0];
    /* 24ac */ s32 mUnk_24ac;
    /* 24b0 */ s32 mUnk_24b0;
    /* 24b4 */ s32 mUnk_24b4;
    /* 24b8 */ s32 mUnk_24b8;
    /* 24bc */ s32 mUnk_24bc;
    /* 24c0 */ u16 mUnk_24c0[52];
    /* 2528 */ u16 mUnk_2528;
    /* 252a */ s16 mUnk_252a;
    /* 252c */ u8 pad_252c[0x2];
    /* 252e */ s16 mUnk_252e;
};

s32 CCaptureUpperNormalScreen::func_v7() {
    struct Unkov003_020d67f0_2 *a0 = (struct Unkov003_020d67f0_2 *) this;
    s32 v1;
    UnkStruct_020b61b0 *v2 = &data_020b61b0;

    func_ov003_020d6da4((struct Unkov003_020d6da4W *) a0);
    v1 = a0->mUnk_24b4;
    switch (v1) {
        case 0:
            if (v2->func_02022664(1) == 0) {
                a0->mUnk_24b4 = 1;
                a0->mUnk_24b8 = 0;
            }
            break;
        case 1:
            func_ov003_020d6ee8((class CCaptureUpperNormalScreen *) a0);
            break;
    }
    if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088() == 0) {
        func_020097c4(a0->mUnk_23e8, 0, 0);
    }
    ((CCaptureUpperNormalScreen *) a0)->func_ov003_020d6fdc();
    if ((a0->mUnk_24b0 & 1) != 0) {
        func_ov003_020d7670((struct Unkov003_020d7698 *) a0);
    }
    ((UnkStruct_02016094 *) &a0->mUnk_08)->func_02017f4c(0x1000);
    return 0;
}

void CCaptureUpperNormalScreen::func_v8() {
    func_020182e8((u8 *) &mUnk_08);
}

void CCaptureUpperNormalScreen::func_v9() {
    func_0201831c((s32) &mUnk_08);
}

struct Unkov003_0211ad9c data_ov003_0211ad9c[4] = {
    {{1, 9}, 10, {35, 39, 43, 47}},
    {{2, 11}, 12, {36, 40, 44, 48}},
    {{3, 13}, 14, {37, 41, 45, 49}},
    {{4, 15}, 16, {38, 42, 46, 50}},
};

void CCaptureUpperNormalScreen::func_v10() {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020d68d4Y b8;

    v1 = mUnk_2528 >> 4 << 1;
    v2 = FX_SinCosTable_[v1];
    v3 = FX_SinCosTable_[v1 + 1];
    b8.mUnk_08 = -v2;
    b8.mUnk_00 = v3;
    b8.mUnk_0c = v3;
    b8.mUnk_04 = v2;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (s32 *) (&b8), 0x80, 0x60, mUnk_252a, mUnk_252c);
    func_02018320((Unk02018320 *) &mUnk_08);
}

struct Unkov003_020d6958U {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020d6958V {
    /* 000 */ u8 pad_00[0x1e6];
    /* 1e6 */ u16 mUnk_1e6;
    /* 1e8 */ u8 pad_1e8[0x64];
    /* 24c */ struct Unkov003_020d6958U *mUnk_24c;
};

void func_ov003_020d6958(CCaptureUpperNormalScreen *p) {
    CCaptureUpperNormalScreen *a0 = p;
    s32 v1;
    void *v3;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk02012f04_2 sp0;

    for (v1 = 0; v1 < 4; v1++) {
        a0->mUnk_24d0[v1] = 0;
    }
    func_02012f04(&sp0, (CActorManage *) a0->mUnk_2534);
    for (v3 = (void *) func_02012f54(&sp0); v3 != 0; v3 = (void *) func_02012f54(&sp0)) {
        u16 v4 = ((Unkov003_020d6958V *) v3)->mUnk_1e6;
        v5 = 0;
        for (v6 = 0; v6 < 4; v6++) {
            if (v4 == a0->mUnk_24c0[v6]) {
                v5 = 1;
                a0->mUnk_24d0[v6]++;
                break;
            }
        }
        if (v5 == 0) {
            for (v7 = 0; v7 < 4; v7++) {
                if (a0->mUnk_24c0[v7] == 0xffff) {
                    a0->mUnk_24c0[v7] = v4;
                    a0->mUnk_24d0[v7]++;
                    a0->mUnk_24c8[v7] = ((Unkov003_020d6958V *) v3)->mUnk_24c->mUnk_3e;
                    break;
                }
            }
        }
    }
    if (a0->mUnk_24a8 != 3) {
        return;
    }
    func_ov003_020d6c44(a0);
}

struct Unkov003_0211ad9c_m {
    /* 00 */ s32 mUnk_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
};

void CCaptureUpperNormalScreen::func_ov003_020d6a84() {
    s32 v1;
    s32 v3;

    v1 = 0;
    ((UnkStruct_02016094 *) ((s32) this + 8))->func_02016704(1, 0x33, v1++, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) ((s32) this + 8))
        ->func_02016750(1, 0x33, (void *) (s32) data_020aa770.func_0200918c(0x10000ea, 1), 0x28, 1, 3, 1, 0);
    ((UnkStruct_02016094 *) ((s32) this + 8))->func_02016dfc(1, 0, 1);
    struct Unkov003_0211ad9c_m *v2 = ((Unkov003_0211ad9c_m *) &data_ov003_0211ad9c);
    v3 = 0;
    for (; v3 < 4; v3++) {
        ((UnkStruct_02016094 *) ((s32) this + 8))->func_02016704(1, v2->mUnk_18, v1, 0x1000115, -1, -1);
        v1++;
        v2++;
    }
}

void func_ov003_020d6b74(CCaptureUpperNormalScreen *a0) {
    s32 v3;

    if (a0->mUnk_24a8 != 3) {
        return;
    }
    void *v4 = &data_020aa770;
    s32 v2;
    struct Unkov003_0211ad9c_m *v1 = ((Unkov003_0211ad9c_m *) &data_ov003_0211ad9c);
    v2 = 0;
    for (; v2 < 4; v2++) {
        a0->mUnk_08.func_02016878(1, v1->mUnk_18, 0);
        v3 = a0->mUnk_24c0[v2];
        if (v3 != 0xffff) {
            a0->mUnk_08.func_02016750(
                1, v1->mUnk_18,
                ((UnkStruct_020aa770 *) v4)
                    ->func_0200918c(0x100010c, ((Unkov002_02117438 *) data_020bd37c.func_0205f25c(v3))->mUnk_2e),
                0x20, 1, 1, 1, 1);
        }
        v1++;
    }
}

struct Unkov003_020d6c44Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[2];
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov003_020d6c44Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020d6c44X {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_020d6c44V {
    /* 00 */ s32 pad_00[15];
    /* 3c */ u16 mUnk_3c;
};

// non-matching: regs
void func_ov003_020d6c44(CCaptureUpperNormalScreen *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov003_020d6c44Z *v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    struct Unkov003_020d6c44Y *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov003_020d6c44X *v14;

    v1 = 0;
    do {
        v2 = a0->mUnk_24c0[v1];
        if (v2 != 0xffff) {
            v3 = ((struct Unkov003_020d6c44V *) data_020bd37c.func_0205f25c(v2))->mUnk_3c * 0x4;
            v4 = *(Unkov003_020d6c44Z **) ((u8 *) a0 + (v1 << 2) + 0x2440);
            v5 = v3 + 0xe7b;
            v6 = v3 + 0x27c;
            if (!v4 || v5 != v4->mUnk_10) {
                func_0200b0dc(v4, v5);
                func_0200b0dc((*(Unkov003_020d6c44Z **) ((u8 *) a0 + (v1 << 2) + 0x2440))->mUnk_1c, v6 + 0xc00);
            }
        }
        v1++;
    } while (v1 < 4);
    s32 v7 = 0;
    do {
        v8 = a0->mUnk_24c0[v7];
        if (v8 != 0xffff) {
            ((struct Unkov003_020d6c44V *) data_020bd37c.func_0205f25c(v8));
            v9 = a0->mUnk_24c8[v7] << 2;
            v10 = *(Unkov003_020d6c44Y **) ((u8 *) a0 + (v7 << 2) + 0x2450);
            v11 = v9 + 2;
            v12 = v9 + 0xe03;
            v13 = v9 + 0x204;
            if (!v10 || v12 != v10->mUnk_10) {
                v14 = (Unkov003_020d6c44X *) ((u8 *) a0 + (v7 << 2) + 0x2440);
                func_0200b0dc(v10, v12);
                func_0200b0dc((void *) (*(s32 *) ((u8 *) v14 + 0x10) + 0x1c), v13 + 0xc00);
                func_0200abfc(*(s32 *) ((u8 *) v14 + 0x10));
                func_0200b0dc((void *) (*(s32 *) ((u8 *) v14 + 0x10) + 0x38), v11 + 0xe00);
                func_020176a4((Unk020176a4Y *) &a0->mUnk_08, 1, v7 + 0x27);
            }
        }
        v7++;
    } while (v7 < 4);
    a0->mUnk_24ac = 1;
}

struct Unkov003_020d6da4Z {
    /* 00 */ s32 pad_00[28];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unkov003_020d6da4W;

struct Unk020d6da4Obj {
    u8 pad_00[8];
    u8 mUnk_08[0x2438];
    struct Unkov003_020d6da4Z *mUnk_2440[8];
    u8 pad_2460[0x4c];
    s32 mUnk_24ac;
    s32 pad_24b0[4];
    u16 mUnk_24c0[4];
};
static inline s32 isBusy020d6da4(Unkov003_020d6da4V *v1) {
    return v1->mUnk_668 != v1->mUnk_66a;
}
s32 func_ov003_020d6da4(Unkov003_020d6da4W *w) {
    struct Unk020d6da4Obj *a0 = (Unk020d6da4Obj *) w;
    s32 v3;

    if (a0->mUnk_24ac == 1) {
        if (!isBusy020d6da4(*(Unkov003_020d6da4V **) &data_020aa2d4)) {
            for (v3 = 0; v3 < 4; v3++) {
                if (a0->mUnk_24c0[v3] != 0xffff) {
                    func_0200ac1c((UnkStruct_0200ab40 *) a0->mUnk_2440[v3], 1, 0, a0->mUnk_2440[v3]->mUnk_70, 0);
                    func_0200aca8((UnkStruct_0200ab40 *) a0->mUnk_2440[v3], 1, 0, a0->mUnk_2440[v3]->mUnk_74, 0x20);
                    func_0200aca8((UnkStruct_0200ab40 *) a0->mUnk_2440[v3], 1, 0, a0->mUnk_2440[v3]->mUnk_74, 0x20);
                    func_0200aca8((UnkStruct_0200ab40 *) a0->mUnk_2440[v3], 1, 0, a0->mUnk_2440[v3]->mUnk_74, 0x20);
                    func_0200ac1c((UnkStruct_0200ab40 *) a0->mUnk_2440[v3 + 4], 1, 0, a0->mUnk_2440[v3 + 4]->mUnk_70,
                                  0);
                    ((UnkStruct_02016094 *) a0->mUnk_08)
                        ->func_02016f68(1, v3 + 0x27, (UnkStruct_0200ab40 *) a0->mUnk_2440[v3 + 4], 0);
                }
            }
            a0->mUnk_24ac = 0;
        }
        return 0;
    }
    return 1;
}

void func_ov003_020d6ee8(CCaptureUpperNormalScreen *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_24b8;
    switch (v1) {
        case 3:
            break;
        case 0:
            a0->mUnk_24b8 = 1;
            a0->mUnk_24bc = 0;
            break;
        case 1:
            v2 = a0->mUnk_252e;
            if (v2 > 1) {
                a0->mUnk_252a = a0->mUnk_252a - v2;
                a0->mUnk_2528 = a0->mUnk_2528 + (a0->mUnk_252e << 9);
                a0->mUnk_252e = a0->mUnk_252e - 1;
                return;
            }
            a0->mUnk_252a = 0x40;
            a0->mUnk_2528 = 0;
            func_02017708((Unk02017708Y *) &a0->mUnk_08, 1, 0, 0xa);
            func_02017708((Unk02017708Y *) &a0->mUnk_08, 1, 0x33, 0xa);
            a0->mUnk_24b8 = 2;
            a0->mUnk_24bc = 0;
            break;
        case 2:
            v3 = a0->mUnk_24bc;
            a0->mUnk_24bc = v3 + 1;
            if (v3 != 0xa) {
                return;
            }
            a0->mUnk_24b0 = a0->mUnk_24b0 | 1;
            a0->mUnk_24b8 = 3;
            break;
    }
}

void CCaptureUpperNormalScreen::func_ov003_020d6fdc() {
    struct Unkov003_020d6fdcU *v1;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    Unk02012f04_2 b0;

    for (s32 i = 0; i < 4; i++) {
        mUnk_24d0[i] = 0;
    }
    func_02012f04(&b0, (CActorManage *) mUnk_2534);
    for (v1 = (Unkov003_020d6fdcU *) (void *) func_02012f54(&b0); v1 != 0;
         v1 = (Unkov003_020d6fdcU *) (void *) func_02012f54(&b0)) {
        v2 = v1->mUnk_1e6;
        for (s32 i = 0; i < 4; i++) {
            if (v2 == mUnk_24c0[i]) {
                mUnk_24d0[i]++;
                break;
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_24c0[i] != 0xffff) {
            mUnk_08.func_02016c84(1, data_ov003_0211ad9c[i].mUnk_08, mUnk_24d0[i]);
        }
    }
    mUnk_24e0 = mUnk_2530->mUnk_04;
    v2 = mUnk_24e0;
    v5 = v2 % 60 * 100 / 60;
    v4 = v2 / 60 % 60;
    v3 = v2 / 60 / 60;
    if (v3 > 99) {
        v3 = 99;
        v4 = 59;
        v5 = 99;
    }
    mUnk_08.func_02016c84(1, 0x17, v5 % 10 + 0xe);
    mUnk_08.func_02016c84(1, 0x16, v5 / 10 + 0xe);
    mUnk_08.func_02016c84(1, 0x15, v4 % 10);
    mUnk_08.func_02016c84(1, 0x14, v4 / 10);
    mUnk_08.func_02016c84(1, 0x13, v3 % 10);
    mUnk_08.func_02016c84(1, 0x12, v3 / 10);
    if (mUnk_24e4 == 0 && mUnk_2538->mUnk_e0 != 0) {
        mUnk_08.func_02016d6c(1, 8, 1);
    }
    v2 = mUnk_2538->mUnk_e4;
    mUnk_24e8 = v2;
    v4 = v2 % 60 * 100 / 60;
    v3 = v2 / 60;
    if (v3 > 59) {
        v3 = 59;
        v4 = 99;
    }
    mUnk_08.func_02016c84(1, 0x1f, v4 % 10 + 0xe);
    mUnk_08.func_02016c84(1, 0x1e, v4 / 10 + 0xe);
    mUnk_08.func_02016c84(1, 0x1d, v3 % 10);
    mUnk_08.func_02016c84(1, 0x1c, v3 / 10);
    mUnk_24ea = mUnk_2538->mUnk_e6;
    mUnk_08.func_02016c84(1, 0x22, mUnk_24ea % 10);
    mUnk_08.func_02016c84(1, 0x21, mUnk_24ea / 10);
}

void CCaptureUpperNormalScreen::func_ov003_020d73f8(s32 a1) {
    struct Unkov003_0211ad9c_m *v1;
    s32 v2;
    s32 v3;

    v1 = &((Unkov003_0211ad9c_m *) &data_ov003_0211ad9c)[a1];
    for (v2 = 0; v2 < 7; v2++) {
        v3 = mUnk_08.func_02017408(1, v1->mUnk_00[v2]);
        mUnk_08.func_0201734c(1, v1->mUnk_00[v2], v3 + 0xf0, mUnk_08.func_020174a8(1, v1->mUnk_00[v2]));
        if (a1 == 0) {
            mUnk_250c[v2] = v3;
        }
    }
    mUnk_24f0[a1].mUnk_00 = 0;
    mUnk_24f0[a1].mUnk_02 = a1 * 0xa;
}
