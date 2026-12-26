#include "ov003/code_020fcd54.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fc174.h"
#include "registers.h"
#include "ov002/code_020f489c.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020e4864.h"
#include "main/code_02096684.h"
#include "main/code_0204b960.h"

s32 CCaptureIntrusionState::func_v2() {
    func_ov003_020f91e0(
        (Unkov003_020f91e0_2 *) (Unkov003_020f91e0 *) ((CCaptureContext *) data_ov003_0211e224.mUnk_00)->mUnk_54);
}

s32 CCaptureIntrusionState::func_ov003_020fcd54(CCaptureContext *a1, s32 a2, Unkov003_0211df3c *a3, u8 *a4) {
    s32 i;
    s32 j;
    s32 d;
    struct Unkov003_020f8eacT *a;

    mUnk_08++;
    a = (Unkov003_020f8eacT *) a1->mUnk_54;
    if (a1->mUnk_44 != 0) {
        a1->mUnk_44 = 0;
    }
    switch (mUnk_0c) {
        case 0:
            if (mUnk_1c == NULL) {
                mUnk_20 = func_ov003_020f928c(a);
                mUnk_1c = (Unkov003_020fd260 *) func_02094f20(mUnk_20, 0x30, 0, (s32(*)(...)) func_ov003_020fd240, 0);
            }
            for (i = 0; i < mUnk_20; i++) {
                Unk020031ac b;
                Unk020031ac c;

                b.mUnk_00 = (i * 40 + 0x100) << 12;
                b.mUnk_04 = 0x58000;
                c.mUnk_00 = (i * 40 + 0x58) << 12;
                c.mUnk_04 = 0x58000;
                func_ov003_020fd260(&mUnk_1c[i], a, i, func_ov003_020f9294(a, i), b, c);
            }
            mUnk_10 = 0;
            mUnk_14 = 0;
            func_ov003_020fcd44(1);
            break;
        case 1:
            if (mUnk_08 >= 10) {
                reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1200;
                reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
                reg_G2_WININ = (reg_G2_WININ & ~0x3f) | 0x12;
                reg_G2_WINOUT = reg_G2_WINOUT & ~0x3f;
                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = 0x6060;
                mUnk_10 = 0x60;
                data_020b61b0.func_020224f0(0, 5, 1);
                a1->func_v4();
                if (func_ov003_020d1634() != 0) {
                    a1->func_v19();
                }
                a1->mUnk_20 = 1;
                a1->mUnk_48 = 1;
                data_020b617c.func_0202208c(0x162);
                func_ov003_020fcd44(2);
            }
            break;
        case 2:
            if (mUnk_08 >= 10) {
                func_ov003_020fcd44(3);
            }
            break;
        case 3:
            if (mUnk_08 >= 20) {
                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = 0x3090;
                func_ov003_020fcd44(4);
            } else {
                u32 b = (20 - mUnk_08) * 48 / 20 + 48;

                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = ((b << 8) & 0xff00) | ((0xc0 - b) & 0xff);
            }
            break;
        case 4:
            d = func_ov003_020f9330(a);

            if (d != 0) {
                for (j = 0; j < 4; j++) {
                    if ((d & (1 << j)) != 0 && j != data_020b99f8->vfunc_74()) {
                        func_ov003_020fd2c8((Unkov003_020fd260_2 *) func_ov003_020fcc84(), j);
                    }
                }
            }
            if (mUnk_08 >= 120) {
                if (a1->func_v17() != 0 || func_ov003_020fd49c((Unkov003_020fd49cZ *) a1) != 0 || mUnk_18 != 0) {
                    a1->mUnk_31 = 0;
                    data_020b61b0.func_02022538(0, 5, 2);
                    func_ov003_020fcd44(6);
                } else {
                    mUnk_08 = 120;
                }
            } else if (func_ov003_020d1634() == 0 && func_ov003_020fd4e0((Unkov003_020fd4e0Z *) a1) != 0) {
                mUnk_18 = 1;
            }
            break;
        case 5:
            if (func_ov003_020fd49c((Unkov003_020fd49cZ *) a1) != 0) {
                a1->mUnk_31 = 0;
                data_020b61b0.func_02022538(0, 5, 2);
                func_ov003_020fcd44(6);
            }
            break;
        case 6:
            if (mUnk_08 >= 7) {
                reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1100;
                reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
                ((CCaptureContext *) a1)->func_ov003_020d3d80(1);
            }
            break;
    }
    mUnk_14 -= 12;
    if (mUnk_14 < 0) {
        mUnk_14 += 0x100;
    } else if (mUnk_14 > 0x100) {
        mUnk_14 -= 0x100;
    }
    reg_G2_BG1OFS = mUnk_14 & 0x1ff;
    return 0;
}

s32 func_ov003_020fcd44(...);
s32 func_0202208c(...);
s32 func_ov003_020fcc84(...);

void CCaptureIntrusionState::func_v3() {
    s32 v1;

    func_ov003_020f91dc((s32) (*(CCaptureContext **) &data_ov003_0211e224)->mUnk_54);
    for (s32 i = 0; i < mUnk_20; i++) {
        func_ov003_020fd454((Unkov003_020fd454 *) &mUnk_1c[i]);
    }
}

void func_ov003_020fd240(Unkov003_020fd240 *a0) {
    a0->mUnk_00 = 4;
    a0->mUnk_04 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = -1;
}

void func_ov003_020fd260(Unkov003_020fd260 *a0, Unkov003_020f8eacT *a1, s32 a2, Unk0200b874 *a3, Unk020031ac a4,
                         Unk020031ac a5) {
    a0->mUnk_04 = (Unkov003_020f92a4Y *) a1;
    a0->mUnk_08 = a2;
    a0->mUnk_0c = a3;
    a0->mUnk_10 = a4.mUnk_00;
    a0->mUnk_14 = a4.mUnk_04;
    a0->mUnk_18 = a5.mUnk_00;
    a0->mUnk_1c = a5.mUnk_04;
    a0->mUnk_20 = a0->mUnk_10;
    a0->mUnk_24 = a0->mUnk_14;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = -1;
    func_ov003_020fd494(a0, 0);
}

s32 func_ov003_020fd2b4(s32 *a0) {
    return *a0 == 0;
}

struct Unkov003_020fd260_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200b874 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

void func_ov003_020fd2c8(Unkov003_020fd260_2 *a0, s32 a1) {
    struct Unk0200b874 *v7 __attribute__((aligned(4)));
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    struct Unk020b99f8 *v1;

    a0->mUnk_2c = a1;
    v1 = (*(Unk020b99f8 **) &data_020b99f8);
    v2 = v1->mUnk_00->mUnk_74(v1);
    v3 = a0->mUnk_2c;
    if (((Unk020b8878 *) &data_020b8878)[v3 & 0xff].mUnk_0a == 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v3 >= v2) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    v6 = v3 + -v5;
    v7 = a0->mUnk_0c;
    if (v4 != 0) {
        func_0200b874((Unk0200b874 *) v7, 0);
        a0->mUnk_0c->mUnk_7c = v6;
    } else {
        func_0200b874((Unk0200b874 *) v7, 1);
        a0->mUnk_0c->mUnk_7c = v6 + 3;
    }
    func_ov003_020fd494((Unkov003_020fd260 *) a0, 1);
}

// non-matching: regs
void func_ov003_020fd36c(Unkov003_020fd260_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_00 != 1) {
        return;
    }
    v1 = a0->mUnk_28;
    if (v1 >= 0xa) {
        a0->mUnk_20 = a0->mUnk_18;
        a0->mUnk_24 = a0->mUnk_1c;
        func_ov003_020f92a4((Unkov003_020f92a4 *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_2c);
        func_ov003_020fd494((Unkov003_020fd260 *) a0, 2);
        return;
    }
    v2 = a0->mUnk_14;
    v3 = a0->mUnk_18 - a0->mUnk_10;
    v4 = (s32) (((s64) v3 * v1 + 0x800) >> 12);
    v5 = a0->mUnk_1c - v2;
    v6 = (s32) (((s64) v5 * v1 + 0x800) >> 12);
    a0->mUnk_20 = a0->mUnk_10 + (s32) ((((s64) v4 << 0xc) / 0xa));
    a0->mUnk_24 = v2 + (s32) ((((s64) v6 << 0xc) / 0xa));
    a0->mUnk_28 = a0->mUnk_28 + 1;
}

void func_ov003_020fd454(Unkov003_020fd454 *a0) {
    if (a0->mUnk_00 == 0) {
        return;
    }
    func_0200b95c(a0->mUnk_0c, reg_GX_DISPCNT & 0x300010, (Unk0200b91c *) data_020aa7d4, a0->mUnk_20);
}

void func_ov003_020fd494(Unkov003_020fd260 *a0, s32 a1) {
    a0->mUnk_00 = a1;
}

s32 CCaptureIntrusionState::func_ov003_020fd49c(struct Unkov003_020fd49cZ *a1) {
    if (func_ov003_020d1634() != 0) {
        return func_ov003_020d2e58((Unkov003_020d2e58Z *) a1);
    }
    if (a1->mUnk_33 != 6) {
        return 1;
    }
    return a1->mUnk_34 == 0;
}

s32 CCaptureIntrusionState::func_ov003_020fd4e0(struct Unkov003_020fd4e0Z *a1) {
    if (a1->mUnk_33 != 6) {
        return 1;
    }
    return a1->mUnk_34 == 0;
}

CCaptureDataChangeState::CCaptureDataChangeState() {}

void CCaptureDataChangeState::Init(CCaptureContext *a1) {
    data_020b61b0.func_02022538(0, 5, 2);
    mUnk_08 = 0;
    mUnk_0a = 0;
}

void CCaptureDataChangeState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    func_ov003_020fd550(((CCaptureContext *) a1));
}

struct Unkov003_020fd550X {
    /* 000 */ s32 pad_00[410];
    /* 668 */ u16 mUnk_668;
    /* 66a */ u16 mUnk_66a;
};

struct Unkov003_020fd550W {
    /* 0000 */ s32 pad_00[3308];
    /* 33b0 */ s32 mUnk_33b0;
};

s32 func_ov003_020fd550(CCaptureDataChangeState *a0, CCaptureContext *a1) {
    s32 v1;
    struct Unkov003_020fd550X *v2;
    s32 v3;
    void *v5;
    s32 v7;
    struct Unkov003_020fd550X *v8;
    s32 v9;
    struct Unkov003_020fd550W **v10;

    a0->mUnk_08 = a0->mUnk_08 + 1;
    v1 = a0->mUnk_0a;
    switch (v1) {
        case 0:
            if (a0->mUnk_08 >= 7) {
                v2 = (*(Unkov003_020fd550X **) &data_020aa2d4);
                v3 = v2->mUnk_668 != v2->mUnk_66a;
                if (v3 == 0) {
                    a1->func_v4();
                    if (func_ov003_020d40cc(a1) && (*(Unkov003_020fd550W ***) &data_ov003_0211e230)) {
                        func_ov003_020e2e68((Unkov003_020e26e8Z *) *(*(Unkov003_020fd550W ***) &data_ov003_0211e230));
                        func_ov003_020e4a8c((s32 *) (*(Unkov003_020fd550W ***) &data_ov003_0211e230));
                    }
                    v5 = ((u8 *) &data_020b617c);
                    ((UnkStruct_020b617c *) v5)->func_02021dc8();
                    ((UnkStruct_020b617c *) v5)->func_02021d6c(0x87);
                    ((UnkStruct_020b617c *) v5)->func_02021d6c(0x7f);
                    ((UnkStruct_020b617c *) v5)->func_02021d6c(0x73);
                    ((UnkStruct_020b617c *) v5)->func_02021d6c(0x8f);
                    if (func_ov003_020d40cc(a1) && (*(Unkov003_020fd550W ***) &data_ov003_0211e230) &&
                        (*(*(Unkov003_020fd550W ***) &data_ov003_0211e230))->mUnk_33b0 != 0) {
                        ((UnkStruct_020b617c *) v5)->func_02021d6c(0xd2);
                        ((UnkStruct_020b617c *) v5)->func_02021d6c(0xbc);
                    }
                    ((UnkStruct_020b617c *) v5)->func_02021c40(0x100);
                    v7 = (*(s32 *) &data_ov003_0211e22c);
                    if (func_ov003_020f3ef4((Unk02012f04B *) v7) != 0) {
                        func_ov003_020f3f4c(v7);
                    } else if (func_ov003_020f3fa0((Unk02012f04B *) v7) != 0) {
                        func_ov003_020f3ff8((Unk02012f04B *) v7);
                    }
                    a0->mUnk_08 = 0;
                    a0->mUnk_0a = 1;
                }
            }
            break;
        case 1:
            v8 = (*(Unkov003_020fd550X **) &data_020aa2d4);
            v9 = v8->mUnk_668 != v8->mUnk_66a;
            if (v9 == 0) {
                data_020b617c.func_02021e10();
                a0->mUnk_08 = 0;
                a0->mUnk_0a = 2;
                v10 = (*(Unkov003_020fd550W ***) &data_ov003_0211e230);
                if (v10) {
                    func_ov003_020e4abc((s32 *) v10);
                }
                if (func_ov003_020d1634() != 0) {
                    ((CCaptureContext *) a1)->func_ov003_020d3d80(1);
                    return 1;
                }
            }
            break;
        case 2:
            break;
    }
    return 0;
}

void CCaptureDataChangeState::func_v4(Unkov003_020f953cY *a1) {}

void CCaptureDataChangeState::func_v3() {}
