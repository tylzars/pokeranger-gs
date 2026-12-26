#include "unk_plain_types.h"
#include "ov003/code_020d74a0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020dd640.h"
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
#include "main/code_0200ab40.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02062d28.h"
#include "ov026/code_020d787c.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_021198c8.h"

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
    class UnkStruct_020aa770 *gp;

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
                (gp
                              ->func_0200918c(0x100010c, (data_020bd37c.func_0205f25c(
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
                    (&a0->mUnk_08)
                        ->func_0201734c(1, v3->mUnk_00[v6],
                                        a0->mUnk_250c[v6] + (((v7 = v1->mUnk_06) + 1 << 1) * v7 >> 1),
                                        a0->mUnk_08.func_020174a8(1, v3->mUnk_00[v6]));
                }
                return;
            }
            for (v6 = 0; v6 < 7; v6++) {
                (&a0->mUnk_08)
                    ->func_0201734c(1, v3->mUnk_00[v6], a0->mUnk_250c[v6],
                                    a0->mUnk_08.func_020174a8(1, v3->mUnk_00[v6]));
            }
            v1->mUnk_04 = 2;
            break;
        case 2:
            if (v1->mUnk_00 == 1) {
                if (a0->mUnk_24d0[a1] != 0) {
                    return;
                }
                for (v8 = 0; v8 < 7; v8++) {
                    (&a0->mUnk_08)
                        ->func_020175b4(1, v3->mUnk_00[v8], a0->mUnk_250c[v8] + 0xf0,
                                        a0->mUnk_08.func_020174a8(1, v3->mUnk_00[v8]), 0xf);
                }
                v1->mUnk_04 = 3;
                v1->mUnk_06 = 0xb;
                return;
            }
            if (a0->mUnk_24d0[a1] <= 0) {
                return;
            }
            for (v9 = 0; v9 < 7; v9++) {
                (&a0->mUnk_08)
                    ->func_020175b4(1, v3->mUnk_00[v9], a0->mUnk_250c[v9] + 0xf0,
                                    a0->mUnk_08.func_020174a8(1, v3->mUnk_00[v9]), 0xf);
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

struct Unkov003_020d7df0_2 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x125c];
    /* 1264 */ class CMenu *mUnk_1264;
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
                a0->mUnk_1264->func_02019c38();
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
    mUnk_08.func_020182e8();
}

void CCaptureUpperResultScreen::func_v9() {
    mUnk_08.func_0201831c();
}

void CCaptureUpperResultScreen::func_v10() {
    mUnk_08.func_02018320();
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

struct Unkov003_020d7ff0X {
    /* 00 */ s32 pad_00[24];
    /* 60 */ struct Unkov003_020d4fc0 mUnk_60;
};

struct Unkov003_020d7ff0W {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ class UnkStruct_02016094 mUnk_08;
    /* 2390 */ s32 pad_2390[42];
    /* 2438 */ struct Unkov003_020d7ff0X *mUnk_2438;
};

extern s32 data_ov003_0211ae74[];

struct Unkov003_020d8404X {
    /* 00 */ s32 mUnk_00[4];
};

struct T0211aef0 {
    s32 m[4];
};

struct Unkov003_020d8ac0 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ class UnkStruct_02016094 mUnk_08;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ u8 pad_2394[0x10];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ u8 pad_23a8[0xc];
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ u8 mUnk_23c0;
    /* 23c1 */ u8 pad_23c1[0x53];
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ u8 pad_2418[0x2c];
    /* 2444 */ struct Unk0200a910 mUnk_2444;
};

void func_ov003_020d8ac0(Unkov003_020d8ac0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    a0->mUnk_08.mUnk_27c[1].mUnk_fe0->func_0201a5f8(0x11);
    v1 = a0->mUnk_23b4;
    switch (v1) {
        case 0:
            a0->mUnk_23b4 = 1;
            a0->mUnk_23b8 = 0;
            break;
        case 1:
            v2 = a0->mUnk_23b8;
            a0->mUnk_23b8 = v2 + 1;
            if (v2 != 0x1e) {
                return;
            }
            a0->mUnk_23bc = 0x1800;
            a0->mUnk_23b4 = 2;
            a0->mUnk_23b8 = 0;
            a0->mUnk_23c0 = 0xc;
            a0->mUnk_23a4 = a0->mUnk_23a4 | 2;
            a0->mUnk_2444.func_0200a988(0x600, 0x500, 0x100);
            if (a0->mUnk_2414 == 0) {
                return;
            }
            data_020b617c.func_0202208c(0x158);
            break;
        case 2:
            v3 = a0->mUnk_23bc - 0x200;
            a0->mUnk_23bc = v3;
            if (v3 < 0x1000) {
                a0->mUnk_23bc = 0x1000;
                a0->mUnk_23b4 = 4;
                if (a0->mUnk_2414 == 0) {
                    a0->mUnk_23b4 = 3;
                    a0->mUnk_23b8 = 0x14;
                    a0->mUnk_08.func_02016f68(1, 0x11, (void *) a0->mUnk_2390, 1);
                }
            }
            a0->mUnk_08.func_02016fb8(1, 0x11, 1);
            v4 = a0->mUnk_23bc;
            a0->mUnk_08.func_02016ffc(1, 0x11, v4, v4);
            v5 = a0->mUnk_23bc << 5 >> 0xc;
            a0->mUnk_08.func_0201734c(1, 0x11, 0xd0 - v5, 0xa0 - v5);
            break;
        case 3:
            v6 = a0->mUnk_23b8;
            a0->mUnk_23b8 = v6 - 1;
            if (v6 == 0) {
                a0->mUnk_23b4 = 4;
                a0->mUnk_08.func_02016f68(1, 0x11, (void *) a0->mUnk_2390, 0);
            }
            v7 = a0->mUnk_23b8;
            if (v7 != 0xe || (v8 = a0->mUnk_2414) != 0) {
                return;
            }
            data_020b617c.func_0202208c(0x174);
            break;
        case 4:
        default:
            break;
    }
}
