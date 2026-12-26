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

struct Unkov023_020d10d0 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d08c0 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x1c0];
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ u8 pad_1e0[0x4];
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ u8 pad_1e8[0xc];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x148];
    /* 0340 */ s32 mUnk_340;
    /* 0344 */ u8 pad_344[0x614];
    /* 0958 */ struct Unkov023_020d10d0 mUnk_958;
    /* 0970 */ u8 pad_970[0x10];
    /* 0980 */ struct Unkov023_020d5ed8 mUnk_980;
    /* 1620 */ u8 mUnk_1620[0x4];
    /* 1624 */ class CWaterObjTitle mUnk_1624;
    /* 17f8 */ u8 pad_17f8[0x4];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unk020a1e78 *mUnk_1800;
};

struct Unkov023_020d9470 {
    /* 0000 */ struct Unkov023_020d0314B *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ struct Unkov023_020d08c0 mUnk_14;
    /* 1818 */ s32 mUnk_1818;
    /* 181c */ s32 mUnk_181c;
    /* 1820 */ s32 mUnk_1820;
    /* 1824 */ u8 pad_1824[0x8];
    /* 182c */ s32 mUnk_182c;
    /* 1830 */ u8 mUnk_1830[0x18];
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ s32 mUnk_184c;
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 mUnk_1858;
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ u8 pad_1860[0x4];
    /* 1864 */ s32 mUnk_1864;
    /* 1868 */ s32 mUnk_1868;
    /* 186c */ s32 mUnk_186c;
    /* 1870 */ struct Unk020b617c *mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ u8 mUnk_1878[0x25c];
    /* 1ad4 */ s32 mUnk_1ad4;
    /* 1ad8 */ s32 mUnk_1ad8;
    /* 1adc */ u8 pad_1adc[0x4];
    /* 1ae0 */ s32 mUnk_1ae0[8];
    /* 1b00 */ s32 mUnk_1b00;
};

struct Unk02008fb8B;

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

void func_ov023_020d33a0(CWaterEnemyObjectManage *a0) {
    s32 v1;
    u32 v2;
    struct Unkov023_020d33a0X *v3;

    if (a0->mUnk_08 == 0) {
        return;
    }
    v1 = 4;
    v2 = 0;
    while (v2 < a0->mUnk_04) {
        v3 = (struct Unkov023_020d33a0X *) ((CActorManage *) a0)->func_02012934(0, 1);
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
            ->func_02010668((void *) (s32) data_ov023_020d9470.mUnk_1814.func_0200e724(a2,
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

s32 func_0204f158(...);

CWaterEnemyObjectManage data_ov023_020db2d4;
