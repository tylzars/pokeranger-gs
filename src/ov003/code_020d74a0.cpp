#include "main/code_02013b3c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020d74a0.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "ov003/code_020d55cc.h"
#include "main/code_02041f14.h"
#include "main/code_02016d6c.h"
#include "main/code_0205ea50.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02022000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d7ff0.h"
#include "main/code_02018650.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02019218.h"
#include "ov003/code_020d68d4.h"
#include "gx_inlines.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020deddc.h"

struct Unkov003_020d74a0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unkov003_020d74a0 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x24b8];
    /* 24c0 */ u16 mUnk_24c0[8];
    /* 24d0 */ s32 mUnk_24d0[7];
    /* 24ec */ struct Unkov003_020d74a0B mUnk_24ec;
};

void func_ov003_020d74a0(Unkov003_020d74a0 *a0, s32 a1) {
    s32 v4;
    s32 v2;
    struct Unkov003_020d74a0B *v3;
    struct Unkov003_0211ad9c *v1;
    s32 v5;
    s32 v6;
    void *gp;

    gp = &data_020aa770;

    v4 = a0->mUnk_24c0[a1];
    v2 = a0->mUnk_24d0[a1];
    v1 = &data_ov003_0211ad9c[a1];
    v3 = &a0->mUnk_24ec;
    v3[a1].mUnk_00 = 0;
    ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016878(1, v1->mUnk_0c[3], 0);
    if (v4 != 0xffff && v2 > 0) {
        ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016c84(1, v1->mUnk_08, v2);
        ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016c84(1, v1->mUnk_00[0], 1);
        ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016dfc(1, v1->mUnk_00[0], 1);
        for (v5 = 1; v5 < 7; v5++) {
            ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016d6c(1, v1->mUnk_00[v5], 1);
            ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016fb8(1, v1->mUnk_00[v5], 1);
        }
        ((UnkStruct_02016094 *) a0->mUnk_08)
            ->func_02016750(
                1, v1->mUnk_0c[3],
                (void *) ((s32) ((UnkStruct_020aa770 *) gp)
                              ->func_0200918c(0x100010c, ((struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(
                                                              a0->mUnk_24c0[a1]))
                                                             ->mUnk_2e)),
                0x20, 1, 1, 1, 1);
        v3[a1].mUnk_00 = 1;
        return;
    }
    a0->mUnk_24c0[a1] = 0xffff;
    ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016c84(1, v1->mUnk_00[0], 2);
    for (v6 = 1; v6 < 7; v6++) {
        ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016d6c(1, v1->mUnk_00[v6], 0);
        ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016fb8(1, v1->mUnk_00[v6], 0);
    }
}

void func_ov003_020d7670(Unkov003_020d7698 *a0) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        func_ov003_020d7698(a0, v1);
    }
}

void func_ov003_020d7698(Unkov003_020d7698 *a0, s32 a1) {
    Unkov003_020d7698B *v1;
    s32 v2;
    struct Unkov003_0211ad9c *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = &a0->mUnk_24ec[a1];
    v2 = v1->mUnk_04;
    v3 = &data_ov003_0211ad9c[a1];
    switch (v2) {
        case 0:
            ((s32(*)(...)) func_ov003_020d74a0)(a0, a1);
            v4 = v1->mUnk_06;
            v1->mUnk_06 = v4 - 1;
            if (v4 != 0) {
                return;
            }
            v1->mUnk_04 = 1;
            v1->mUnk_06 = 0xf;
            break;
        case 1:
            v5 = v1->mUnk_06;
            v1->mUnk_06 = v5 - 1;
            if (v5 != 0) {
                for (v6 = 0; v6 < 7; v6++) {
                    ((UnkStruct_02016094 *) a0->mUnk_08)
                        ->func_0201734c(1, v3->mUnk_00[v6],
                                        a0->mUnk_250c[v6] + (((v7 = v1->mUnk_06) + 1 << 1) * v7 >> 1),
                                        ((UnkStruct_02016094 *) a0->mUnk_08)->func_020174a8(1, v3->mUnk_00[v6]));
                }
                return;
            }
            for (v6 = 0; v6 < 7; v6++) {
                ((UnkStruct_02016094 *) a0->mUnk_08)
                    ->func_0201734c(1, v3->mUnk_00[v6], a0->mUnk_250c[v6],
                                    ((UnkStruct_02016094 *) a0->mUnk_08)->func_020174a8(1, v3->mUnk_00[v6]));
            }
            v1->mUnk_04 = 2;
            break;
        case 2:
            if (v1->mUnk_00 == 1) {
                if (a0->mUnk_24d0[a1] != 0) {
                    return;
                }
                for (v8 = 0; v8 < 7; v8++) {
                    ((UnkStruct_02016094 *) a0->mUnk_08)
                        ->func_020175b4(1, v3->mUnk_00[v8], a0->mUnk_250c[v8] + 0xf0,
                                        ((UnkStruct_02016094 *) a0->mUnk_08)->func_020174a8(1, v3->mUnk_00[v8]), 0xf);
                }
                v1->mUnk_04 = 3;
                v1->mUnk_06 = 0xb;
                return;
            }
            if (a0->mUnk_24d0[a1] <= 0) {
                return;
            }
            for (v9 = 0; v9 < 7; v9++) {
                ((UnkStruct_02016094 *) a0->mUnk_08)
                    ->func_020175b4(1, v3->mUnk_00[v9], a0->mUnk_250c[v9] + 0xf0,
                                    ((UnkStruct_02016094 *) a0->mUnk_08)->func_020174a8(1, v3->mUnk_00[v9]), 0xf);
            }
            v1->mUnk_04 = 3;
            v1->mUnk_06 = 0xf;
            break;
        case 3:
            v10 = v1->mUnk_06;
            v1->mUnk_06 = v10 - 1;
            if (v10 != 0) {
                return;
            }
            v1->mUnk_04 = 0;
            v1->mUnk_06 = 1;
            break;
    }
}

CCaptureUpperResultScreen::CCaptureUpperResultScreen() {}

CCaptureUpperResultScreen::~CCaptureUpperResultScreen() {}

void CCaptureUpperResultScreen::func_v2() {}

struct Unkov003_020d79acZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void CCaptureUpperResultScreen::func_v3() {
    u8 sp1c[32];
    struct Unkov003_020d79acZ sp0;

    func_02009e34((Unk02009e34 *) sp1c);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    func_02009e64((Unk02009e34 *) sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 6;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((Unk02009e34 *) sp1c, (Unk02009e6c *) &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 3);
    GXS_SetVisiblePlane(0x12);
    func_02009e60((u8 *) sp1c);
}

struct Unkov003_020d7a90 {
    /* 0000 */ u8 pad_00[0x2394];
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x4];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ u8 pad_23ac[0x1c];
    /* 23c8 */ u8 mUnk_23c8;
    /* 23c9 */ u8 mUnk_23c9;
    /* 23ca */ u8 pad_23ca[0x7a];
    /* 2444 */ s32 mUnk_2444;
    /* 2448 */ u8 pad_2448[0x1c];
    /* 2464 */ u8 mUnk_2464[0x4];
};

void CCaptureUpperResultScreen::func_v4() {
    struct Unkov003_020d7a90 *a0 = (Unkov003_020d7a90 *) this;
    a0->mUnk_239c = 0;
    a0->mUnk_23a0 = 0;
    a0->mUnk_2394 = (int) (data_020aa770.func_0200910c(0x10000e9));
    a0->mUnk_2398 = (int) (data_020aa770.func_0200910c(0x100010c));
    data_020b617c.func_02021e1c();
    data_020b617c.func_020219b4(0x58);
    data_020b617c.func_02021b1c(0x57, 0);
    func_0200a894((Unk0200a910 *) &a0->mUnk_2444);
    a0->mUnk_2444 = 5;
    ((Unk0200a910 *) &a0->mUnk_2444)->func_0200a8b8((void *) a0->mUnk_2464, 0x1000271, 0);
    a0->mUnk_23a8 = 0;
    a0->mUnk_23c8 = 0;
    a0->mUnk_23c9 = 0;
}

struct Unkov003_020d7b54Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_020d7b54Y {
    /* 000 */ s32 pad_00[60];
    /* 0f0 */ struct Unkov003_020d7b54Z mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x65];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020d7b54X {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ u8 mUnk_08[0x2388];
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 pad_23a0[29];
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 pad_2418[8];
    /* 2438 */ s32 mUnk_2438;
    /* 243c */ struct Unkov003_020d7b54Y *mUnk_243c;
    /* 2440 */ struct Unkov003_020d7b54Z *mUnk_2440;
};

s32 CCaptureUpperResultScreen::func_v5() {
    struct Unkov003_020d7b54X *a0 = (Unkov003_020d7b54X *) this;
    s32 v1;
    s32 v3;
    struct Unkov003_020d7b54Y *v4;
    s32 v5;

    v1 = a0->mUnk_239c;
    switch (v1) {
        case 0:
            if (((Unk02009064 *) a0->mUnk_2394)->func_0200937c() != 0 &&
                ((Unk02009064 *) a0->mUnk_2398)->func_0200937c() != 0) {
                a0->mUnk_2438 = (*(s32 *) &data_ov003_0211e224);
                v3 = 0;
                for (;;) {
                    v4 = ((*(Unkov003_020d7b54Y ***) &data_ov003_0211e230))[v3];
                    if (!(!v4 || v4->mUnk_159 != 1)) {
                        break;
                    }
                    v3++;
                    if (v3 < 4) {
                        continue;
                    }
                    v4 = 0;
                    break;
                }
                a0->mUnk_243c = v4;
                a0->mUnk_2440 = &a0->mUnk_243c->mUnk_f0;
                ((CCaptureUpperResultScreen *) a0)->func_ov003_020d7fc0();
                ((UnkStruct_02016094 *) a0->mUnk_08)
                    ->func_0201620c(1, ((CCaptureContext *) ((*(s32 *) &data_ov003_0211e224)))->func_ov003_020d4088());
                ((UnkStruct_02016094 *) a0->mUnk_08)->func_02018354(1, 0x1374, 0x2000, 0x2000, 7, 0, 0);
                a0->mUnk_239c = 1;
            }
            return 0;
        case 1:
            if (((UnkStruct_02016094 *) a0->mUnk_08)->func_0201849c() != 0) {
                ((UnkStruct_02016094 *) a0->mUnk_08)->func_02018354(0, 0x1375, 0x4000, 0x2000, 7, 0, 0);
                a0->mUnk_239c = 2;
            }
            return 0;
        case 2:
            if (((UnkStruct_02016094 *) a0->mUnk_08)->func_0201849c() != 0) {
                func_ov003_020d7ff0((Unkov003_020d7ff0W *) a0);
                ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8244();
                v5 = a0->mUnk_2414 * 0x4;
                a0->mUnk_2390 = (s32) ((UnkStruct_02016094 *) a0->mUnk_08)
                                    ->func_02018cb0(1, v5 + 0xa45, v5 + 0xa46, v5 + 0xa47, v5 + 0xa48, 3, 1);
                a0->mUnk_239c = 3;
            }
            return 0;
        case 3:
            if (((UnkStruct_02016094 *) a0->mUnk_08)->func_02018fc4() != 0) {
                a0->mUnk_239c = 4;
                ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016f68(1, 0x11, (void *) a0->mUnk_2390, 0);
                ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8404();
                ((CCaptureUpperResultScreen *) a0)->func_ov003_020d85b4();
            }
            return 0;
        case 4:
            return 1;
        default:
            return 1;
    }
}

void CCaptureUpperResultScreen::func_v6() {
    ((UnkStruct_02016094 *) &mUnk_08)->func_02017d5c();
    data_020aa770.func_020091b0(0x10000e9);
    data_020aa770.func_020091b0(0x100010c);
}

struct Unkov003_020d7df0_2 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x125c];
    /* 1264 */ struct Unk02001fa4 *mUnk_1264;
    /* 1268 */ u8 pad_1268[0x113c];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ u8 pad_23bc[0x4];
    /* 23c0 */ u8 mUnk_23c0;
    /* 23c1 */ u8 pad_23c1[0x7];
    /* 23c8 */ u8 mUnk_23c8;
    /* 23c9 */ u8 mUnk_23c9;
    /* 23ca */ u8 pad_23ca[0x32];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ u8 pad_2414[0x24];
    /* 2438 */ class CCaptureContext *mUnk_2438;
    /* 243c */ CCapturePlayer *mUnk_243c;
};

s32 CCaptureUpperResultScreen::func_v7() {
    struct Unkov003_020d7df0_2 *a0 = (Unkov003_020d7df0_2 *) this;
    s32 v1;
    CCapturePlayer *v2;
    class CCaptureContext *v3;

    v1 = a0->mUnk_23a8;
    v2 = a0->mUnk_243c;
    switch (v1) {
        case 0:
            if (data_020b61b0.func_02022664(1) == 0) {
                a0->mUnk_23a8 = 1;
                a0->mUnk_23ac = 0;
            }
            break;
        case 1:
            if (v2->mUnk_f0 != 0) {
                v2->mUnk_f0 = 0;
                if (a0->mUnk_23ac < 2) {
                    ((CCaptureUpperResultScreen *) a0)->func_ov003_020d96ec();
                }
            }
            ::func_ov003_020d8628((CCaptureUpperResultScreen *) a0);
            break;
        case 2:
            if (v2->mUnk_f0 != 0) {
                v2->mUnk_f0 = 0;
                if (a0->mUnk_23ac < 2) {
                    func_ov003_020d9744((Unkov003_020d9744 *) a0, 0);
                }
            }
            ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8cc8();
            break;
        case 3:
            v2->mUnk_f4 = 1;
            a0->mUnk_23a8 = 4;
            break;
        case 4:
            v3 = a0->mUnk_2438;
            if (v3->mUnk_88 != 0) {
                a0->mUnk_23c9 = 1;
                func_02019c38((Unk02019c38 *) a0->mUnk_1264);
                v3->mUnk_88 = 0;
            }
            break;
    }
    if ((a0->mUnk_23a4 & 1) != 0) {
        ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8778();
    }
    if ((a0->mUnk_23a4 & 4) != 0) {
        ::func_ov003_020d8ac0((Unkov003_020d8ac0 *) a0);
        ((CCaptureUpperResultScreen *) a0)->func_ov003_020d89a8();
    }
    ((CCaptureUpperResultScreen *) a0)->func_ov003_020d9620();
    ((UnkStruct_02016094 *) a0->mUnk_08)->func_02017f4c(0x1000);
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    return 0;
}

void CCaptureUpperResultScreen::func_v8() {
    func_020182e8((u8 *) &mUnk_08);
}

void CCaptureUpperResultScreen::func_v9() {
    func_0201831c((s32) &mUnk_08);
}

void CCaptureUpperResultScreen::func_v10() {
    func_02018320((Unk02018320 *) &mUnk_08);
}

void CCaptureUpperResultScreen::func_ov003_020d7fc0() {
    mUnk_2414 = 0;
    mUnk_2418 = 0;
    mUnk_2420 = 0;
    mUnk_2424 = 0;
    mUnk_2428 = 0;
    mUnk_2434 = 0;
    mUnk_2414 = mUnk_2438->mUnk_84;
}
