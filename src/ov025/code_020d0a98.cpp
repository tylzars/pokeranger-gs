#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_02096684.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov025/code_020d1a34_ov025.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02006ae4.h"
#include "main/code_0206149c.h"
#include "unk_virtuals.h"

extern class CDoubleScreenContext *data_ov025_020d2b00;

CDoubleScreenObject *func_ov025_020d0a98(s32 a0) {
    return (CDoubleScreenObject *) (Unk02012e2cZ *) ((CActorManage *) data_ov025_020d2b10.mUnk_12c.mUnk_1c)
        ->func_02012e2c(a0 | 0x10000000);
}

s32 func_ov025_020d0ab8(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v4 = MATH_Rand16_i(&gRandContext, v3);
    return v4;
}

s32 func_ov025_020d0af0(UnkS32x5 *a0) {
    data_020b61b0.func_020224f0(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov025_020d0b0c(UnkS32x5 *a0) {
    ((UnkStruct_020b61b0 *) ((s32) (&data_020b61b0)))->func_02022538(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov025_020d0b28(s32 *a0) {
    class UnkStruct_020b61b0 *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return v1->func_02022664(*a0);
}

s32 func_ov025_020d0b50(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    class CDoubleScreenColorFilter *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = &data_ov025_020d2b10.mUnk_18;
    if (v4) {
        v4->func_ov025_020d08c8(v1, v2, v3, 0x10000);
    }
    return 0;
}

struct Unkov025_020d2b28_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov025_020d0b7c(void) {
    struct Unkov025_020d2b28_2 *v1;

    v1 = (Unkov025_020d2b28_2 *) (&data_ov025_020d2b10.mUnk_18);
    if (v1) {
        return (v1->mUnk_0c & 2) == 0;
    }
    return 0;
}

s32 func_ov025_020d0ba8(s32 *a0) {
    s32 v1;

    v1 = *a0;
    data_ov025_020d2b10.mUnk_12c.mUnk_10 = 0x1a;
    (*&data_020bd518) = v1;
    return 0;
}

struct Unk020bd32c_28 {
    /* 00 */ struct Unkov026_020df464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

s32 func_ov025_020d0bd0(void) {
    return (u32) ((*(Unk020bd32c_28 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f & 0xff;
}

s32 func_ov025_020d0bf4(s32 *a0) {
    s32 v1;
    class CActorDataManage *v2;

    v1 = *a0;
    v2 = (CActorDataManage *) &data_ov025_020d2b10.mUnk_f4;
    if (v2) {
        v2->func_0200e724(v1, 0xff, 5, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}

s32 func_ov025_020d0c44(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CDoubleScreenObject *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = func_ov025_020d0a98(a0->mUnk_00);
    if (v4) {
        if (v3 == 0xc000) {
            v2 = -v2;
        }
        v4->mUnk_1dc = v2 / v1;
        v4->mUnk_1e0 = v1;
        v4->mUnk_1d4 = 6;
    }
    return 0;
}

s32 func_ov025_020d0c84(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CDoubleScreenObject *v4;
    struct UnkS32x2 b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = func_ov025_020d0a98(v1);
    if (v4) {
        v4->mUnk_b0.func_020139a0((Unk020031ac *) (&b0), v3);
        v4->mUnk_1d4 = 4;
    }
    return 0;
}

struct Unkov025_020d0a98_2;

s32 func_ov025_020d0cdc(UnkS32x4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CDoubleScreenObject *v4;
    struct Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = func_ov025_020d0a98(v1);
    if (v4) {
        v4->func_v12(&sp0, v3);
    }
    return 0;
}

s32 func_ov025_020d0d30(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    struct Unkov025_020d0a98_2 *v5;
    struct UnkS32x2 sp0;
    s32 t0;
    s32 t1;

    v2 = a0->mUnk_04 << 0xc;
    v1 = a0->mUnk_00;
    t0 = a0->mUnk_08 << 0xc;
    t1 = v2;
    sp0.mUnk_00 = t1;
    sp0.mUnk_04 = t0;
    s32 v3 = a0->mUnk_10;
    v4 = a0->mUnk_0c << 0xc;
    v5 = (Unkov025_020d0a98_2 *) (func_ov025_020d0a98(v1));
    if (v5) {
        ((CDoubleScreenObject *) v5)->func_ov025_020d1bf4((Unk020031ac *) &sp0, v4, v3);
    }
    return 0;
}
