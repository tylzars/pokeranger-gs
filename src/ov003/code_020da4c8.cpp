#include "ov003/code_020da4c8.h"
#include "main/code_02010000.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020db134.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "main/code_02023f64.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d0c58.h"
#include "code_02094ec4.h"
#include "main/code_02055f40.h"
#include "main/code_0206149c.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0201071c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f81fc.h"
#include "ov002/code_0211b408.h"
#include "main/code_02052d68.h"

u16 data_ov003_0211b044[4] = {0x369, 0x36a, 0x36b, 0x36c};

void func_ov003_020da4c8(Unkov003_020da348 *a0, s32 a1) {
    s32 v1;
    struct Unk020031ac b0;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    a0->mUnk_04.func_v2(a1);
    a0->mUnk_1610.func_v2(a1);
    switch (a0->mUnk_00) {
        case 1: {
            s32 v2 = (a0->mUnk_17fc & 2) != 0;
            if (v2 != 0) {
                a0->mUnk_180c = 0;
            }
            if (func_ov003_020da8bc(a0) == 1) {
                ((CCapturePichuSupportBigIcon *) &a0->mUnk_1610)->func_ov003_020dc884();
                a0->mUnk_00 = 2;
                a0->mUnk_17fc |= 0x40;
            }
            break;
        }
        case 2: {
            s32 v3 = (a0->mUnk_1610.mUnk_1d8 & 2) != 0;
            if (v3 == 1) {
                a0->mUnk_00 = 7;
            }
            break;
        }
        case 7: {
            s32 v4 = a0->mUnk_1610.mUnk_1dc == 8;
            if (v4 == 1) {
                a0->mUnk_17fc |= 8;
                a0->mUnk_04.mUnk_1e8 |= 0x10;
                a0->mUnk_04.func_v9(a0->mUnk_1610.func_v11()->mUnk_00, 0xc0000);
                b0.mUnk_00 = 0x80000;
                b0.mUnk_04 = 0x60000;
                func_02013e24((Unk02013b3c *) &a0->mUnk_04.mUnk_f0, 0x40000, 0, 0x2d);
                data_020b617c.func_02021c60(data_ov003_0211e538.mUnk_04->mUnk_06, 0x2d);
                a0->mUnk_04.mUnk_b0.func_020139a0(&b0, 0x2d);
                a0->mUnk_00 = 3;
            }
            break;
        }
        case 3: {
            s32 v5 = (a0->mUnk_1610.mUnk_1d8 & 1) != 0;
            if (v5 == 0) {
                a0->mUnk_17fc &= ~8;
                ((CCapturePichuSupport *) &a0->mUnk_04)->func_ov003_020db394(a0->mUnk_1610.func_v11()->mUnk_00, 0);
                a0->mUnk_00 = 4;
            }
            break;
        }
        case 4: {
            s32 v6 = a0->mUnk_04.mUnk_1e4 != 0;
            if (v6 == 0) {
                a0->mUnk_17fc &= ~0x40;
                a0->mUnk_00 = 1;
            }
            break;
        }
        case 8: {
            s32 v7 = (a0->mUnk_17fc & 8) != 0;
            if (v7 == 1) {
                s32 v8 = (a0->mUnk_1610.mUnk_1d8 & 1) != 0;
                if (v8 == 0) {
                    a0->mUnk_17fc &= ~8;
                    ((CCapturePichuSupport *) &a0->mUnk_04)->func_ov003_020db394(a0->mUnk_1610.func_v11()->mUnk_00, 0);
                    ((CCapturePichuSupport *) &a0->mUnk_04)->func_ov003_020db504();
                    a0->mUnk_00 = 9;
                }
            }
            break;
        }
        case 9: {
            s32 v9 = a0->mUnk_04.mUnk_1e4 != 0;
            if (v9 == 0) {
                s32 v10 = (a0->mUnk_17fc & 0x20) != 0;
                if (v10 != 0) {
                    s32 v11 = (a0->mUnk_17fc & 0x40) != 0;
                    if (v11 != 0) {
                        ((CCapturePichuSupportBigIcon *) &a0->mUnk_1610)->func_ov003_020dc938();
                        a0->mUnk_00 = 2;
                    } else {
                        a0->mUnk_00 = 1;
                    }
                    a0->mUnk_17fc &= ~0x30;
                }
            }
            break;
        }
    }
    a0->mUnk_17fc &= ~2;
}

struct Unkov003_020db394_2 {
    /* 0000 */ class CCapturePichuSupport *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0xc];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x88];
    /* 00b0 */ u8 mUnk_b0[0x40];
    /* 00f0 */ struct Unk02013b3c mUnk_f0;
    /* 0120 */ u8 pad_120[0x4];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0xba];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ u16 mUnk_1f0;
    /* 01f2 */ u16 mUnk_1f2;
    /* 01f4 */ u16 mUnk_1f4;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ u8 pad_1f8[0x1d8];
    /* 03d0 */ Unk02054708 mUnk_3d0[4];
    /* 1400 */ u8 pad_1400[0x24];
    /* 1424 */ s32 mUnk_1424;
    /* 1428 */ u8 pad_1428[0x4];
    /* 142c */ s32 mUnk_142c;
    /* 1430 */ s32 mUnk_1430;
};

struct Unk02052a1c_31;

s32 func_02021c60(...);

struct Unkov003_020da83c {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ struct Unkov003_020da83cD *mUnk_04;
    /* 0008 */ u8 pad_08[0x1608];
    /* 1610 */ struct Unkov003_020da83cD *mUnk_1610;
    /* 1614 */ u8 pad_1614[0x1e8];
    /* 17fc */ s32 mUnk_17fc;
};

struct Unkov003_020da83cD;

s32 func_ov003_020da83c(Unkov003_020da83c *a0) {
    s32 v1;
    struct Unkov003_020da83cD **v2;
    struct Unkov003_020da83cD **v3;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return v1;
    }
    v2 = &a0->mUnk_04;
    ((CActor *) v2)->func_v3();
    v3 = &a0->mUnk_1610;
    ((CActor *) v3)->func_v3();
}

void func_ov003_020da888(Unkov003_020da888 *a0, s32 a1) {
    s32 v1;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    a0->mUnk_17e4 = a1;
    a0->mUnk_17fc = a0->mUnk_17fc | 4;
}

s32 func_ov003_020da8bc(Unkov003_020da348 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v6;
    s32 v5;
    s32 v7;
    s32 v9;
    s32 v10;

    if ((data_ov003_0211e224.mUnk_00->mUnk_2d & 1) == 1) {
        v1 = (a0->mUnk_17fc & 4) != 0;
        if (v1 == 0) {
            return 0;
        }
        a0->mUnk_17fc = a0->mUnk_17fc & ~4;
        return 1;
    }
    v2 = a0->mUnk_180c;
    if (v2 != 0) {
        a0->mUnk_180c = v2 - 1;
    } else {
        a0->mUnk_180c = data_ov003_0211e538.mUnk_04->mUnk_04;
        v3 = a0->mUnk_1808;
        if (func_ov003_020f3bb0(data_ov003_0211e22c) != 0) {
            v3 <<= 1;
        }
        v4 = a0->mUnk_1804;
        v5 = *(s32 *) func_ov003_020d0fc4();
        v6 = 0;
        v7 = ((CCapturePlayer *) v5)->mUnk_1e;
        v8 = 0;
        if (v7 > 0) {
            do {
                v8++;
                v9 = ((CCapturePlayer *) v5)->mUnk_20[0].mUnk_0b;
                v5 += 0xe;
                v10 = v9 == 0;
                if (v10 == 0) {
                    v6++;
                }
            } while (v8 < v7);
        }
        v4 -= 7 - v6;
        if (v4 < 1) {
            v4 = 1;
        }
        if (MATH_Rand16_i(&data_020c20bc, v4) < v3) {
            a0->mUnk_1804 = a0->mUnk_1800;
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020daa18(Unkov003_020daa18 *a0) {
    s32 v1;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 == 0) {
        return 0;
    }
    return (a0->mUnk_17e8 & 2) != 0;
}

struct Unkov003_020daa50 {
    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ struct Unkov003_020db394_2 mUnk_04;
    /* 1438 */ u8 pad_1438[0x1d8];
    /* 1610 */ class CCapturePichuSupportBigIcon mUnk_1610;
    /* 17fc */ s32 mUnk_17fc;
};

s32 func_ov003_020daa50(Unkov003_020daa50 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return v1;
    }
    v2 = a0->mUnk_17fc & ~0x20;
    a0->mUnk_17fc = v2;
    v3 = (v2 & 0x10) != 0;
    if (v3 != 0) {
        return v3;
    }
    v4 = a0->mUnk_17fc | 0x10;
    a0->mUnk_17fc = v4;
    v5 = (v4 & 8) != 0;
    if (v5 != 0) {
        a0->mUnk_00 = 8;
        return 8;
    }
    ((CCapturePichuSupport *) &a0->mUnk_04)->func_ov003_020db504();
    ((CCapturePichuSupportBigIcon *) &a0->mUnk_1610)->func_ov003_020dc90c();
    a0->mUnk_00 = 9;
    return 9;
}

struct Unkov003_020daae4 {
    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ struct Unkov003_020daae4D *mUnk_04;
    /* 0008 */ u8 pad_08[0x1608];
    /* 1610 */ struct Unkov003_020daae4D *mUnk_1610;
};

struct Unkov003_020daae4D;

void func_ov003_020daae4(Unkov003_020daae4 *a0) {
    struct Unkov003_020daae4D **v1;
    struct Unkov003_020daae4D **v2;

    v1 = &a0->mUnk_1610;
    ((CActor *) v1)->func_v7();
    v2 = &a0->mUnk_04;
    ((CActor *) v2)->func_v7();
    a0->mUnk_00 = 9;
}

void func_ov003_020dab1c(Unkov003_020dab1c *a0) {
    a0->mUnk_17fc = a0->mUnk_17fc | 0x20;
    a0->mUnk_00 = 9;
}

void func_ov003_020dab38(Unkov003_020dab38 *a0) {
    s32 v1;

    v1 = (a0->mUnk_17fc & 1) != 0;
    if (v1 != 1) {
        return;
    }
    func_ov003_020dbd2c((Unkov003_020dbd2cW *) a0->mUnk_04);
}

s32 func_ov003_020f88bc(...);

CCapturePichuSupport::CCapturePichuSupport() {}

struct Unk02052d68;

struct Unk02052d68 *func_02052d68(...);

CCapturePichuSupport::~CCapturePichuSupport() {}

struct Unkov003_020daef8Z {
    /* 00 */ u8 pad_00[0x4a];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
};

struct Unkov003_020daef8X {
    /* 000 */ s32 pad_00[119];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[1];
    /* 1f0 */ u16 mUnk_1f0;
    /* 1f2 */ u16 mUnk_1f2;
    /* 1f4 */ s32 pad_1f4[1];
    /* 1f8 */ struct Unkov003_020daef8Z *mUnk_1f8;
    /* 1fc */ s32 pad_1fc[117];
    /* 3d0 */ CPokemonSkill mUnk_3d0;
};

extern u16 data_ov003_0211b044[];

void func_ov003_020daef8(Unkov003_020daef8X *a0) {
    struct Unkov003_020daef8Z *v1;
    struct Unkov003_020daef8Z *v2;
    s32 v3;
    CPokemonSkill *v4;

    v1 = (Unkov003_020daef8Z *) func_0205f25c(&data_020bd37c, 0x6b);
    a0->mUnk_1f8 = v1;
    a0->mUnk_1dc = v1->mUnk_4c >> 1 << 0xc;
    func_02010a04((CSkyCapturePokemon *) a0, 1, 0);
    a0->mUnk_1e0 = 0;
    v2 = a0->mUnk_1f8;
    func_ov003_020f8dd4((Unkov003_020f8dd4 *) a0, v2->mUnk_4a << 0xc, v2->mUnk_4b << 0xc);
    v3 = 0;
    a0->mUnk_1e8 = v3;
    a0->mUnk_1f0 = v3;
    v4 = &a0->mUnk_3d0;
    a0->mUnk_1f2 = data_020b797c.mUnk_85;
    a0->mUnk_1e4 = v3;
    do {
        func_02052e78((Unk02052e78X_2 *) v4, 0x10, (u8 *) &data_ov003_0211e4dc);
        v4->func_02053038(data_ov003_0211b044[v3]);
        v4++;
        v3++;
    } while (v3 < 4);
}

s32 func_ov003_020dafcc(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = a0 + 0x3d0;
    do {
        ((CPokemonSkill *) v2)->func_02052f98();
        v3 = v2 + 0xc;
        v1++;
        v2 = v3 + 0x400;
    } while (v1 < 4);
    return v3;
}

void func_ov003_020daff8(Unkov003_020daff8W *a0) {
    struct Unk0200e61cZ *v1;
    s32 v4;

    v1 = (Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) (&data_ov003_0211e4dc), 0x71a, 0x49b, 0x4c);
    if (v1 != 0) {
        func_02010668(a0, v1, 0);
        a0->mUnk_14 = 0x1000;
        ((CActor *) a0)->func_v5(1, 0);
        ((CActor *) a0)->func_v9(0x80000, 0xf0000);
    }
    func_02010668(
        (void *) a0->mUnk_1fc,
        (void *) (Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) (&data_ov003_0211e4dc), 0x18d9, 0xff, 0x45), 0);
    func_02010668(
        (void *) &a0->mUnk_1434,
        (void *) (Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) (&data_ov003_0211e4dc), 0x18dc, 1, 0x45), 0);
    ((CActor *) &a0->mUnk_1434)->func_v5(1, 0);
    a0->mUnk_1560 = -0x100;
    a0->mUnk_1606 = 0xb;
    a0->mUnk_1570 = 0x10;
    v4 = a0->mUnk_1f8->mUnk_4e << 0xc >> 6;
    a0->mUnk_1594 = a0->mUnk_1608 = v4;
    a0->mUnk_1598 = v4;
    ((CActor *) &a0->mUnk_1434)->func_v9(-0x80000, -0x80000);
}
