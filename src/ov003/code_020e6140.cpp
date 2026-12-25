#include "ov003/code_020e6140.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "fixed_arctangent.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"

struct Unkov003_0211e230_10 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020e6140 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ struct Unkov003_020e6200 *mUnk_20;
    /* 24 */ struct Unkov003_020e6200B *mUnk_24;
    /* 28 */ u8 pad_28[0x20];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ struct Unkov003_020e6200C *mUnk_5c;
    /* 60 */ struct Unkov003_020e6200D *mUnk_60;
};

struct Unkov003_0211e224_10 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_10 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

typedef s32 (*FN)(...);
s32 func_ov003_020e6200(...);
s32 func_ov003_020e6550(...);
s32 func_ov003_020e6774(...);

const u8 data_ov003_02119654[24] = {0x1f, 0x42, 0x1f, 0x43, 0xff, 0x43, 0xf8, 0x43, 0xf0, 0x43, 0xf0, 0x63, 0xf0, 0x7f, 0x10, 0x7f, 0x10, 0x7e, 0x18, 0x7e, 0x1f, 0x7e, 0x1f, 0x62};
const s32 data_ov003_0211966c[7] = {0x2000, 0x1ccc, 0x1999, 0x1666, 0x1333, 0x1199, 0x1000};
const s32 data_ov003_02119688[7] = {0x4000, 0x3999, 0x3333, 0x2ccc, 0x2666, 0x2333, 0x2000};
u8 data_ov003_0211e57c[12];
u8 data_ov003_0211e5a0[28];
u8 data_ov003_0211e5bc[28];
u8 data_ov003_0211e5d8[128];

void UnkStruct_020e5298::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 v1;

    if (UnkStruct_020524c8::mUnk_08 < 2) {
        if (a1 != 0) {
            ((UnkVirtuals *) a1)->func_v0();
        }
        return;
    }
    v1 = mUnk_48;
    if (!(struct Unkov003_0211e230_10 *) func_ov003_020d40cc(
            (UnkStruct_ov003_0211aa30 *) (*(struct Unkov003_0211e224_10 *) &data_ov003_0211e224).mUnk_00)) {
        v1 = 0;
    }
    switch (v1) {
        case 0:
            func_ov003_020e6200();
            break;
        case 1:
            func_ov003_020e6550();
            break;
        case 2:
            func_ov003_020e6774();
            break;
        case 3:
            func_ov003_020e6774();
            break;
        default:
            func_ov003_020e6200();
            break;
    }
    if (a1 != 0) {
        ((UnkVirtuals *) a1)->func_v0();
    }
}

// non-matching: size: 12 bytes larger (0x35c vs 0x350); 128 words differ (first +0x8)
void func_ov003_020e6200(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    s32 v18;
    u32 v19;
    u32 v20;
    u32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v29;
    u16 v30;

    if (*(s32 *) ((u8 *) a0 + 8) < 2) {
        return;
    }
    if ((*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x5c) + 0x20) != 0 &&
         (u32) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x5c) + 0xc) > 0)) {
        v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x5c) + 0x20));
    } else {
        v1 = 0;
    }
    v2 = *(s32 *) ((u8 *) v3 + 0x18);
    *(volatile s32 *) 0x40004a8 =
        (u16) * (s32 *) ((u8 *) v1 + 0xc) & -0xe0000001 | (*(s32 *) ((u8 *) v1 + 4) << 0x1a) | 0x230000 | 0x61000000;
    *(volatile s32 *) 0x40004ac = (u32) (((u16) * (s32 *) ((u8 *) v2 + 4) << 3) + (*(s32 *) ((u8 *) a0 + 0x58) << 5)) >>
                                  4 - (*(s32 *) ((u8 *) v2) == 2);
    if (*(s32 *) ((u8 *) a0 + 0x4c) == 0) {
        v4 = *(s32 *) ((u8 *) a0 + 0x60);
        if (v4 != 0) {
            v5 = *(s32 *) ((u8 *) v4 + 0x4c);
        }
        if (v4 != 0 && v5 != 0) {
            *(volatile s32 *) 0x40004a4 = 0x1f00c0;
        } else {
            *(volatile s32 *) 0x40004a4 = 0x1000c0 | (*(s32 *) ((u8 *) a0 + 0x58) + 1 << 0x18);
        }
    } else {
        *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    }
    v6 = *(s32 *) ((u8 *) a0 + 0x60);
    v7 = *(s32 *) ((u8 *) a0 + 0x4c) != 0 ? 4 : 2;
    if (v6 != 0) {
        v8 = *(s32 *) ((u8 *) v6 + 0x4c);
    }
    *(volatile s32 *) 0x4000480 = *(u16 *) ((u8 *) a0 + 0x54);
    *(volatile s32 *) 0x4000500 = 3;
    v9 = *(s32 *) ((u8 *) a0 + 0xc);
    v10 = *(s32 *) ((u8 *) a0 + 4);
    if (v6 != 0 && v8 != 0) {
        v7 = 4;
    }
    if (v9 >= v10) {
        v9 -= v10;
    }
    v11 = *(s32 *) ((u8 *) a0 + 0x24);
    v12 = *(s32 *) ((u8 *) a0 + 0x20);
    v13 = *(s32 *) ((u8 *) v11 + (v9 << 3) + 4) * v7;
    v14 = *(s32 *) ((u8 *) v11 + (v9 << 3));
    *(volatile s32 *) 0x4000488 = 0x200;
    v15 = v14 * v7;
    v16 = v12 + (v9 << 4);
    *(volatile s32 *) 0x400048c = (u16) (*(s32 *) ((u8 *) v16 + 4) - v13 << 4 >> 0x10) << 0x10 |
                                  (u16) (*(s32 *) ((u8 *) v12 + (v9 << 4)) + v15 << 4 >> 0x10);
    v17 = 0;
    *(volatile s32 *) 0x400048c = v17;
    *(volatile s32 *) 0x4000488 = v17;
    *(volatile s32 *) 0x400048c = (u16) (*(s32 *) ((u8 *) v16 + 4) + v13 << 4 >> 0x10) << 0x10 |
                                  (u16) (*(s32 *) ((u8 *) v12 + (v9 << 4)) - v15 << 4 >> 0x10);
    *(volatile s32 *) 0x400048c = v17;
    switch (*(s32 *) ((u8 *) a0 + 8) - 1) {
        case 0:
            break;
        default:
            do {
                v18 = *(s32 *) ((u8 *) a0 + 0xc);
                v19 = *(s32 *) ((u8 *) a0 + 4);
                v20 = v17 + v18;
                v21 = v17 + 1 + v18;
                if (v20 >= v19) {
                    v20 -= v19;
                }
                v22 = *(s32 *) ((u8 *) a0 + 0x24);
                if (v21 >= v19) {
                    v21 -= v19;
                }
                v23 = *(s32 *) ((u8 *) a0 + 0x20) + (v20 << 4);
                v24 = FX_Atan2Idx(*(s32 *) ((u8 *) v22 + (v20 << 3) + 4) + *(s32 *) ((u8 *) v22 + (v21 << 3) + 4),
                                  *(s32 *) ((u8 *) v22 + (v20 << 3)) + *(s32 *) ((u8 *) v22 + (v21 << 3))) >>
                      4 << 1;
                v25 = (u16) ((u32) (v17 << 0x1b) >> 0xf << 8 >> 0x10) << 0x10;
                v26 = *(s16 *) ((u8 *) data_0209cb44 + (v24 << 1));
                v27 = *(s16 *) ((u8 *) data_0209cb44 + (v24 << 1) + 2);
                *(volatile s32 *) 0x4000488 = v25 | 0x200;
                v29 = v7 * v27;
                *(volatile s32 *) 0x400048c = (u16) (*(s32 *) ((u8 *) v23 + 0xc) - (v7 * v26) << 4 >> 0x10) << 0x10 |
                                              (u16) (*(s32 *) ((u8 *) v23 + 8) + v29 << 4 >> 0x10);
                v30 = (s16) v17;
                *(volatile s32 *) 0x400048c = v30;
                *(volatile s32 *) 0x4000488 = v25;
                *(volatile s32 *) 0x400048c = (u16) (*(s32 *) ((u8 *) v23 + 0xc) + (v7 * v26) << 4 >> 0x10) << 0x10 |
                                              (u16) (*(s32 *) ((u8 *) v23 + 8) - v29 << 4 >> 0x10);
                *(volatile s32 *) 0x400048c = v30;
                v17++;
            } while (v17 < (u32) (*(s32 *) ((u8 *) a0 + 8) - 1));
            break;
    }
    *(volatile s32 *) 0x4000504 = 0;
}

extern const u8 data_ov003_02119654[];

// non-matching: regs, order: 83 words differ (first +0x64)
void func_ov003_020e6550(s32 a0) {
    u32 v1 __attribute__((aligned(4)));
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 v11;
    u32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = *(u8 *) ((u8 *) a0 + 0x49);
    if (*(s32 *) ((u8 *) a0 + 0x4c) != 0) {
        *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    } else {
        *(volatile s32 *) 0x40004a4 = 0x1000c0 | (*(s32 *) ((u8 *) a0 + 0x58) + 1 << 0x18);
    }
    *(volatile s32 *) 0x40004a8 = 0x41230000;
    *(volatile s32 *) 0x40004ac = 0;
    if (*(s32 *) ((u8 *) a0 + 8) < 2) {
        return;
    }
    *(volatile s32 *) 0x4000500 = 3;
    v2 = *(s32 *) ((u8 *) a0 + 0xc);
    v3 = *(s32 *) ((u8 *) a0 + 4);
    v4 = *(s32 *) ((u8 *) a0 + 0x24);
    if (v2 >= v3) {
        v2 -= v3;
    }
    v5 = *(s32 *) ((u8 *) a0 + 0x20);
    v6 = *(s32 *) ((u8 *) v4 + (v2 << 3));
    v7 = *(s32 *) ((u8 *) v4 + (v2 << 3) + 4);
    v8 = v5 + (v2 << 4);
    *(volatile s32 *) 0x4000480 = *(u16 *) ((u8 *) data_ov003_02119654 + (v1 << 1));
    *(volatile s32 *) 0x400048c = (u16) (*(s32 *) ((u8 *) v5 + (v2 << 4)) + (v6 << 1) << 4 >> 0x10) |
                                  (u16) (*(s32 *) ((u8 *) v8 + 4) - (v7 << 1) << 4 >> 0x10) << 0x10;
    v9 = 0;
    *(volatile s32 *) 0x400048c = v9;
    *(volatile s32 *) 0x4000494 = (u16) (*(s32 *) ((u8 *) v5 + (v2 << 4)) - (v6 << 1) << 4 >> 0x10) |
                                  (u16) (*(s32 *) ((u8 *) v8 + 4) + (v7 << 1) << 4 >> 0x10) << 0x10;
    if (*(s32 *) ((u8 *) a0 + 8) - 1 != 0) {
        do {
            v1 = (v1 + 1) & 0xff;
            v10 = v9 + *(s32 *) ((u8 *) a0 + 0xc);
            v11 = *(s32 *) ((u8 *) a0 + 4);
            if (v1 >= 0xc) {
                v1 = 0;
            }
            if (v10 >= v11) {
                v10 -= v11;
            }
            v12 = *(s32 *) ((u8 *) a0 + 0x24);
            v13 = *(s32 *) ((u8 *) v12 + (v10 << 3));
            v14 = *(s32 *) ((u8 *) v12 + (v10 << 3) + 4);
            v15 = *(s32 *) ((u8 *) a0 + 0x20) + (v10 << 4);
            *(volatile s32 *) 0x4000480 = *(u16 *) ((u8 *) data_ov003_02119654 + (v1 << 1));
            *(volatile s32 *) 0x4000494 = (u16) (*(s32 *) ((u8 *) v15 + 8) + (v13 << 1) << 4 >> 0x10) |
                                          (u16) (*(s32 *) ((u8 *) v15 + 0xc) - (v14 << 1) << 4 >> 0x10) << 0x10;
            *(volatile s32 *) 0x4000494 = (u16) (*(s32 *) ((u8 *) v15 + 0xc) + (v14 << 1) << 4 >> 0x10) << 0x10 |
                                          (u16) (*(s32 *) ((u8 *) v15 + 8) - (v13 << 1) << 4 >> 0x10);
            v9++;
        } while (v9 < (u32) (*(s32 *) ((u8 *) a0 + 8) - 1));
    }
    *(volatile s32 *) 0x4000504 = 0;
}

void func_ov003_020e6774(s32 a0) {
    u32 v1 __attribute__((aligned(4)));
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 v11;
    u32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = *(u8 *) ((u8 *) a0 + 0x49);
    if (*(s32 *) ((u8 *) a0 + 0x4c) != 0) {
        *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    } else {
        *(volatile s32 *) 0x40004a4 = 0x1000c0 | (*(s32 *) ((u8 *) a0 + 0x58) + 1 << 0x18);
    }
    *(volatile s32 *) 0x40004a8 = 0x41230000;
    *(volatile s32 *) 0x40004ac = 0;
    if (*(s32 *) ((u8 *) a0 + 8) < 2) {
        return;
    }
    *(volatile s32 *) 0x4000500 = 3;
    v2 = *(s32 *) ((u8 *) a0 + 0xc);
    v3 = *(s32 *) ((u8 *) a0 + 4);
    v4 = *(s32 *) ((u8 *) a0 + 0x24);
    if (v2 >= v3) {
        v2 -= v3;
    }
    v5 = *(s32 *) ((u8 *) a0 + 0x20);
    v6 = *(s32 *) ((u8 *) v4 + (v2 << 3));
    v7 = *(s32 *) ((u8 *) v4 + (v2 << 3) + 4);
    v8 = v5 + (v2 << 4);
    *(volatile s32 *) 0x4000480 = *(u16 *) ((u8 *) data_ov003_02119654 + (v1 << 1));
    *(volatile s32 *) 0x400048c = (u16) (*(s32 *) ((u8 *) v5 + (v2 << 4)) + (v6 << 2) << 4 >> 0x10) |
                                  (u16) (*(s32 *) ((u8 *) v8 + 4) - (v7 << 2) << 4 >> 0x10) << 0x10;
    v9 = 0;
    *(volatile s32 *) 0x400048c = v9;
    *(volatile s32 *) 0x4000494 = (u16) (*(s32 *) ((u8 *) v8 + 4) + (v7 << 2) << 4 >> 0x10) << 0x10 |
                                  (u16) (*(s32 *) ((u8 *) v5 + (v2 << 4)) - (v6 << 2) << 4 >> 0x10);
    if (*(s32 *) ((u8 *) a0 + 8) - 1 != 0) {
        do {
            v1 = (v1 + 1) & 0xff;
            v10 = v9 + *(s32 *) ((u8 *) a0 + 0xc);
            v11 = *(s32 *) ((u8 *) a0 + 4);
            if (v1 >= 0xc) {
                v1 = 0;
            }
            if (v10 >= v11) {
                v10 -= v11;
            }
            v12 = *(s32 *) ((u8 *) a0 + 0x24);
            v13 = *(s32 *) ((u8 *) v12 + (v10 << 3));
            v14 = *(s32 *) ((u8 *) v12 + (v10 << 3) + 4);
            v15 = *(s32 *) ((u8 *) a0 + 0x20) + (v10 << 4);
            *(volatile s32 *) 0x4000480 = *(u16 *) ((u8 *) data_ov003_02119654 + (v1 << 1));
            *(volatile s32 *) 0x4000494 = (u16) (*(s32 *) ((u8 *) v15 + 8) + (v13 << 2) << 4 >> 0x10) |
                                          (u16) (*(s32 *) ((u8 *) v15 + 0xc) - (v14 << 2) << 4 >> 0x10) << 0x10;
            *(volatile s32 *) 0x4000494 = (u16) (*(s32 *) ((u8 *) v15 + 0xc) + (v14 << 2) << 4 >> 0x10) << 0x10 |
                                          (u16) (*(s32 *) ((u8 *) v15 + 8) - (v13 << 2) << 4 >> 0x10);
            v9++;
        } while (v9 < (u32) (*(s32 *) ((u8 *) a0 + 8) - 1));
    }
    *(volatile s32 *) 0x4000504 = 0;
}

s32 UnkStruct_020e5298::func_v7() {
    s32 v1;

    v1 = UnkStruct_020524c8::mUnk_08;
    return v1 > 0 ? v1 - 1 << 0xf : 0;
}

struct Unkov003_020e69f0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_020e69f0Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e69f0X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_020e69f0Z *mUnk_04;
    /* 08 */ struct Unkov003_020e69f0Y *mUnk_08;
    /* 0c */ s32 pad_0c[12];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[6];
    /* 58 */ s32 mUnk_58;
};

extern u8 data_ov003_0211e5d8[];

// non-matching: frame, regs, order: 26 words differ (first +0x0)
void func_ov003_020e69f0(void) {
    FN **v1;
    struct Unkov003_020e69f0Z *v2;
    struct Unkov003_020e69f0Y *v3;
    s32 v4;
    u8 sp14[20];

    ((s32(*)(...)) func_ov003_020e6be4)();
    v1 = (*(FN ***) &data_020aa2d4);
    ((UnkVirtuals *) v1)->func_v0(((u8 *) &data_ov003_0211e5bc), 0x1ab1, 0, 0);
    ((UnkVirtuals *) v1)->func_v0(((u8 *) &data_ov003_0211e5a0), 0x1ab2, 0, 0);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_04 =
        ((struct Unkov003_020e69f0Z * (*) (...)) func_0200bff4)(
            ((u8 *) &data_020ab014), (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_58, 0, 1);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_08 =
        ((struct Unkov003_020e69f0Y * (*) (...))
             func_0200c9e4)(((u8 *) &data_020ab234), (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_3c, 1);
    ((s32(*)(...)) func_020765e4)(sp14, data_ov003_0211e5d8, 0x80);
    v2 = (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_04;
    ((s32(*)(...)) func_02074e1c)(sp14, v2->mUnk_04, 1, v2->mUnk_20, v2->mUnk_24, 0, 0, v2->mUnk_08,
                                  (u16) v2->mUnk_0c * 0x8);
    v3 = (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_08;
    ((s32(*)(...)) func_02074e70)(sp14, (u16) v3->mUnk_04 * 0x8, v3->mUnk_00);
    ((s32(*)(...)) func_02074ea8)(sp14, 1);
    ((s32(*)(...)) func_02074cc8)(sp14, 0x7fff);
    ((s32(*)(...)) func_02074cec)(sp14, 0, 0);
    ((s32(*)(...)) func_02074d30)(sp14, -8, -8, 0);
    ((s32(*)(...)) func_02074cec)(sp14, 0, 0x10000);
    ((s32(*)(...)) func_02074d6c)(sp14, -8, 8);
    ((s32(*)(...)) func_02074cec)(sp14, 0x10000, 0x10000);
    ((s32(*)(...)) func_02074d6c)(sp14, 8, 8);
    ((s32(*)(...)) func_02074cec)(sp14, 0x10000, 0);
    ((s32(*)(...)) func_02074d6c)(sp14, 8, -8);
    ((s32(*)(...)) func_02074ecc)(sp14);
    v4 = ((s32(*)(...)) func_02076604)(sp14);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_00 = v4;
    ((s32(*)(...)) DC_StoreRange)(data_ov003_0211e5d8, v4);
}

void func_ov003_020e6be4(void) {
    s32 v1;
    s32 v2;

    v1 = (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_04;
    if (v1 != 0) {
        func_0200c37c(&data_020ab014, v1);
        func_02002150((struct Unk02002150Z *) data_ov003_0211e5bc);
        (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_04 = 0;
    }
    v2 = (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_08;
    if (v2 == 0) {
        return;
    }
    func_0200cbb0(&data_020ab234, v2);
    func_02002150((struct Unk02002150Z *) data_ov003_0211e5a0);
    (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_08 = 0;
}

void func_ov003_020e6c58(struct Unkov003_020e6c58 *a0, s32 a1) {
    u32 v1;

    a0->mUnk_04 = 0x801;
    v1 = a0->mUnk_1c + 1;
    a0->mUnk_1c = v1;
    if (v1 >= 7) {
        a0->mUnk_1c = 0;
    }
    a0->mUnk_18 = 0x1000;
    if (a1 == 1) {
        a0->mUnk_18 = data_ov003_0211966c[a0->mUnk_1c];
    } else if (a1 >= 2) {
        a0->mUnk_18 = data_ov003_02119688[a0->mUnk_1c];
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 UnkStruct_0211b500::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_10;
    *(volatile s32 *) 0x4000470 = mUnk_0c >> 0xc;
    *(volatile s32 *) 0x4000470 = v1 >> 0xc;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    v2 = mUnk_18;
    v3 = mUnk_14;
    v4 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    *(volatile s32 *) 0x400046c = v4;
    *(volatile s32 *) 0x400046c = v4;
    *(volatile s32 *) 0x400046c = 0x1000;
    return 1;
}

struct Unkov003_0211e57c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200bb78 *mUnk_04;
    /* 08 */ struct Unk0200c9e4 *mUnk_08;
    /* 0c */ u8 pad_0c[0x30];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x18];
    /* 58 */ struct Unk0200bb78B *mUnk_58;
};

void func_ov003_020e6d40(s32 a0, FN **a1) {
    *(volatile s32 *) 0x40004a4 = 0x1f1f00c0;
    MI_SendGXCommand(3, ((u8 *) &data_ov003_0211e5d8), (*(struct Unkov003_0211e57c *) &data_ov003_0211e57c).mUnk_00);
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void func_ov003_020e6d94(u8 *a0) {
    s32 v1;

    *(s32 *)((u8 *)a0 + 4) = 0x801;
    *(u16 *)((u8 *)a0 + 0x1c) += 0x800;
    *(s32 *)((u8 *)a0 + 0x14) = *(s16 *)((u8 *)((u8 *) &data_0209cb44) + (*(u16 *)((u8 *)a0 + 0x1c) >> 4 << 2));
    v1 = *(s16 *)((u8 *)((u8 *) &data_0209cb44) + (((*(u16 *)((u8 *)a0 + 0x1c) >> 4) * 0x2) + 1 << 1));
    *(s32 *)((u8 *)a0 + 0x18) = v1;
    ((s32 (*)(...)) func_0200ce9c)((s32)((u8 *) &data_020ab4a0), a0, v1, (s32)((u8 *) &data_0209cb44));
}
