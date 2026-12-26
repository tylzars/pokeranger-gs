#include "main/code_02044f34.h"
#include "types.h"
#include "main/code_02046a30.h"
#include "main/code_0204a018.h"
#include "main/code_02043bdc.h"
#include "main/code_0205dd9c.h"
#include "ov026/code_020dc6d0.h"
#include "ov026/code_020de1a8.h"
#include "ov026/code_020d1898_ov026.h"
#include "main/code_0204ac88.h"
#include "ov026/code_020dfd28.h"
#include "main/code_0205c000.h"
#include "main/code_0204d88c.h"
#include "main/code_020422a4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0204b960.h"
#include "main/code_0205f000.h"

struct Unk02046a30U {
    /* 00 */ CCommuFieldUpper *mUnk_00;
    /* 04 */ UnkStruct_020422a4 *mUnk_04;
};

struct Unk02046a30V {
    /* 000 */ u8 pad_00[0x28];
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x164];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
};

extern struct Unk02046a30V data_020b974c;
extern struct Unk02046a30U data_020b99f4;
extern s32 data_020a4e28;

s32 data_020a4e28 = -1;

// non-matching: order
void CCommuScene::func_02046a30() {
    s32 v1 __attribute__((aligned(4)));
    UnkStruct_020422a4 *v2;
    CCommuFieldUpper *v3;
    CCommuFieldUpper *v4;
    CCommuFieldUpper *v5;

    v1 = data_020a4e28;
    if (v1 < 0) {
        mUnk_330 = 0x21;
        func_02045a3c(0);
        return;
    }
    data_020b974c.mUnk_28 = 0;
    v2 = data_020b99f4.mUnk_04;
    data_020b874c.mUnk_20 = v1;
    data_020b974c.mUnk_198 = v2->vfunc_44();
    mUnk_330 = 6;
    mUnk_334.func_0200e018(6);
    func_0200e270((struct Unk0200e018 *) &mUnk_334);
    func_02046cc4();
    v3 = data_020b99f4.mUnk_00;
    if (v3) {
        v3->func_v4();
    }
    v4 = data_020b99f4.mUnk_00;
    if (v4) {
        v4->func_v2();
        do {
            v5 = data_020b99f4.mUnk_00;
        } while (v5->func_v3() == 0);
    }
    mUnk_330 = -2;
    func_02045a3c(3);
}

void CCommuScene::func_02046b28() {
    s32 v2;
    s32 v3;
    CCommuFieldUpper *v4;
    CCommuFieldUpper *v5;
    CCommuFieldUpper *v6;

    v2 = data_020b99f4.mUnk_04->vfunc_74();
    if (data_020b99f4.mUnk_04->func_020449d8() != 0) {
        data_020b974c.mUnk_194 = 4;
    }
    if (func_020462dc() != 0) {
        return;
    }
    func_02045a3c(7);
    if (func_0204a9bc() != 5) {
        v3 = mUnk_8a4;
        if (v3 < 0x258) {
            mUnk_8a4 = v3 + 1;
            return;
        }
        data_020b974c.mUnk_194 = 4;
        return;
    }
    if (data_020b99f4.mUnk_04->func_02043d20(v2) != 4) {
        func_02043f14(v2, 0, 0);
        func_02043c74(4, 0);
        return;
    }
    func_02046cc4();
    v4 = data_020b99f4.mUnk_00;
    if (v4) {
        v4->func_v4();
    }
    v5 = data_020b99f4.mUnk_00;
    if (v5) {
        v5->func_v2();
        do {
            v6 = data_020b99f4.mUnk_00;
        } while (v6->func_v3() == 0);
    }
    mUnk_330 = 0x2d;
    func_02045a3c(6);
}

void CCommuScene::func_02046c64() {
    func_020459d8();
    data_020b99f4.mUnk_04->vfunc_0c();
    data_020b99f4.mUnk_04->vfunc_24(1);
    mUnk_330 = 0x23;
    func_02045a3c(1);
}

void CCommuScene::func_v7(s32 a1) {
    func_02046500(a1);
}

struct Unk02046cc4X {
    /* 00 */ s32 mUnk_00[1];
};

void CCommuScene::func_02046cc4() {
    s32 v2;
    struct Unk020b8878 *v3;
    struct Unk02046cc4X *v4;
    s32 v5;

    v3 = &data_020b8878[(v2 = data_020b99f4.mUnk_04->vfunc_74())];
    v3->mUnk_08 = data_020bd32c.func_0205e3b0();
    ((Unk020b97ec *) data_020b97ec)[v2].mUnk_00 =
        ((struct Unk020bd32cA *) ((s32 *) (v4 = (struct Unk02046cc4X *) data_020bd32c.mUnk_00) +
                                  (v5 = data_020bd32c.mUnk_04)))
            ->mUnk_18d0[data_020bd32c.func_0205e3d8()];
    data_020b97ee[v2].mUnk_00 =
        ((struct Unk020bd32cA *) ((s32 *) v4 + v5))->mUnk_1af8 ^ ((struct Unk020bd32cA *) ((s32 *) v4 + v5))->mUnk_1db8;
    v3->mUnk_0a = (u32) (v4->mUnk_00[v5] << 0x1f) >> 0x1f;
}

s32 CCommuScene::func_02046d68() {
    s32 v1;

    v1 = mUnk_89c;
    switch (v1) {
        case 3:
        case 6:
        case 7:
        case 8:
            return 1;
    }
    return 0;
}

void CCommuScene::func_02046dac(CScene *a1) {
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v4;
    u8 sp4[16];

    if (a1 == 0) {
        return;
    }
    v1 = data_020b99f4.mUnk_04;
    func_ov026_020dce70((struct Unkov026_020dce70 *) a1, data_020b874c.mUnk_20);
    func_ov026_020d201c((s32 *) sp4);
    v2 = 0;
    do {
        ((s32 *) sp4)[v2] = *(u8 *) ((u8 *) &data_020b874c + (v2 & 0xff) * 0x224 + 0x136);
        v2++;
    } while (v2 < 4);
    func_ov026_020dcec8((struct Unkov026_020dcec8Y *) a1, *(struct Unkov026_020dcec8X *) sp4);
    func_ov026_020dce88((struct Unkov026_020dce88 *) a1, v1->vfunc_44());
    v4 = (s32) data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20);
    func_ov026_020dcee8((struct Unkov026_020dcee8 *) a1, *(u8 *) ((u8 *) v4 + 0x16), *(u16 *) ((u8 *) v4 + 8),
                        *(u16 *) ((u8 *) v4 + 0xa));
}

void CCommuScene::func_02046e7c(CMultiPlayQuestFailureScene *a1) {
    s32 v1;
    u8 sp4[16];

    if (a1 == 0) {
        return;
    }
    a1->func_ov026_020dfdc0(data_020b874c.mUnk_20);
    func_ov026_020d201c((s32 *) sp4);
    v1 = 0;
    do {
        ((s32 *) sp4)[v1] = *(u8 *) ((u8 *) &data_020b874c + (v1 & 0xff) * 0x224 + 0x136);
        v1++;
    } while (v1 < 4);
    a1->func_ov026_020dfe18(*(struct Unkov026_020d201c *) sp4);
    func_ov026_020dfdd8((struct Unkov026_020dfdd8 *) a1, data_020b974c.mUnk_198);
    a1->func_ov026_020dfe38(data_020b974c.mUnk_190);
}
