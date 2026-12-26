#include "ov003/code_020d9970.h"
#include "main/code_02045bb4.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02022000.h"
#include "ov023/code_020d1a58.h"
#include "code_0208cf44.h"
#include "ov026/code_020dbe04.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0204ac88.h"
#include "main/code_020218b4.h"
#include "main/code_02044308.h"
#include "main/code_02044f34.h"
#include "main/code_02046a30.h"
#include "main/code_020422a4.h"
#include "code_02079c48.h"
#include "ov003/code_020dbd2c_ov003.h"

extern s32 data_020b9794[];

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
    v2 = data_020b99f4.mUnk_04;
    if (v2->vfunc_30() == 0 && data_020b974c.mUnk_28 != 0) {
        v3 = data_020b99f4.mUnk_04;
        if (v3->vfunc_34() != 0) {
            return;
        }
        v4 = data_020b99f4.mUnk_04;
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
    if (data_020b974c.mUnk_178 == 2) {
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
        data_020b974c.mUnk_194 = 2;
        func_02045a3c(3);
        return;
    }
    data_020b974c.mUnk_16f = 0xa;
    data_020b974c.mUnk_20 = -2;
    mUnk_330 = 0x2f;
    v10 = data_020b99f4.mUnk_04;
    data_020b9794[v10->vfunc_74()] = 0;
    func_02045a3c(2);
}

extern u8 data_020b9718[];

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
    v1 = data_020b99f4.mUnk_04;
    if (v1->vfunc_30() == 0 && data_020b974c.mUnk_28 != 0) {
        v2 = data_020b99f4.mUnk_04;
        if (v2->vfunc_34() != 0) {
            return;
        }
        v3 = data_020b99f4.mUnk_04;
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
    data_020b974c.mUnk_16f = 0xa;
    mUnk_330 = 0x38;
    v4 = data_020b99f4.mUnk_04;
    data_020b9794[v4->vfunc_74()] = 0;
    v5 = data_020b99f4.mUnk_04;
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
    v1 = data_020b99f4.mUnk_04;
    if (v1->vfunc_30() == 0 && data_020b974c.mUnk_28 != 0) {
        v2 = data_020b99f4.mUnk_04;
        if (v2->vfunc_34() != 0) {
            return;
        }
        v3 = data_020b99f4.mUnk_04;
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
            v3 = data_020b99f4.mUnk_04;
            v3->vfunc_0c();
            v4 = data_020b99f4.mUnk_04;
            v4->vfunc_18();
            data_020b974c.mUnk_198 = 1;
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
    v5 = data_020b99f4.mUnk_04;
    if (v5->vfunc_28() > 0) {
        v6 = (s32) sp27;
        do {
            v7 = data_020b99f4.mUnk_04;
            v8 = (struct Unk0204601cSrc *) v7->vfunc_58(v4);
            *(u8 *) ((u8 *) v6) = v8->mUnk_1f;
            *(u8 *) ((u8 *) v6 + 1) = v8->mUnk_20;
            func_0208cf44((void *) (v6 + 2), (const void *) v8);
            v9 = (s32) func_0204467c(data_020b99f4.mUnk_04, v4);
            v10 = 0;
            do {
                v11 = *(s8 *) ((u8 *) v9 + v10);
                v12 = v6 + v10;
                v10++;
                *(u8 *) ((u8 *) v12 + 0x21) = v11;
            } while (v10 < 6);
            v13 = data_020b99f4.mUnk_04;
            v4++;
            v6 += 0x27;
        } while (v4 < v13->vfunc_28());
    }
    ((CCapturePichuSupportBigIcon *) v1)->CCapturePichuSupportBigIcon::func_v2((s32) sp27);
    v14 = mUnk_334.func_0200e2a4();
    switch (v14) {
        case -3:
            if (data_020b974c.mUnk_28 != 0) {
                v15 = data_020b99f4.mUnk_04;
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
            v17 = data_020b99f4.mUnk_04;
            v18 = v17->vfunc_84();
            MIi_CpuClearFast(0, v18, 0x68);
            DC_FlushRange((const void *) v18, 0x68);
            v19 = data_020b99f4.mUnk_04;
            v20 = v19->vfunc_88();
            MIi_CpuClearFast(0, v20, 0x68);
            DC_FlushRange((const void *) v20, 0x68);
            func_0204b450();
            v21 = data_020b99f4.mUnk_04;
            if (v21->vfunc_20((s32) sp0.mUnk_21) != 0) {
                mUnk_334.func_0200e218();
                func_02046b28();
                return;
            }
            data_020b974c.mUnk_194 = 4;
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
            data_020b974c.mUnk_194 = 0;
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

    switch (data_020b974c.mUnk_178) {
        case 3:
            return 0;
    }
    v1 = data_020b974c.mUnk_194;
    switch (v1) {
        case 1:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538((s32) 1, (s32) 0x1e, (s32) 1);
            func_02045a3c(9);
            return 1;
        case 2:
            if (func_020463cc() != 0) {
                return 1;
            }
            break;
        case 3:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538((s32) 1, (s32) 0x1e, (s32) 1);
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

    v1 = data_020b99f4.mUnk_04;
    if (v1->vfunc_30() == 0 && data_020b974c.mUnk_28 != 0) {
        v2 = data_020b99f4.mUnk_04;
        if (v2->vfunc_34() == 0) {
            v3 = data_020b99f4.mUnk_04;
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
