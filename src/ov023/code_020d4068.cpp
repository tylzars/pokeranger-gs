#include "unk_plain_types.h"
#include "ov023/code_020d4068.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d4d3c.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "main/code_0204fea8.h"
#include "ov023/code_020d641c_ov023.h"
#include "main/code_02022000.h"
#include "unk_virtuals.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CWaterShotObjectManage::CWaterShotObjectManage() {
    MIi_CpuClear32(0, mUnk_18, 0x160);
    mUnk_178 = 0;
}

void CWaterShotObjectManage::func_ov023_020d40b8() {
    u32 v2;
    u32 v3;
    CActorEffect *v5;
    CActorEffect *v7;
    u32 v8;

    if (mActors == 0) {
        return;
    }
    v2 = mCapacity;
    v3 = 0;
    if (v3 >= v2) {
        return;
    }
    do {
        if (v3 == 0) {
            v5 = (CActorEffect *) new CWaterLaser;
            v5->mUnk_08 = v3 | 0x20010000;
        } else {
            v5 = new CWaterShotObject;
            v5->mUnk_08 = v3 | 0x20000000;
        }
        v5->mUsesFixedSortKey = 1;
        v7 = v5;
        v5->mFixedSortKey = 0x200;
        v7->Disable();
        mActors[v3] = v5;
        v3++;
        mActorCount = mActorCount + 1;
        v8 = mCapacity;
    } while (v3 < v8);
}

CActor *CWaterShotObjectManage::func_ov023_020d4184(s32 a1) {
    u32 v3;
    CActor *v4;
    CActor **v1;
    u32 v2;

    v1 = mActors;
    if (v1) {
        v2 = mCapacity;
        for (v3 = 0; v3 < v2; v3++) {
            v4 = v1[v3];
            if (v4->mEnabled == 0) {
                if (a1 == (0xfff & ((u32) v4->mUnk_08 >> 0x10))) {
                    return v4;
                }
            }
        }
    }
    return 0;
}

struct Unkov023_020d41e0B {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 mUnk_10;
    s32 mUnk_14;
};
// The third argument is a struct passed by value: symbols.txt still has the u8* mangling.
static inline Unk020031ac Add41e0(const Unk020031ac &a, const Unk020031ac &b) {
    Unk020031ac r;
    r.mUnk_00 = a.mUnk_00 + b.mUnk_00;
    r.mUnk_04 = a.mUnk_04 + b.mUnk_04;
    return r;
}
static inline void SetSpeed41e0(CWaterShotObject *o, Unk020031ac v) {
    o->mUnk_298 = v;
}
static inline void Place41e0(CWaterShotObject *v, Unk020031ac p) {
    v->mUnk_284 = p;
    v->SetPosition(&p);
}

s32 func_ov023_020d41e0(CWaterShotObjectManage *a0, CActor *a1, struct Unkov023_020d41e0B a2) {
    struct Unkov023_020d5214 *v1;
    CWaterLaser *v2;
    s32 v3;
    CWaterShotObject *v4;
    ActorData *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 (*v11)(...);
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 spc[16];
    u8 x1[64];

    v1 = a0->func_ov023_020d45bc(a2.mUnk_14);
    if (v1) {
        if (v1->mUnk_18 == 3) {
            v2 = (CWaterLaser *) a0->func_ov023_020d4184(1);
            if (v2) {
                v2->mUnk_1dc.mUnk_08 = v1->mUnk_08;
                v2->mUnk_1f0 = v1->mUnk_0c;
                v2->mUnk_2d4c = v1->mUnk_14;
                func_ov023_020d5214(v2, a1, v1, *(Unk020031ac *) &a2);
                return (u16) v2->mUnk_08;
            }
        } else {
            v4 = (CWaterShotObject *) a0->func_ov023_020d4184(0);
            if (v4) {
                v4->mUnk_2a0 = v1;
                v4->func_02051784(1, v1->mUnk_00);
                v5 = v1->mUnk_04;
                if (v5 != 0) {
                    v4->func_02051784(2, v5);
                }
                v4->func_ov023_020d4cd4();
                v4->mUnk_220 = v1->mUnk_08;
                v4->mUnk_290 = v1->mUnk_0c;
                v4->mUnk_27c = v1->mUnk_14;
                Unk020031ac pos = Add41e0(*a1->GetPosition(), *(Unk020031ac *) &a2);
                Place41e0(v4, pos);
                SetSpeed41e0(v4, *(Unk020031ac *) &a2.w);
                v4->mUnk_26c = 3;
                v4->mUnk_294 = a2.mUnk_10;
                v16 = v1->mUnk_1c;
                v4->func_ov002_020f63c8_inline(v16, v16);
                v4->func_02053858_inline2(0);
                v4->func_v22(0, -1, 0);
                v18 = v1->mUnk_18;
                switch (v18) {
                    case 0:
                        v4->mUnk_274 = 2;
                        v4->mUnk_270 |= 8;
                        break;
                    case 1:
                        v4->mUnk_274 = 6;
                        v4->mUnk_270 |= 8;
                        break;
                    case 2:
                        v4->mUnk_220 = v1->mUnk_20 >> 1;
                        v4->mUnk_274 = 7;
                        break;
                    case 3:
                        v4->mUnk_26c = 8;
                        v4->func_02053858_inline2(0x4000);
                        break;
                }
                return (u16) v4->mUnk_08;
            }
        }
    }
    return -1;
}

void CWaterShotObjectManage::func_ov023_020d449c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unkov023_020d5214 *v1;
    class CActorDataManage *v2;

    v1 = func_ov023_020d45bc(a1);
    if (!v1) {
        return;
    }
    v2 = &data_ov023_020d9470.mUnk_1814;
    v1->mUnk_00 = v2->FindOrLoadData(a2, -1, 5, 0, 0, 0, 0, 0, 0);
    if (a3 != 0) {
        v1->mUnk_04 = v2->FindOrLoadData(a3, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    v1->mUnk_08 = a4;
    v1->mUnk_0c = a5;
    v1->mUnk_14 = a6;
    v1->mUnk_18 = 0;
    v1->mUnk_1c = a7;
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_28 = 0x30000;
}

void CWaterShotObjectManage::func_ov023_020d4574(s32 a1, s32 a2, struct Unk020031ac *a3) {
    struct Unkov023_020d5214 *v1;

    v1 = func_ov023_020d45bc(a1);
    if (!v1) {
        return;
    }
    v1->mUnk_18 = a2;
    v1->mUnk_20 = a3->mUnk_00;
    v1->mUnk_24 = a3->mUnk_04;
}

void CWaterShotObjectManage::func_ov023_020d45a4(s32 a1, s32 a2) {
    struct Unkov023_020d5214 *v1;

    v1 = func_ov023_020d45bc(a1);
    if (v1) {
        v1->mUnk_28 = a2;
    }
}

struct Unkov023_020d5214 *CWaterShotObjectManage::func_ov023_020d45bc(s32 a1) {
    if (a1 < 8) {
        return &mUnk_18[a1];
    }
    return 0;
}

s32 CWaterShotObjectManage::func_ov023_020d45d8(s32 a1) {
    CActor **v1;
    s32 v2;
    CActor *v3;
    s32 v4;

    v1 = mActors;
    v2 = 0;
    if (v1) {
        v3 = v1[a1];
        v4 = 0xfff & ((u32) v3->mUnk_08 >> 0x10);
        switch (v4) {
            case 0:
                if (v3) {
                    v2 = ((CWaterShotObject *) v3)->mUnk_26c;
                }
                break;
            case 1:
                if (v3) {
                    v2 = ((CWaterLaser *) v3)->mUnk_1d4;
                }
                break;
        }
    }
    return v2 != 1;
}

CWaterShotObjectManage data_ov023_020db2f8;
