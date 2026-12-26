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

struct Unkov028_020d84ccB_2 {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ u8 mUnk_168[0x5c];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x494];
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
};

struct Unk020c15a8_13 {
    /* 000 */ struct Unkov002_0210d3ecD_6 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov028_020d2924_5 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ CCaptureActorDataManage mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unkov002_0210d3ecD_6 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov028_020d8e78B_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x158];
    /* 168 */ u8 mUnk_168[0x10];
    /* 178 */ struct Unkov028_020da4c4_2 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x4];
};

struct Unkov028_020da8f4_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c4];
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020dae4c_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
};

struct Unkov028_020da4c4_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da8f4_2 mUnk_04;
    /* 08f0 */ struct Unkov028_020dae4c_2 mUnk_8f0;
    /* 0944 */ u8 pad_944[0x107c];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ u8 pad_19c4[0x4];
    /* 19c8 */ Unkov028_020db270 mUnk_19c8;
};

struct Unkov028_020d9020B_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ struct Unkov028_020da4c4 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x4];
};

struct Unkov028_020d9248B {
    /* 000 */ u8 pad_00[0x120];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x58];
    /* 1c8 */ s32 mUnk_1c8;
};

s32 func_ov028_020d9e38(...);

struct Unkov028_020d983cB {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x158];
    /* 168 */ u8 mUnk_168[0x10];
    /* 178 */ struct Unkov028_020da4c4 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
};

struct Unkov028_020da8f4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c4];
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020dae4c {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
};

struct Unkov028_020da4c4 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da8f4 mUnk_04;
    /* 08f0 */ struct Unkov028_020dae4c mUnk_8f0;
    /* 0944 */ u8 pad_944[0x107c];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ u8 pad_19c4[0x4];
    /* 19c8 */ Unkov028_020db270 mUnk_19c8;
};

s32 func_ov028_020d9e38(...);

struct Unkov028_020d9968B_2 {
    /* 000 */ u8 pad_00[0x120];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x58];
    /* 1c8 */ s32 mUnk_1c8;
};

struct Unkov028_020d2924_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ CDemoColorFilter mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ CCaptureActorDataManage mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ class CDemoObjectManage *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

const s32 data_ov028_020dc938[2] = {0x257f, 0x257d};
const s32 data_ov028_020dc940[2] = {0x2576, 0x257b};
const s32 data_ov028_020dc948[10] = {0x10001d9, 0x10001db, 0x10001dd, 0x10001df, 0x10001e1,
                                     0x10001e3, 0x258b,    0x258d,    0x258f,    0x2591};

struct Unkov028_020da130B {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ u8 mUnk_168[0x5c];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
};

extern u8 data_ov028_020dd108[];

UnkStruct_020da2ac::UnkStruct_020da2ac() : mUnk_00(0) {}

UnkStruct_020da2ac::~UnkStruct_020da2ac() {}

s32 func_ov028_020da4c4(s32 *a0) {
    s32 v1;
    s32 v2;

    v1 = (*a0 & 2) != 0;
    if (v1 != 0) {
        return v1;
    }
    *a0 = *a0 | 2;
    MI_CpuFill8(a0 + 1786, 0, 0x10);
    func_ov028_020da8f4((Unkov028_020da8f4Z *) (a0 + 1));
    func_ov028_020dae4c((Unkov028_020dae4cY *) (a0 + 572));
    func_ov028_020db270((Unkov028_020db270 *) (a0 + 1650));
    MI_CpuFill8(a0 + 1790, 0, 0x10);
    v2 = (*a0 & 8) != 0;
    if (v2 == 1) {
        data_020b6468.func_02022f5c();
    }
    return func_ov028_020da564((Unkov028_020da564Z *) a0);
}

struct Unkov028_020da564Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[567];
    /* 08e0 */ s32 mUnk_8e0;
    /* 08e4 */ s32 pad_8e4[1079];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ s32 pad_19c4[1];
    /* 19c8 */ u8 mUnk_19c8[0x4];
};

s32 func_ov028_020da564(Unkov028_020da564Z *a0) {
    s32 v1;
    s32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;

    v1 = (a0->mUnk_00 & 4) != 0;
    if (v1 != 0) {
        return v1;
    }
    a0->mUnk_00 = a0->mUnk_00 | 5;
    v3 = (s32) data_ov028_020dd700;
    for (u32 v2 = 0; v2 < 2; v2++) {
        ((CActorDataManage *) (v3 + 0x17c))->func_0200e724(data_ov028_020dc940[v2], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    ((CActor *) a0->mUnk_19c8)->func_ov028_020db290();
    for (v4 = 0; v4 < 2; v4++) {
        ((CDemoTextureDataManage *) (&((CDemoContext *) v3)->mUnk_1b4))->func_ov028_020d57d8(data_ov028_020dc938[v4]);
    }
    a0->mUnk_8e0 = (s32) ((CDemoTextureDataManage *) (&((CDemoContext *) v3)->mUnk_1b4))->func_ov028_020d5954(0x257f);
    a0->mUnk_19c0 = (s32) ((CDemoTextureDataManage *) (&((CDemoContext *) v3)->mUnk_1b4))->func_ov028_020d5954(0x257d);
    v5 = (a0->mUnk_00 & 8) != 0;
    if (v5 == 1) {
        data_020b6468.func_02025e2c(5, data_020b6468.func_02023648(5), 0);
        data_020b6468.func_020266bc(5, -1);
        data_020b6468.func_020266dc(0xeb, 0);
        data_020b6468.func_02026408(5, 0, -1);
        data_020b6468.func_02026428(5, 0, -1);
        return ((s32(*)(...)) func_02026448)(&data_020b6468, 5, 0, -1);
    }
    for (v6 = 0; v6 < 0xa; v6++) {
        v7 = (s32) ((CDemoTextureDataManage *) (&((CDemoContext *) v3)->mUnk_1b4))
                 ->func_ov028_020d57d8(data_ov028_020dc948[v6]);
    }
    return v7;
}

s32 func_ov028_020da71c(Unkov028_020da71c *a0, s32 a1) {
    s32 v1;
    UnkVirtuals *v2;
    UnkVirtuals *v3;
    s32 v4;

    v1 = (a0->mUnk_00 & 1) != 0;
    if (v1 == 0) {
        return v1;
    }
    a0->mUnk_8e4 = func_ov028_020da8ac(a0, &a0->mUnk_1be8);
    v2 = (UnkVirtuals *) &a0->mUnk_04;
    v2->func_v4(a1);
    v3 = (UnkVirtuals *) &a0->mUnk_8f0;
    v3->func_v4(a1);
    a0->mUnk_1c08 = func_ov028_020da8ac(a0, &a0->mUnk_1bf8);
    v4 = (a0->mUnk_00 & 8) != 0;
    if (v4 != 1) {
        return v4;
    }
    data_020b6468.func_02026428(5, (u16) a0->mUnk_1c08, -1);
    data_020b6468.func_020232c8(a1);
}

void func_ov028_020da7e0(s32 *a0) {
    func_ov028_020da964((Unkov028_020da964 *) (a0 + 1));
    func_ov028_020daed0((Unkov028_020daed0 *) (a0 + 572));
    func_ov028_020db288(a0 + 1650);
    data_020b6468.func_02023108();
    *a0 = 0;
}

s32 func_ov028_020da81c(Unkov028_020da81c *a0) {
    s32 v1;
    CDemoWave *v2;
    CDemoCloud *v3;
    CDemoSky *v4;
    s32 v5;

    v1 = a0->mUnk_00;
    if ((v1 & 1) == 0) {
        return v1;
    }
    v2 = (CDemoWave *) &a0->mUnk_04;
    v2->func_v5();
    v3 = (CDemoCloud *) &a0->mUnk_8f0;
    v3->func_v5();
    v4 = (CDemoSky *) &a0->mUnk_19c8;
    v4->func_v3();
    v5 = (a0->mUnk_00 & 8) != 0;
    if (v5 != 1) {
        return v5;
    }
    return ((s32(*)(...)) func_0202359c)(&data_020b6468);
}

void func_ov028_020da88c(s32 a0, UnkS32x4 *a1, s32 a2, s32 a3, s32 a4) {
    if (a4 != 0) {
        a1->mUnk_00 = 0;
        a1->mUnk_04 = a4;
        a1->mUnk_08 = a2;
    } else {
        a1->mUnk_04 = 0;
    }
    a1->mUnk_0c = a3;
}

s32 func_ov028_020da8ac(Unkov028_020da71c *a0, UnkS32x4 *a1) {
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

struct Unkov028_020da8f4Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c8];
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

void func_ov028_020da8f4(Unkov028_020da8f4Z *a0) {
    u32 v1;

    a0->mUnk_8e0 = 0;
    a0->mUnk_8e4 = 0;
    a0->mUnk_8e8 = 0;
    a0->mUnk_0c = (s32) data_ov028_020dd700 + 4;
    a0->mUnk_14 = MATH_Rand16_i(&gRandContext, 0);
    MIi_CpuClear32(0, a0->mUnk_18, 0x8c4);
    a0->mUnk_04 = 0x10001;
}

void func_ov028_020da964(Unkov028_020da964 *a0) {
    a0->mUnk_8dc = 0;
}

static inline s32 mul020da970(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
void CDemoWave::func_v4() {
    mUnk_14 -= mul020da970(mUnk_8e0, 0x88);
    mUnk_14 = (u16) (mUnk_14 - 0x88);
    mUnk_10 -= mul020da970(mUnk_8e0, 0x5b);
    mUnk_10 = (u16) (mUnk_10 + 0x5b);
    mUnk_8e8 -= mUnk_8e0;
    s32 c = FX_SinCosTable_[((u16) (mUnk_14 - 0x2000) >> 4) * 2 + 1] >> 2;
    if (c < 0) {
        mUnk_8e8 += c;
    }
    mUnk_8e4 -= 0x400;
    for (s32 i = 0; i <= 0x10; i++) {
        s32 d = (i << 0x14) / 0x168;
        s32 r = mul020da970(FX_SinCosTable_[((u16) (mUnk_14 + d) >> 4) * 2], (i * 0x1c000) / 0x10) >> 0xc;
        if (r < 0) {
            r = 0;
        }
        s32 ang = (u16) (mUnk_10 + d);
        for (s32 j = 0; j <= 0x20; j++) {
            mUnk_18[i][j] = r + (mul020da970(FX_SinCosTable_[((u16) ang >> 4) * 2], 0x3000) >> 0xc);
            ang += 0x16c1;
        }
    }
    mUnk_8e4 %= 0x80000;
    mUnk_8e8 %= 0x80000;
}

void CDemoWave::func_v5() {
    if (data_ov028_020dd700->mUnk_65c != 0) {
        return;
    }
    data_020ab4a0.func_0200ce9c(this);
}

s32 CDemoWave::func_v2(s32 a1, UnkS32x2 *a2) {
    func_ov028_020d31b0(mUnk_0c);
    G3_Translate(-0x100, -0x38, -0x80);
    return 1;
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

typedef s32 (*FN)(...);

static inline void func_ov028_020dabd8_st(s32 s, s32 t) {
    reg_G3_TEXCOORD = (u16) (s16) (s >> 8) | ((u16) (s16) (t >> 8) << 16);
}

static inline void func_ov028_020dabd8_vtx(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

void CDemoWave::func_v3(IDrawableListener *a1) {
    struct Unkov028_020dabd8X *v1 = mUnk_8dc;
    if (!v1) {
        return;
    }
    struct UnkS32x2 *v2 = v1->mUnk_40;
    reg_G3_TEXPLTT_BASE = (u32) ((u32) (v2->mUnk_04 << 0x10) >> 0xd) >> 4 - (v2->mUnk_00 == 2);
    struct Unkov028_020dabd8Z *v4 = mUnk_8dc->mUnk_3c;
    reg_G3_TEXIMAGE_PARAM = (u16) v4->mUnk_0c & -0xe0000001 | (v4->mUnk_04 << 0x1a) | 0x40000000 |
                            (v4->mUnk_20 << 0x14) | (v4->mUnk_24 << 0x17) | 0x30000;
    reg_G3_POLYGON_ATTR = 0x21f00c0;
    reg_G3_COLOR = 0x7fff;
    s32 s, t, x, z, i, j;
    z = 0;
    t = mUnk_8e8;
    for (i = 0; i < 16; i++, z += 16, t += 0x10000) {
        s = mUnk_8e4;
        x = 0;
        G3_Begin(2);
        for (j = 0; j <= 32; j++) {
            func_ov028_020dabd8_st(s, t);
            func_ov028_020dabd8_vtx(x, mUnk_18[i][j], z);
            func_ov028_020dabd8_st(s, t + 0x10000);
            func_ov028_020dabd8_vtx(x, mUnk_18[i + 1][j], z + 16);
            x += 16;
            s += 0x10000;
        }
        G3_End();
    }
    if (a1) {
        a1->func_v0();
    }
}

struct Unkov028_020dae4cZ;

struct Unkov028_020dae4cY {
    /* 00 */ struct Unkov028_020dae4cZ *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[19];
};

void func_ov028_020dae4c(Unkov028_020dae4cY *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    u32 v4;
    struct Unkov028_020dae4cZ **v5;

    v1 = 0;
    struct Unkov028_020dae4cY *v2 = a0;
    do {
        v3 = 0;
        do {
            v4 = MATH_Rand16_i(&gRandContext, 0);
            v5 = &v2->mUnk_00[v3];
            v3++;
            *(s32 *) ((u8 *) v5 + 0x10) = v4;
        } while (v3 <= 0x14);
        v1++;
        v2++;
    } while (v1 <= 0x10);
    ((UnkVirtuals *) a0)->func_v4(1);
    a0->mUnk_04 = -0x1000;
}

void func_ov028_020daed0(Unkov028_020daed0 *a0) {
    a0->mUnk_10d0 = 0;
}

CDemoCloud *CDemoCloud::func_ov028_020daee0() {
    mUnk_10d4 -= 0x333;
    mUnk_10d4 %= 0x100000;
    s32 y = -0xa0000;
    s32 i = 0;
    s32 x;
    s32 j;
    s32 amp = 0x40000;
    s32 step = 0x8000;
    for (; i <= 0x14; i++) {
        x = -amp;
        for (j = 0; j <= 0x10; j++) {
            u16 angle = mUnk_10[j][i] + 0x12;
            mUnk_10[j][i] = angle;
            mUnk_5a4[j][i] = y + FX_SinCosTable_[(angle >> 4) * 2] * 2 >> 0xc;
            mUnk_b38[j][i] = x + FX_SinCosTable_[(mUnk_10[j][i] >> 4) * 2 + 1] * 2 >> 0xc;
            x += step;
        }
        y += 0x10000;
        amp += 0x3000;
        step += 0x600;
    }
    return this;
}

void CDemoCloud::func_v5() {
    if (data_ov028_020dd700->mUnk_65c != 1) {
        return;
    }
    data_020ab4a0.func_0200ce9c(this);
}

static inline void func_ov028_020dafd4_inline(s32 x, s32 y, s32 z) {
    G3_Translate(x, y, z);
}

// non-matching: order
s32 CDemoCloud::func_v2(s32 a1, UnkS32x2 *a2) {
    s32 a0 = (s32) this;
    s32 v1;
    s32 v2;

    G3_RestoreMtx(0);
    func_ov028_020dafd4_inline(0x80, 0x50, a1 + 1);
    G3_RotZ(SIN_OF_ANGLE(DEG_TO_ANGLE(340 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(340 << 12)));
    return 1;
}

static inline void func_ov028_020db01c_st(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | ((u16) t << 16);
}

void CDemoCloud::func_v3(IDrawableListener *a1) {
    G3_MtxMode(3);
    G3_Identity();
    G3_Translate(mUnk_10d4 << 4, 0, 0);
    G3_MtxMode(1);
    struct Unkov028_020dabd8X *v2 = mUnk_10d0;
    if (v2) {
        struct UnkS32x2 *v3 = v2->mUnk_40;
        reg_G3_TEXPLTT_BASE = (u32) ((u16) v3->mUnk_04 << 3) >> (4 - (v3->mUnk_00 == 2));
        struct Unkov028_020dabd8Z *v6 = mUnk_10d0->mUnk_3c;
        reg_G3_TEXIMAGE_PARAM = (u16) v6->mUnk_0c & ~0xe0000000 | (v6->mUnk_04 << 0x1a) | 0x40000000 |
                                (v6->mUnk_20 << 0x14) | (v6->mUnk_24 << 0x17) | 0x30000 | 0x20000000;
        reg_G3_POLYGON_ATTR = 0x21f00c0;
        reg_G3_COLOR = 0x7fff;
        s32 u = 0;
        for (s32 i = 0; i < 16; i++) {
            G3_Begin(3);
            for (s32 j = 0; j <= 20; j++) {
                func_ov028_020db01c_st(j * 0x100, u >> 8);
                func_ov028_020dabd8_vtx(mUnk_5a4[i][j], mUnk_b38[i][j], 0);
                func_ov028_020db01c_st(j * 0x100, (u + 0x8000) >> 8);
                func_ov028_020dabd8_vtx(mUnk_5a4[i + 1][j], mUnk_b38[i + 1][j], 0);
            }
            G3_End();
            u += 0x8000;
        }
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (a1) {
        a1->func_v0();
    }
}

void func_ov028_020db270(Unkov028_020db270 *a0) {
    a0->mUnk_128 = 1;
    a0->mUnk_130 = -0x1000;
}

void func_ov028_020db288(s32 *a0) {}

void CDemoSky::func_v2(s32 a1) {}

void CActor::func_ov028_020db290() {
    func_02010668(
        (void *) data_ov028_020dd700->mUnk_17c.func_0200e724(0x257c,
                               -1, 5, 0, 0, 0, 0, 0, 0),
        0);
    func_v6();
    func_v5(1, 0);
    func_v9(0x80000, 0x60000);
}

void CDemoSky::func_v3() {
    if (data_ov028_020dd700->mUnk_65c != 1) {
        return;
    }
    CDemoActor::func_v3();
}

Unkov028_020db374::Unkov028_020db374() {}

Unkov028_020db374::~Unkov028_020db374() {}

void func_ov028_020db37c(UnkS32x2 *a0) {
    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
}

void func_ov028_020db38c(s32 a0) {
    CBGText *v1;
    CBGText *v2;
    u16 *v3;
    const char *v4;
    s32 i;

    func_02008e30((Unk02008e30 *) &data_020aa714, 0, 0, 0xe, 0x1000117);
    func_02008e30((Unk02008e30 *) &data_020aa714, 0, 1, 0xe, 0x1000117);
    v1 = new CBGText();
    v1->func_02006544(2, 2, 1);
    v1->func_v2(1);
    v2 = new CBGText();
    v2->func_02006544(4, 0xf, 1);
    v2->func_v2(1);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4e04;
    struct Unk0200a910 b0;
    b0.mUnk_00 = 2;
    b0.func_0200a8b8(&b0.mUnk_04, 0x256f, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x2570, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x2571, 0);
    DC_StoreAll();
    v3 = func_0200d52c((Unk0200d52c *) &b0.mUnk_20);
    for (i = 0; i < 0x300; i++) {
        v3[i] += 0x9000;
    }
    DC_FlushRange(v3, func_0200d540((Unk0200d540 *) &b0.mUnk_20));
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200a988(0, 0x800, 0);
    b0.func_0200aa00(0, 0x120, 0x20);
    b0.mUnk_00 = 4;
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200a988(0, 0x800, 0);
    b0.func_0200aa00(0, 0x120, 0x20);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    func_ov028_020d2854((Unkov028_020d2854 *) data_ov028_020dd700, 0x10000e8);
    v4 = data_020aa770.func_0200918c(0x10000e8, 9);
    v1->func_02006818(0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, 0x1000115, 0);
    v1->func_v3(0, 0x80, 2, 1, v4, 1);
    v2->func_02006818(0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, 0x1000115, 0);
    v2->func_v3(0, 0x80, 2, 1, v4, 1);
    delete v1;
    delete v2;
}

void func_ov028_020db740(s32 a0) {}

void func_ov028_020db744(UnkS32x3 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    v1 = (a0->mUnk_00 & 4) != 0;
    if (v1 == 0) {
        return;
    }
    a0->mUnk_08 = 0x100;
    v2 = a0->mUnk_04 + 1;
    v3 = v2 % 0x96;
    a0->mUnk_04 = v3;
    if (v3 < 0x78) {
        a0->mUnk_08 = 0;
    }
}

UnkStruct_020da2ac data_ov028_020ecde8;
