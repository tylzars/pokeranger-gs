#include "main/code_02044f34.h"
#include "main/code_02045bb4.h"
#include "graphics_hardware_startup.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "main/code_02046f1c.h"
#include "code_020775d8.h"
#include "main/code_02043bdc.h"
#include "ov026/code_020dbe04.h"
#include "main/code_02046510.h"
#include "ov003/code_020d9970.h"
#include "ov023/code_020d1a58.h"
#include "code_0208cf44.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0204a018.h"
#include "ov026/code_020dfd28.h"
#include "ov026/code_020e08a0.h"

struct Unk020b9a00 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x5c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x2c];
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 pad_98[0x28];
};

CCommuFieldUpper *data_020b99f4;
UnkStruct_020422a4 *data_020b99f8;
CCommuField *data_020b99fc;
struct Unk020b9a00 data_020b9a00;

CCommuScene::CCommuScene() {
    mUnk_330 = -1;
    data_020b99fc = 0;
    mUnk_33c = 0;
    mUnk_340 = 0;
    mUnk_10 = 0;
    data_020b99f4 = 0;
    data_020b99f4 = new CCommuFieldUpper();
    mUnk_898 = 0;
}

CCommuScene::~CCommuScene() {
    if (data_020b99f4) {
        delete data_020b99f4;
        data_020b99f4 = 0;
    }
}

void CCommuScene::InitGraphics() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 3, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(4);
    GX_DisableBankForBG();
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(0);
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
    func_02001e44((s32) &gEventFlags, (s32) func_02046510);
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
    data_020b99f8->vfunc_4c();
    data_020b874c.mUnk_0a = 1;
    data_020b874c.mUnk_126b = 0;
    func_0204463c((s32) data_020b99f8, (s8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4));
    v4 = func_02001154();
    func_0200113c(1);
    data_020bcf0c.func_0204b820(0x24e6);
    data_020bcf34.func_0204b884(0x24e7);
    data_020bcf5c.func_0204b974(0x24e8);
    func_02046a30();
    func_0200113c(v4);
    data_020bcf0c.func_0204b810();
    data_020aa2d4->func_02002960(v2, "CommuScene.cpp", 0x113, __FUNCTION__);
}

void CCommuScene::ReleaseResource() {
    CCommuFieldUpper *v1;

    func_02001e44((s32) ((u8 *) &gEventFlags), (s32) func_0200de38);
    func_020775d8((struct Unk020c6594_11 *) &data_020b9a00, 0);
    data_020bcf0c.func_0204b814();
    v1 = data_020b99f4;
    if (v1) {
        v1->func_v4();
    }
    func_02005f88(0);
}

s32 CCommuScene::func_v2() {
    UnkStruct_020422a4 *v1;
    UnkStruct_020422a4 *v2;
    struct Unk020422a4A *v3;
    UnkStruct_020422a4 *v4;
    s32 v5;
    UnkStruct_020422a4 *v6;
    UnkStruct_020422a4 *v7;

    mUnk_88c = 0;
    gChapterProgress.func_0200148c();
    mUnk_894 = 0;
    v1 = data_020b99f8;
    if (v1->vfunc_40() == 0) {
        data_020b99f8->func_02043fe8();
        v2 = data_020b99f8;
        data_020b874c.mUnk_08 = 0;
        v3 = &data_020b874c.mUnk_64[v2->vfunc_74()];
        v3->mUnk_04 = (v3->mUnk_04 & 0xf) | 0x10;
        mUnk_894 = 1;
    }
    v4 = data_020b99f8;
    data_020b874c.mUnk_04 = 0;
    v4->vfunc_14();
    v5 = mUnk_330;
    if (v5 == -4) {
        v6 = data_020b99f8;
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
        data_020b99f8->func_0204322c();
        if (func_02046d68() != 0) {
            func_02047974();
        }
        v7 = data_020b99f8;
        if (v7->vfunc_74() != 0) {
            func_02043c74(0, 0);
        }
    }
    return -2;
}

void CCommuScene::func_02047974() {}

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
        data_020b99fc = 0;
        mUnk_33c = 0;
        mUnk_340 = 0;
        v3 = mUnk_330;
        if (v3 != -3) {
            mUnk_334.func_0200e018(v3);
            v4 = mUnk_330;
            v5 = mUnk_334.mUnk_04;
            switch (v4) {
                case 5:
                    data_020b99fc = (CCommuField *) v5;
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
                    v6 = data_020b99f8;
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
                    v7 = data_020b99f8;
                    if (v7->func_020449d8() != 0 && v7->vfunc_74() != 0) {
                        data_020b874c.mUnk_1194 = 4;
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
                s32 *v11 = &data_020b874c.mUnk_1028;
                if (*v11 == 0) {
                    *v11 = 1;
                } else {
                    v10 = data_020b99f8;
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
    data_020b99f8->vfunc_4c();
    data_020b874c.mUnk_0a = 1;
    data_020b874c.mUnk_126b = 0;
    func_0204463c((s32) data_020b99f8, (s8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4));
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
    v1 = data_020b99f8;
    data_020b874c.mUnk_04 = 1;
    if (data_020b99f8->func_02043d20(v1->vfunc_74()) != 1 || data_020b99f8->func_02043d20(0) != 1) {
        func_02043c74(1, 0);
        data_020b874c.mUnk_0e = 0;
        return;
    }
    data_020b874c.mUnk_64[0].mUnk_00 = 0;
    mUnk_330 = 5;
    func_02045a3c(3);
}

void CCommuScene::func_02045bb4(s32 a1) {
    void *v1;
    UnkStruct_020422a4 *v2;
    UnkStruct_020422a4 *v3;
    UnkStruct_020422a4 *v4;
    CScene *v6;
    s32 v7;
    s32 v8;
    UnkStruct_020422a4 *v10;

    v1 = &data_020b61b0;
    if (mUnk_894 != 0) {
        data_020b874c.mUnk_04 = 0;
    }
    v2 = data_020b99f8;
    if (v2->vfunc_30() == 0 && data_020b874c.mUnk_1028 != 0) {
        v3 = data_020b99f8;
        if (v3->vfunc_34() != 0) {
            return;
        }
        v4 = data_020b99f8;
        v4->vfunc_2c();
        return;
    }
    func_02022694();
    if (((UnkStruct_020b61b0 *) v1)->func_02022664(0) != 0) {
        return;
    }
    if (((UnkStruct_020b61b0 *) v1)->func_02022664(1) != 0) {
        return;
    }
    if (data_020b874c.mUnk_1178 == 2) {
        v6 = mUnk_334.mUnk_04;
        if (v6) {
            v7 = v6->func_v13();
            if (v7 == 4) {
                v8 = mUnk_330;
                if (v8 == -2) {
                    data_020b874c.mUnk_f94++;
                }
            }
        }
        mUnk_330 = 5;
        data_020b874c.mUnk_1194 = 2;
        func_02045a3c(3);
        return;
    }
    data_020b874c.mUnk_116f = 0xa;
    data_020b874c.mUnk_1020 = -2;
    mUnk_330 = 0x2f;
    v10 = data_020b99f8;
    data_020b874c.mUnk_1048[v10->vfunc_74()] = 0;
    func_02045a3c(2);
}

void CCommuScene::func_02045d2c(s32 a1) {
    UnkStruct_020422a4 *v1;
    UnkStruct_020422a4 *v2;
    UnkStruct_020422a4 *v3;
    UnkStruct_020422a4 *v4;
    UnkStruct_020422a4 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 *pD = (u8 *) &data_020b61b0;

    if (mUnk_894 != 0) {
        data_020b874c.mUnk_04 = 0;
    }
    v1 = data_020b99f8;
    if (v1->vfunc_30() == 0 && data_020b874c.mUnk_1028 != 0) {
        v2 = data_020b99f8;
        if (v2->vfunc_34() != 0) {
            return;
        }
        v3 = data_020b99f8;
        v3->vfunc_2c();
        return;
    }
    func_02022694();
    if (((UnkStruct_020b61b0 *) pD)->func_02022664(0) != 0) {
        return;
    }
    if (((UnkStruct_020b61b0 *) pD)->func_02022664(1) != 0) {
        return;
    }
    data_020b874c.mUnk_116f = 0xa;
    mUnk_330 = 0x38;
    v4 = data_020b99f8;
    data_020b874c.mUnk_1048[v4->vfunc_74()] = 0;
    v5 = data_020b99f8;
    v6 = v5->vfunc_74();
    s32 n = data_020b874c.mUnk_fa8;
    for (v7 = 0; v7 < n; v7++) {
        data_020b874c.mUnk_fb4[v6].mUnk_00[v7] = data_020b874c.mUnk_f98[v7];
        data_020b874c.mUnk_fb4[v6].mUnk_10[v7] = v6;
    }
    data_020b874c.mUnk_fb4[v6].mUnk_18 = n;
    func_02045a3c(2);
}

void CCommuScene::func_02045ea8(s32 a1) {
    UnkStruct_020422a4 *v1;
    UnkStruct_020422a4 *v2;
    UnkStruct_020422a4 *v3;

    if (mUnk_894 != 0) {
        data_020b874c.mUnk_04 = 0;
    }
    v1 = data_020b99f8;
    if (v1->vfunc_30() == 0 && data_020b874c.mUnk_1028 != 0) {
        v2 = data_020b99f8;
        if (v2->vfunc_34() != 0) {
            return;
        }
        v3 = data_020b99f8;
        v3->vfunc_2c();
        return;
    }
    mUnk_898 = 1;
    func_02046c64();
}

void CCommuScene::func_02045f44() {
    mUnk_330 = mUnk_334.func_0200e2a4();
}

void CCommuScene::func_02045f5c() {
    s32 v1;
    Unkov026_020dc350 *v2;
    UnkStruct_020422a4 *v3;
    UnkStruct_020422a4 *v4;

    v1 = mUnk_334.func_0200e2a4();
    switch (v1) {
        default:
            if (v1 == 0x22) {
                mUnk_330 = v1;
            }
            break;
        case -3:
            func_02046a30();
            break;
        case -4:
            v2 = (Unkov026_020dc350 *) mUnk_334.mUnk_04;
            if (!v2) {
                func_02046a30();
                return;
            }
            data_020b874c.mUnk_20 = v2->mUnk_00->mUnk_70(v2);
            mUnk_334.func_0200e218();
            v3 = data_020b99f8;
            v3->vfunc_0c();
            v4 = data_020b99f8;
            v4->vfunc_18();
            data_020b874c.mUnk_1198 = 1;
            func_02046b28();
            break;
    }
}

struct Unk0204601cSrc {
    /* 00 */ u8 pad_00[0x1f];
    /* 1f */ u8 mUnk_1f;
    /* 20 */ u8 mUnk_20;
};

void CCommuScene::func_0204601c() {
    s32 v1 __attribute__((aligned(4)));
    u32 v3;
    s32 v4;
    UnkStruct_020422a4 *v5;
    s32 v6;
    UnkStruct_020422a4 *v7;
    struct Unk0204601cSrc *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    UnkStruct_020422a4 *v13;
    s32 v14;
    UnkStruct_020422a4 *v15;
    s32 v16;
    UnkStruct_020422a4 *v17;
    struct Unk020422a4N *v18;
    UnkStruct_020422a4 *v19;
    struct Unk020422a4N *v20;
    UnkStruct_020422a4 *v21;
    Unkov026_020d20e0Z sp0;
    Unkov026_020d20e0Z sp27[14];

    v1 = (s32) mUnk_334.mUnk_04;
    if (v1 == 0) {
        func_02046a30();
        return;
    }
    u32 v2 = (s32) sp27;
    v3 = (s32) (sp27 + 14);
    do {
        func_ov023_020d20cc(v2);
        v2 += 0x27;
    } while (v2 < v3);
    func_ov023_020d21c8((s32) sp27);
    v4 = 0;
    v5 = data_020b99f8;
    if (v5->vfunc_28() > 0) {
        v6 = (s32) sp27;
        do {
            v7 = data_020b99f8;
            v8 = (struct Unk0204601cSrc *) v7->vfunc_58(v4);
            *(u8 *) ((u8 *) v6) = v8->mUnk_1f;
            *(u8 *) ((u8 *) v6 + 1) = v8->mUnk_20;
            CopyString((void *) (v6 + 2), (const void *) v8);
            v9 = (s32) func_0204467c(data_020b99f8, v4);
            v10 = 0;
            do {
                v11 = *(s8 *) ((u8 *) v9 + v10);
                v12 = v6 + v10;
                v10++;
                *(u8 *) ((u8 *) v12 + 0x21) = v11;
            } while (v10 < 6);
            v13 = data_020b99f8;
            v4++;
            v6 += 0x27;
        } while (v4 < v13->vfunc_28());
    }
    ((CCapturePichuSupportBigIcon *) v1)->CCapturePichuSupportBigIcon::func_v2((s32) sp27);
    v14 = mUnk_334.func_0200e2a4();
    switch (v14) {
        case -3:
            if (data_020b874c.mUnk_1028 != 0) {
                v15 = data_020b99f8;
                v15->vfunc_2c();
            }
            func_02046a30();
            break;
        case -4:
            v16 = (s32) mUnk_334.mUnk_04;
            if (v16 == 0) {
                func_02046a30();
                return;
            }
            func_ov026_020dc368(&sp0, (struct Unkov026_020dc368Z *) v16);
            v17 = data_020b99f8;
            v18 = v17->vfunc_84();
            MIi_CpuClearFast(0, v18, 0x68);
            DC_FlushRange((const void *) v18, 0x68);
            v19 = data_020b99f8;
            v20 = v19->vfunc_88();
            MIi_CpuClearFast(0, v20, 0x68);
            DC_FlushRange((const void *) v20, 0x68);
            func_0204b450();
            v21 = data_020b99f8;
            if (v21->vfunc_20((s32) sp0.mUnk_21) != 0) {
                mUnk_334.func_0200e218();
                func_02046b28();
                return;
            }
            data_020b874c.mUnk_1194 = 4;
            func_020462dc();
            break;
    }
}

s32 CCommuScene::func_0204625c() {
    s32 v1;

    v1 = mUnk_334.func_0200e2a4();
    switch (v1) {
        default:
            return v1;
        case -3:
            return -3;
        case 0x20:
            func_020459d8();
            mUnk_330 = v1;
            data_020b874c.mUnk_1194 = 0;
            func_02045a3c(5);
            break;
        case 0x23:
            mUnk_898 = 0;
            func_02046c64();
            break;
    }
    return -2;
}

s32 CCommuScene::func_020462dc() {
    s32 v1;

    switch (data_020b874c.mUnk_1178) {
        case 3:
            return 0;
    }
    v1 = data_020b874c.mUnk_1194;
    switch (v1) {
        case 1:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(1, 0x1e, 1);
            func_02045a3c(9);
            return 1;
        case 2:
            if (func_020463cc() != 0) {
                return 1;
            }
            break;
        case 3:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(1, 0x1e, 1);
            func_02045a3c(0xa);
            return 1;
        case 4:
            func_02045a3c(0xb);
            return 1;
    }
    return 0;
}

s32 func_020463cc(void) {
    UnkStruct_020422a4 *v1;
    UnkStruct_020422a4 *v2;
    UnkStruct_020422a4 *v3;

    v1 = data_020b99f8;
    if (v1->vfunc_30() == 0 && data_020b874c.mUnk_1028 != 0) {
        v2 = data_020b99f8;
        if (v2->vfunc_34() == 0) {
            v3 = data_020b99f8;
            v3->vfunc_2c();
        }
        return 1;
    }
    return 0;
}

s32 CCommuScene::func_02046444(s32 a1) {
    s32 v2;
    s32 v1;

    v1 = mUnk_89c;
    v2 = -2;
    switch (v1) {
        case 0:
            v2 = func_0204625c();
            break;
        case 5:
            func_02045f5c();
            break;
        case 7:
            func_02046b28();
            break;
        case 6:
            func_02045a74();
            break;
        case 3:
            func_02045acc();
            break;
        case 1:
            func_0204601c();
            break;
        case 8:
            func_02045b08();
            break;
        case 0xb:
            func_02045ea8(a1);
            break;
        case 9:
            func_02045bb4(a1);
            break;
        case 0xa:
            func_02045d2c(a1);
            break;
        case 2:
            func_02045f44();
            break;
    }
    if (v1 == mUnk_89c) {
        mUnk_8a0 = 1;
    }
    return v2;
}

void CCommuScene::func_02046500(s32 a1) {
    func_0200e370((struct Unk0200e018_3 *) &mUnk_334, a1);
}

static inline void func_02046510_inline(u64 *a, u64 b) {
    *a = (*a & 0xffff000000000000ULL) | (b & 0x0000ffffffffffffULL);
}

static inline u64 func_02046510_inline2(s32 a) {
    if (data_020b874c.mUnk_1028 != 0) {
        return data_020b874c.mUnk_11a4[a];
    }
    return data_020b874c.mUnk_119c;
}

static inline void func_02046510_inline5(UnkStruct_020422a4 *o, s32 m) {
    u64 s = func_02046510_inline2(m);
    u64 u = 0;

    if (data_020b874c.mUnk_1028 != 0) {
        for (s32 i = 0; i < 4; i++) {
            if (o->vfunc_48(i) != 0) {
                if (i < m) {
                    s &= ~(s & func_02046510_inline2(i));
                }
                if (i != m) {
                    u |= func_02046510_inline2(i);
                }
            }
        }
    }
    u &= ~func_02046510_inline2(m);
    data_020b874c.mUnk_11cc |= u;
    s &= ~data_020b874c.mUnk_11cc;
    data_020b874c.mUnk_11c4 |= s;
}

static inline void func_02046510_inline3(u32 *a, s32 b) {
    *a = (b & 0xffffff) | (*a & 0xff000000);
}

static inline BOOL func_02046510_inline4(u64 a, u64 b) {
    return (a & b) ? TRUE : FALSE;
}

void func_02046510(void) {
    s32 i;
    s32 m = data_020b99f8->vfunc_74();
    struct Unk020422a4N *p = data_020b99f8->vfunc_88();

    data_020b874c.mUnk_64[m].mUnk_00++;
    p->mUnk_00.mUnk_00 = data_020b874c.mUnk_64[m].mUnk_00;
    func_02046510_inline(&p->mUnk_18.mUnk_04, data_020b874c.mUnk_119c);
    if (m == 0) {
        s32 t = data_020b874c.mUnk_ec[0].mUnk_00 & 0xffffff;

        if (data_020b874c.mUnk_f90 != 0) {
            if (t > 0) {
                t--;
            }
            func_02046510_inline3(&data_020b874c.mUnk_ec[0].mUnk_00, t);
        }
        func_02046510_inline3(&p->mUnk_18.mUnk_00, t);
    }
    data_020b99f8->vfunc_50();
    if (data_020b99f8->vfunc_40() == 0) {
        if (data_020b874c.mUnk_1028 != 0 && data_020b99f8->mUnk_1c8 == 0) {
            data_020b99f8->vfunc_70();
        }
        for (i = 0; i < 4; i++) {
            if (data_020b99f8->vfunc_7c(i) != 0) {
                struct Unk020422a4N *q = data_020b99f8->vfunc_80(i);

                data_020b874c.mUnk_11a4[i] = q->mUnk_18.mUnk_04 & 0x0000ffffffffffffULL;
                if (i != m) {
                    struct Unk020b8838 *r = &data_020b874c.mUnk_ec[i];

                    r->mUnk_00 = q->mUnk_18.mUnk_00;
                    r->mUnk_04 = q->mUnk_18.mUnk_04;
                    r->mUnk_0c = q->mUnk_18.mUnk_0c;
                }
            }
        }
        if (m == 0) {
            u64 a = func_02046510_inline2(0);

            for (s32 i = 1; i < 4; i++) {
                a |= func_02046510_inline2(i);
            }
            a &= data_020b874c.mUnk_11d4;
            a &= ~data_020b874c.mUnk_11cc;
            if (a != 0) {
                for (i = 0; i < 48; i++) {
                    s8 *e = &data_020b874c.mUnk_11e4[i];
                    u64 b = 1ULL << i;

                    if (a & b) {
                        u64 c = data_020b874c.mUnk_11dc;

                        if (!func_02046510_inline4(c, b)) {
                            data_020b874c.mUnk_11dc = c | b;
                            data_020b99f8->func_0204413c(*e * 30);
                        }
                    }
                }
            }
        }
        func_02046510_inline5(data_020b99f8, m);
        data_020b99f8->func_02043030();
        data_020b99f8->func_020422a4();
    }
    data_020b99f8->mUnk_20++;
    func_0200de38();
}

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
    data_020b874c.mUnk_1028 = 0;
    v2 = data_020b99f8;
    data_020b874c.mUnk_20 = v1;
    data_020b874c.mUnk_1198 = v2->vfunc_44();
    mUnk_330 = 6;
    mUnk_334.func_0200e018(6);
    func_0200e270((struct Unk0200e018 *) &mUnk_334);
    func_02046cc4();
    v3 = data_020b99f4;
    if (v3) {
        v3->func_v4();
    }
    v4 = data_020b99f4;
    if (v4) {
        v4->func_v2();
        do {
            v5 = data_020b99f4;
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

    v2 = data_020b99f8->vfunc_74();
    if (data_020b99f8->func_020449d8() != 0) {
        data_020b874c.mUnk_1194 = 4;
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
        data_020b874c.mUnk_1194 = 4;
        return;
    }
    if (data_020b99f8->func_02043d20(v2) != 4) {
        func_02043f14(v2, 0, 0);
        func_02043c74(4, 0);
        return;
    }
    func_02046cc4();
    v4 = data_020b99f4;
    if (v4) {
        v4->func_v4();
    }
    v5 = data_020b99f4;
    if (v5) {
        v5->func_v2();
        do {
            v6 = data_020b99f4;
        } while (v6->func_v3() == 0);
    }
    mUnk_330 = 0x2d;
    func_02045a3c(6);
}

void CCommuScene::func_02046c64() {
    func_020459d8();
    data_020b99f8->vfunc_0c();
    data_020b99f8->vfunc_24(1);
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

    v3 = &data_020b874c.mUnk_12c[(v2 = data_020b99f8->vfunc_74())];
    v3->mUnk_08 = data_020bd32c.func_0205e3b0();
    data_020b874c.mUnk_10a0[v2].mUnk_00 =
        ((struct Unk020bd32cA *) ((s32 *) (v4 = (struct Unk02046cc4X *) data_020bd32c.mUnk_00) +
                                  (v5 = data_020bd32c.mUnk_04)))
            ->mUnk_18d0[data_020bd32c.func_0205e3d8()];
    data_020b874c.mUnk_10a0[v2].mUnk_02 =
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
    struct Unk0204b8b8 *v4;
    u8 sp4[16];

    if (a1 == 0) {
        return;
    }
    v1 = data_020b99f8;
    func_ov026_020dce70((struct Unkov026_020dce70 *) a1, data_020b874c.mUnk_20);
    func_ov026_020d201c((s32 *) sp4);
    v2 = 0;
    do {
        ((s32 *) sp4)[v2] = data_020b874c.mUnk_12c[v2 & 0xff].mUnk_0a;
        v2++;
    } while (v2 < 4);
    func_ov026_020dcec8((struct Unkov026_020dcec8Y *) a1, *(struct Unkov026_020dcec8X *) sp4);
    func_ov026_020dce88((struct Unkov026_020dce88 *) a1, v1->vfunc_44());
    v4 = data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20);
    func_ov026_020dcee8((struct Unkov026_020dcee8 *) a1, v4->mUnk_16, v4->mUnk_08, v4->mUnk_0a);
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
        ((s32 *) sp4)[v1] = data_020b874c.mUnk_12c[v1 & 0xff].mUnk_0a;
        v1++;
    } while (v1 < 4);
    a1->func_ov026_020dfe18(*(struct Unkov026_020d201c *) sp4);
    func_ov026_020dfdd8((struct Unkov026_020dfdd8 *) a1, data_020b874c.mUnk_1198);
    a1->func_ov026_020dfe38(data_020b874c.mUnk_1190);
}

struct Unk02046f1cY {
    /* 00 */ s32 mUnk_00[16];
};

struct Unk02046f1cScore : public Unkov026_020d1f9c {
    Unk02046f1cScore() {
        func_ov026_020d1f9c(this);
    }
};

struct Unk02046f1cScores {
    /* 00 */ Unk02046f1cScore mUnk_00[8];
};

static inline u8 func_02046f1c_inline(Unk020b874c *a0, u8 a1) {
    return a0->mUnk_12c[a1].mUnk_0a;
}

void CCommuScene::func_02046f1c(CMultiPlayQuestResultScene *a1) {
    s32 n;
    s32 v1;
    s32 v2;
    UnkStruct_020422a4 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    s32 i;
    s32 k;

    if (a1 == 0) {
        return;
    }
    v1 = data_020b874c.mUnk_1020;
    v2 = 3;
    v3 = data_020b99f8;
    if (v1 >= 0x4650) {
        v2 = 0;
    } else if (v1 >= 0x2a30) {
        v2 = 1;
    } else if (v1 >= 0x2a30 >> 1) {
        v2 = 2;
    }
    v4 = data_020b874c.mUnk_1198;
    func_ov026_020e0f3c((struct Unkov026_020e0f3c *) a1, v4, v3->vfunc_74());
    a1->func_ov026_020e0fac(v1 / 0x3c);
    a1->func_ov026_020e0fc4(data_020b874c.mUnk_f94);
    a1->func_ov026_020e0fdc(data_020b874c.mUnk_20);
    a1->func_ov026_020e1034(data_020b874c.mUnk_fac[v2]);
    a1->func_ov026_020e101c(data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20)->mUnk_04);
    v5 = 3;
    switch (v2) {
        case 0:
            v5 = 6;
            break;
        case 1:
            v5 = 5;
            break;
        case 2:
            v5 = 4;
            break;
        case 3:
            break;
    }
    a1->func_ov026_020e0ff4(v5);
    v6 = data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20)->mUnk_0e[v2];
    if (v1 <= 0) {
        v6 = 0;
    }
    v7 = data_020b874c.mUnk_1190;
    a1->func_ov026_020e10a4(v6 + v7);
    UnkStruct_020dfbb0B v8;
    Unk02046f1cScores v9;
    n = 0;
    if (data_020b874c.mUnk_1194 == 2) {
        for (i = 0; i < 4; i++) {
            ((s32 *) &v8)[i] = func_02046f1c_inline(&data_020b874c, i);
        }
        s32 v10 = v3->vfunc_74();
        for (k = 0; k < data_020b874c.mUnk_fb4[v10].mUnk_18; k++) {
            v9.mUnk_00[n].mUnk_00 = v10;
            v9.mUnk_00[n].mUnk_04 = data_020b874c.mUnk_f98[k];
            n++;
        }
    } else {
        for (i = 0; i < 4; i++) {
            ((s32 *) &v8)[i] = func_02046f1c_inline(&data_020b874c, i);
            for (k = 0; k < data_020b874c.mUnk_fb4[i].mUnk_18; k++) {
                v9.mUnk_00[n].mUnk_00 = i;
                v9.mUnk_00[n].mUnk_04 = data_020b874c.mUnk_fb4[i].mUnk_00[k];
                n++;
            }
        }
    }
    a1->func_ov026_020e0f8c(v8);
    for (; n < 8; n++) {
        v9.mUnk_00[n].mUnk_00 = -1;
        v9.mUnk_00[n].mUnk_04 = 0;
    }
    ((s32(*)(...)) func_ov026_020e1048)(a1, *(struct Unk02046f1cY *) &v9);
}

s32 CCommuScene::func_02047264(CMultiPlayTradeScene *a1) {
    UnkStruct_020422a4 *v1;
    s32 v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = data_020b99f8;
    if (v1->func_020449d8() != 0) {
        data_020b874c.mUnk_1194 = 3;
        return 0;
    }
    v2 = v1->vfunc_44();
    a1->func_ov026_020e3774(v2, v1->vfunc_74());
    a1->func_ov026_020e5b24();
    return 1;
}

void CCommuScene::func_020472ec() {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_020422a4 *v4;
    UnkStruct_020422a4 *v5;
    UnkStruct_020422a4 *v6;
    UnkStruct_020422a4 *v7;

    data_020c1c74.mUnk_00[0] = data_020b874c.mUnk_20;
    v1 = data_020b874c.mUnk_1020;
    if (v1 >= 0x4650) {
        data_020c1c74.mUnk_04 = 6;
        v2 = 0;
    } else if (v1 >= 0x2a30) {
        data_020c1c74.mUnk_04 = 5;
        v2 = 1;
    } else if (v1 >= 0x2a30 >> 1) {
        data_020c1c74.mUnk_04 = 4;
        v2 = 2;
    } else if (v1 >= 0) {
        v2 = 3;
        data_020c1c74.mUnk_04 = v2;
    } else {
        v2 = -1;
        if (v1 == v2) {
            data_020c1c74.mUnk_04 = 1;
        } else {
            data_020c1c74.mUnk_04 = 2;
            data_020c1c74.mUnk_2c = data_020b874c.mUnk_1190;
        }
    }
    if (v2 >= 0) {
        if ((u32) v2 <= 1) {
            data_020c1c74.func_02064f40(data_020b874c.mUnk_fac[v2]);
        }
        v3 = 0;
        v4 = data_020b99f8;
        if (data_020b874c.mUnk_fb4[v4->vfunc_74()].mUnk_18 > 0) {
            do {
                v5 = data_020b99f8;
                data_020c1c74.func_02064f40(data_020b874c.mUnk_fb4[v5->vfunc_74()].mUnk_00[v3]);
                v6 = data_020b99f8;
                v3++;
            } while (v3 < data_020b874c.mUnk_fb4[v6->vfunc_74()].mUnk_18);
        }
        s32 v8 = data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20)->mUnk_0e[v2];
        data_020c1c74.mUnk_2c = v8 + data_020b874c.mUnk_1190;
    }
    v7 = data_020b99f8;
    data_020c1c74.mUnk_30 = v7->vfunc_74() == 0;
}
