#include "ov003/code_020d18d8.h"
#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201c47c.h"
#include "main/code_02022000.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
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
#include "main/code_020646d4.h"
#include "code_02094ec4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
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
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020fde3c.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020fd768.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_02104a44.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_020218b4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f3408.h"
#include "main/code_02060010.h"
#include "main/code_0201d73c.h"
#include "main/code_0205ea50.h"
#include "array_delete.h"
#include "main/code_02001000.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_02053fac.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "main/code_0201c000.h"
#include "ov003/code_020deddc.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_02119a50.h"
#include "ov003/code_02105c30.h"
#include "code_020792f0.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0205aab0.h"
#include "main/code_0200148c.h"
#include "ov003/code_021198c8.h"

// non-matching: order

struct Unkov003_020e45d8 *data_ov003_0211e230;

class CCaptureCommandManage *data_ov003_0211e234;

void func_ov003_020d18d8(struct Unkov003_020d18d8 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    func_ov003_020d19c8(a0);
    switch (a1) {
        case 0:
            a0->mUnk_0c[0] = 0;
            a0->mUnk_0c[1] = 0x8000;
            a0->mUnk_0c[2] = 0;
            break;
        case 1:
            a0->mUnk_0c[0] = 0;
            a0->mUnk_0c[1] = 0x8000;
            a0->mUnk_0c[2] = 0;
            break;
        case 2:
            a0->mUnk_0c[0] = 0x2000;
            a0->mUnk_0c[1] = 0x6000;
            a0->mUnk_0c[2] = 0;
            break;
        case 3:
            a0->mUnk_0c[0] = 0x2000;
            a0->mUnk_0c[1] = 0x4000;
            a0->mUnk_0c[2] = 0x2000;
            break;
        case 4:
            a0->mUnk_0c[0] = 0;
            a0->mUnk_0c[1] = 0x4000;
            a0->mUnk_0c[2] = 0x4000;
            break;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = a0->mUnk_0c[v1];
        if (v2 != 0) {
            a0->mUnk_00[v1] = data_020ab014.func_0200c14c(v2, 0, 1);
        }
    }
}

void func_ov003_020d19c8(struct Unkov003_020d18d8 *a0) {
    for (s32 i = 0; i < 3; i++) {
        if (a0->mUnk_00[i] != 0) {
            data_020ab014.func_0200c37c(a0->mUnk_00[i]);
            a0->mUnk_00[i] = 0;
        }
        a0->mUnk_0c[i] = 0;
    }
}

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
    func_ov003_020d18d8(a0, a1->mUnk_22);
    func_02053168((struct Unk02053168 *) v1, (struct Unk02053168D *) a0->mUnk_00[0],
                  (struct Unk02053168D *) a0->mUnk_00[1], (struct Unk02053168D *) a0->mUnk_00[2]);
}

Unkov003_0211e134::Unkov003_0211e134() {
    mUnk_e4 = 0;
    mUnk_e8 = 0;
}

Unkov003_0211e134::~Unkov003_0211e134() {
    func_ov003_020d1ac4(this);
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

void func_ov003_020d1ac4(struct Unkov003_0211e134 *a0) {
    s32 v5;
    s32 v4;
    struct Unkov003_0211e14c *v3;
    s32 v2;
    struct Unkov003_020d18d8 *v1;

    func_ov003_020d19c8(&a0->mUnk_6c);
    v1 = a0->mUnk_84;
    v2 = 0;
    do {
        func_ov003_020d19c8(v1);
        v2++;
        v1++;
    } while (v2 < 4);
    func_ov003_020d188c(&a0->mUnk_00);
    func_ov003_020d188c(&a0->mUnk_0c);
    v3 = a0->mUnk_18;
    v4 = 0;
    do {
        func_ov003_020d188c(v3);
        v4++;
        v3++;
    } while (v4 < 7);
    if ((a0->mUnk_e4 & 1) != 0) {
        data_020aa0c8.func_02000f98(3);
        v5 = a0->mUnk_e8;
        if (v5 != 0) {
            func_02001124((void *) v5);
            a0->mUnk_e8 = 0;
        }
    }
    a0->mUnk_e4 = 0;
}

void func_ov003_020d1b64(struct Unkov003_0211e134 *a0) {
    func_ov003_020d185c(&a0->mUnk_00, 0x32000);
    a0->mUnk_00.mUnk_08 = data_020ab014.func_0200c14c(0x4000, 0, 1);
}

void func_ov003_020d1b94(struct Unkov003_0211e134 *a0) {
    s32 v2;
    struct Unkov003_0211e14c *v1;

    v1 = a0->mUnk_18;
    v2 = 0;
    do {
        func_ov003_020d185c(v1, 0x7800);
        v2++;
        v1++;
    } while (v2 < 7);
    a0->mUnk_0c.mUnk_08 = data_020ab014.func_0200c14c(0x4000, 0, 1);
}

void Unkov003_0211e134::func_ov003_020d1be4(s32 a1) {
    s32 v3;

    func_ov003_020d1b94(this);
    mUnk_ec = 0x19800;
    if (a1 != 0) {
        func_ov003_020d1b64(this);
        mUnk_ec = mUnk_ec + 0x18000;
    }
    mUnk_e4 = mUnk_e4 | 1;
    mUnk_e8 = (s32) func_020010ec(mUnk_ec, 4);
    data_020aa0c8.func_02000f64(3, (mUnk_e8 + 0xf) & ~0xf, mUnk_ec - 0x10);
    data_020aa0c8.func_02001068();
    func_ov003_020d18d8(&mUnk_6c, 3);
    if (a1 == 0) {
        return;
    }
    struct Unkov003_020d18d8 *v2 = mUnk_84;
    v3 = 0;
    do {
        func_ov003_020d18d8(v2, 3);
        v3++;
        v2++;
    } while (v3 < 4);
}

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

struct Unkov003_020edb9c;

struct Unkov003_020d2644Z {
    /* 00 */ s32 pad_00[3];
};

struct Unkov003_020d2644Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ struct Unkov003_020d2644Z mUnk_20;
};

extern u8 data_ov003_0211aa88[];
extern "C" s32 _ZN15CCapturePokemonD1Ev(...);

s32 func_ov003_020d3208(...);

typedef s32 (*FN)(...);
extern u8 data_ov003_0211e514[];

struct Unkov003_020d4774E {
    u8 mUnk_00[0x5d4];
};

struct Unkov003_020d4774 {
    /* 0000 */ struct Unkov003_020d4774E mUnk_00[3];
    /* 117c */ CActor mUnk_117c;
    /* 1350 */ CActor mUnk_1350;
    /* 1524 */ u8 pad_1524[0x8];
    /* 152c */ s32 mUnk_152c;
};

Unkov003_0211e134 data_ov003_0211e134;
