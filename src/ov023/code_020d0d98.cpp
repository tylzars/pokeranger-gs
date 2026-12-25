#include "ov023/code_020d0d98.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204e55c.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205d0e8.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d70bc.h"
#include "ov023/code_020d7d58.h"
#include "main/code_02006ae4.h"
#include "unk_virtuals.h"

struct Unkov023_020d60ecB_3 {
    /* 00 */ u8 pad_00[0x600];
};

struct Unkov023_020d60ec_3 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x20];
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x20];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x20];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ struct Unkov023_020d60ecB_3 mUnk_98[1];
};

struct Unkov023_020d0d98 {
    /* 0000 */ u8 pad_00[0x994];
    /* 0994 */ struct Unkov023_020d60ec_3 mUnk_994;
    /* 102c */ u8 pad_102c[0x848];
    /* 1874 */ s32 mUnk_1874;
};

s32 func_ov023_020d60ec(...);

u8 data_ov023_020d8c34[8] = "clear";
u8 data_ov023_020d8c3c[12] = "gameover";
struct Unkov023_020d9ddc data_ov023_020d9ddc;
u8 data_ov023_020dace8[684];
u8 data_ov023_020daf94[56];
u8 data_ov023_020dafcc[4];
u8 data_ov023_020dafe8[636];
u8 data_ov023_020db270[88];

void func_ov023_020d0d98(struct Unkov023_020d0d98 *a0) {
    if ((a0->mUnk_1874 & 0x1000) == 0) {
        return;
    }
    func_ov023_020d60ec(&a0->mUnk_994);
}

class UnkStruct_02065970;

void *UnkStruct_020d8c1c::func_v1(s32 a1) {
    switch (a1) {
        case 1:
            mUnk_185c = 1;
            (*(s32 *) ((u8 *) this + 0xa24)) = (*(s32 *) ((u8 *) this + 0xa24)) | 1;
            mUnk_1f0 = mUnk_1f0 | 0x40000000;
            return data_ov023_020daf94;
        case 2:
            (*(s32 *) ((u8 *) this + 0xa24)) = (*(s32 *) ((u8 *) this + 0xa24)) & ~1;
            return data_ov023_020dafcc;
        case 3:
            return data_ov023_020dafe8;
        case 4:
            return data_ov023_020db270;
    }
    return 0;
}

void func_ov023_020d0e44(s32 a0, u8 *a1) {
    func_ov023_020d0e80(a0);
    MI_CpuCopy8(a1, (void *) (a0 + 0x1b04), GetStringLength(a1));
}

s8 *func_ov023_020d0e74(s32 a0) {
    return (s8 *) (a0 + 0x1b04);
}

void func_ov023_020d0e80(s32 a0) {
    MI_CpuFill8((void *) (a0 + 0x1b04), 0, 0x20);
}

void func_ov023_020d0e9c(struct Unkov023_020d0e9cZ *a0) {
    (*(struct Unkov023_020d0e9cY *) data_020bd504).mUnk_02 = 0;
    func_ov023_020d0e44((s32) a0, data_ov023_020d8c34);
    a0->mUnk_185c = 2;
    a0->mUnk_1850 = 2;
    a0->mUnk_1f0 = a0->mUnk_1f0 & ~0x40000000;
    a0->mUnk_1854 = a0->mUnk_1854 & ~0x10;
}

void func_ov023_020d0eec(struct Unkov023_020d0eecZ *a0) {
    (*(struct Unkov023_020d0eecY *) data_020bd504).mUnk_02 = 1;
    func_ov023_020d0e44((s32) a0, data_ov023_020d8c3c);
    a0->mUnk_185c = 3;
    a0->mUnk_1850 = 2;
    a0->mUnk_1f0 = a0->mUnk_1f0 | 0x80000000;
    a0->mUnk_1854 = a0->mUnk_1854 & ~0x10;
}

struct Unkov002_0210b5bc_56 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_57 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_57 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_57 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_80 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8C_57 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_57 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_80 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_57 mUnk_148;
};

struct Unk02057ec8F_57 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_57 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_57 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_80 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_57 mUnk_148;
};

struct Unkov003_020e3874F_56 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_56 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_57 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_57 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_57 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_80 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_57 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_80 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_67 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_57 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_57 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_57 {
    /* 000 */ struct Unkov002_020ec5d8_57 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_56 *mUnk_108;
    /* 10c */ struct Unk020b617c_56 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_56 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_57 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_57 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_57 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_62 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_62 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_56 *mUnk_08;
    /* 0c */ struct Unk020b617c_56 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_62 mUnk_58[1];
};

struct Unk02013d90_67 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_79 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_79 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_79 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_72 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_72 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_72 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_72 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_72 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_79 mUnk_1f8;
};

struct Unk020b617c_56 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_62 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_57 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_67 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_67 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_72 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_57 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_57 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_56 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_57 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_57 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_56 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_57 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_57 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_56 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov023_020d8124B_5 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d8124_5 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov023_020d8124_5 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_80 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov023_020d8124B_5 mUnk_148;
};

struct Unkov023_020d10d0_5 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d5ed8_6 {
    /* 000 */ u8 pad_00[0x5c];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ u16 mUnk_68;
    /* 06a */ u16 mUnk_6a;
    /* 06c */ u8 pad_6c[0x14];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ u16 mUnk_8c;
    /* 08e */ u16 mUnk_8e;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u8 mUnk_98[0xc00];
    /* c98 */ u16 mUnk_c98;
    /* c9a */ u8 pad_c9a[0x2];
    /* c9c */ s32 mUnk_c9c;
};

struct Unkov023_020d08c0_5 {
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
    /* 0958 */ struct Unkov023_020d10d0_5 mUnk_958;
    /* 0970 */ u8 pad_970[0x10];
    /* 0980 */ struct Unkov023_020d5ed8_6 mUnk_980;
    /* 1620 */ u8 mUnk_1620[0x4];
    /* 1624 */ struct Unkov023_020d8124_5 mUnk_1624;
    /* 17f8 */ u8 pad_17f8[0x4];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unk020a1e78 *mUnk_1800;
};

struct Unkov023_020d9470_5 {
    /* 0000 */ struct Unkov023_020d0314B *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ struct Unkov023_020d08c0_5 mUnk_14;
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
    /* 1870 */ struct Unk020b617c_56 *mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ u8 mUnk_1878[0x25c];
    /* 1ad4 */ s32 mUnk_1ad4;
    /* 1ad8 */ s32 mUnk_1ad8;
    /* 1adc */ u8 pad_1adc[0x4];
    /* 1ae0 */ s32 mUnk_1ae0[8];
    /* 1b00 */ s32 mUnk_1b00;
};

s32 func_ov023_020d0f40(struct Unkov023_020d9470_5 *a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_1b00;
    if (v1 < 8) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == a0->mUnk_1ae0[v2]) {
                return 0;
            }
        }
        a0->mUnk_1b00 = a0->mUnk_1b00 + 1;
        a0->mUnk_1ae0[v1] = a1;
        func_0200910c(&data_020aa770, a1);
        return 1;
    }
    return 0;
}

void func_ov023_020d0fbc(struct Unkov023_020d0fbc *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_1ad4 = a1;
    a0->mUnk_1ad0 = a3;
    if (a0->mUnk_1ad4 <= 0x80000) {
        a0->mUnk_1860 = 0;
        return;
    }
    a0->mUnk_1860 = 1;
    a0->mUnk_200 = 0;
    a0->mUnk_204 = -0x10000;
}

void func_ov023_020d0ff8(struct Unkov023_020d0ff8 *a0) {
    s32 v1;

    v1 = a0->mUnk_744;
    if (v1 <= 0) {
        return;
    }
    func_0205d3ac(&data_020bd32c, v1 & 0xff);
}

s32 func_ov023_020d101c(s32 a0) {
    ((s32(*)(...)) func_ov023_020d75a8)(a0 + 0x918);
    func_020103f4((void **) (a0 + 0x740));
    ((s32(*)(...)) func_0204f1f8)(a0 + 0x340);
    func_02010448((void **) a0);
    return a0;
}

void func_ov023_020d1050(void) {}

Unkov023_020d1054::~Unkov023_020d1054() {
    func_ov023_020d7e18((struct Unkov023_020d7dfc *) ((s32) this + 0x1878));
    func_0200e470((void **) ((s32) this + 0x1814));
    func_ov023_020d83c4((s32) this + 0x1810);
    func_ov023_020d828c((void **) ((s32) this + 0x1638));
    func_ov023_020d8008((s32) this + 0x1634);
    func_ov023_020d5eec((s32) this + 0x994);
    func_ov023_020d75a8((struct Unk020a1e78 **) ((s32) this + 0x930));
    func_020103f4((void **) ((s32) this + 0x758));
    func_0204f1f8((UnkStruct_0204f158 *) ((s32) this + 0x358));
    func_02010448((void **) ((s32) this + 0x18));
}

struct Unk020a1e78_39 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

extern struct Unk020a1e78_39 data_020a29a4;
extern struct Unk020a1e78_39 data_ov023_020d8c70;

void func_ov023_020d10d0(struct Unkov023_020d10d0_5 *a0) {
    a0->mUnk_00 = (Unk020a1e78 *) (&data_020a29a4);
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = (Unk020a1e78 *) (&data_ov023_020d8c70);
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_04 = -0x80000001;
}

void func_ov023_020d1108(struct Unkov023_020d1108 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_24 = 0;
    a0->mUnk_20 = a3;
    a0->mUnk_18 = a1 << 0xc;
    a0->mUnk_1c = a2 << 0xc;
    a0->mUnk_04 = a4;
    a0->mUnk_0c = (a0->mUnk_0c | 1) & ~2;
}

void func_ov023_020d1140(struct Unkov023_020d1140 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_20;
    if (v1 != 0) {
        v2 = a0->mUnk_18;
        a0->mUnk_14 = v2 + a0->mUnk_24 * (a0->mUnk_1c - v2) / v1;
    }
    v3 = a0->mUnk_24 + a1;
    a0->mUnk_24 = v3;
    if (v3 < a0->mUnk_20) {
        return;
    }
    a0->mUnk_24 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_14 = a0->mUnk_1c;
    a0->mUnk_0c = a0->mUnk_0c | 2;
    if (a0->mUnk_14 <= 0) {
        a0->mUnk_0c = a0->mUnk_0c & ~1;
    }
}

void func_ov023_020d11d4(struct Unkov023_020d11d4 *a0) {
    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 UnkStruct_ov023_020d10d0::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

struct Unkov023_020d1234 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

typedef s32 (*FN)(...);

void func_ov023_020d1234(struct Unkov023_020d1234 *a0, FN **a1) {
    if (a0->mUnk_14 >> 0xc == 0) {
        return;
    }
    *(volatile s32 *) 0x40004a8 = 0;
    *(volatile s32 *) 0x40004a4 = (a0->mUnk_14 >> 0xc << 0x10) | 0xc0;
    *(volatile s32 *) 0x4000480 = a0->mUnk_10;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x4000494 = 0x1000000;
    *(volatile s32 *) 0x4000494 = 0x10000c0;
    *(volatile s32 *) 0x4000494 = 0xc0;
    *(volatile s32 *) 0x4000504 = 0;
    *(volatile s32 *) 0x4000450 = 0;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

s32 func_ov023_020d12c4(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void *func_ov023_020d12d8(s32 a0) {
    return func_02012e2c((*(struct Unkov023_020d12d8Z *) &data_ov023_020da470).mUnk_864, a0 | 0x10000000);
}

s32 func_ov023_020d12f8(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v4 = (u16) (v3 != 0 ? (v1 >> 0x10) * v3 >> 0x10 : v1 >> 0x10);
    return v4;
}

s32 func_ov023_020d1330(struct Unkov023_020d1330 *a0) {
    func_020224f0(&data_020b61b0, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov023_020d134c(struct Unkov023_020d1330 *a0) {
    func_02022538((s32) (&data_020b61b0), a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov023_020d1368(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return func_02022664((struct Unk02022610 *) v1, *a0);
}

s32 func_ov023_020d1390(struct Unkov023_020d1330 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = &data_ov023_020d9ddc;
    if (v4) {
        func_ov023_020d1108((struct Unkov023_020d1108 *) v4, v1, v2, v3, 0x10000);
    }
    return 0;
}

s32 func_ov023_020d13bc(void) {
    struct Unkov023_020d9ddc *v1;

    v1 = &data_ov023_020d9ddc;
    if (v1) {
        return (v1->mUnk_0c & 2) == 0;
    }
    return 0;
}

s32 func_ov023_020d13e8(s32 a0) {
    func_ov023_020d0e44((s32) ((u8 *) &data_ov023_020d9470), (u8 *) (*(s32 *) ((u8 *) a0)));
    return 0;
}

s32 func_ov023_020d1404(s32 *a0) {
    data_020bd518 = *a0;
    return 0;
}

s32 func_ov023_020d141c(s32 *a0) {
    func_ov023_020d7f2c((struct Unkov023_020d7dfc *) data_ov023_020dace8, (s8 *) (*a0));
    return 0;
}

s32 func_ov023_020d1438(s32 *a0) {
    func_ov023_020d7f80((struct Unkov023_020d7dfc *) data_ov023_020dace8, (s8 *) (*a0));
    return 0;
}

s32 func_ov023_020d1454(s32 a0) {
    func_ov023_020d0fbc((struct Unkov023_020d0fbc *) ((s32) ((u8 *) &data_ov023_020d9470)), *(s32 *) ((u8 *) a0) << 0xc,
                        *(s32 *) ((u8 *) a0 + 4) << 0xc, *(s32 *) ((u8 *) a0 + 8));
    return 0;
}

s32 func_ov023_020d1478(s32 *a0) {
    s32 v1;
    void *v2;

    v1 = *a0;
    v2 = data_ov023_020dac84;
    if (v2) {
        func_0200e724((struct Unk0200e724Z *) v2, v1, 0xff, 5, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}

s32 func_ov023_020d14c8(s32 *a0) {
    (*(struct Unkov023_020d14c8Z *) &data_ov023_020da470).mUnk_ad0 = *a0;
    return 0;
}

s32 func_ov023_020d14e0(s32 *a0) {
    func_0201df40((u8 *) &data_020b4da4, *a0);
    return 0;
}

void func_ov023_020d14fc(void) {
    func_0201df68(&data_020b4da4);
}

s32 func_ov023_020d1510(void) {
    func_0201df70(&data_020b4da4);
    return 0;
}

s32 func_ov023_020d1528(void) {
    data_ov023_020da470.mUnk_854 = data_ov023_020da470.mUnk_854 & ~4;
    return 0;
}

struct Unkov023_020d1544 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020daaa8B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern struct Unkov023_020daaa8B *data_ov023_020daaa8;
s32 func_ov023_020d82f8(...);

s32 func_ov023_020d1544(struct Unkov023_020d1544 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *gp;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    gp = &data_ov023_020daaa8;
    if (gp) {
        func_ov023_020d82f8(gp, v1, v2, v3);
    }
    return 0;
}

s32 func_ov023_020d1570(void) {
    if (((struct Unkov023_020daaa8B **) &data_ov023_020daaa8)) {
        (*(struct Unkov023_020daaa8B **) &data_ov023_020daaa8)
            ->mUnk_1c(((struct Unkov023_020daaa8B **) &data_ov023_020daaa8));
    }
    return 0;
}

s32 func_ov023_020d1598(void) {
    return (*(s32 *) ((u8 *) ((u8 *) &data_ov023_020d9470) + 0x1f0) & 0x20000000) != 0;
}

s32 func_ov023_020d15b4(void) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) func_ov023_020d12d8(0) + 0x1e0) - *(s32 *) ((u8 *) ((u8 *) &data_ov023_020d9470) + 0x1f8);
    if (v1 < 0) {
        v1 = -v1;
    }
    return v1 >> 0xc;
}

s32 func_ov023_020d15e0(s32 *a0) {
    (*(struct Unkov023_020d15e0Z *) &data_ov023_020da470).mUnk_ad8 = *a0 << 0xc;
    return 0;
}

s32 func_ov023_020d15fc(struct Unkov023_020d15fcZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov023_020d15fcY *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov023_020d15fcY *) func_ov023_020d12d8(a0->mUnk_00);
    if (v4) {
        if (v3 == 0xc000) {
            v2 = -v2;
        }
        v4->mUnk_1f0 = v2 / v1;
        v4->mUnk_1f4 = v1;
        v4->mUnk_1d4 = 6;
    }
    return 0;
}

struct Unkov023_020d41e0_3 {
    /* 000 */ struct Unkov023_020d163cB_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x8];
    /* 020 */ struct Unk020126e4_62 mUnk_20;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x10];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0x28];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x2c];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x4];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0xc];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
};

struct Unkov023_020d163c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d163cB_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xc];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov023_020d163cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d163c(struct Unkov023_020d163c *a0) {
    s32 v1;
    struct Unkov023_020d41e0_3 *v3;
    struct Unkov023_020d163cZ *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_08;
    s32 v2 = a0->mUnk_04 << 0xc;
    v3 = (Unkov023_020d41e0_3 *) (func_ov023_020d12d8(a0->mUnk_00));
    if (v3) {
        v4 = (Unkov023_020d163cZ *) (((UnkVirtuals *) v3)->func_v11());
        v6 = v5;
        struct Unk020031ac w = *(struct Unk020031ac *) v4;
        if (v2 == w.mUnk_00) {
            return 0;
        }
        if (v2 < w.mUnk_00) {
            v1 = -v1;
        }
        v3->mUnk_1f0 = v1;
        v3->mUnk_1f8 = v2;
        v3->mUnk_1d4 = 5;
    }
    return 0;
}

s32 func_ov023_020d16a4(struct Unkov023_020d16a4Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov023_020d16a4Y *v4;
    struct Unkov023_020d16a4X b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov023_020d16a4Y *) func_ov023_020d12d8(v1);
    if (v4) {
        func_020139a0((struct Unk020139a0 *) v4->mUnk_b0, (struct Unk020139a0B *) (&b0), v3);
        v4->mUnk_1d4 = 4;
    }
    return 0;
}

struct Unkov023_020d16fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov023_020d16fcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d3e08(...);

s32 func_ov023_020d16fc(struct Unkov023_020d16fc *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    struct Unkov023_020d41e0_3 *v5;
    struct Unkov023_020d16fcZ sp0;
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
    v5 = (Unkov023_020d41e0_3 *) (func_ov023_020d12d8(v1));
    if (v5) {
        func_ov023_020d3e08(v5, &sp0, v4, v3);
    }
    return 0;
}

s32 func_ov023_020d1754(struct Unkov023_020d1754Z *a0) {
    u16 v1;
    s32 v2;
    struct Unkov023_020d3ed0Y *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (struct Unkov023_020d3ed0Y *) func_ov023_020d12d8(a0->mUnk_00);
    if (v3 != 0) {
        func_ov023_020d3ed0(v3, v1, v2);
    }
    return 0;
}

s32 func_ov023_020d1788(s32 *a0) {
    struct Unkov023_020d5a44Y *v1;

    v1 = (struct Unkov023_020d5a44Y *) func_ov023_020d12d8(*a0);
    if (v1 != 0) {
        func_ov023_020d5a44(v1, 2);
    }
    return 0;
}

s32 func_ov023_020d17ac(s32 *a0) {
    struct Unkov023_020d17acZ *v1;

    v1 = (struct Unkov023_020d17acZ *) func_ov023_020d12d8(*a0);
    if (v1) {
        return v1->mUnk_1d4 != 1;
    }
    return -1;
}

s32 func_ov023_020d17dc(struct Unkov023_020d17dcZ *a0) {
    s32 v1;
    struct Unkov023_020d17dcY *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov023_020d17dcY *) func_ov023_020d12d8(a0->mUnk_00);
    if (v2) {
        v2->mUnk_1f0 = v1;
    }
    return 0;
}

struct Unkov023_020d17fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov023_020d17fc(struct Unkov023_020d17fc *a0) {
    s32 v1;
    s32 v2;
    struct Unkov023_020d41e0_3 *v3;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (Unkov023_020d41e0_3 *) (func_ov023_020d12d8(a0->mUnk_00));
    if (v3) {
        ((UnkVirtuals *) v3)->func_v9(v1, v2);
        v3->mUnk_b0 = 1;
        v3->mUnk_c4 = v1;
        v3->mUnk_c8 = v2;
    }
    return 0;
}

struct Unkov023_020d184cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d184c(s32 *a0) {
    struct Unkov023_020d41e0_3 *v1;
    struct Unkov023_020d184cZ *v2;

    v1 = (Unkov023_020d41e0_3 *) (func_ov023_020d12d8(*a0));
    if (!v1) {
        return 0;
    }
    v2 = (Unkov023_020d184cZ *) (v1->mUnk_00->mUnk_2c(v1));
    struct Unk020031ac w = *(struct Unk020031ac *) v2;
    return w.mUnk_00 >> 0xc;
}

struct Unkov023_020d1894Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d1894(s32 *a0) {
    struct Unkov023_020d41e0_3 *v1;
    struct Unkov023_020d1894Z *v2;

    v1 = (Unkov023_020d41e0_3 *) (func_ov023_020d12d8(*a0));
    if (!v1) {
        return 0;
    }
    v2 = (Unkov023_020d1894Z *) (v1->mUnk_00->mUnk_2c(v1));
    struct Unk020031ac w = *(struct Unk020031ac *) v2;
    return w.mUnk_04 >> 0xc;
}

struct Unkov023_020d18dc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d18dc(struct Unkov023_020d18dc *a0) {
    s32 v1;
    struct Unkov023_020d41e0_3 *v2;

    v1 = a0->mUnk_04;
    v2 = (Unkov023_020d41e0_3 *) (func_ov023_020d12d8(a0->mUnk_00));
    if (v2) {
        ((UnkVirtuals *) v2)->func_v5(v1, 0);
    }
    return 0;
}

s32 func_ov023_020d1910(s32 *a0) {
    struct Unkov023_020d41e0_3 *v1;
    s32 v2;

    v1 = (Unkov023_020d41e0_3 *) (func_ov023_020d12d8(*a0));
    if (v1) {
        v2 = !v1->mUnk_20.mUnk_04;
        return v2 != 1;
    }
    return 0;
}

s32 func_ov023_020d194c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_0211d980 *v4;

    v1 = *(s32 *) ((u8 *) a0 + 8);
    v2 = v1 / 2 << 0xc;
    v3 = *(s32 *) ((u8 *) a0 + 0xc) << 0xc;
    v4 = func_ov023_020d34ac((struct Unk02012dd0Z *) (*(s32 *) ((u8 *) &data_ov023_020da470 + 0x864)),
                             *(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4));
    if (v4 != 0) {
        *(s32 *) ((u8 *) v4 + 0x1e4) = v2;
        *(s32 *) ((u8 *) v4 + 0x1e8) = 0;
        *(s32 *) ((u8 *) v4 + 0x1ec) = v3;
    }
    return 0;
}

s32 func_ov023_020d19a0(void) {
    return (*(struct Unkov023_020d19a0Y *) &data_ov023_020da470).mUnk_864->mUnk_14;
}

s32 func_ov023_020d19b4(struct Unkov023_020d19b4Z *a0) {
    void *v1;
    s32 v2;
    struct Unk02021700B *v3;

    v1 = a0->mUnk_04;
    v2 = (s32) func_ov023_020d12d8(a0->mUnk_00);
    if (v2 != 0) {
        v3 = func_02021700(data_ov023_020dace8);
        func_02065940((struct Unk02065940 *) (v2 + 0x720), (u8 *) (v2 + 0x744), 0x80);
        func_02065970((UnkStruct_02065970 *) (v2 + 0x720));
        func_020667e0((void *) (v2 + 0x720), v3, v1);
    }
    return 0;
}

s32 func_ov023_020d1a10(s32 *a0) {
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x20000000;
    }
    return 0;
}

s32 func_ov023_020d1a34(s32 *a0) {
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & ~0x20000000;
    }
    return 0;
}
