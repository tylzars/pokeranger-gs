#include "ov028/code_020d1b80_ov028.h"
#include "graphics_hardware_startup.h"
#include "code_0208d024.h"
#include "main/code_02004774.h"
#include "ov028/code_020db7a4.h"
#include "main/code_020096fc.h"
#include "gx_inlines.h"
#include "code_0206cc18.h"

CDemoContext *data_ov028_020dd700;
CDemoContext data_ov028_020dd710;

void func_ov028_020d22f0(void) {
    func_0200e418((s32) data_020ab588.mUnk_97f0, 0);
}

void func_ov028_020d230c(s32 a0, s32 (*a1)(...)) {
    a1 = (s32(*)(...))(data_020b4d90 ? *data_020b4d90 : 0);
    func_0200e418((s32) data_020ab588.mUnk_97f0, a1);
}

void func_ov028_020d233c(CDemoContext *a0) {
    a0->mUnk_1d8 = &data_ov028_020dddb0;
    a0->mUnk_178 = &data_ov028_020ecde8;
    data_ov028_020dd700 = a0;
    func_ov028_020d2838((s32) a0);
    a0->mUnk_17c.func_0200e4f0(0x20);
    a0->mUnk_1b4.func_ov028_020d576c(0x10);
    ((CActorManage *) a0->mUnk_1d8)->func_v3(0x44);
    a0->mUnk_1d0 = -1;
    a0->mUnk_1c8 = 0;
    a0->mUnk_668 = 0;
    a0->mUnk_1dc = 3;
    func_ov028_020d23c0(a0);
}

void func_ov028_020d23c0(CDemoContext *a0) {
    a0->mUnk_1d8->func_ov028_020d3e2c();
    func_ov028_020d2e74((struct Unkov028_020d2e74 *) &a0->mUnk_04, 0x111, 0);
    func_ov028_020db37c((struct UnkS32x2 *) &a0->mUnk_16c);
    func_ov028_020db38c((s32) &a0->mUnk_16c);
    func_ov028_020d5a64(&a0->mUnk_168);
    func_ov028_020d2854(a0, 0x10000e8);
}

void func_ov028_020d2410(CDemoContext *a0) {
    CDemoState *v1;
    CDemoObjectManage *v2;
    s32 v3;

    v1 = (CDemoState *) a0->func_v0(a0->mUnk_1c0);
    if (v1) {
        v1->func_v5(a0);
    }
    data_020b617c.func_020220ec(0);
    v2 = a0->mUnk_1d8;
    v2->func_02012868();
    a0->mUnk_17c.func_0200e588();
    a0->mUnk_1b4.func_ov028_020d57a4();
    a0->mUnk_1e0.func_ov028_020d78b8();
    func_ov028_020d5a68(&a0->mUnk_168);
    func_ov028_020db740((s32) &a0->mUnk_16c);
    a0->mUnk_178->func_ov028_020da7e0();
    v3 = 0;
    data_ov028_020dd700 = (CDemoContext *) v3;
    if (a0->mUnk_658 > 0) {
        do {
            data_020aa770.func_020091b0(a0->mUnk_638[v3]);
            v3++;
        } while (v3 < a0->mUnk_658);
    }
    func_020227d8()->func_02022b84();
    reg_G2_BLDCNT = 0;
}

void func_ov028_020d24f0(CDemoContext *a0, s32 a1, s32 a2) {
    if ((a0->mUnk_1dc & 1) != 0) {
        a0->mUnk_1d8->func_v6(a1);
    }
    if ((a0->mUnk_1dc & 4) != 0) {
        a0->mUnk_178->func_ov028_020da71c(a1);
    }
    if ((a0->mUnk_1dc & 0x10) != 0) {
        func_ov028_020d5a88(&a0->mUnk_168);
    }
    func_ov028_020d29d4(a0);
    func_ov028_020d2cb4(&a0->mUnk_120, a1);
    func_ov028_020d2f10((struct Unkov028_020d2e74 *) &a0->mUnk_04, a1);
    func_ov028_020db744((struct UnkS32x3 *) &a0->mUnk_16c, a1);
    func_ov028_020d2a8c(a0);
}

void func_ov028_020d257c(CDemoContext *a0) {
    CDemoObjectManage *v1;

    if ((a0->mUnk_1dc & 2) != 0) {
        v1 = a0->mUnk_1d8;
        v1->func_v3();
    }
    if ((a0->mUnk_1dc & 8) != 0) {
        a0->mUnk_178->func_ov028_020da81c();
    }
    func_ov028_020d2d58((s32 *) &a0->mUnk_120);
}

CDemoContext *func_ov028_020d25c0(CDemoContext *a0) {
    if ((a0->mUnk_1c8 & 4) == 0) {
        return a0;
    }
    if (a0->mUnk_65c != 0) {
        return a0;
    }
    func_ov028_020d25e4();
}

void func_ov028_020d25e4(void) {
    struct Unk020aa7d4 *p;
    s32 n = 0;
    s32 y, x;

    p = (struct Unk020aa7d4 *) &data_020aa7d4[1];

    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x60) | 0x20;
    for (y = 0; y < 192; y += 64) {
        for (x = 0; x < 256; x += 64, n++) {
            p[n].mUnk_00 = (y & 0xff) | 0xc0000c00 | ((x & 0x1ff) << 16);
            p[n].mUnk_04 = ((y / 8) * 32 + x / 8) | 0xf000;
        }
    }
}

void func_ov028_020d2674(CDemoContext *a0) {
    s32 v1;

    if ((a0->mUnk_1dc & 0x20) != 0) {
        func_ov028_020d5a8c(&a0->mUnk_168);
    }
    func_ov028_020db7a4(&a0->mUnk_16c);
    if ((a0->mUnk_1c8 & 4) == 0) {
        return;
    }
    v1 = a0->mUnk_65c ^ 1;
    a0->mUnk_65c = v1;
    if (v1 != 0) {
        reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
        GX_ResetBankForSubBG();
        GX_SetBankForSubOBJ(8);
        GX_SetBankForLCDC(4);
        *(volatile s32 *) 0x4000064 = 0x80320010;
        GXS_SetVisiblePlane(0x10);
        return;
    }
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000064 = 0x80330010;
    GXS_SetVisiblePlane(0x4);
}

void *CDemoContext::func_v0(s32 a1) {
    switch (a1) {
        case 1:
            return &data_ov028_020dddd4;
        case 2:
            return &data_ov028_020dddec;
        case 3:
            return &data_ov028_020de848;
        case 4:
            return &data_ov028_020eca6c;
        case 5:
            return &data_ov028_020eca8c;
        case 6:
            return &data_ov028_020ecaa4;
        case 7:
            return &data_ov028_020ecd94;
        case 8:
            return &data_ov028_020ecdac;
        case 9:
            return &data_ov028_020ecdcc;
    }
    return 0;
}

void func_ov028_020d27fc(CDemoContext *a0, void *a1) {
    func_ov028_020d2838((s32) a0);
    MI_CpuCopy8(a1, a0->mUnk_674, GetStringLength(a1));
    a0->mUnk_1cc = a0->mUnk_1cc | 2;
}

void func_ov028_020d2838(s32 a0) {
    MI_CpuFill8((void *) (a0 + 0x674), 0, 0x20);
}

s32 func_ov028_020d2854(CDemoContext *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_658;
    if (v1 < 8) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == a0->mUnk_638[v2]) {
                return 0;
            }
        }
        a0->mUnk_658 = a0->mUnk_658 + 1;
        a0->mUnk_638[v1] = a1;
        data_020aa770.func_0200910c(a1);
        return 1;
    }
    return 0;
}

s32 func_ov028_020d28c0(s32 a0, s32 a1) {
    CTouchPanel *gp;

    gp = &gGameData.mUnk_00;
    if ((u16) (gChapterProgress.mUnk_00.mUnk_06 & a1) != 0) {
        data_020b617c.func_0202208c(0xe6);
        return 1;
    }
    if (gp->mUnk_0c == 0) {
        return 0;
    }
    data_020b617c.func_0202208c(0xe6);
    return 1;
}

void func_ov028_020d2924(CDemoContext *a0, s32 a1, s32 a2, s32 a3) {
    Unk020b6208 *v1;
    s32 v2;

    a0->mUnk_1c8 = a0->mUnk_1c8 | 8;
    v1 = func_020227d8();
    if (a3 == 0) {
        v1->func_02022bb8();
    }
    a0->mUnk_66c = a2;
    if (a2 == 1) {
        v1->func_02022a6c(a1);
    } else {
        data_020bd32c.func_0205bd10();
        data_020b617c.func_02021814();
        v1->func_02022a04(a1);
    }
    if (a3 != 0) {
        return;
    }
    do {
        func_ov028_020d29d4(a0);
        v2 = (a0->mUnk_1c8 & 8) != 0;
    } while (v2 == 1);
    v1->func_02022bc4();
}

static inline s32 Unk020d29d4_Pending(CDemoContext *a0) {
    return (a0->mUnk_1c8 & 8) != 0;
}

void func_ov028_020d29d4(CDemoContext *a0) {
    Unk020b6208 *v2;
    s32 v3;

    if (!Unk020d29d4_Pending(a0)) {
        return;
    }
    v2 = func_020227d8();
    v3 = v2->func_02022b3c();
    if (v3 == 0) {
        return;
    }
    v2->func_02022b84();
    a0->mUnk_1c8 = a0->mUnk_1c8 & ~8;
    a0->mUnk_670 = 0;
    if ((v3 & 0x80) != 0) {
        a0->mUnk_664 = v3 & ~0x80;
        if (a0->mUnk_66c != 0) {
            return;
        }
        switch (a0->mUnk_664) {
            case 1:
            case 2:
            case 3:
            case 8:
            case 9:
                a0->mUnk_670 = 1;
                break;
            case 0:
            case 4:
            case 5:
            case 6:
            case 7:
                break;
        }
    } else {
        a0->mUnk_664 = 0;
    }
}

void func_ov028_020d2a8c(CDemoContext *a0) {
    UnkStruct_020b617c *v1;

    v1 = &data_020b617c;
    if (v1->func_020220fc() == 0) {
        if ((a0->mUnk_1c8 & 0x10) != 0) {
            v1->func_020220dc(0x21c, 0x40);
        }
    } else if ((a0->mUnk_1c8 & 0x50) == 0) {
        v1->func_020220ec(0xf);
    }
    if (CountSeqArcPlayers(0, 0xcb) == 0) {
        if ((a0->mUnk_1c8 & 0x20) == 0) {
            return;
        }
        v1->func_0202208c(0xcb);
        return;
    }
    if ((a0->mUnk_1c8 & 0x20) != 0) {
        return;
    }
    v1->func_020220ac(0xcb, 0xf);
}

s32 func_ov028_020d2b2c(CDemoContext *a0) {
    CTouchPanel *gp;

    gp = &gGameData.mUnk_00;
    a0->mUnk_668 = a0->mUnk_668 + 1;
    if ((u16) (gChapterProgress.mUnk_00.mUnk_04 & 0x2fff) != 0) {
        a0->mUnk_668 = 0;
    } else if (gp->mUnk_0d != 0) {
        a0->mUnk_668 = 0;
    }
    if (a0->mUnk_668 >= 0xe10) {
        a0->mUnk_668 = 0xe10;
        return 1;
    }
    return 0;
}
