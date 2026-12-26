#include "main/code_02044f34.h"
#include "types.h"
#include "main/code_02045bb4.h"
#include "code_02094ec4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "code_020731b8.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073478.h"
#include "code_02074328.h"
#include "code_02073708.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "os_reset.h"
#include "main/code_020422a4.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0201cfa4.h"
#include "main/code_02044308.h"
#include "main/code_0200148c.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "main/code_02009e6c.h"
#include "main/code_02046f1c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02046a30.h"
#include "code_020775d8.h"
#include "main/code_02043bdc.h"
#include "main/code_02046f1c.h"
#include "ov026/code_020dbe04.h"
#include "main/code_02046510.h"
#include "registers.h"

CCommuScene::CCommuScene() {
    mUnk_330 = -1;
    data_020b99f4.mUnk_08 = 0;
    mUnk_33c = 0;
    mUnk_340 = 0;
    mUnk_10 = 0;
    data_020b99f4.mUnk_00 = 0;
    data_020b99f4.mUnk_00 = new CCommuFieldUpper();
    mUnk_898 = 0;
}

u8 data_020bcf5c[28];

CCommuScene::~CCommuScene() {
    if (data_020b99f4.mUnk_00) {
        delete data_020b99f4.mUnk_00;
        data_020b99f4.mUnk_00 = 0;
    }
}

void CCommuScene::InitGraphics() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 3, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(4);
    func_02074328();
    GX_SetBankForBG(3);
    func_02073708(0x10);
    GX_SetBankForSubBG(0x180);
    func_02073f6c(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e34((struct Unk02009e34 *) sp1c);
    func_02009e64((struct Unk02009e34 *) sp1c, 2);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 7;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    func_020094f8(2, 1);
    func_020094f8(3, 0);
    func_020094f8(4, 3);
    func_020094f8(5, 2);
    func_020094f8(6, 1);
    func_020094f8(7, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1c00;
    func_02009e64((struct Unk02009e34 *) sp1c, 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 7;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0xc00;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    func_02001e44((s32) &data_020aa2c4, (s32) func_02046510);
    func_02009e60(sp1c);
}

void CCommuScene::LoadResource() {
    CBinaryFileLoadManage *v1;
    s32 v2;
    s32 v4;

    func_02005f88(1);
    v1 = data_020aa2d4;
    v2 = v1->mUnk_08;
    v1->func_02002960(0, "CommuScene.cpp", 0xf3, __FUNCTION__);
    mUnk_8a0 = 0;
    mUnk_8a4 = 0;
    data_020b99f4.mUnk_04->vfunc_4c();
    data_020b874c.mUnk_0a = 1;
    data_020b974c.mUnk_26b = 0;
    func_0204463c((s32) data_020b99f4.mUnk_04, (s8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4));
    v4 = func_02001154();
    func_0200113c(1);
    data_020bcf0c.func_0204b820(0x24e6);
    data_020bcf34.func_0204b884(0x24e7);
    func_0204b974((s32) ((u8 *) &data_020bcf5c), (s32) 0x24e8);
    func_02046a30();
    func_0200113c(v4);
    func_0204b810((s32) ((u8 *) &data_020bcf0c));
    data_020aa2d4->func_02002960(v2, "CommuScene.cpp", 0x113, __FUNCTION__);
}

struct Unk020b9a00 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x5c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x2c];
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 pad_98[0x28];
};

struct Unk020b9a00 data_020b9a00;

void CCommuScene::ReleaseResource() {
    CCommuFieldUpper *v1;

    func_02001e44((s32) ((u8 *) &data_020aa2c4), (s32) func_0200de38);
    func_020775d8((struct Unk020c6594_11 *) &data_020b9a00, 0);
    data_020bcf0c.func_0204b814();
    v1 = data_020b99f4.mUnk_00;
    if (v1) {
        v1->func_v4();
    }
    func_02005f88(0);
}

s32 CCommuScene::func_v2() {
    UnkStruct_020422a4 *v1;
    UnkStruct_020422a4 *v2;
    struct Unk020b87b0 *v3;
    UnkStruct_020422a4 *v4;
    s32 v5;
    UnkStruct_020422a4 *v6;
    UnkStruct_020422a4 *v7;

    mUnk_88c = 0;
    data_020aa0f4.func_0200148c();
    mUnk_894 = 0;
    v1 = data_020b99f4.mUnk_04;
    if (v1->vfunc_40() == 0) {
        data_020b99f4.mUnk_04->func_02043fe8();
        v2 = data_020b99f4.mUnk_04;
        data_020b874c.mUnk_08 = 0;
        v3 = &data_020b87b0[v2->vfunc_74()];
        v3->mUnk_04 = (v3->mUnk_04 & 0xf) | 0x10;
        mUnk_894 = 1;
    }
    v4 = data_020b99f4.mUnk_04;
    data_020b874c.mUnk_04 = 0;
    v4->vfunc_14();
    v5 = mUnk_330;
    if (v5 == -4) {
        v6 = data_020b99f4.mUnk_04;
        if (v6->vfunc_30() == 0) {
            return -2;
        }
        mUnk_334.func_0200e218();
        func_020472ec();
        return 0x30;
    }
    if (func_02046444(v5) != -2) {
        mUnk_334.func_0200e218();
        return 1;
    }
    func_020456b4();
    if (mUnk_894 != 0) {
        data_020b99f4.mUnk_04->func_0204322c();
        if (func_02046d68() != 0) {
            func_02047974();
        }
        v7 = data_020b99f4.mUnk_04;
        if (v7->vfunc_74() != 0) {
            func_02043c74(0, 0);
        }
    }
    return -2;
}

void func_020456b0(void) {}

extern s32 data_020b9774;

s32 CCommuScene::func_020456b4() {
    CScene *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CScene *v5;
    UnkStruct_020422a4 *v6;
    UnkStruct_020422a4 *v7;
    CScene *v8;
    s32 v9;
    UnkStruct_020422a4 *v10;

    v1 = mUnk_334.mUnk_04;
    if (v1 && v1->mUnk_08 == 0) {
        mUnk_88c = 1;
        func_0200e270((struct Unk0200e018 *) &mUnk_334);
        return -2;
    }
    v2 = mUnk_330;
    if (v2 != -2 && v2 != -1) {
        data_020b99f4.mUnk_08 = 0;
        mUnk_33c = 0;
        mUnk_340 = 0;
        v3 = mUnk_330;
        if (v3 != -3) {
            mUnk_334.func_0200e018(v3);
            v4 = mUnk_330;
            v5 = mUnk_334.mUnk_04;
            switch (v4) {
                case 5:
                    data_020b99f4.mUnk_08 = v5;
                    break;
                case 4:
                    mUnk_33c = v5;
                    break;
                case 0x23:
                    if (mUnk_898 != 0) {
                        func_ov026_020dc350((struct Unkov026_020dc350 *) v5);
                    }
                    break;
                case 0x2e:
                    func_02046dac(v5);
                    break;
                case 0x2f:
                    func_02046e7c((CMultiPlayQuestFailureScene *) v5);
                    v6 = data_020b99f4.mUnk_04;
                    v6->vfunc_2c();
                    break;
                case 0x27:
                    func_02046f1c((CMultiPlayQuestResultScene *) v5);
                    break;
                case 0x28:
                    if (func_02047264((CMultiPlayTradeScene *) v5) == 0) {
                        mUnk_334.func_0200e218();
                        func_020462dc();
                    }
                    break;
                case 0x2d:
                    v7 = data_020b99f4.mUnk_04;
                    if (v7->func_020449d8() != 0 && v7->vfunc_74() != 0) {
                        data_020b974c.mUnk_194 = 4;
                        mUnk_334.func_0200e218();
                        func_020462dc();
                        mUnk_340 = 0;
                    } else {
                        mUnk_340 = v5;
                    }
                    break;
            }
            func_0200e270((struct Unk0200e018 *) &mUnk_334);
            mUnk_88c = 1;
            goto done;
        }
        v8 = mUnk_334.mUnk_04;
        v9 = v8->func_v13();
        switch (v9) {
            case 0x27:
            case 0x28:
            case 0x2d:
            case 0x2f:
            case 0x38:
                s32 *v11 = &data_020b9774;
                if (*v11 == 0) {
                    *v11 = 1;
                } else {
                    v10 = data_020b99f4.mUnk_04;
                    v10->vfunc_2c();
                }
                mUnk_334.func_0200e218();
                mUnk_330 = -4;
                break;
        }
        return -2;
    done:
        mUnk_330 = -2;
        return -2;
    }
    return -2;
}

void CCommuScene::func_v3() {
    if (mUnk_88c != 0) {
        return;
    }
    mUnk_334.func_0200e2d0();
    mUnk_334.func_0200e320();
}

void CCommuScene::func_v4() {
    if (mUnk_88c != 0) {
        return;
    }
    if (!mUnk_334.mUnk_04) {
        return;
    }
    if (mUnk_10 != 0) {
        return;
    }
    mUnk_334.func_0200e2f8();
}

void CCommuScene::func_v6() {
    if (mUnk_88c != 0) {
        return;
    }
    if (!mUnk_334.mUnk_04) {
        return;
    }
    mUnk_334.func_0200e348();
}

void CCommuScene::func_020459d8() {
    data_020b99f4.mUnk_04->vfunc_4c();
    data_020b874c.mUnk_0a = 1;
    data_020b974c.mUnk_26b = 0;
    func_0204463c((s32) data_020b99f4.mUnk_04, (s8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4));
}

s32 CCommuScene::func_02045a3c(s32 a1) {
    s32 v1;

    v1 = mUnk_89c;
    if (v1 == a1) {
        return v1;
    }
    func_020474c0((const char *) "sysmode = %d\n");
    mUnk_89c = a1;
    mUnk_8a0 = 0;
    mUnk_8a4 = 0;
    return 0;
}

void CCommuScene::func_02045a74() {
    if (mUnk_894 == 0) {
        return;
    }
    data_020b874c.mUnk_04 = 1;
    mUnk_330 = mUnk_334.func_0200e2a4();
    if (mUnk_330 != 6) {
        if (mUnk_330 == 0x2d) {
            mUnk_330 = -3;
        }
        return;
    }
    func_02045a3c(3);
}

void CCommuScene::func_02045acc() {
    if (mUnk_894 != 0) {
        data_020b874c.mUnk_04 = 1;
        mUnk_330 = mUnk_334.func_0200e2a4();
    }
    func_020462dc();
}

void CCommuScene::func_02045b08() {
    UnkStruct_020422a4 *v1;

    if (mUnk_894 == 0) {
        return;
    }
    v1 = data_020b99f4.mUnk_04;
    data_020b874c.mUnk_04 = 1;
    if (data_020b99f4.mUnk_04->func_02043d20(v1->vfunc_74()) != 1 || data_020b99f4.mUnk_04->func_02043d20(0) != 1) {
        func_02043c74(1, 0);
        data_020b874c.mUnk_0e = 0;
        return;
    }
    data_020b874c.mUnk_64[0].mUnk_00 = 0;
    mUnk_330 = 5;
    func_02045a3c(3);
}

u8 data_020b99a0[22];
