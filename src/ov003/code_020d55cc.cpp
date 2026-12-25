#include "ov003/code_020d55cc.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205aab0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"

UnkStruct_020d5304::~UnkStruct_020d5304() {}

void CActor::func_ov003_020d5604() {
    *((u8 *) this + 0x980) = 0;
}

struct Unkov003_020d5610 {
    /* 000 */ struct Unkov003_020d5610B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ u8 mUnk_1d4[0x128];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x4];
    /* 304 */ s32 mUnk_304;
    /* 308 */ u8 pad_308[0x35];
    /* 33d */ u8 mUnk_33d;
    /* 33e */ u8 pad_33e[0x6a];
    /* 3a8 */ Unk0205b3b4 mUnk_3a8;
};

struct Unkov003_020d5610B;

void func_ov003_020d5610(Unkov003_020d5610 *a0) {
    Unk02010668 *v1;
    Unk02010668 *v2;

    func_0205b3b4((Unk0205b3b4 *) &a0->mUnk_3a8, 3);
    func_0205afe4((Unk0205af14X *) &a0->mUnk_3a8, (s32) 0x18f9, (s32) &data_ov003_0211e4dc, (s32) 0x65);
    func_0205b4b8((Unk0205b3b4 *) &a0->mUnk_3a8, 1);
    func_0205b294((Unk0205b294 *) &a0->mUnk_3a8, 0x1001);
    v1 = (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) &data_ov003_0211e4dc, 0x1000163, 1, 0x45);
    if (v1) {
        func_02010668(a0, v1, 0);
        a0->mUnk_128 = 1;
        a0->mUnk_130 = 0x1000;
    }
    v2 = (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) &data_ov003_0211e4dc, 0x18f9, -1, 0x65);
    if (v2) {
        func_02010668(a0->mUnk_1d4, v2, 0);
        a0->mUnk_33d = 1;
        a0->mUnk_2fc = 1;
        a0->mUnk_304 = 0x1001;
    }
    ((CActor *) a0)->func_v9(-0x100000, -0x20000);
}

struct Unkov003_020d56f4Z;

struct Unkov003_020d56f4X {
    /* 000 */ struct Unkov003_020d56f4Z *mUnk_00;
    /* 004 */ s32 pad_04[59];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[54];
    /* 1d4 */ CActor mUnk_1d4;
    /* 3a8 */ u8 mUnk_3a8[0x5d6];
    /* 97e */ u8 mUnk_97e;
    /* 97f */ u8 mUnk_97f;
    /* 980 */ u8 mUnk_980;
};

void func_ov003_020d56f4(Unkov003_020d56f4X *a0, s32 a1) {
    CActor *v1;
    s32 v2;
    CActor *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    ((CActor *) a0)->func_v2(a1);
    v1 = &a0->mUnk_1d4;
    v1->func_v2(a1);
    v2 = a0->mUnk_f4 + a0->mUnk_f8;
    v3 = &a0->mUnk_1d4;
    v3->func_v9(a0->mUnk_97f << 0xc, ((CActor *) a0)->func_v11()->mUnk_04 - v2 + 0x6000);
    ((UnkStruct_0205aec4 *) a0->mUnk_3a8)->func_0205b08c(a1);
    v4 = a0->mUnk_f4 + a0->mUnk_f8;
    ((UnkStruct_0205aec4 *) a0->mUnk_3a8)
        ->func_0205b1f8(a0->mUnk_97e << 0xc, ((CActor *) a0)->func_v11()->mUnk_04 - v4 + 0x6000, 8);
    v5 = a0->mUnk_980;
    switch (v5) {
        case 2:
        default:
            return;
        case 0:
            v6 = (a0->mUnk_f0 & 0x80000000) != 0;
            if (v6 != 0) {
                return;
            }
            a0->mUnk_980 = 1;
            func_02013d90((Unk02013d90_24 *) &a0->mUnk_f0, 0x4000, 4, 0);
            break;
        case 1:
            v7 = (a0->mUnk_f0 & 0x80000000) != 0;
            if (v7 != 0) {
                return;
            }
            a0->mUnk_980 = 2;
            data_020b617c.func_0202208c(0x5c);
            break;
    }
}

struct Unkov003_020d5830_2 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ CActor mUnk_1d4;
    /* 3a8 */ u8 mUnk_3a8[0x4];
};

void func_ov003_020d5830(Unkov003_020d5830_2 *a0) {
    CActor *v1;

    ((CActor *) a0)->func_v3();
    v1 = &a0->mUnk_1d4;
    v1->func_v3();
    ((UnkStruct_0205aec4 *) ((s32) a0->mUnk_3a8))->func_0205b16c();
}

struct Unkov003_020d5860 {
    /* 000 */ struct Unkov003_020d5860B *mUnk_00;
    /* 004 */ u8 pad_04[0xec];
    /* 0f0 */ u8 mUnk_f0[0xe4];
    /* 1d4 */ CActor mUnk_1d4;
    /* 3a8 */ u8 mUnk_3a8[0x5d4];
    /* 97c */ u16 mUnk_97c;
    /* 97e */ u8 mUnk_97e;
    /* 97f */ u8 mUnk_97f;
    /* 980 */ u8 mUnk_980;
};

void func_ov003_020d5860(Unkov003_020d5860 *a0, s32 a1) {
    u32 v1;
    CActor *v2;
    CActor *v3;

    a0->mUnk_97c = a1;
    v1 = a0->mUnk_97c;
    if (v1 >= 0x64) {
        a0->mUnk_97e = 0x86;
        a0->mUnk_97f = 0x7e;
    } else if (v1 >= 0xa) {
        a0->mUnk_97e = 0x82;
        a0->mUnk_97f = 0x82;
    } else {
        a0->mUnk_97e = 0x80;
        a0->mUnk_97f = 0x86;
    }
    ((UnkStruct_0205aec4 *) a0->mUnk_3a8)->func_0205b2d0(a1, 0);
    ((UnkStruct_0205aec4 *) a0->mUnk_3a8)->func_0205b1f8(0x7c000, -0x40000, 8);
    ((CActor *) a0)->func_v9(0x60000, 0x5a000);
    func_02013e78((Unk02013b3c *) a0->mUnk_f0, 0x80000, 0, 0, 0xccc);
    ((CActor *) a0)->func_v5(1, 1);
    v2 = &a0->mUnk_1d4;
    v2->func_v9(a0->mUnk_97e << 0xc, -0x40000);
    v3 = &a0->mUnk_1d4;
    v3->func_v5(0x400, 1);
    a0->mUnk_980 = 0;
}

extern u8 data_ov003_0211ac8c[];

CCaptureUpper::CCaptureUpper() {
    mUnk_0c = 0;
    mUnk_04 = 0;
    mUnk_10 = 0;
}

CCaptureUpper::~CCaptureUpper() {}

void CCaptureUpper::func_v2() {}

void CCaptureUpper::func_v9() {
    func_ov003_020d59e4();
    mUnk_10 = 0;
}

s32 CCaptureUpper::func_v3() {
    return 1;
}

void CCaptureUpper::func_v4() {
    func_v9();
}

void CCaptureUpper::func_ov003_020d59e4() {
    UnkStruct_02112d98 *v1;
    UnkStruct_02112d98 *v2;

    v1 = mUnk_0c;
    if (!v1) {
        return;
    }
    v1->func_v6();
    v2 = mUnk_0c;
    if (v2) {
        delete v2;
        mUnk_0c = 0;
    }
    mUnk_0c = 0;
    mUnk_04 = 0;
}

void CCaptureUpper::func_ov003_020d5a50(s32 a1) {
    CCaptureUpperNormalScreen *v1;
    CCaptureUpperResultScreen *v2;
    CCaptureUpperClearScreen *v3;
    CCaptureUpperPokemonScreen *v4;
    CCaptureUpperPartyScreen *v5;

    func_ov003_020d59e4();
    mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            v1 = new CCaptureUpperNormalScreen();
            mUnk_0c = v1;
            break;
        case 2:
            v2 = new CCaptureUpperResultScreen();
            mUnk_0c = v2;
            break;
        case 3:
            v3 = new CCaptureUpperClearScreen();
            mUnk_0c = v3;
            break;
        case 4:
            v4 = new CCaptureUpperPokemonScreen();
            mUnk_0c = v4;
            break;
        case 5:
            v5 = new CCaptureUpperPartyScreen();
            mUnk_0c = v5;
            break;
    }
}

s32 CCaptureUpper::func_v5() {
    if (mUnk_10 != 2 && mUnk_0c) {
        mUnk_0c->func_v7();
    }
    func_ov003_020d5ca0();
    return 1;
}

void CCaptureUpper::func_v6() {
    if (mUnk_10 != 2 && mUnk_0c) {
        mUnk_0c->func_v8();
    }
}

void CCaptureUpper::func_v7() {
    if (mUnk_10 != 2 && mUnk_0c) {
        mUnk_0c->func_v9();
    }
}

void CCaptureUpper::func_v8() {
    if (mUnk_10 != 2 && mUnk_0c) {
        mUnk_0c->func_v10();
    }
}

struct Unkov003_0211e524 {
    /* 00 */ struct Unkov003_020d1d38C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
};

void func_ov003_020d5c00(Unkov003_0211e524 *a0, s32 a1) {
    if (a1 == a0->mUnk_08) {
        return;
    }
    a0->mUnk_08 = a1;
    if (a0->mUnk_10 == 2) {
        return;
    }
    UnkStruct_020b61b0 *v3 = &data_020b61b0;
    a0->mUnk_10 = 1;
    if (((UnkStruct_020b61b0 *) ((s32) v3))->func_02022580(1) != 0) {
        return;
    }
    ((UnkStruct_020b61b0 *) ((s32) v3))->func_02022538((s32) 1, (s32) 0xf, (s32) 1);
}

void func_ov003_020d5c54(Unkov003_020d5c54 *a0, s32 a1) {
    struct UnkStruct_020b61b0 *v1;

    a0->mUnk_08 = a1;
    if (a0->mUnk_10 == 2) {
        return;
    }
    v1 = &data_020b61b0;
    a0->mUnk_10 = 1;
    if (((UnkStruct_020b61b0 *) ((s32) v1))->func_02022580(1) != 0) {
        return;
    }
    ((UnkStruct_020b61b0 *) ((s32) v1))->func_02022538(1, 0xf, 1);
}

void CCaptureUpper::func_ov003_020d5ca0() {
    s32 v1;
    void *v2;
    s32 v3;
    UnkStruct_02112d98 *v4;
    UnkStruct_02112d98 *v5;
    UnkStruct_02112d98 *v6;
    UnkStruct_02112d98 *v7;
    UnkStruct_02112d98 *v8;
    UnkStruct_02112d98 *v9;
    UnkStruct_02112d98 *v10;

    v1 = mUnk_10;
    v2 = &data_020b61b0;
    switch (v1) {
        case 1:
            if (((UnkStruct_020b61b0 *) v2)->func_02022664(1) != 0) {
                return;
            }
            v3 = mUnk_08;
            if (mUnk_04 == v3) {
                v4 = mUnk_0c;
                if (v4->mUnk_04 != 0) {
                    v4->func_v12();
                    mUnk_08 = 0;
                    mUnk_10 = 2;
                    return;
                }
            }
            ((CCaptureUpper *) this)->func_ov003_020d5a50(v3);
            v5 = mUnk_0c;
            v5->func_v3();
            v6 = mUnk_0c;
            v6->func_v4();
            mUnk_08 = 0;
            mUnk_10 = 2;
            return;
        case 2:
        case 3:
            switch (v1) {
                case 2:
                    v7 = mUnk_0c;
                    if (v7->func_v5() == 0) {
                        return;
                    }
                    v8 = mUnk_0c;
                    if (v8->func_v13() == 0) {
                        return;
                    }
                    break;
                case 3:
                    v9 = mUnk_0c;
                    if (v9->func_v13() == 0) {
                        return;
                    }
                    break;
            }
            if (mUnk_08 != 0) {
                mUnk_10 = 1;
                return;
            }
            v10 = mUnk_0c;
            v10->func_v2();
            mUnk_10 = 4;
            ((UnkStruct_020b61b0 *) v2)->func_020224f0(1, 0xf, 1);
            return;
        case 4:
            if (((UnkStruct_020b61b0 *) v2)->func_02022664(1) == 0) {
                mUnk_10 = 0;
            }
            return;
    }
}

void CCaptureUpperClearScreen::func_v10() {}

void CCaptureUpperClearScreen::func_v9() {}

void CCaptureUpperClearScreen::func_v8() {}

s32 CCaptureUpperClearScreen::func_v7() {
    return 1;
}

void CCaptureUpperClearScreen::func_v6() {}

s32 CCaptureUpperClearScreen::func_v5() {
    return 1;
}

void CCaptureUpperClearScreen::func_v4() {}

void CCaptureUpperClearScreen::func_v3() {}

void CCaptureUpperClearScreen::func_v2() {}

u16 *func_ov003_020d5e8c(u16 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (a1 <= 0) {
        return a0;
    }
    v2 = a2 + (a3 << 0xc);
    do {
        v1 += 2;
        *a0 += v2;
        a0++;
    } while (v1 < a1);
    return a0;
}

CCaptureUpperNormalScreen::CCaptureUpperNormalScreen() {}

CCaptureUpperNormalScreen::~CCaptureUpperNormalScreen() {}

void CCaptureUpperNormalScreen::func_v2() {}

void CCaptureUpperNormalScreen::func_v3() {
    u8 b28[32];
    struct Unk02009e6c b0;

    func_02009e34((Unk02009e34 *) b28);
    GXS_SetGraphicsMode(1);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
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
    p->mUnk_24a0 = (UnkStruct_020b617c *) func_0200910c(&data_020aa770, 0x10000ea);
    p->mUnk_24a4 = (UnkStruct_020b617c *) func_0200910c(&data_020aa770, 0x100010c);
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
