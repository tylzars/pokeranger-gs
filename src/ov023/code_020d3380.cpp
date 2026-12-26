#include "ov023/code_020d26bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "main/code_0204f230.h"
#include "ov003/code_02108580.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "registers.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_0206ac44.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "unk_plain_types.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d4068.h"
#include "code_02079d64.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0201071c.h"
#include "main/code_0204e55c.h"
#include "main/code_020646d4.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "main/code_02003060.h"
#include "main/code_02053fac.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "main/code_02010668.h"

CActor *CWaterEnemyObjectManage::func_v8() {
    return new CWaterEnemyObject;
}

struct Unkov023_020d33a0Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d33a0X {
    /* 000 */ struct Unkov023_020d33a0Y *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x1c6];
    /* 1d2 */ u8 mUnk_1d2;
};

void CWaterEnemyObjectManage::func_ov023_020d33a0() {
    s32 v1;
    u32 v2;
    struct Unkov023_020d33a0X *v3;

    if (mUnk_08 == 0) {
        return;
    }
    v1 = 4;
    v2 = 0;
    while (v2 < mUnk_04) {
        v3 = (struct Unkov023_020d33a0X *) func_02012934(0, 1);
        ((CActor *) v3)->func_v7();
        v3->mUnk_08 = v2 | 0x10000000;
        v3->mUnk_1d2 = v1;
        v1++;
        v2++;
        if (v1 >= 0x20) {
            v1 = 4;
        }
    }
}

void CWaterEnemyObjectManage::func_v6(s32 a1) {
    u32 v1;
    struct Unkov023_020d3420C *v2;
    struct Unkov023_020d3420C *v3;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = (struct Unkov023_020d3420C *) mUnk_08[v1];
            if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
                mUnk_14 = (u16) v2->mUnk_08;
                v3 = (struct Unkov023_020d3420C *) mUnk_08[v1];
                v3->mUnk_00->mUnk_08(v3, 1);
            }
        }
    }
    mUnk_14 = -1;
}

CSkyCapturePokemon *func_ov023_020d34ac(s32 a0, s32 a1, s32 a2) {
    CSkyCapturePokemon *v1;

    v1 = (CSkyCapturePokemon *) ((CActorManage *) a0)->func_02012dd0(a1);
    if (v1) {
        ((CActor *) v1)
            ->func_02010668((Unk02010668 *) (s32) data_ov023_020d9470.mUnk_1814.func_0200e724(a2,
                                                         0xff, 5, 0, 0, 0, 0, 0, 0),
                            0);
        v1->func_v6();
        v1->func_v5(2, 0);
        v1->mUnk_1d4 = 1;
        v1->mUnk_1d8 = 0;
        v1->mUnk_1d8 |= 2;
        v1->mUnk_128 = 0;
        if (a1 != 0) {
            v1->mUnk_1d8 = v1->mUnk_1d8 | 0x40000000;
        }
        v1->func_02010a04(0, 0);
    }
    return v1;
}

CWaterEnemyObjectManage data_ov023_020db2d4;
