#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "registers.h"
#include "main/code_02009e6c.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02001000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "ov028/code_020d8888.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d9310.h"
#include "code_020744a4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_02023f64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "ov028/code_020dab74.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "geometry_rotation_and_camera_matrices.h"

s32 func_ov028_020d9e38(...);

s32 func_ov028_020d9e38(...);

const s32 data_ov028_020dc938[2] = {0x257f, 0x257d};
const s32 data_ov028_020dc940[2] = {0x2576, 0x257b};
const s32 data_ov028_020dc948[10] = {0x10001d9, 0x10001db, 0x10001dd, 0x10001df, 0x10001e1,
                                     0x10001e3, 0x258b,    0x258d,    0x258f,    0x2591};

UnkStruct_020da2ac::UnkStruct_020da2ac() : mUnk_00(0) {}

UnkStruct_020da2ac::~UnkStruct_020da2ac() {}

s32 UnkStruct_020da2ac::func_ov028_020da4c4() {
    s32 v1;
    s32 v2;

    v1 = (mUnk_00 & 2) != 0;
    if (v1 != 0) {
        return v1;
    }
    mUnk_00 = mUnk_00 | 2;
    MI_CpuFill8(&mUnk_1be8, 0, 0x10);
    mUnk_04.func_ov028_020da8f4();
    mUnk_8f0.func_ov028_020dae4c();
    mUnk_19c8.func_ov028_020db270();
    MI_CpuFill8(&mUnk_1bf8, 0, 0x10);
    v2 = (mUnk_00 & 8) != 0;
    if (v2 == 1) {
        data_020b6468.func_02022f5c();
    }
    return func_ov028_020da564();
}

s32 UnkStruct_020da2ac::func_ov028_020da564() {
    s32 v1;
    CDemoContext *v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;

    v1 = (mUnk_00 & 4) != 0;
    if (v1 != 0) {
        return v1;
    }
    mUnk_00 = mUnk_00 | 5;
    v3 = data_ov028_020dd700;
    for (u32 v2 = 0; v2 < 2; v2++) {
        v3->mUnk_17c.func_0200e724(data_ov028_020dc940[v2], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    mUnk_19c8.func_ov028_020db290();
    for (v4 = 0; v4 < 2; v4++) {
        v3->mUnk_1b4.func_ov028_020d57d8(data_ov028_020dc938[v4]);
    }
    mUnk_04.mUnk_8dc = (struct Unkov028_020dabd8X *) v3->mUnk_1b4.func_ov028_020d5954(0x257f);
    mUnk_8f0.mUnk_10d0 = (struct Unkov028_020dabd8X *) v3->mUnk_1b4.func_ov028_020d5954(0x257d);
    v5 = (mUnk_00 & 8) != 0;
    if (v5 == 1) {
        data_020b6468.func_02025e2c(5, data_020b6468.func_02023648(5), 0);
        data_020b6468.func_020266bc(5, -1);
        data_020b6468.func_020266dc(0xeb, 0);
        data_020b6468.func_02026408(5, 0, -1);
        data_020b6468.func_02026428(5, 0, -1);
        return ((s32(*)(...)) func_02026448)(&data_020b6468, 5, 0, -1);
    }
    for (v6 = 0; v6 < 0xa; v6++) {
        v7 = (s32) v3->mUnk_1b4.func_ov028_020d57d8(data_ov028_020dc948[v6]);
    }
    return v7;
}

s32 UnkStruct_020da2ac::func_ov028_020da71c(s32 a1) {
    s32 v1;
    UnkVirtuals *v2;
    UnkVirtuals *v3;
    s32 v4;
    UnkStruct_020da2ac *a0 = this;

    v1 = (mUnk_00 & 1) != 0;
    if (v1 == 0) {
        return v1;
    }
    mUnk_04.mUnk_8e0 = func_ov028_020da8ac(&a0->mUnk_1be8);
    v2 = (UnkVirtuals *) &mUnk_04;
    v2->func_v4(a1);
    v3 = (UnkVirtuals *) &mUnk_8f0;
    v3->func_v4(a1);
    a0->mUnk_1c08 = func_ov028_020da8ac(&a0->mUnk_1bf8);
    v4 = (mUnk_00 & 8) != 0;
    if (v4 != 1) {
        return v4;
    }
    data_020b6468.func_02026428(5, (u16) a0->mUnk_1c08, -1);
    data_020b6468.func_020232c8(a1);
}

void UnkStruct_020da2ac::func_ov028_020da7e0() {
    mUnk_04.func_ov028_020da964();
    mUnk_8f0.func_ov028_020daed0();
    mUnk_19c8.func_ov028_020db288();
    data_020b6468.func_02023108();
    mUnk_00 = 0;
}

s32 UnkStruct_020da2ac::func_ov028_020da81c() {
    s32 v1;
    CDemoWave *v2;
    CDemoCloud *v3;
    CDemoSky *v4;
    s32 v5;

    v1 = mUnk_00;
    if ((v1 & 1) == 0) {
        return v1;
    }
    v2 = &mUnk_04;
    v2->func_v5();
    v3 = &mUnk_8f0;
    v3->func_v5();
    v4 = &mUnk_19c8;
    v4->func_v3();
    v5 = (mUnk_00 & 8) != 0;
    if (v5 != 1) {
        return v5;
    }
    return ((s32(*)(...)) func_0202359c)(&data_020b6468);
}

void UnkStruct_020da2ac::func_ov028_020da88c(UnkS32x4 *a1, s32 a2, s32 a3, s32 a4) {
    if (a4 != 0) {
        a1->mUnk_00 = 0;
        a1->mUnk_04 = a4;
        a1->mUnk_08 = a2;
    } else {
        a1->mUnk_04 = 0;
    }
    a1->mUnk_0c = a3;
}

s32 UnkStruct_020da2ac::func_ov028_020da8ac(UnkS32x4 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a1->mUnk_00;
    if (v1 < a1->mUnk_04) {
        v2 = v1 + 1;
        a1->mUnk_00 = v2;
        v3 = a1->mUnk_08;
        return v3 + v2 * (a1->mUnk_0c - v3) / a1->mUnk_04;
    }
    a1->mUnk_04 = 0;
    return a1->mUnk_0c;
}

void CDemoWave::func_ov028_020da8f4() {
    u32 v1;

    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_0c = (s32) data_ov028_020dd700 + 4;
    mUnk_14 = MATH_Rand16_i(&gRandContext, 0);
    MIi_CpuClear32(0, mUnk_18, 0x8c4);
    mUnk_04 = 0x10001;
}

void CDemoWave::func_ov028_020da964() {
    mUnk_8dc = 0;
}

struct Unkov028_020dabd8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov028_020dabd8X {
    /* 00 */ s32 pad_00[15];
    /* 3c */ struct Unkov028_020dabd8Z *mUnk_3c;
    /* 40 */ struct UnkS32x2 *mUnk_40;
};

struct Unkov028_020dae4cZ;

struct Unkov028_020dae4cY {
    /* 00 */ struct Unkov028_020dae4cZ *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[19];
};

UnkStruct_020da2ac data_ov028_020ecde8;
