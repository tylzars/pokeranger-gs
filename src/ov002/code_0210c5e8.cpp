#include "ov002/code_0210c5e8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02043bdc.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204b960.h"
#include "main/code_02020bd4.h"
#include "code_02094ec4.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_02105590.h"
#include "main/code_0203ed84.h"

void func_ov002_0210c5e8(UnkStruct_02124f90 *a0, struct Unk020b99f8 *a1, UnkStruct_020fb120 *a2, s32 a3) {
    u16 v2;
    u8 v3;

    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_02 = a2->mUnk_ba8;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_00 = a2->mUnk_80c;
    v2 = a2->func_v11()->mUnk_00 >> 0xc;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_04 &= 0xc000;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_04 |= (u16) (v2 & 0x3fff);
    v2 = a2->func_v11()->mUnk_04 >> 0xc;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_06 &= 0xc000;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_06 |= (u16) (v2 & 0x3fff);
    v3 = a2->mUnk_1024;
    (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_03 = v3;
    v3 &= 0x7f;
    a2->mUnk_1024 = v3;
    switch (v3) {
        case 0:
        case 3:
        case 5:
        case 7:
        case 0xc:
        case 0xd:
        case 0xe:
            break;
        case 1:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_1026;
            break;
        case 2:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bb6;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 4:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bb8;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0xf:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bc4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 6:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 8:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bc4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0x10:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bc4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 9:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0x12:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bb4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0xa:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bb4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0x11:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_bc4;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 =
                a2->func_v11()->mUnk_00 >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a =
                a2->func_v11()->mUnk_04 >> 0xc;
            break;
        case 0xb:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_08 = a2->mUnk_bac >> 0xc;
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0a = a2->mUnk_bb0 >> 0xc;
            break;
        case 0x13:
            (&((struct Unkov002_0210ea5cV *) data_020b911c)[a3 / 3].mUnk_00[a3 % 3])->mUnk_0c = a2->mUnk_124;
            break;
    }
}

void UnkStruct_02124f90::func_ov002_0210c978(s32 a1, UnkStruct_0210c978 *a2, s32 a3) {
    if (a2 == NULL) {
        return;
    }

    enum Unkov002_0210c978E k = (enum Unkov002_0210c978E)(a3 % 3);
    struct Unkov002_0210c978X *q = &((struct Unkov002_0210c978V *) data_020b911c)[a3 / 3].mUnk_00[k];

    func_ov002_020fe6f0((struct Unkov002_020fe6f0Z *) a2, q->mUnk_02);

    s32 b = q->mUnk_03;

    a2->mUnk_bd2 = -1;
    switch (b & 0x7f) {
        case 1:
            a2->func_v50(q->mUnk_0c);
            break;
        case 2: {
            struct Unk020031ac v;

            a2->func_v5(2, 0);
            func_02010968(a2, q->mUnk_0c);

            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->mUnk_b0.func_020139a0(&v, 180);
            a2->mUnk_80c = 2;
            a2->func_v48(2);
            break;
        }
        case 3:
            a2->func_v50(0);
            func_ov002_020fecac(a2, a2->func_v11());
            if (a2->mUnk_1d8.mUnk_3b4 != 4) {
                func_0204f3a8((struct Unk0204f3a8X *) &a2->mUnk_1d8, 4);
            }
            break;
        case 4: {
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v49(&v, q->mUnk_0c);
            break;
        }
        case 15:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v56(q->mUnk_0c);
            break;
        case 6: {
            if (!(b & 0x80)) {
                return;
            }
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v58(&v);
            break;
        }
        case 17:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v52(q->mUnk_0c);
            break;
        case 11: {
            if (!(b & 0x80)) {
                return;
            }
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v55(&v);
            break;
        }
        case 16:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v59(q->mUnk_0c);
            break;
        case 9: {
            if (!(b & 0x80)) {
                return;
            }
            struct Unk020031ac v;
            s32 y = q->mUnk_0a << 12;

            v.mUnk_00 = q->mUnk_08 << 12;
            v.mUnk_04 = y;
            a2->func_v63(&v);
            break;
        }
        case 18:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v61(q->mUnk_0c);
            break;
        case 10:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v64(q->mUnk_0c);
            break;
        case 19:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v51(q->mUnk_0c);
            break;
        case 7:
            a2->func_v48(7);
            break;
        case 8:
            if (!(b & 0x80)) {
                return;
            }
            a2->func_v48(8);
            a2->mUnk_bc4 = q->mUnk_0c;
            break;
    }
}

void func_ov002_0210cd4c(UnkStruct_02124f90 *a0, s32 a1, struct Unk020bd31c *a2) {
    func_ov002_020fb938(a2);
}

typedef s32 (*FN)(...);

struct Unk020127bc_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02009064_11 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_11 *mUnk_28;
    /* 2c */ struct Unk02009064_11 *mUnk_2c;
};

struct Unk020127bc_2 *func_ov002_0210cd5c(struct Unk020127bc_2 *a0) {
    ((struct Unk020127bc_2 * (*) (...)) func_020127bc)(a0);
    func_0200119c(a0);
    return a0;
}

void UnkStruct_02124f90::func_v6(s32 a1) {}

struct Unk020127bc_2 *func_ov002_0210cd7c(struct Unk020127bc_2 *a0) {
    ((struct Unk020127bc_2 * (*) (...)) func_020127bc)(a0);
    return a0;
}

struct Unk02012ae0_4 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_12 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02029a00_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_5 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_5 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_4 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_4 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_5 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_5 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_4 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_12 mUnk_260;
    /* 298 */ struct Unk02012ae0_4 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unkov002_020ea670_3 {
    /* 00 */ struct Unkov002_020ea670B *mUnk_00;
    /* 04 */ u8 pad_04[0x130];
};

struct Unkov002_020ea29c_2 {
    /* 000 */ struct Unkov002_020ea29cB *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x108];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020ea270_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mUnk_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ struct Unkov002_020ea670_3 mUnk_34;
    /* 168 */ u8 pad_168[0x86c];
    /* 9d4 */ struct Unkov002_020ea29c_2 *mUnk_9d4;
    /* 9d8 */ struct Unkov002_020ea29c_2 mUnk_9d8;
};

struct Unk020154ec_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0x68];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x44];
    /* b4 */ s32 mUnk_b4;
};

struct Unk02014748 {
    /* 00 */ u8 pad_00[0x2c];
};

struct Unk02013fc4 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x20];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ u8 pad_48[0x10];
    /* 0058 */ struct Unk020154ec_2 mUnk_58;
    /* 0110 */ u8 pad_110[0x38];
    /* 0148 */ struct Unk02014748 mUnk_148;
    /* 0174 */ u8 pad_174[0xf84];
    /* 10f8 */ s32 mUnk_10f8;
    /* 10fc */ u8 pad_10fc[0x4c];
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ u8 pad_1150[0x8];
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ u8 pad_1160[0xc];
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ s32 mUnk_1170;
};

struct Unkov002_02105924 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0203f898 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0203fa74C ***mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

struct Unkov002_020ffae4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_020ffbe0 *mUnk_04;
};

struct Unkov002_0210cd90 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x12c];
    /* 0130 */ struct Unkov002_020ea270_2 mUnk_130;
    /* 0c3c */ u8 pad_c3c[0x14];
    /* 0c50 */ struct Unk02013fc4 mUnk_c50;
    /* 1dc4 */ u8 pad_1dc4[0x30];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ u8 pad_1df8[0x4];
    /* 1dfc */ struct Unkov003_0211e4dc_12 mUnk_1dfc;
    /* 1e34 */ struct Unkov003_0211e4dc_12 mUnk_1e34;
    /* 1e6c */ struct Unkov003_0211e4dc_12 mUnk_1e6c;
    /* 1ea4 */ struct Unkov003_0211e4dc_12 mUnk_1ea4;
    /* 1edc */ struct Unkov003_0211e4dc_12 mUnk_1edc;
    /* 1f14 */ u8 pad_1f14[0x38];
    /* 1f4c */ u8 mUnk_1f4c[0x28];
    /* 1f74 */ struct Unk0203f898 mUnk_1f74;
    /* 1f84 */ u8 pad_1f84[0x14];
    /* 1f98 */ struct Unkov002_02105924 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x18];
    /* 1fd0 */ u8 mUnk_1fd0[0x18];
    /* 1fe8 */ u8 mUnk_1fe8[0x18];
    /* 2000 */ u8 mUnk_2000[0x18];
    /* 2018 */ u8 mUnk_2018[0x18];
    /* 2030 */ u8 mUnk_2030[0x18];
    /* 2048 */ u8 mUnk_2048[0x1a4];
    /* 21ec */ u8 mUnk_21ec[0xd0];
    /* 22bc */ struct Unkov002_020ffae4 mUnk_22bc;
    /* 22c4 */ struct Unkov003_0211e4dc_12 mUnk_22c4;
    /* 22fc */ struct Unk020127bc_2 mUnk_22fc;
    /* 2310 */ u8 pad_2310[0x128];
    /* 2438 */ u8 mUnk_2438[0x2c80];
    /* 50b8 */ u8 mUnk_50b8[0xb0];
    /* 5168 */ u8 mUnk_5168[0x530];
    /* 5698 */ struct Unkov002_0210cd90C **mUnk_5698;
    /* 569c */ s32 mUnk_569c;
    /* 56a0 */ u8 mUnk_56a0[0x4];
};

struct Unk0204ba88 {
    /* 00 */ u8 mUnk_00[0x4];
};

struct Unkov002_020f8854_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x20];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov002_0210cd90C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

extern u8 data_ov002_02120a18[];
extern u8 data_ov002_02124fdc[];
s32 func_ov002_020d8cd0(...);
s32 func_0205231c(...);
struct Unkov002_020ffae4 *func_ov002_020ffae4(...);
struct Unk02013fc4 *func_02013fc4(...);

struct Unkov002_0210cd90 *func_ov002_0210cd90(struct Unkov002_0210cd90 *a0) {
    struct Unkov002_0210cd90C **v1;
    s32 v2;
    s32 v3;

    a0->mUnk_00 = data_ov002_02124fdc;
    v1 = a0->mUnk_5698;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_5698 = 0;
    }
    v2 = a0->mUnk_569c;
    if (v2 != 0) {
        if (v2 != 0) {
            ((struct Unk0204ba88 * (*) (...)) func_0204ba88)(v2);
            func_0200119c((void *) v2);
        }
        a0->mUnk_569c = 0;
    }
    func_020216b8(a0->mUnk_56a0);
    ((s32(*)(...)) func_02095118)(a0->mUnk_5168, 4, 0x14c, func_ov002_0210b4d0);
    ((s32(*)(...)) func_02095118)(a0->mUnk_50b8, 4, 0x2c, func_ov002_020d8cd0);
    ((s32(*)(...)) func_02095118)(a0->mUnk_2438, 4, 0xb20, func_ov002_020ea270);
    a0->mUnk_00 = data_ov002_02120a18;
    v3 = a0->mUnk_1df4;
    if (v3 != 0) {
        if (v3 != 0) {
            func_ov002_020f8854((struct Unkov002_020f8854 *) v3);
            func_0200119c((void *) v3);
        }
        a0->mUnk_1df4 = 0;
    }
    func_0205231c(&a0->mUnk_22fc);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_22c4);
    func_ov002_020ffae4(&a0->mUnk_22bc);
    func_02002150((struct Unk02002150Z *) a0->mUnk_21ec);
    ((struct Unk02001fa4_5 * (*) (...)) func_020020d0)(a0->mUnk_21ec);
    func_020216b8(a0->mUnk_2048);
    func_020216b8(a0->mUnk_2030);
    func_020216b8(a0->mUnk_2018);
    func_020216b8(a0->mUnk_2000);
    func_020216b8(a0->mUnk_1fe8);
    func_020216b8(a0->mUnk_1fd0);
    func_020216b8(a0->mUnk_1fb8);
    func_020216b8(a0->mUnk_1fa0);
    func_ov002_02105924((u8 *) &a0->mUnk_1f98);
    func_0203f898((struct Unk0203f8f4Z *) &a0->mUnk_1f74);
    ((struct Unk02001fa4_5 * (*) (...)) func_020020d0)(a0->mUnk_1f4c);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1edc);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1ea4);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1e6c);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1e34);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1dfc);
    func_02013fc4(&a0->mUnk_c50);
    func_ov002_020ea270((struct Unkov002_020ea354 *) &a0->mUnk_130);
    return a0;
}

struct Unkov002_0210cfac {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x12c];
    /* 0130 */ struct Unkov002_020ea270_2 mUnk_130;
    /* 0c3c */ u8 pad_c3c[0x14];
    /* 0c50 */ struct Unk02013fc4 mUnk_c50;
    /* 1dc4 */ u8 pad_1dc4[0x30];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ u8 pad_1df8[0x4];
    /* 1dfc */ struct Unkov003_0211e4dc_12 mUnk_1dfc;
    /* 1e34 */ struct Unkov003_0211e4dc_12 mUnk_1e34;
    /* 1e6c */ struct Unkov003_0211e4dc_12 mUnk_1e6c;
    /* 1ea4 */ struct Unkov003_0211e4dc_12 mUnk_1ea4;
    /* 1edc */ struct Unkov003_0211e4dc_12 mUnk_1edc;
    /* 1f14 */ u8 pad_1f14[0x38];
    /* 1f4c */ u8 mUnk_1f4c[0x28];
    /* 1f74 */ struct Unk0203f898 mUnk_1f74;
    /* 1f84 */ u8 pad_1f84[0x14];
    /* 1f98 */ struct Unkov002_02105924 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x18];
    /* 1fd0 */ u8 mUnk_1fd0[0x18];
    /* 1fe8 */ u8 mUnk_1fe8[0x18];
    /* 2000 */ u8 mUnk_2000[0x18];
    /* 2018 */ u8 mUnk_2018[0x18];
    /* 2030 */ u8 mUnk_2030[0x18];
    /* 2048 */ u8 mUnk_2048[0x1a4];
    /* 21ec */ u8 mUnk_21ec[0xd0];
    /* 22bc */ struct Unkov002_020ffae4 mUnk_22bc;
    /* 22c4 */ struct Unkov003_0211e4dc_12 mUnk_22c4;
    /* 22fc */ struct Unk020127bc_2 mUnk_22fc;
    /* 2310 */ u8 pad_2310[0x128];
    /* 2438 */ u8 mUnk_2438[0x2c80];
    /* 50b8 */ u8 mUnk_50b8[0xb0];
    /* 5168 */ u8 mUnk_5168[0x530];
    /* 5698 */ struct Unkov002_0210cfacC **mUnk_5698;
    /* 569c */ s32 mUnk_569c;
    /* 56a0 */ u8 mUnk_56a0[0x4];
};

struct Unkov002_0210cfacC {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov002_0210cfac *func_ov002_0210cfac(struct Unkov002_0210cfac *a0) {
    struct Unkov002_0210cfacC **v1;
    s32 v2;
    s32 v3;

    a0->mUnk_00 = ((u8 *) &data_ov002_02124fdc);
    v1 = a0->mUnk_5698;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_5698 = 0;
    }
    v2 = a0->mUnk_569c;
    if (v2 != 0) {
        if (v2 != 0) {
            ((struct Unk0204ba88 * (*) (...)) func_0204ba88)(v2);
            func_0200119c((void *) v2);
        }
        a0->mUnk_569c = 0;
    }
    func_020216b8(a0->mUnk_56a0);
    ((s32(*)(...)) func_02095118)(a0->mUnk_5168, 4, 0x14c, func_ov002_0210b4d0);
    ((s32(*)(...)) func_02095118)(a0->mUnk_50b8, 4, 0x2c, func_ov002_020d8cd0);
    ((s32(*)(...)) func_02095118)(a0->mUnk_2438, 4, 0xb20, func_ov002_020ea270);
    a0->mUnk_00 = ((u8 *) &data_ov002_02120a18);
    v3 = a0->mUnk_1df4;
    if (v3 != 0) {
        if (v3 != 0) {
            func_ov002_020f8854((struct Unkov002_020f8854 *) v3);
            func_0200119c((void *) v3);
        }
        a0->mUnk_1df4 = 0;
    }
    ((s32(*)(...)) func_0205231c)(&a0->mUnk_22fc);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_22c4);
    ((struct Unkov002_020ffae4 * (*) (...)) func_ov002_020ffae4)(&a0->mUnk_22bc);
    func_02002150((struct Unk02002150Z *) a0->mUnk_21ec);
    ((struct Unk02001fa4_5 * (*) (...)) func_020020d0)(a0->mUnk_21ec);
    func_020216b8(a0->mUnk_2048);
    func_020216b8(a0->mUnk_2030);
    func_020216b8(a0->mUnk_2018);
    func_020216b8(a0->mUnk_2000);
    func_020216b8(a0->mUnk_1fe8);
    func_020216b8(a0->mUnk_1fd0);
    func_020216b8(a0->mUnk_1fb8);
    func_020216b8(a0->mUnk_1fa0);
    func_ov002_02105924((u8 *) &a0->mUnk_1f98);
    func_0203f898((struct Unk0203f8f4Z *) &a0->mUnk_1f74);
    ((struct Unk02001fa4_5 * (*) (...)) func_020020d0)(a0->mUnk_1f4c);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1edc);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1ea4);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1e6c);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1e34);
    ((struct Unkov003_0211e4dc_12 * (*) (...)) func_0200e470)(&a0->mUnk_1dfc);
    ((struct Unk02013fc4 * (*) (...)) func_02013fc4)(&a0->mUnk_c50);
    func_ov002_020ea270((struct Unkov002_020ea354 *) &a0->mUnk_130);
    func_0200119c(a0);
    return a0;
}
