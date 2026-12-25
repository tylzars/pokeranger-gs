#include "ov003/code_02102428.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201d73c.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_0202815c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210ef20.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02114dc4.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0206149c.h"
#include "main/code_02063a0c.h"
#include "ov003/code_02116654.h"

struct Unkov003_02122cd8_6 {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0xa0];
    /* 104 */ struct Unkov003_02103f30 *mUnk_104;
    /* 108 */ u8 pad_108[0xc];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unkov003_02123148_13 {
    /* 00 */ struct Unkov003_02100a38 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unk020bd508_4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_02102428Z {
    /* 00 */ s32 pad_00[3];
};

struct Unkov003_02102428Y {
    /* 00 */ struct Unkov003_02102428Z mUnk_00;
};

struct Unkov003_02102428X {
    /* 00 */ struct Unkov003_02102428Z mUnk_00;
};

s32 data_ov003_0211c9c0[2] = {0xf3, 0xf4};

s32 func_ov003_02102428(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_02102428X sp0;

    v2 = *(s32 *) ((u8 *) a0);
    v1 = *(s32 *) ((u8 *) &data_ov003_02123148);
    *(s32 *) ((u8 *) v1 + 0xe50) = 0x18;
    sp0.mUnk_00 = (*(struct Unkov003_02102428Y **) ((u8 *) &data_ov003_02122cd8 + 0x104))->mUnk_00;
    v4 = *(s32 *) ((u8 *) &sp0) + 0x1100000;
    v3 = *(s32 *) ((u8 *) &sp0 + 8) + 0xcc0000;
    v5 = *(u16 *) ((u8 *) &data_020bd508 + 2);
    *(u16 *) ((u8 *) &data_020bd508) = v2;
    *(u16 *) ((u8 *) &data_020bd508 + 2) = v5;
    *(s32 *) ((u8 *) &data_020bd508 + 4) = v4 / 0x2200 << 8 >> 0xc;
    *(s32 *) ((u8 *) &sp0) = v4;
    *(s32 *) ((u8 *) &sp0 + 8) = v3;
    *(s32 *) ((u8 *) &data_020bd508 + 8) = v3 / 0x1980 * 0xc0 >> 0xc;
    *(s32 *) ((u8 *) &data_020bd508 + 0xc) = 1;
    *(s32 *) ((u8 *) v1 + 0xe44) = 6;
    return 0;
}

struct Unkov003_021024f0Z {
    /* 000 */ s32 pad_00[913];
    /* e44 */ s32 mUnk_e44;
    /* e48 */ s32 pad_e48[2];
    /* e50 */ s32 mUnk_e50;
};

s32 func_ov003_021024f0(s32 *a0) {
    s32 v1;
    struct Unkov003_021024f0Z *v2;

    v1 = *a0;
    v2 = (Unkov003_021024f0Z *) (data_ov003_02123148);
    v2->mUnk_e50 = 0x1a;
    data_020bd518 = v1;
    v2->mUnk_e44 = 6;
    return 0;
}

struct Unk020bd32c_32 {
    /* 00 */ struct Unkov026_020df464_5 *mUnk_00;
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

struct Unkov002_020d4140F_5 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140G_5 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_5 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_5 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_5 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140F_5 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140G_5 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_5 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_5 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_5 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_4 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_5 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_5 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_5 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_5 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

s32 func_ov003_02102524(void) {
    return (u32) ((*(struct Unk020bd32c_32 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f &
           0xff;
}

s32 func_ov003_02102548(struct Unkov003_02102e28 *a0) {
    func_ov003_0210579c((s32) &data_ov003_02123148->mUnk_1fd0, (s8 *) a0->mUnk_00);
    return 0;
}

s32 func_ov003_02102570(struct Unkov003_02102e28 *a0) {
    func_ov003_021057f0((s32) &data_ov003_02123148->mUnk_1fd0, (s8 *) a0->mUnk_00);
    return 0;
}

s32 func_ov003_02102598(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_08;
    v2 = data_0209cb44[((u16) ((v1 << 0x10) / 0x168) >> 4) * 2];
    v3 = a0->mUnk_04;
    return a0->mUnk_00 + (s32) (((s64) v2 * v3 + 0x800) >> 12);
}

s32 func_ov003_021025fc(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_08;
    v2 = data_0209cb44[((u16) ((v1 << 0x10) / 0x168) >> 4 << 1) + 1];
    v3 = a0->mUnk_04;
    return a0->mUnk_00 + (s32) (((s64) v2 * v3 + 0x800) >> 12);
}

s32 func_ov003_02102668(struct Unkov003_02102e28 *a0) {
    func_0200e724((struct Unk0200e724Z *) &data_ov003_02123148->mUnk_e08, a0->mUnk_00, -1, 5, 0, 0, 0, 0, 0, 0);
    return 0;
}

struct Unkov003_021026bcZ {
    /* 000 */ s32 pad_00[913];
    /* e44 */ s32 mUnk_e44;
};

s32 func_ov003_021026bc(void) {
    (*(struct Unkov003_021026bcZ **) &data_ov003_02123148)->mUnk_e44 = 3;
    return 0;
}

s32 func_ov003_021026d8(void) {
    return data_ov003_02123148->mUnk_e44 == 3;
}

struct Unkov003_021026f8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_02107494_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[0x8];
};

struct Unkov003_02126550_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov003_02107494_7 mUnk_1c;
    /* 2c */ u8 pad_2c[0x5c];
};

// non-matching: regs, order: 15 words differ (first +0x10)
s32 func_ov003_021026f8(struct Unkov003_021026f8 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_0c << 0xc;
    v2 = a0->mUnk_10 << 0xc;
    ((s32(*)(...)) func_ov003_02116774)(data_ov003_02126550, (u16) a0->mUnk_00, -1, (u16) a0->mUnk_04, a0->mUnk_08, v1,
                                        v2, v1, v2);
    return 0;
}

s32 func_ov003_02102758(struct Unkov003_02102e28 *a0) {
    struct Unk02026704Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_02115828Y *v5;

    v1 = (struct Unk02026704Y *) a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    v5 = (struct Unkov003_02115828Y *) &data_ov003_02123148->mUnk_1f70;
    if (v5 != 0) {
        func_ov003_02115828(v5, v1, v2, v3, v4);
    }
    return 0;
}

s32 func_ov003_02102794(void) {
    if (&data_ov003_02123148->mUnk_1f70 != 0) {
        func_ov003_02115914();
    }
    return 0;
}

s32 func_ov003_021027bc(void) {
    if (&data_ov003_02123148->mUnk_1f70 != 0) {
        func_ov003_02115958();
    }
    return 0;
}

s32 func_ov003_021027e4(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_02115754 *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = (struct Unkov003_02115754 *) &data_ov003_02123148->mUnk_1f70;
    if (v3 != 0) {
        func_ov003_02115754(v3, v1, v2);
    }
    return 0;
}

s32 func_ov003_02102814(s32 *a0) {
    if (*a0 != 0) {
        func_020266bc(&data_020b6468, 0xef, -1);
    } else {
        func_020266dc(&data_020b6468, 0xef, -1);
    }
    return 0;
}

s32 func_ov003_02102850(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_0210f194 *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = data_ov003_02123148->mUnk_e54;
    if (v4 != 0) {
        func_ov003_0210f194(v4, v1, v2, v3);
    }
    return 0;
}

s32 func_ov003_0210287c(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210f194 *v2;

    v1 = a0->mUnk_00 << 0xc;
    v2 = data_ov003_02123148->mUnk_e54;
    if (v2 != 0) {
        v2->mUnk_28 = v1;
    }
    return 0;
}

s32 func_ov003_021028a4(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210f194 *v2;

    v1 = a0->mUnk_00 << 0xc;
    v2 = data_ov003_02123148->mUnk_e54;
    if (v2 != 0) {
        v2->mUnk_2c = v1;
    }
    return 0;
}

s32 func_ov003_021028cc(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210f194 *v2;

    v1 = a0->mUnk_00 << 0xc;
    v2 = data_ov003_02123148->mUnk_e54;
    if (v2 != 0) {
        v2->mUnk_30 = v1;
    }
    return 0;
}

s32 func_ov003_021028f4(void) {
    struct Unkov003_0210f194 *v1;

    v1 = data_ov003_02123148->mUnk_e54;
    if (v1 != 0) {
        v1->mUnk_48 |= 1;
    }
    return 0;
}

s32 func_ov003_0210291c(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_0210291cZ b0;

    v1 = data_ov003_0211c9c0[a0->mUnk_00];
    v2 = func_02023648(&data_020b6468, v1);
    v3 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v3;
    func_02025dfc((struct Unk020b6468_2 *) &data_020b6468, v1, v2, (void *) &b0);
    func_02025e2c(&data_020b6468, v1, v2, 0xb01);
    return 0;
}

struct Unkov003_02102998Z {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_02102998(s32 *a0) {
    struct Unkov003_02102998Z *v1;
    s32 v3;

    v1 = (Unkov003_02102998Z *) (data_ov003_02123148);
    v3 = *a0 != 0 ? v1->mUnk_e48 | 4 : v1->mUnk_e48 & ~4;
    v1->mUnk_e48 = v3;
    return 0;
}

s32 func_ov003_021029c4(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v1 < 0xa) {
        data_ov003_02126568[v1].mUnk_00 = v2;
    }
    return 0;
}

static inline void func_ov003_021029f0_inline(struct Unkov003_02122cd8 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 &= ~0xe;
    a0->mUnk_58 = a1;
    a0->mUnk_5c = a2;
    a0->mUnk_60 = a3;
}

static inline void func_ov003_021029f0_inline_j(struct Unkov003_02122cd8 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 &= ~0xe;
    a0->mUnk_58 = a1;
    a0->mUnk_5c = a2;
    a0->mUnk_60 = a3;
}

// non-matching: regs, order: ldr r8 [r0] then ldmib r0 {r5,ip} vs ldr r4 [r0, #8] then ldm r0 {r2,r7}; str
// [data_ov003_02122df4] then str [data_ov003_02122df4, #0x58] vs ldr of both before str [data_ov003_02122df4, #0x5c]
s32 func_ov003_021029f0(s32 *a0) {
    s32 v1 = (a0[0] << 0x10) / 0x168;
    s32 v2 = (a0[1] << 0x10) / 0x168;
    s32 v3 = (a0[2] << 0x10) / 0x168;

    func_ov003_021029f0_inline_j(&data_ov003_02122df4, v1, v2, v3);
    func_ov003_021029f0_inline_j(&data_ov003_0212302c, v1, 0, v3);
    return 0;
}

s32 func_ov003_02102a88(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_02102a88Z b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    if (v1 == 0) {
        v4 = func_02023648(&data_020b6468, 0xf3);
        func_02025dfc((struct Unk020b6468_2 *) &data_020b6468, 0xf3, v4, (void *) &b0);
        func_02025e2c(&data_020b6468, 0xf3, v4, v3);
    }
    return 0;
}

s32 func_ov003_02102afc(s32 *a0) {
    func_0201df40((struct Unk0201df40 *) &data_020b4da4, *a0);
    return 0;
}

void func_ov003_02102b18(void) {
    func_0201df68(&data_020b4da4);
}

s32 func_ov003_02102b2c(void) {
    func_0201df70(&data_020b4da4);
    return 0;
}

s32 func_ov003_02102b44(struct Unkov003_02102e28 *a0) {
    func_ov003_021009ec(data_ov003_02122cd8, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov003_02102b60(void) {
    return data_ov003_02122cd8[0].mUnk_20 != 0;
}

s32 func_ov003_02102b7c(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_0211c94c *v4;
    struct Unkov003_0210bcb4 *v5;
    struct Unkov003_0210f194 *v6;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = data_ov003_02123148;
    v5 = (struct Unkov003_0210bcb4 *) &v4->mUnk_d24;
    if (v5 != 0) {
        func_ov003_02102180(&v5->mUnk_5c, v1, v2, v3);
    }
    v6 = v4->mUnk_e54;
    if (v6 != 0) {
        func_ov003_02102180(&v6->mUnk_4c, v1, v2, v3);
    }
    func_02028af4((UnkStruct_020287f4 *) &data_020b6468, v2, v3);
    return 0;
}

struct Unkov003_02102becZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02102becY {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[30];
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
};

struct Unkov003_02102becX {
    /* 000 */ s32 pad_00[917];
    /* e54 */ struct Unkov003_02102becY *mUnk_e54;
};

// non-matching: regs: 2 words differ (first +0x24)
void func_ov003_02102bec(struct Unkov003_02102becZ *a0) {
    struct Unkov003_02102becY *v1;
    s32 v2;
    s32 v3;

    v2 = a0->mUnk_00;
    v3 = a0->mUnk_04;
    v1 = (Unkov003_02102becY *) (data_ov003_02123148->mUnk_e54);
    v1->mUnk_ac = 0;
    v1->mUnk_b0 = v3;
    v1->mUnk_b4 = v1->mUnk_30;
    v1->mUnk_b8 = v2 * 0x1000;
}

s32 func_ov003_02102c24(void) {
    return data_ov003_02123148->mUnk_e54->mUnk_b0;
}

struct Unkov003_02102c3cZ {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_02102c3c(void) {
    struct Unkov003_02102c3cZ *v1;

    v1 = (Unkov003_02102c3cZ *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~8;
    return 0;
}

struct Unkov003_02102c5cZ {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_02102c5c(void) {
    struct Unkov003_02102c5cZ *v1;

    v1 = (Unkov003_02102c5cZ *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x10;
    return 0;
}

struct Unkov003_02102c7cZ {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_02102c7c(void) {
    struct Unkov003_02102c7cZ *v1;

    v1 = (Unkov003_02102c7cZ *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x20;
    return 0;
}

struct Unkov003_02102c9cZ {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_02102c9c(void) {
    struct Unkov003_02102c9cZ *v1;

    v1 = (Unkov003_02102c9cZ *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 8;
    return 0;
}

struct Unkov003_02102cbcZ {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_02102cbc(void) {
    struct Unkov003_02102cbcZ *v1;

    v1 = (Unkov003_02102cbcZ *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 0x10;
    return 0;
}

struct Unkov003_02102cdcZ {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_02102cdc(void) {
    struct Unkov003_02102cdcZ *v1;

    v1 = (Unkov003_02102cdcZ *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 0x20;
    return 0;
}

struct Unkov003_02102cfcZ {
    /* 0000 */ s32 pad_00[914];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 pad_e4c[1293];
    /* 2280 */ s32 mUnk_2280;
};

s32 func_ov003_02102cfc(s32 *a0) {
    struct Unkov003_02102cfcZ *v1;
    s32 v2;

    v2 = *a0;
    v1 = (Unkov003_02102cfcZ *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 0x40;
    v1->mUnk_2280 = v2;
    return 0;
}

struct Unkov003_02102d28Z {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_02102d28(void) {
    struct Unkov003_02102d28Z *v1;

    v1 = (Unkov003_02102d28Z *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x40;
    return 0;
}

struct Unkov003_02102f1cB_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_24 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_23 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_24 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02102180_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x20];
    /* 30 */ u8 mUnk_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102b7cB_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_15 mUnk_5c;
};

struct Unkov003_02101e2c_16 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02113f94B_14 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c_16 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_14 mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_23 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_14 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B_14 mUnk_274;
};

struct Unkov003_02100a38_12 {
    /* 0000 */ u8 mUnk_00[0x18];
    /* 0018 */ struct Unkov003_0210d198_14 mUnk_18;
    /* 1f6c */ u8 pad_1f6c[0x2bc];
    /* 2228 */ struct Unkov003_0212653c *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x80];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 mUnk_2308;
    /* 230c */ s32 mUnk_230c;
    /* 2310 */ struct Unkov003_02102f1cB_13 mUnk_2310[4];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ u8 pad_2338[0x78];
    /* 23b0 */ struct Unkov003_02116990B *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ u8 pad_23d0[0xac];
    /* 247c */ s32 mUnk_247c;
};

struct Unkov003_02102d48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size: 16 bytes smaller (0x54 vs 0x64); 6 words differ (first +0x0)
s32 func_ov003_02102d48(struct Unkov003_02102d48 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_02100a38_12 *v7;

    struct R6Pair { s32 x; s32 y; };
    v1 = a0->mUnk_00 << 0xc;
    v2 = a0->mUnk_04 << 0xc;
    if (v1 < 0) {
        R6Pair rp = *(R6Pair *) &(*(struct Unk020bd508_4 *) &data_020bd508).mUnk_04;
        v1 = rp.x << 0xc;
        v2 = rp.y << 0xc;
    }
    v7 = (Unkov003_02100a38_12 *) ((*(struct Unkov003_02123148_13 *) &data_ov003_02123148).mUnk_00);
    v7->mUnk_2308 = v1 - 0x8000;
    v7->mUnk_230c = v2 - 0x8000;
    return 0;
}

s32 func_ov003_02102dac(s32 *a0) {
    func_0205db50(&data_020bd32c, *a0 & 0xff);
    return 0;
}

s32 func_ov003_02102dcc(s32 *a0) {
    s32 v1;
    Unk020bd32c *v2;
    s32 v3;

    v1 = *a0 & 0xff;
    v2 = &data_020bd32c;
    for (v3 = 0; v3 < func_0205dd9c(v2); v3++) {
        if (v1 == func_0205de10(v2, v3)) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_02102e28(struct Unkov003_02102e28 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    data_ov003_02126550[0].mUnk_08 = a0->mUnk_00;
    data_ov003_02126550[0].mUnk_0c = v1;
    return 0;
}

struct Unkov003_02102e44Z {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};


s32 func_ov003_02102e44(s32 *a0) {
    struct Unkov003_02102e44Z *v1;

    func_02063814((struct Unk02063814Z *) ((u8 *) &data_020c15a8), *a0);
    v1 = (*(struct Unkov003_02102e44Z **) &data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 0x800;
    return 0;
}

struct Unkov003_02102e78Z {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

s32 func_ov003_02102e78(void) {
    struct Unkov003_02102e78Z *v1;

    v1 = (Unkov003_02102e78Z *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x400;
    return 0;
}

s32 func_ov003_02102e98(s32 *a0) {
    data_ov003_02126550[0].mUnk_10 = *a0;
    return 0;
}

s32 func_ov003_02102eb0(void) {
    return (data_ov003_02123148->mUnk_e48 & 0x2000) != 0;
}

struct Unkov003_0211e230_35 {
    /* 00 */ struct Unkov003_020de054_16 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unk0200b95c_20 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_18 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_20 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_18 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_18 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e53e0_18 {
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

struct Unkov003_02117438D_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438B_17 {
    /* 00 */ struct Unkov003_02117438D_17 mUnk_00[8];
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

struct Unkov003_020df1a8B_16 {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e43ec_17 {
    /* 000 */ struct Unkov003_020e43ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020d43e4_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6c58_20 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_20 {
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
    /* 1e4 */ struct Unkov003_020e6c58_20 mUnk_1e4;
};

struct Unkov003_020de054_16 {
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
    /* 0098 */ struct Unkov003_02117438B_17 mUnk_98;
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
    /* 0164 */ struct Unkov003_020d43e4_17 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020e53e0_18 mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020df1a8B_16 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ struct Unkov003_020e94a0_18 mUnk_273c;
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
    /* 3764 */ struct Unkov003_020e43ec_17 mUnk_3764;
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
    /* 4088 */ struct Unkov003_020e6f5c_20 mUnk_4088;
    /* 428c */ struct Unkov003_020e6f5c_20 mUnk_428c;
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

s32 func_ov003_02102ed0(void) {
    struct Unkov003_020de054_16 *v3;
    s32 v1;
    struct Unkov003_0211e230_35 *v2;

    v1 = 0;
    v2 = (Unkov003_0211e230_35 *) (data_ov003_0211e230);
    while (TRUE) {
        v3 = v2->mUnk_00[v1];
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
    return v3->mUnk_170.mUnk_08 != 0;
}

s32 func_ov003_02102f1c(struct Unkov003_02102e28 *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_0211c94c *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04 - 5 << 0xc;
    v3 = a0->mUnk_08 - 5 << 0xc;
    v4 = data_ov003_02123148;
    if (v1 < 4) {
        v4->mUnk_2310[v1][0] = v2;
        v4->mUnk_2310[v1][1] = v3;
    }
    return 0;
}

s32 func_ov003_02102f64(struct Unkov003_02102e28 *a0) {
    func_ov003_02101d48(data_ov003_02123148, a0->mUnk_00);
    return 0;
}

s32 func_ov003_02102f88(struct Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;
    struct Vec3 b0;

    v1 = a0->mUnk_0c;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = v2->mUnk_1dc.z;
        func_ov003_02111408((struct Unkov003_0210a16c_6 *) v2, (struct Unkov003_02111408 *) &b0, v1);
    }
    return 0;
}

struct Unkov003_02110478_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_20 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_20 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_20 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_20 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_20 mUnk_04;
};

struct Unk02072638_18 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_13 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_18 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_20 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_13 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_13 mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210dfd4D_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_13 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_13 mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210dfd4B_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_13 {
    /* 000 */ struct Unkov003_0210a16cB *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B_16 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ struct Unkov003_0210acc8_13 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_12 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4_13 mUnk_b3c;
};

struct Unkov003_02102fe0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_02102fe0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_02102fe0(struct Unkov003_02102fe0 *a0) {
    s32 v1;
    struct Unkov003_0210a16c_13 *v2;
    struct Unkov003_02102fe0Z sp0;

    v1 = a0->mUnk_10;
    v2 = (struct Unkov003_0210a16c_13 *) func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        if ((v2->mUnk_1e8 & 1) != 0) {
            sp0.mUnk_00 = (a0->mUnk_04 << 0xc) - 0x80000;
            sp0.mUnk_04 = 0x60000 - (a0->mUnk_08 << 0xc);
        } else {
            sp0.mUnk_00 = (a0->mUnk_04 << 0xc);
            sp0.mUnk_04 = a0->mUnk_08 << 0xc;
        }
        sp0.mUnk_08 = -(a0->mUnk_0c << 0xc);
        func_ov003_02111408((struct Unkov003_0210a16c_6 *) v2, (struct Unkov003_02111408 *) &sp0, v1);
    }
    return 0;
}

s32 func_ov003_02103068(struct Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_0210a16c *v3;
    struct Vec3 b0;

    v1 = a0->mUnk_0c << 0xc;
    v2 = a0->mUnk_10;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = v3->mUnk_1dc.z;
        func_ov003_02111480(v3, &b0, v1, v2);
    }
    return 0;
}
