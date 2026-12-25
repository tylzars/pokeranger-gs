#include "ov003/code_020fa7c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020f8eac.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "main/code_0205f000.h"
#include "ov003/code_02107b10.h"
#include "unk_virtuals.h"
#include "main/code_020218b4.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"



u8 data_ov003_0211c424[8] = "Init";
u8 data_ov003_0211c42c[12] = "ProcMain";
u8 data_ov003_0211c47c[24] = {0x43, 0x61, 0x70, 0x74, 0x75, 0x72, 0x65, 0x52, 0x65, 0x73, 0x75, 0x6c, 0x74, 0x53, 0x74, 0x61, 0x74, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0};

void UnkStruct_020fa7b8::func_v0(UnkStruct_ov003_0211aa30 *a1) {
    if (func_ov003_020d40cc(a1) != 0) {
        func_ov003_020ed230((struct Unkov003_020ed230 *) &data_ov003_0211e6a4);
    }
    mUnk_04 = 0;
}

void UnkStruct_020fa7b8::func_v1(struct Unkov003_020d2284 *a1, s32 a2) {
    s32 v[3];

    func_ov003_020fa820((UnkStruct_ov003_0211aa30 *) a1, a2, data_ov003_0211e234, v);
}

s32 UnkStruct_020fa7b8::func_ov003_020fa820(UnkStruct_ov003_0211aa30 *a1, s32 a2, struct Unkov003_0211df3c *a3,
                                             s32 *a4) {
    struct Unk02012f04B *v1 = data_ov003_0211e22c;
    struct Unkov003_020e4eccZ **v2 = (struct Unkov003_020e4eccZ **) data_ov003_0211e230;
    struct Unk02012f04 v3;

    switch (mUnk_04) {
        case 0:
            if (a1->mUnk_2b >= 1u) {
                if (func_ov003_020d40cc(a1) != 0) {
                    if (data_020b61b0.func_02022610(1) != 0) {
                        if (data_020b61b0.func_02022664(1) != 0) {
                            data_020b61b0.func_020224f0(0, 8, 0);
                            mUnk_04 = 1;
                            mUnk_06 = 0;
                        }
                    } else {
                        data_020b61b0.func_020224f0(0, 8, 0);
                        mUnk_04 = 1;
                        mUnk_06 = 0;
                    }
                } else if (a1->mUnk_2e != 0) {
                    data_020b61b0.func_020224f0(1, 2, 0);
                    data_020b61b0.func_020224f0(0, 2, 0);
                    mUnk_04 = 1;
                    mUnk_06 = 0;
                    mUnk_08 = 0;
                }
            }
            break;
        case 1:
            if (func_ov003_020d40cc(a1) != 0) {
                if (data_020b61b0.func_02022664(0) == 0) {
                    if (func_ov003_020d40cc(a1) == 0 && func_ov003_020d40fc(a1) != 0) {
                        func_ov003_020d351c(a1, data_020b7a7c.mUnk_3c);
                    }
                    func_ov003_020f3e94(v1, 1);
                    a1->mUnk_2b = 3;
                    mUnk_04 = 2;
                    mUnk_06 = 0;
                    a1->mUnk_2a = 1;
                }
            } else {
                if (data_020b61b0.func_02022664(0) == 0) {
                    if (func_ov003_020d40cc(a1) == 0 && func_ov003_020d40fc(a1) != 0) {
                        func_ov003_020d351c(a1, data_020b7a7c.mUnk_3c);
                    }
                    func_ov003_020f3e94(v1, 1);
                    a1->mUnk_2b = 3;
                    mUnk_04 = 2;
                    mUnk_06 = 0;
                    a1->mUnk_2a = 1;
                }
            }
            break;
        case 2:
            if (v1 != 0 && func_ov003_020f3b38(v1) == 0) {
                func_ov003_020e4a34((struct Unkov003_0211e230_32 *) v2);
            }
            break;
    }
    if (func_ov003_020d1634() != 0) {
        func_02012f04((struct Unk02012f04_2 *) &v3, (struct Unk02012f04B_2 *) v1);
        if ((void *) func_02012f54((struct Unk02012f04_2 *) &v3) == 0) {
            if ((a1->mUnk_2d & 1) == 0) {
                func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 2);
                return 1;
            }
        } else if (func_ov003_020e4ecc(v2) != 0) {
            func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 3);
            return 1;
        } else if (func_ov003_020d40cc(a1) == 0 && a1->mUnk_31 != 0 && (data_020b7a7c.mUnk_42 & 1) == 0) {
            func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 6);
            return 1;
        } else if (func_ov003_020d40cc(a1) != 0 && func_ov003_020f3ef4(v1) != 0) {
            func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 0xc);
        } else if (func_ov003_020d40cc(a1) != 0 && func_ov003_020f3fa0(v1) != 0) {
            func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 0xc);
        }
    }
    return 0;
}

void UnkStruct_020fa7b8::func_v4(struct Unkov003_020f953cY *a1) {}

void UnkStruct_020fa7b8::func_v3() {}

struct Unkov003_020d52bc_9 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_8 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_7 {
    /* 000 */ struct Unkov003_020fcd54 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unkov003_020d5c54 *mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x6];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ struct Unkov003_020e0ebcB **mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ struct Unkov003_020d52bc_9 mUnk_60;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x22];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2c2];
    /* 388 */ struct Unkov003_021178d4_8 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_0211e230_12 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_0211e22c_4 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unk020b7a7c_2 {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u16 mUnk_56;
};

struct Unk020b61b0_10 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};


extern u8 data_ov003_0211c344[];

UnkStruct_ov003_020fab88::UnkStruct_ov003_020fab88() {
    *(void **) this = data_ov003_0211c344;
}

struct Unkov002_0210b5bc_12 {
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

struct Unk0208cfc4_13 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_13 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_13 *mUnk_0c;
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

struct Unk02013730_18 {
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

struct Unk02057ec8C_13 {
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
    /* 064 */ struct Unk0208cfc4_13 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_18 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_13 mUnk_148;
};

struct Unk02057ec8F_13 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_13 *mUnk_0c;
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

struct Unk02057ec8D_13 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_18 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_13 mUnk_148;
};

struct Unkov003_020e3874F_12 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_12 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_13 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_13 mUnk_430;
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

struct Unk02057ec8_13 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_18 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_13 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_18 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_15 {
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

struct Unk02056300_13 {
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

struct Unkov002_020ec5d8_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_13 {
    /* 000 */ struct Unkov002_020ec5d8_13 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_12 *mUnk_108;
    /* 10c */ struct Unk020b617c_12 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_12 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_13 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_12 *mUnk_08;
    /* 0c */ struct Unk020b617c_12 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_14 mUnk_58[1];
};

struct Unk02013d90_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_16 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_16 {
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
    /* 088 */ struct Unk02052a1c_16 mUnk_88;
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

struct Unkov003_020f1e6c_17 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_17 {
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
    /* 07c */ struct Unkov003_020f1e6c_17 mUnk_7c[1];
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

struct Unk0204f2c4_17 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_17 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_16 mUnk_1f8;
};

struct Unk020b617c_12 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_14 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_13 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_15 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_15 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_17 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_13 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_13 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_12 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_13 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_13 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_12 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_13 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_13 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_12 mUnk_2230;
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

struct Unkov003_020fab98 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020fab98B {
    /* 00 */ struct Unkov003_020fab98C *mUnk_00;
    /* 04 */ u8 pad_04[0x27];
    /* 2b */ u8 mUnk_2b;
};

struct Unkov003_020fab98C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};


void func_ov003_020fab98(struct Unkov003_020fab98 *a0, struct Unkov003_020fab98B *a1) {
    if (!(struct Unkov003_0211e230_12 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a1)) {
        ((UnkStruct_020b617c *) ((struct Unk020b617c_12 *) &data_020b617c))->func_02021e1c();
        ((UnkStruct_020b617c *) ((struct Unk020b617c_12 *) &data_020b617c))->func_02021d6c(0x137);
    }
    ((UnkStruct_020b617c *) ((struct Unk020b617c_12 *) &data_020b617c))->func_020219b4(0x57);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_12 *) &data_020b617c))->func_02021b1c(0x56, 0);
    ((UnkVirtuals *) a1)->func_v4();
    func_ov003_020f3e28((struct Unkov003_0211e22c_17 *) (*(struct Unkov003_0211e22c_4 **) &data_ov003_0211e22c));
    a1->mUnk_2b = 4;
    func_ov003_020e4a34((struct Unkov003_0211e230_32 *) (*(struct Unkov003_0211e230_12 **) &data_ov003_0211e230));
    a0->mUnk_08 = 0;
}

void UnkStruct_020fab88::func_v1(struct Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fac58(a1, a2, data_ov003_0211e234, b4);
}

struct Unkov003_020fac58 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};


s32 func_ov003_020fac58(struct Unkov003_020fac58 *a0, struct Unkov003_020d2a30_7 *a1) {
    s32 v1;
    s32 v2;

    if (a1->mUnk_4f == 0) {
        a0->mUnk_08++;
        if (a0->mUnk_08 == 0x96 && func_ov003_020d1634()) {
            func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 9);
        }
    } else {
        a0->mUnk_08++;
        if (a0->mUnk_08 == 0x96 && func_ov003_020d1634()) {
            func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 5);
        }
        if (a0->mUnk_08 == 0xa && (v2 = a1->mUnk_b0) != 0 &&
            ((*(struct Unk020b7a7c_2 *) &data_020b7a7c).mUnk_42 & 1) == 0) {
            func_ov003_020d5860((struct Unkov003_020d5860 *) v2, data_ov003_0211e22c->mUnk_1c);
        }
        if (a0->mUnk_08 == 0x78) {
            data_020b617c.func_020219b4(0x57);
        }
    }
    return 0;
}

void UnkStruct_020fab88::func_v3() {}

void UnkStruct_020fab88::func_v4(struct Unkov003_020f953cY *a1) {}

extern u8 data_ov003_0211c384[];

UnkStruct_ov003_020fad30::UnkStruct_ov003_020fad30() {
    *(void **) this = data_ov003_0211c384;
}

void UnkStruct_020fad30::func_v0(UnkStruct_ov003_0211aa30 *a1) {
    s32 *v1;

    a1->mUnk_2b = 4;
    v1 = (s32 *) data_ov003_0211e230;
    if (v1 != 0) {
        func_ov003_020e4a60(v1);
    }
    mUnk_10 = 0;
    mUnk_0c = 0;
}

void UnkStruct_020fad30::func_v1(struct Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fada0(a1, a2, data_ov003_0211e234, b4);
}

struct Unkov003_020d114c_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_8 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_8 {
    /* 000 */ struct Unkov003_020deff8_5 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_8 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_8 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020fada0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020fada0B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
};

struct Unkov003_020deff8_5 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

s32 func_ov003_020fada0(struct Unkov003_020fada0 *a0, s32 a1, s32 a2, struct Unkov003_0211df3c_8 *a3,
                        struct Unkov003_020fada0B *a4) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_0c;
    switch (v1) {
        case 0:
            v2 = a0->mUnk_10 + 1;
            a0->mUnk_10 = v2;
            if (v2 == 0x96) {
                a0->mUnk_10 = 0;
                a0->mUnk_0c = 1;
            }
            break;
        case 1:
            v3 = a0->mUnk_10 + 1;
            a0->mUnk_10 = v3;
            if (v3 == 0x48) {
                a4->mUnk_01 = 0xc8;
                ((UnkVirtuals *) a3)->func_v2(a4, 1);
                return 1;
            }
            if (v3 == 0xa) {
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_10 *) &data_020b61b0), 0, 0x3c, 2);
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_10 *) &data_020b61b0), 1, 0x3c, 2);
            }
            break;
    }
    return 0;
}

void UnkStruct_020fad30::func_v4(struct Unkov003_020f953cY *a1) {
    func_020091b0(&data_020aa770, 0x10000e9);
}

void UnkStruct_020fad30::func_v3() {}

extern u8 data_ov003_0211c3c8[];

UnkStruct_ov003_020fae7c::UnkStruct_ov003_020fae7c() {
    *(void **) this = data_ov003_0211c3c8;
}

void UnkStruct_020fae7c::func_v0(UnkStruct_ov003_0211aa30 *a1) {
    s32 *v1;

    a1->mUnk_2b = 4;
    v1 = (s32 *) data_ov003_0211e230;
    if (v1 != 0) {
        func_ov003_020e4a60(v1);
    }
    mUnk_08 = 0;
}

void UnkStruct_020fae7c::func_v1(struct Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020faee8(a1, a2, data_ov003_0211e234, b4);
}

struct Unkov003_020faee8 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020faee8B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
};

s32 func_ov003_020faee8(struct Unkov003_020faee8 *a0, s32 a1, s32 a2, struct Unkov003_0211df3c_8 *a3,
                        struct Unkov003_020faee8B *a4) {
    s32 v1;

    v1 = a0->mUnk_08 + 1;
    a0->mUnk_08 = v1;
    if (v1 == 0x3c) {
        a4->mUnk_01 = 0xc8;
        ((UnkVirtuals *) a3)->func_v2(a4, 1);
        return 1;
    }
    if (v1 == 0x1e) {
        ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_10 *) &data_020b61b0), 0, 0x1e, 1);
        ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_10 *) &data_020b61b0), 1, 0x1e, 1);
    }
    return 0;
}

void UnkStruct_020fae7c::func_v4(struct Unkov003_020f953cY *a1) {}

void UnkStruct_020fae7c::func_v3() {}

extern u8 data_ov003_0211c40c[];

UnkStruct_ov003_020faf6c::UnkStruct_ov003_020faf6c() {
    *(void **) this = data_ov003_0211c40c;
}

struct Unkov003_020faf7c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void func_ov003_020faf7c(struct Unkov003_020faf7c *a0) {
    a0->mUnk_0c = 0;
    a0->mUnk_08 = 0;
    data_020b617c.func_02021d6c(0x58);
    data_020b617c.func_02021b1c(0x58, 0);
}

void UnkStruct_020faf6c::func_v1(struct Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fafd8(a1, a2, data_ov003_0211e234, b4);
}

struct Unkov003_020fafd8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov003_020fafd8(struct Unkov003_020fafd8 *a0, struct Unkov003_020d2a30_7 *a1) {
    s32 v1;

    v1 = a0->mUnk_0c;
    switch (v1) {
        case 0:
            ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_10 *) &data_020b61b0), 0, 0x1e, 1);
            func_02022538((s32) ((struct Unk020b61b0_10 *) &data_020b61b0), (s32) 1, (s32) 0x1e, (s32) 1);
            a0->mUnk_0c = 1;
            break;
        case 1:
            if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_10 *) &data_020b61b0), 0) == 0) {
                func_ov003_020d3d80((struct Unkov003_020d2a30_22 *) a1, 7);
                return 1;
            }
            break;
        case 2:
            break;
    }
    return 0;
}

void UnkStruct_020faf6c::func_v4(struct Unkov003_020f953cY *a1) {}

void UnkStruct_020faf6c::func_v3() {}

UnkStruct_020fb070::UnkStruct_020fb070() {}

struct Unk020b7c7c_4 {
    /* 00 */ struct Unk020a1e78_6 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78_6 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020b7b38_3 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c_4 mUnk_28;
    /* 07c */ u8 pad_7c[0x28];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unkov003_020d37d0 {
    /* 000 */ struct Unkov003_020fb09cB *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ struct Unkov003_0211e524 *mUnk_08;
    /* 00c */ u8 pad_0c[0xa0];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x1f];
    /* 0cc */ struct Unk020b7b38_3 mUnk_cc;
    /* 200 */ s32 mUnk_200;
};

struct Unk0200b95c_5 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_4 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_5 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_4 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_4 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e53e0_4 {
    /* 00 */ struct Unkov003_020de054C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x3c];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 pad_49[0x1];
    /* 4a */ u16 mUnk_4a;
    /* 4c */ u8 pad_4c[0x8];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02117438D_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438B_4 {
    /* 00 */ struct Unkov003_02117438D_4 mUnk_00[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 pad_53[0x1];
};

struct Unkov003_020df1a8B_3 {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e43ec_4 {
    /* 000 */ struct Unkov003_020e43ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020d43e4_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6c58_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_5 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020e6fc4B *mUnk_10;
    /* 014 */ u8 pad_14[0x124];
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2c];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x1];
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 pad_17a[0x6a];
    /* 1e4 */ struct Unkov003_020e6c58_5 mUnk_1e4;
};

struct Unkov003_020de054_3 {
    /* 0000 */ struct Unkov003_020fc6b8 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x5];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u8 pad_10[0xb];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6e];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x4];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ struct Unkov003_02117438B_4 mUnk_98;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ s32 mUnk_fc;
    /* 0100 */ s32 mUnk_100;
    /* 0104 */ s32 mUnk_104;
    /* 0108 */ u16 mUnk_108;
    /* 010a */ u16 mUnk_10a;
    /* 010c */ u8 mUnk_10c;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ u8 mUnk_130;
    /* 0131 */ u8 pad_131[0x3];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ u8 pad_13c[0x1c];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x4];
    /* 0160 */ struct Unkov003_020df1a8 *mUnk_160;
    /* 0164 */ struct Unkov003_020d43e4_4 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0_4 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B_3 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e94a0_4 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ u8 pad_33b4[0x8];
    /* 33bc */ struct Unkov003_020df1a8J *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x15c];
    /* 351c */ s32 mUnk_351c;
    /* 3520 */ s32 mUnk_3520;
    /* 3524 */ u8 pad_3524[0x6c];
    /* 3590 */ struct Unkov003_020e43ecB *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x20];
    /* 35b4 */ s32 mUnk_35b4;
    /* 35b8 */ u8 pad_35b8[0x114];
    /* 36cc */ s32 mUnk_36cc;
    /* 36d0 */ u8 pad_36d0[0x20];
    /* 36f0 */ s32 mUnk_36f0;
    /* 36f4 */ s32 mUnk_36f4;
    /* 36f8 */ u8 pad_36f8[0x6c];
    /* 3764 */ struct Unkov003_020e43ec_4 mUnk_3764;
    /* 38cc */ u8 pad_38cc[0x1];
    /* 38cd */ u8 mUnk_38cd;
    /* 38ce */ u8 pad_38ce[0x6a];
    /* 3938 */ struct Unkov003_020df1a8K *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x1cc];
    /* 3b0c */ struct Unkov003_020df1a8L *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x3a4];
    /* 3eb4 */ struct Unkov003_020df1a8M *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1d0];
    /* 4088 */ struct Unkov003_020e6f5c_5 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_5 mUnk_428c;
    /* 4490 */ u8 mUnk_4490[0xc];
    /* 449c */ s32 mUnk_449c;
    /* 44a0 */ s32 mUnk_44a0;
    /* 44a4 */ u8 pad_44a4[0x15];
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 mUnk_44bb;
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020df1a8G *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020df1a8H *mUnk_44c8;
};

struct Unkov003_020fb09c {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ u16 mUnk_06;
    /* 008 */ struct Unkov003_020de054_3 *mUnk_08;
    /* 00c */ u8 pad_0c[0x104];
    /* 110 */ struct Unkov028_020dd188_3 *mUnk_110;
};

struct Unk02002330_8 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_7 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_7 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_7 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_7 mUnk_6400;
};

struct Unk020aa2d4_7 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_8 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_7 mUnk_26c;
};

struct Unk020a1e78_6 {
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

struct Unkov026_020dcfac_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov028_020dd188_3 *mUnk_0c;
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

struct Unkov028_020dd188_3 {
    /* 000 */ struct Unk020a1e78_6 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x44];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ struct Unk02013730_18 mUnk_b0;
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
    /* 148 */ struct Unkov026_020dcfac_4 mUnk_148;
};

struct Unkov003_0211e228_2 {
    /* 000 */ u8 pad_00[0x1c0];
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ u8 mUnk_1c8;
};

struct Unkov003_020fb09cB {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

extern u8 data_ov003_0211c424[];
extern u8 data_ov003_0211c47c[];

void UnkStruct_020fb070::func_v0(UnkStruct_ov003_0211aa30 *p1) {
    struct Unkov003_020fb09c *a0 = (struct Unkov003_020fb09c *) this;
    struct Unkov003_020d37d0 *a1 = (struct Unkov003_020d37d0 *) p1;
    s32 v1;
    struct Unkov003_0211e230_12 *v2;
    struct Unkov003_020de054_3 *v3;
    struct Unkov028_020dd188_3 *v4;

    ((UnkVirtuals *) a1)->func_v4();
    func_ov003_020f84e0((struct Unkov003_0211e228 *) (*(struct Unkov003_0211e228_2 **) &data_ov003_0211e228));
    func_02002960((*(struct Unk020aa2d4_7 **) &data_020aa2d4), 1, data_ov003_0211c47c, 0x72, data_ov003_0211c424);
    func_ov003_020d37d0((struct Unkov003_020d37d0Z *) a1);
    func_ov003_020d5c00(a1->mUnk_08, 2);
    v1 = 0;
    v2 = (*(struct Unkov003_0211e230_12 **) &data_ov003_0211e230);
    while (TRUE) {
        v3 = (Unkov003_020de054_3 *) (v2->mUnk_00[v1]);
        if (!v3 || v3->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    a0->mUnk_08 = v3;
    func_ov003_020e2fa4((struct Unkov003_020de054_8 *) v3);
    if (a1->mUnk_ac != 0) {
        func_0205f40c(((u8 *) &data_020bd444));
        func_0205f41c(((u8 *) &data_020bd444), 0x9b5);
    }
    v4 = (struct Unkov028_020dd188_3 *) new UnkStruct_02006cf8;
    a0->mUnk_110 = v4;
    ((UnkVirtuals *) v4)->func_v2(1);
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
}

void UnkStruct_020fb070::func_v4(struct Unkov003_020f953cY *a1) {
    struct Unk01ff8050B **v1;

    func_02006d98((struct Unk02006d08_4 *) mUnk_110);
    v1 = mUnk_110;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        mUnk_110 = 0;
    }
    func_0200abfc((s32) &mUnk_10);
    func_0200ac0c((s32) &mUnk_10);
}

void UnkStruct_020fb070::func_v1(struct Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fb218((struct Unkov003_020fb218_2 *) this, (struct Unkov003_020d2284 *) a1, a2, (struct Unkov003_0211df3c *) data_ov003_0211e234, (struct Unkov003_020fb218B *) b4);
}

struct Unkov003_020fb4a8_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov003_020fb218_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ u16 mUnk_06;
    /* 008 */ struct Unkov003_020fb218C_2 *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020fb4a8_2 mUnk_10;
    /* 011 */ u8 pad_11[0x1b];
    /* 02c */ u8 mUnk_2c[0x1c];
    /* 048 */ u8 mUnk_48[0x1c];
    /* 064 */ u8 mUnk_64[0x24];
    /* 088 */ struct Unkov003_020fb4a8_2 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov003_020fb218E_2 **mUnk_110;
};

struct Unkov003_020fb218C_2 {
    /* 00 */ u8 pad_00[0xf0];
    /* f0 */ s32 mUnk_f0;
    /* f4 */ s32 mUnk_f4;
};

struct Unkov003_020fb218E_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern u8 data_ov003_0211c42c[];

s32 func_ov003_020fb218(struct Unkov003_020fb218_2 *a0, struct Unkov003_020d2284 *a1, s32 a2, struct Unkov003_0211df3c *a3, struct Unkov003_020fb218B *a4) {
    s32 v1;
    u32 v2;
    struct Unkov003_020fb218C_2 *v3;
    s32 v4;
    struct Unkov003_020fb218E_2 **v5;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 0:
            if (a1->mUnk_08->mUnk_10 == 0) {
                v2 = a0->mUnk_06;
                if (v2 < 0xa) {
                    a0->mUnk_06 = v2 + 1;
                } else if (func_ov003_020d4110((struct Unkov003_020d2284 *) a1) != 0) {
                    v3 = a0->mUnk_08;
                    if (v3->mUnk_f4 == 0) {
                        v3->mUnk_f0 = 1;
                    } else {
                        v4 = a1->mUnk_89;
                        if (v4 > 0) {
                            ((UnkStruct_020b617c *) ((struct Unk020b617c_12 *) &data_020b617c))->func_0202208c(0x16f);
                            a1->mUnk_88 = 1;
                            func_0205a3a4((struct Unk0205a3a4Z *) (*(struct Unk020b617c_12 **) &data_020bd31c), 2);
                            func_0200b0dc(a0->mUnk_48, 0xa55);
                            func_0200b0dc(a0->mUnk_64, 0xa56);
                            func_0200b0dc(&a0->mUnk_10, 0xa57);
                            func_0200b0dc(a0->mUnk_2c, 0xa58);
                            func_0200b29c((struct Unk0200b29cZ *) &a0->mUnk_88);
                            a0->mUnk_04 = 1;
                            a0->mUnk_06 = 0;
                        } else {
                            func_ov003_020fb5f8((struct Unkov003_020fb218 *) a0, (struct Unkov003_020d2a30_8 *) a1);
                        }
                    }
                }
            }
            break;
        case 1:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 == 0xa) {
                func_0201c65c(((u8 *) &data_020b4da4), 1, 0, 1);
                func_02002960((*(struct Unk020aa2d4_7 **) &data_020aa2d4), 1, ((u8 *) &data_ov003_0211c47c), 0xdd,
                              data_ov003_0211c42c);
                func_0201df04((UnkStruct_020b4da4 *) ((u8 *) &data_020b4da4), 0, a1->mUnk_89);
                func_0201cccc((void *) ((u8 *) &data_020b4da4), (struct Unk02026704Y *) 0x10000e9, 0x27, 0, 1, 0, 0, 0,
                              0);
                func_ov003_020fb4a8((struct Unkov003_020fb218 *) a0);
                func_ov003_020d41c8((struct Unkov003_020d41c8Z *) a1, 2);
                a0->mUnk_04 = 2;
            }
            break;
        case 2:
            if (func_0201ceac((struct Unk0201ceacY *) ((u8 *) &data_020b4da4)) == 0) {
                func_0201cec8((struct Unk02006d08 *) ((u8 *) &data_020b4da4));
                func_ov003_020fb5f8((struct Unkov003_020fb218 *) a0, (struct Unkov003_020d2a30_8 *) a1);
            }
            break;
        case 3:
            if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_10 *) &data_020b61b0), 0) == 0) {
                a4->mUnk_01 = 0xc8;
                ((UnkVirtuals *) a3)->func_v2(a4, 1);
                return 1;
            }
            break;
    }
    if (a0->mUnk_04 >= 2) {
        a0->mUnk_0c = func_ov003_020d41dc((struct Unkov003_020d41c8Z *) a1);
        func_0200b2c0((struct Unk0200b2c0_2 *) &a0->mUnk_88);
        v5 = a0->mUnk_110;
        ((UnkVirtuals *) v5)->func_v9(0);
    }
    return 0;
}
