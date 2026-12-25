#include "ov003/code_020d18d8.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0201c47c.h"
#include "main/code_02022000.h"
#include "main/code_0204123c.h"
#include "main/code_02041f14.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "main/code_02063a0c.h"
#include "main/code_020652dc.h"
#include "code_02094ec4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f8eac.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020fde3c.h"
#include "ov003/code_020fe0e8.h"

Unk020c20cc data_ov003_0211c610[27] = {
    (Unk020c20cc) func_ov003_020fe01c,
    (Unk020c20cc) func_ov003_020fe038,
    (Unk020c20cc) func_ov003_020fe064,
    (Unk020c20cc) func_ov003_020fe094,
    (Unk020c20cc) func_ov003_020fe0c4,
    (Unk020c20cc) func_ov003_020fe0e8,
    (Unk020c20cc) func_ov003_020fe188,
    (Unk020c20cc) func_ov003_020fe1a4,
    (Unk020c20cc) func_ov003_020fe1c0,
    (Unk020c20cc) func_ov003_020fe1dc,
    (Unk020c20cc) func_ov003_020fe1f8,
    (Unk020c20cc) func_ov003_020fe224,
    (Unk020c20cc) func_ov003_020fe250,
    (Unk020c20cc) func_ov003_020fe268,
    (Unk020c20cc) func_ov003_020fe288,
    (Unk020c20cc) func_ov003_020fe2a4,
    (Unk020c20cc) func_ov003_020fe2b8,
    (Unk020c20cc) func_ov003_020fe310,
    (Unk020c20cc) func_ov003_020fe354,
    (Unk020c20cc) func_ov003_020fe370,
    (Unk020c20cc) func_ov003_020fe3bc,
    (Unk020c20cc) func_ov003_020fe3d8,
    (Unk020c20cc) func_ov003_020fe3f4,
    (Unk020c20cc) func_ov003_020fe410,
    (Unk020c20cc) func_ov003_020fe42c,
    (Unk020c20cc) func_ov003_020fe48c,
    NULL,
};

u8 data_ov003_0211a870[8] = "Init";
u8 data_ov003_0211a89c[48] = {0x60, 1, 0, 1, 0xff, 0xff, 0xff, 0xff, 0x45, 0, 0, 0, 0x6f, 1, 0, 1, 7, 0, 0, 0, 0x45, 0, 0, 0, 0xae, 0x1a, 0, 0, 0xff, 0, 0, 0, 0x4c, 0, 0, 0, 0x1a, 7, 0, 0, 0x9b, 4, 0, 0, 0x4c, 0, 0, 0};
u8 data_ov003_0211a8cc[72] = {0xda, 0x18, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xfe, 0x18, 0, 0, 0xff, 0, 0, 0, 0x45, 0, 0, 0, 0x63, 1, 0, 1, 1, 0, 0, 0, 0x45, 0, 0, 0, 0x64, 1, 0, 1, 1, 0, 0, 0, 0x45, 0, 0, 0, 0x21, 0x19, 0, 0, 1, 0, 0, 0, 0x65, 0, 0, 0, 0x7c, 0x19, 0, 0, 1, 0, 0, 0, 0x65, 0, 0, 0};
u8 data_ov003_0211a914[276] = {0xe2, 0x18, 0, 0, 0xff, 0, 0, 0, 0x45, 0, 0, 0, 0xdf, 0x18, 0, 0, 0xff, 0, 0, 0, 0x45, 0, 0, 0, 0xd9, 0x18, 0, 0, 0xff, 0, 0, 0, 0x45, 0, 0, 0, 0xdc, 0x18, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xdd, 0x18, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xfb, 0x18, 0, 0, 0x1f, 0, 0, 0, 0x45, 0, 0, 0, 0xfd, 0x18, 0, 0, 0xf, 0, 0, 0, 0x45, 0, 0, 0, 0xff, 0x18, 0, 0, 0xff, 0, 0, 0, 0x65, 0, 0, 0, 0xe0, 0x18, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xd5, 0x18, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xd6, 0x18, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xd8, 0x18, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xf3, 0x18, 0, 0, 7, 0, 0, 0, 0x45, 0, 0, 0, 0x6d, 1, 0, 1, 3, 0, 0, 0, 0x45, 0, 0, 0, 0x61, 1, 0, 1, 0xff, 0xff, 0xff, 0xff, 0x45, 0, 0, 0, 0xf9, 0x18, 0, 0, 0xff, 0xff, 0xff, 0xff, 0x65, 0, 0, 0, 0x62, 1, 0, 1, 0xf, 0, 0, 0, 0x45, 0, 0, 0, 0xe3, 0x18, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xc9, 0x19, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xe1, 0x18, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xe4, 0x18, 0, 0, 1, 0, 0, 0, 0x65, 0, 0, 0, 0xe, 0x19, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0, 0xf, 0x19, 0, 0, 1, 0, 0, 0, 0x45, 0, 0, 0};
s8 data_ov003_0211aa9c[8] = "init";
u8 data_ov003_0211aaa4[8] = "main";

void func_ov003_020d18d8(struct Unkov003_020d18d8Z *a0, s32 a1) {
    s32 v1;
    s32 v2;

    func_ov003_020d19c8((struct Unkov003_020d19c8Z *) a0);
    switch (a1) {
        case 0:
            a0->mUnk_0c[0] = 0;
            a0->mUnk_10 = 0x8000;
            a0->mUnk_14 = 0;
            break;
        case 1:
            a0->mUnk_0c[0] = 0;
            a0->mUnk_10 = 0x8000;
            a0->mUnk_14 = 0;
            break;
        case 2:
            a0->mUnk_0c[0] = 0x2000;
            a0->mUnk_10 = 0x6000;
            a0->mUnk_14 = 0;
            break;
        case 3:
            a0->mUnk_0c[0] = 0x2000;
            a0->mUnk_10 = 0x4000;
            a0->mUnk_14 = 0x2000;
            break;
        case 4:
            a0->mUnk_0c[0] = 0;
            a0->mUnk_10 = 0x4000;
            a0->mUnk_14 = 0x4000;
            break;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = a0->mUnk_0c[v1];
        if (v2 != 0) {
            a0->mUnk_00[v1] = func_0200c14c(&data_020ab014, v2, 0, 1);
        }
    }
}

void func_ov003_020d19c8(struct Unkov003_020d19c8Z *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 *v3;

    v1 = 0;
    do {
        v2 = a0->mUnk_00[v1];
        if (v2 != 0) {
            func_0200c37c((struct Unk020ab014 *) ((u8 *) &data_020ab014), v2);
            a0->mUnk_00[v1] = 0;
        }
        v3 = &a0->mUnk_00[v1];
        v1++;
        *(s32 *) ((u8 *) v3 + 0xc) = 0;
    } while (v1 < 3);
}

struct Unkov003_020d18d8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_020d1a14 {
    /* 000 */ u8 pad_00[0x22];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 pad_23[0x161];
    /* 184 */ struct Unkov003_020d1a14 *mUnk_184;
};


void func_ov003_020d1a14(struct Unkov003_020d18d8 *a0, struct Unkov003_020d1a14 *a1) {
    struct Unkov003_020d1a14 *v1;

    v1 = a1;
    if (!v1 || !((a1 = v1->mUnk_184))) {
        return;
    }
    func_ov003_020d18d8((struct Unkov003_020d18d8Z *) a0, a1->mUnk_22);
    func_02053168((struct Unk02053168 *) v1, (struct Unk02053168B *) a0->mUnk_00, (struct Unk02053168C *) a0->mUnk_04, (struct Unk02053168D *) a0->mUnk_08);
}

Unkov003_020d1a44::Unkov003_020d1a44() {
    mUnk_e4 = 0;
    mUnk_e8 = 0;
}

Unkov003_020d1a44::~Unkov003_020d1a44() {
    func_ov003_020d1ac4((struct Unkov003_020d188c *) this);
}

void func_ov003_020d1a68(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 z9;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a0 + (v1 << 2);
        *(s32 *) ((u8 *) v3 + 0x6c) = v2;
        v1++;
        *(s32 *) ((u8 *) v3 + 0x78) = v2;
    } while (v1 < 3);
    do {
        v4 = 0;
        do {
            z9 = 0;
            v5 = a0 + (v4 << 2);
            *(s32 *) ((u8 *) v5 + 0x84) = z9;
            v4++;
            *(s32 *) ((u8 *) v5 + 0x90) = z9;
        } while (v4 < 3);
        v2++;
        a0 += 0x18;
    } while (v2 < 4);
}

void func_ov003_020d1ac4(struct Unkov003_020d188c *a0) {
    void *v5;
    s32 v4;
    struct Unkov003_020d1ac4 *v3;
    s32 v2;
    struct Unkov003_020d1ac4B *v1;

    func_ov003_020d19c8((struct Unkov003_020d19c8Z *) a0->mUnk_6c);
    v1 = &a0->mUnk_84;
    v2 = 0;
    do {
        func_ov003_020d19c8((struct Unkov003_020d19c8Z *) v1);
        v2++;
        v1++;
    } while (v2 < 4);
    func_ov003_020d188c(a0);
    func_ov003_020d188c((struct Unkov003_020d188c *) a0->mUnk_0c);
    v3 = &a0->mUnk_18;
    v4 = 0;
    do {
        func_ov003_020d188c((struct Unkov003_020d188c *) v3);
        v4++;
        v3++;
    } while (v4 < 7);
    if ((a0->mUnk_e4 & 1) != 0) {
        func_02000f98((struct Unk020aa0c8 *) &data_020aa0c8, 3);
        v5 = a0->mUnk_e8;
        if (v5 != 0) {
            func_02001124(v5);
            a0->mUnk_e8 = 0;
        }
    }
    a0->mUnk_e4 = 0;
}

void func_ov003_020d1b64(struct Unkov003_020d1b64Z *a0) {
    func_ov003_020d185c((struct Unkov003_020d185cZ *) a0, 0x32000);
    a0->mUnk_08 = func_0200c14c(&data_020ab014, 0x4000, 0, 1);
}

void func_ov003_020d1b94(struct Unkov003_020d1b94Y *a0) {
    s32 v2;
    struct Unkov003_020d1b94Z *v1;

    v1 = &a0->mUnk_18;
    v2 = 0;
    do {
        func_ov003_020d185c((struct Unkov003_020d185cZ *) v1, 0x7800);
        v2++;
        v1++;
    } while (v2 < 7);
    a0->mUnk_14 = func_0200c14c(&data_020ab014, 0x4000, 0, 1);
}

struct Unkov003_020d185c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020d1b94 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov003_020d185c mUnk_18;
    /* 24 */ u8 pad_24[0x48];
    /* 6c */ struct Unkov003_020d18d8 mUnk_6c;
    /* 84 */ struct Unkov003_020d18d8 mUnk_84;
    /* 9c */ u8 pad_9c[0x48];
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
    /* ec */ s32 mUnk_ec;
};

struct Unk020aa0c8_3 {
    /* 00 */ s32 mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};


void func_ov003_020d1be4(struct Unkov003_020d1b94 *a0, s32 a1) {
    s32 v3;

    func_ov003_020d1b94((struct Unkov003_020d1b94Y *) a0);
    a0->mUnk_ec = 0x19800;
    if (a1 != 0) {
        func_ov003_020d1b64((struct Unkov003_020d1b64Z *) a0);
        a0->mUnk_ec = a0->mUnk_ec + 0x18000;
    }
    a0->mUnk_e4 = a0->mUnk_e4 | 1;
    a0->mUnk_e8 = (s32) func_020010ec(a0->mUnk_ec, 4);
    func_02000f64(((struct Unk020aa0c8_3 *) &data_020aa0c8), 3, (a0->mUnk_e8 + 0xf) & ~0xf, a0->mUnk_ec - 0x10);
    func_02001068((struct Unk020aa0c8 *) ((struct Unk020aa0c8_3 *) &data_020aa0c8));
    func_ov003_020d18d8((struct Unkov003_020d18d8Z *) &a0->mUnk_6c, 3);
    if (a1 == 0) {
        return;
    }
    struct Unkov003_020d18d8 *v2 = &a0->mUnk_84;
    v3 = 0;
    do {
        func_ov003_020d18d8((struct Unkov003_020d18d8Z *) v2, 3);
        v3++;
        v2++;
    } while (v3 < 4);
}

struct Unkov003_020d1ca0 {
    /* 00 */ struct Unkov003_020d1ca0B *mUnk_00;
    /* 04 */ u8 pad_04[0x4c];
    /* 50 */ s32 mUnk_50;
};

struct Unkov003_0211e4dc_16 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unk02002330_11 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_10 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_10 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_10 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_10 mUnk_6400;
};

struct Unk020aa2d4_10 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_11 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_10 mUnk_26c;
};

struct Unkov003_020d1ca0B {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
};

extern u8 data_ov003_0211a870[];
extern u8 data_ov003_0211aa88[];
extern u8 data_ov003_0211e46c[];
extern u8 data_ov003_0211e4a4[];

void func_ov003_020d1ca0(struct Unkov003_020d1ca0 *a0, s32 a1) {
    a0->mUnk_50 = a1;
    ((UnkVirtuals *) a0)->func_v10();
    func_0200e4f0((struct Unk0200e724Z *) ((struct Unkov003_0211e4dc_16 *) &data_ov003_0211e4dc), 0x80);
    func_0200e4f0((struct Unk0200e724Z *) data_ov003_0211e4a4, 0x40);
    func_0200e4f0((struct Unk0200e724Z *) data_ov003_0211e46c, 8);
    ((UnkStruct_ov003_0211aa30 *) a0)->func_ov003_020d1d38();
    ((UnkVirtuals *) a0)->func_v11();
    func_02002960((*(struct Unk020aa2d4_10 **) &data_020aa2d4), 1, data_ov003_0211aa88, 0xbb, data_ov003_0211a870);
}

void UnkStruct_ov003_0211aa30::func_ov003_020d1d38() {
    UnkStruct_020b617c *v4;
    s32 v5;
    struct Unkov003_020d1d38W *v2 = &data_020b7ab8;
    struct Unkov003_020d1d38T *v3 = &data_020b7ad8;
    s32 v1;

    func_02065930(8, data_ov003_0211c608);
    func_02065930(7, data_ov003_0211c9c8);
    func_02065930(0xf, (u8 *) data_ov003_0211c610);
    func_02065930(0xd, (u8 *) data_020a9498);
    func_02052d50();
    if (!::func_ov003_020d4088((struct Unkov003_020d4088Y *) this)) {
        func_020567d0(&data_020bd2c4);
    }
    func_02041f08((s32 *) data_020b7c78);
    func_02041f14((s32) data_020b7c78, (s32)::func_ov003_020d40cc(this));
    func_ov003_020e9210(data_ov003_0211e658);
    func_ov003_020e921c(data_ov003_0211e658);
    func_02042030(data_020b7ca4);
    func_02042040(data_020b7ca4);
    func_ov003_020d1a68((s32) &data_ov003_0211e134);
    if (::func_ov003_020d40cc(this) != 0) {
        if (func_ov003_020d382c(this) != 0) {
            func_ov003_020d1be4((struct Unkov003_020d1b94 *) &data_ov003_0211e134, 1);
        } else {
            func_ov003_020d1be4((struct Unkov003_020d1b94 *) &data_ov003_0211e134, 0);
        }
    }
    v1 = data_020bd31c != 0;
    if (v1 == 0) {
        func_02057a94(0);
    }
    if (::func_ov003_020d40cc(this) == 0) {
        data_020bd31c->func_02058300(1, (struct UnkStruct_020dad98 *) &data_ov003_0211e4dc, 1);
        func_0205a68c(data_020bd31c, 1);
    } else {
        data_020bd31c->func_02058300(1, (struct UnkStruct_020dad98 *) &data_ov003_0211e4dc, 0);
    }
    func_ov003_020d0958((struct Unkov003_0211df3c_21 *) data_ov003_0211e224.mUnk_10,
                        (struct Unkov003_020d0bac_3 *) this);
    func_ov003_020f8228(data_ov003_0211e224.mUnk_04, data_ov003_0211e4a4);
    if (::func_ov003_020d40cc(this) != 0) {
        if (!::func_ov003_020d4088((struct Unkov003_020d4088Y *) this)) {
            v5 = data_020b797c.mUnk_00;
            if (v5 == 0) {
                v5 = 1;
            }
            data_ov003_02122164 = func_02094f20(v5, 0x3ff8, 8, (s32(*)(...)) func_ov003_020ee5d4,
                                                (s32(*)(...)) _ZN18UnkStruct_020edb9cD1Ev);
            data_ov003_02122160 = v5;
            data_ov003_0211e224.mUnk_08->mUnk_00->mUnk_0c(data_ov003_0211e224.mUnk_08, v5);
        } else {
            data_ov003_0211e224.mUnk_08->mUnk_00->mUnk_0c(data_ov003_0211e224.mUnk_08, 8);
        }
    } else {
        data_ov003_02122164 =
            func_02094f20(1, 0x3ff8, 8, (s32(*)(...)) func_ov003_020ee5d4, (s32(*)(...)) _ZN18UnkStruct_020edb9cD1Ev);
        data_ov003_02122160 = 1;
        data_ov003_0211e224.mUnk_08->mUnk_00->mUnk_0c(data_ov003_0211e224.mUnk_08, 1);
    }
    func_0200ba08((struct Unk0200b91c *) data_020aa7d4);
    func_0200ba08((struct Unk0200b91c *) data_020aabec);
    func_0200910c(&data_020aa770, 0x1000001);
    func_0200910c(&data_020aa770, 0x10000e4);
    if (::func_ov003_020d40cc(this) != 0) {
        func_0201c65c(&data_020b4da4, 1, 2, 1);
    } else {
        struct Unkov003_020f8eacT *v7 = new Unkov003_020f8eacT;
        mUnk_54 = v7;
        func_ov003_020f8eac((struct Unkov003_020f8eacT_2 *) v7);
        UnkStruct_020103f4 *v8 = (UnkStruct_020103f4 *) new UnkStruct_020d5304;
        mUnk_b0 = v8;
        func_ov003_020d5604(v8);
        mUnk_3c = 0;
    }
    mUnk_04 = 0;
    if (::func_ov003_020d40cc(this) != 0) {
        s32 i;
        mUnk_08 = (struct Unkov003_020d32dcZ **) &data_ov003_0211e524;
        (*(struct Unk01ff8050B **) mUnk_08)->mUnk_08(mUnk_08);
        (*(struct Unk01ff8050B **) mUnk_08)->mUnk_0c(mUnk_08);
        func_ov003_020d5c00((struct Unkov003_0211e524 *) mUnk_08, 1);
        v3->mUnk_04 = 1;
        for (i = 0; i < 8; i++) {
            mUnk_8c[i] = 0xffff;
            mUnk_9c[i] = 0xffff;
        }
        mUnk_ac = 0;
    }
    mUnk_b4 = 0;
    mUnk_be = 0xa;
    mUnk_c0 = 0xa;
    mUnk_c2 = 0;
    mUnk_c3 = 0;
    mUnk_c4 = 0;
    mUnk_c5 = 0;
    ((UnkStruct_02062ee0 *) &data_020c15a8)->func_02012fe4();
    if (v2->mUnk_14 > 0) {
        data_020c15a8.func_02063814(v2->mUnk_14 + 0x5e1);
        func_0206394c((s32) &data_020c15a8, data_ov003_0211aa9c);
        func_02063894(&data_020c15a8, data_ov003_0211aaa4);
    }
    mUnk_58 = 0;
    mUnk_5c = 0;
    v4 = &data_020b617c;
    v4->func_02021dc8();
    if (mUnk_2d & 1) {
        v4->func_02021d6c(0xe5);
        v4->func_02021d6c(0x87);
        v4->func_02021d6c(0x7f);
        v4->func_02021d6c(0x8f);
    } else {
        v4->func_02021d6c(0x87);
        v4->func_02021d6c(0x7f);
        v4->func_02021d6c(0x73);
        v4->func_02021d6c(0x8f);
    }
    if (::func_ov003_020d40cc(this) == 0) {
        v4->func_02021d6c(0xd4);
    }
    v4->func_02021c40(0x100);
    if (::func_ov003_020d40cc(this) != 0 || func_ov003_020d40fc(this) == 0) {
        func_ov003_020d351c(this, v2->mUnk_00);
    }
    if (::func_ov003_020d40cc(this) != 0) {
        mUnk_2e = 1;
    }
    mUnk_4e = 0;
    mUnk_2a = 0;
    mUnk_2b = 1;
    mUnk_18 = -1;
}

struct Unkov003_020d2284Z {
    /* 00 */ s32 pad_00[20];
    /* 50 */ s32 (*mUnk_50)(...);
};

struct Unkov003_020d2284Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
};

struct Unkov003_020d2284X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ struct Unkov003_020d2284Y mUnk_10[1];
};

struct Unkov003_020d2284W {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unkov003_020d2284V {
    /* 00 */ s32 pad_00[7];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ struct Unkov003_020d2284W mUnk_20;
};

struct Unkov003_020d2284U {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e;
};

extern u8 data_020b7c78[];

void func_ov003_020d2284(struct Unkov003_020d2284Z **a0) {
    struct Unkov003_020d2284X *v1;
    struct Unkov003_020d2284V *v2;
    u32 v3;
    struct Unkov003_020d2284W *v4;
    u32 v5;
    s32 v6;
    struct Unkov003_020d2284W *v7;
    struct Unkov003_020d2284U *v8;

    v1 = ((struct Unkov003_020d2284X *) &data_020b797c);
    v2 = (Unkov003_020d2284V *) ((*a0)->mUnk_50(a0));
    v3 = data_020b797c.mUnk_00;
    v4 = &v2->mUnk_20;
    v5 = 0;
    v2->mUnk_1c = v3;
    while (v5 < v2->mUnk_1c) {
        v6 = v1->mUnk_10[v5].mUnk_00;
        v7 = &v4[v5];
        v7->mUnk_04 = v6;
        v8 = (struct Unkov003_020d2284U *) func_02041f5c((s32) data_020b7c78, (s32) v6);
        v4[v5].mUnk_00 = v5;
        v7->mUnk_01 = 0;
        v7->mUnk_02 = 0;
        v7->mUnk_06 = v8->mUnk_0e;
        v5 = (v5 + 1) & 0xff;
        v7->mUnk_08 = 0x80;
        v7->mUnk_0a = 0x60;
    }
}

struct Unkov003_020d2320B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

static inline struct Unkov003_020d2320B *func_ov003_020d2320_inline(s32 a) {
    return (struct Unkov003_020d2320B *) (a + 0x13c);
}

struct Unkov003_020d2320 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

void UnkStruct_ov003_0211aa30::func_ov003_020d2320() {
    struct Unkov003_020d2320B *p = func_ov003_020d2320_inline((s32) &data_020b797c);

    func_020586c8((struct Unk020586c8Z *) data_020bd31c);
    func_0205a4dc(data_020bd31c, 0, 0);
    if (p->mUnk_06 & 2) {
        func_0205a6a4((struct Unk020b617c_3 *) data_020bd31c, 1, 0);
    }
    {
        struct UnkStruct_0205a4dc *v1 = data_020bd31c;

        v1->mUnk_1618 = 0;
        func_0205a3a4((struct Unk0205a3a4Z *) v1, 1);
        func_0205a828((struct Unk0205a828_2 *) v1, 0);
    }
    if (::func_ov003_020d40cc(this) == 0) {
        data_020bd31c->mUnk_2228 = 1;
    }
    {
        struct Unkov003_020d2320 *v6 = (struct Unkov003_020d2320 *) &data_020b7b38;

        func_02041e98((struct Unk020419e8Z *) v6, p->mUnk_02);
        v6->mUnk_04 = -0x200;
    }
    if (p->mUnk_04 != 0) {
        func_02022ea0(&data_020b6468, p->mUnk_04, 0x100);
    } else {
        func_02022ea0(&data_020b6468, 4, 0x100);
        data_020b6468.mUnk_7ee = 1;
        data_020b6468.mUnk_7f0 = 0;
    }
    func_02023648(&data_020b6468, 0xa4);
    func_020266dc(&data_020b6468, 0xa4, -1);
    func_02023648(&data_020b6468, 0xa2);
    func_020266dc(&data_020b6468, 0xa2, -1);
    func_02023648(&data_020b6468, 0xa3);
    func_020266dc(&data_020b6468, 0xa3, -1);
    {
        s32 v2 = (s32) &data_ov003_0211e4dc;

        func_0200e9cc((void *) v2, 0x2342, -1, 5, 0, 0, 0, 0, 0, 0);
        func_0200e9cc((void *) v2, 0x2343, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    func_ov003_020d3ff8((s32) this, (struct Unkov003_0211da34 *) data_ov003_0211a914, 0x17);
    if (::func_ov003_020d40cc(this) != 0) {
        func_ov003_020d3ff8((s32) this, (struct Unkov003_0211da34 *) data_ov003_0211a89c, 4);
        func_0200e9cc(data_ov003_0211e46c, 0x2538, 1, 0x45, 0, 0, 0, 0, 0, 0);
        func_020419e8((struct Unk020419e8Z *) ((u8 *) this + 0xcc), 0x1aac, 0x1aad);
        return;
    }
    func_ov003_020d3ff8((s32) this, (struct Unkov003_0211da34 *) data_ov003_0211a8cc, 6);
    if (mUnk_b0 != 0) {
        func_ov003_020d5610((struct Unkov003_020d5610 *) mUnk_b0);
    }
}
