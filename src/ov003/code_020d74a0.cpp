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
    /* 1264 */ struct Unk02019c38 *mUnk_1264;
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

#pragma opt_strength_reduction off

void CCaptureUpperResultScreen::func_ov003_020d8404() {
    mUnk_08.func_02016fb8(1, 0x11, 0);
    s32 v1;
    s32 v4;
    Unkov003_020d8404X *v2;
    s32 v3;
    v1 = 0;
    v2 = ((Unkov003_020d8404X *) &data_ov003_0211aef0);
    v3 = v1;
    for (; v1 < 8; v1++) {
        for (v4 = 0; v4 < 4; v4++) {
            s32 v5 = mUnk_08.func_02017408(1, v2->mUnk_00[v4]);
            mUnk_08.func_0201734c(1, v2->mUnk_00[v4], v5 + 0x100, mUnk_08.func_020174a8(1, v2->mUnk_00[v4]));
            if (v1 == 0) {
                mUnk_23ec[v4] = v5;
            }
        }
        mUnk_23ca[v1].mUnk_00 = 0;
        mUnk_23ca[v1].mUnk_02 = v3;
        v2++;
        v3 += 5;
    }
    s32 v8 = mUnk_08.func_02017408(1, 0x13);
    s32 v9 = mUnk_08.func_020174a8(1, 0x13);
    mUnk_23fc = v8;
    mUnk_2400 = v9;
    mUnk_08.func_0201734c(1, 0x13, v8 - 0x100, v9);
    s32 v10 = mUnk_08.func_02017408(1, 0x25);
    s32 v11 = mUnk_08.func_020174a8(1, 0x25);
    mUnk_2404 = v10;
    mUnk_2408 = v11;
    mUnk_08.func_0201734c(1, 0x25, v10 - 0x100, v11);
    s32 v12 = mUnk_08.func_02017408(1, 0x24);
    s32 v13 = mUnk_08.func_020174a8(1, 0x24);
    mUnk_08.func_0201734c(1, 0x24, v12 - 0x100, v13);
    mUnk_240c = v12;
    mUnk_2410 = v13;
}

void CCaptureUpperResultScreen::func_ov003_020d85b4() {
    func_02016c08((Unk02016c08X_2 *) &mUnk_08, 0, 0);
    mUnk_08.func_02016750(0, 5, data_020aa770.func_0200918c(0x10000e9, 0x23), 0x40, 3, 9, 1, 0);
}

void func_ov003_020d8628(CCaptureUpperResultScreen *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_23ac;
    switch (v1) {
        case 3:
            break;
        case 0:
            a0->mUnk_23a4 = a0->mUnk_23a4 | 8;
            func_02016c08((Unk02016c08X_2 *) &a0->mUnk_08, 0, 1);
            a0->func_ov003_020d8360();
            a0->mUnk_08.func_02016d6c(0, 4, 0);
            a0->mUnk_08.func_02016d6c(0, 2, 0);
            a0->mUnk_08.func_02016d6c(0, 3, 0);
            a0->func_ov003_020d8ee0();
            a0->mUnk_2430 = a0->mUnk_242c;
            a0->func_ov003_020d8f48();
            a0->mUnk_23a4 = a0->mUnk_23a4 | 1;
            func_ov003_020d41c8((Unkov003_020d41c8Z *) a0->mUnk_2438, 1);
            a0->mUnk_23ac = 1;
            a0->mUnk_23b0 = 0;
            break;
        case 1:
            v2 = a0->mUnk_23b0;
            a0->mUnk_23b0 = v2 + 1;
            if (v2 != 0x3a) {
                return;
            }
            a0->mUnk_23a4 = a0->mUnk_23a4 | 4;
            a0->mUnk_23ac = 2;
            a0->mUnk_23b0 = 0;
            break;
        case 2:
            if (a0->mUnk_23b4 != 4) {
                return;
            }
            a0->mUnk_23a8 = 2;
            a0->mUnk_23ac = 0;
            if (a0->mUnk_23c8 == 0) {
                return;
            }
            func_ov003_020d9744((Unkov003_020d9744 *) a0, 1);
            a0->mUnk_23c8 = 0;
            break;
    }
}

void CCaptureUpperResultScreen::func_ov003_020d8778() {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        func_ov003_020d87a0(v1);
    }
}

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
