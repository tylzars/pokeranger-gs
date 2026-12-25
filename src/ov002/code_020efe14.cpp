#include "ov002/code_020efe14.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020d6408.h"
#include "vector_by_matrix_multiply.h"
#include "fx_vec.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02012314.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020f09e0.h"

CFieldTargetObjectBossZone::~CFieldTargetObjectBossZone() {}

CFieldTargetObjectThunderBar::CFieldTargetObjectThunderBar() {}

struct Unkov002_020efea4B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020efea4(struct Unkov002_020efea4B **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

s32 func_ov002_020efecc(void) {
    return 0;
}

s32 CFieldTargetObjectThunderBar::func_v33(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectThunderBar::func_v34(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectThunderBar::func_v35(s32 a1) {
    return 0;
}

void CFieldTargetObjectThunderBar::func_v50(void *a1, s32 a2, s32 a3) {
    struct Unkov002_020f0024X **p1 = (struct Unkov002_020f0024X **) a1;
    func_ov002_020eff08(((struct Unkov002_020f0024Y *) this), p1, a3);
}

void CFieldTargetObjectThunderBar::func_v49(void *a1, s32 a2) {
    struct Unkov002_020f0024X **p1 = (struct Unkov002_020f0024X **) a1;
    func_ov002_020eff08(((struct Unkov002_020f0024Y *) this), p1, a2);
}

void func_ov002_020eff08(struct Unkov002_020f0024Y *a0, struct Unkov002_020f0024X **a1, s32 a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    s32 v1 = *(s32 *) ((u8 *) a1 + 0x21bc);
    v2 = 0;
    if (a2 != 0) {
        v3 = ((UnkVirtuals *) a1)->func_v18();
        if (((UnkVirtuals *) a1)->func_v19() != 0) {
            v3 += v1 * 0x2;
        }
        v4 = v3 % 0x78;
        v2 = v4 * 3;
    }
    *(u16 *) ((u8 *) a0 + 0x924) = v2 % 0x168;
    v5 = *(u16 *) ((u8 *) a0 + 0x924);
    v6 = v5 * 65535;
    *(u16 *) ((u8 *) a0 + 0x16a) = v6 / 0x168;
    *(s32 *) ((u8 *) a0 + 0x16c) = *(s16 *) ((u8 *) FX_SinCosTable_ + (*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 2));
    *(s32 *) ((u8 *) a0 + 0x170) =
        *(s16 *) ((u8 *) FX_SinCosTable_ + ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1 << 1));
    if (func_ov002_020f0024((struct Unkov002_020f0024Y_2 *) a0, (struct Unkov002_020f0024X_2 **) a1) == 0) {
        return;
    }
    func_ov002_020ee218(a0, 0);
}

struct Unkov002_020f0024Z_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f0024Y_2 {
    /* 000 */ struct Unkov002_020f0024Z_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x166];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 pad_16c[418];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[74];
    /* 924 */ u16 mUnk_924;
};

struct Unkov002_020f0024X_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f0024W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f0024V {
    /* 000 */ struct Unkov002_020f0024W *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[2];
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f0024U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f0024T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f0024S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f0024_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
};

s32 MTX_RotZ33_(...);

// non-matching: size, frame
s32 func_ov002_020f0024(struct Unkov002_020f0024Y_2 *a0, struct Unkov002_020f0024X_2 **a1) {
    struct Unkov002_020f0024V *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020f0024U *v5;
    struct Unkov002_020f0024T *v6;
    struct Unkov002_020f0024S *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov002_020f0024S *v14;
    s32 v15;
    struct Unkov002_020f0024S *v16;
    s32 v17;
    struct Unkov002_020f0024S spc;
    struct Unkov002_020f0024_108 sp18;
    struct Unkov002_020f0024S sp24;
    u8 sp30[36];

    v1 = (Unkov002_020f0024V *) (((UnkVirtuals *) a1)->func_v11(-1));
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = a0->mUnk_7f4 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
    v3 = (0x168 - a0->mUnk_924) % 0x168;
    v4 = a0->mUnk_7f8 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4);
    v5 = (Unkov002_020f0024U *) (((UnkVirtuals *) a0)->func_v11());
    v6 = (Unkov002_020f0024T *) (((UnkVirtuals *) v1)->func_v11());
    v7 = &sp24;
    v8 = v6->mUnk_00 - v5->mUnk_00;
    v9 = v6->mUnk_04 - v5->mUnk_04;
    v7->mUnk_00 = 0;
    v7->mUnk_04 = 0;
    sp24.mUnk_04 = v9;
    v7->mUnk_08 = 0;
    sp24.mUnk_00 = v8;
    MTX_RotZ33_(sp30, ((s16 *) &FX_SinCosTable_)[(u16) (((v3 << 0x10) - v3) / 0x168) >> 4 << 1],
                ((s16 *) &FX_SinCosTable_)[((u16) (((v3 << 0x10) - v3) / 0x168) >> 4 << 1) + 1]);
    MTX_MultVec33((const Vec3 *) &sp24, (const MtxFx33 *) sp30, (Vec3 *) &sp18);
    v10 = sp18.mUnk_00;
    v11 = 0;
    if (v10 < -v4 || v10 > v2 + v4) {
        return 0;
    }
    v12 = sp18.mUnk_04;
    v13 = v12;
    if (v12 < 0) {
        v13 = -v12;
        v11 = 1;
    }
    if (v13 > v4 + v1->mUnk_800) {
        return 0;
    }
    if (v10 < 0) {
        v16 = &spc;
        spc.mUnk_00 = v10;
        spc.mUnk_04 = v12;
        spc.mUnk_08 = 0;
        VEC_Normalize((const Vec3 *) v16, (Vec3 *) v16);
    } else if (v10 > v2) {
        v14 = &spc;
        spc.mUnk_00 = v10 - v2;
        spc.mUnk_04 = v12;
        spc.mUnk_08 = 0;
        VEC_Normalize((const Vec3 *) v14, (Vec3 *) v14);
    } else {
        v15 = 0x1000;
        if (v11 != 0) {
            v15 -= 0x2000;
        }
        spc.mUnk_00 = 0;
        spc.mUnk_04 = v15;
        spc.mUnk_08 = 0;
    }
    v17 = a0->mUnk_16a >> 4 << 1;
    MTX_RotZ33_(sp30, ((s16 *) &FX_SinCosTable_)[v17], ((s16 *) &FX_SinCosTable_)[v17 + 1]);
    MTX_MultVec33((const Vec3 *) &spc, (const MtxFx33 *) sp30, (Vec3 *) &sp18);
    if (((UnkVirtuals *) v1)->func_v34(sp18.mUnk_00, sp18.mUnk_04, 0x14, 3, 0x1e, 0x10) != 0) {
        func_ov002_020ee218(a0, 0x1d);
    }
    return 1;
}

void func_ov002_020f02cc(struct Unkov002_020f02ccZ *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((struct Unkov002_020ee100 *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_924 = 0;
}

CFieldTargetObjectThunderBar::~CFieldTargetObjectThunderBar() {}

CFieldTargetObjectMine::CFieldTargetObjectMine() {}

struct Unkov002_020f0394B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020f0394(struct Unkov002_020f0394B **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

struct Unkov002_021298b0_6 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_020ec880B_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_21 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020f03bc {
    /* 000 */ struct Unkov002_020f03bcB *mUnk_00;
    /* 004 */ u8 pad_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x7dc];
    /* 804 */ struct Unkov002_020ec880B_21 mUnk_804;
    /* 814 */ u8 pad_814[0x44];
    /* 858 */ s32 mUnk_858;
};

struct Unkov002_020f03bcB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x70];
    /* 88 */ s32 (*mUnk_88)(...);
};

s32 func_ov002_020f03bc(struct Unkov002_020f03bc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_24 == 0;
            if (v2 != 0) {
                ((UnkVirtuals *) a0)->func_v34(0);
            }
            break;
        case 3:
            v3 = a0->mUnk_24 == 0;
            if (v3 != 0) {
                ((UnkVirtuals *) a0)->func_v5(0x10, 0);
                a0->mUnk_858 = 4;
            }
            break;
    }
    func_ov002_020ec880((struct Unkov002_020ec880Y *) ((struct Unkov002_021298b0_6 *) &data_ov002_021298b0),
                        (struct Unkov002_020ec880Z *) &a0->mUnk_804, 1);
    return v1 != a0->mUnk_858;
}

void CFieldTargetObjectMine::func_v31(s32 a1, s32 a2, s32 a3) {
    struct Unkov002_020f0470Z *a0 = (struct Unkov002_020f0470Z *) this;
    a0->mUnk_7f4 = a1;
    a0->mUnk_7f8 = a2;
    a0->mUnk_7fc = a3;
    a0->mUnk_800 = a3;
}

void CFieldTargetObjectMine::func_v32(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov002_020f0484Z *a0 = (struct Unkov002_020f0484Z *) this;
    a0->mUnk_7f4 = a1;
    a0->mUnk_7f8 = a2;
    a0->mUnk_7fc = a3;
    a0->mUnk_800 = a4;
}

s32 func_ov002_020f049c(struct Unkov002_020eddf0Z **a0, s32 a1) {
    return ((CFieldTargetObject *) a0)->CFieldTargetObject::func_v33(a1) != 0;
}

s32 func_ov002_020f04b4(struct Unkov002_020ede30Z **a0, s32 a1) {
    return ((CFieldTargetObject *) a0)->CFieldTargetObject::func_v34(a1) != 0;
}

s32 func_ov002_020f04cc(void) {
    return 0;
}

struct Unkov002_020f04d4 {
    /* 000 */ struct Unkov002_020f04d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x7f0];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x4];
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ u8 pad_800[0x58];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0xcc];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_020f04d4B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x54];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x40];
    /* d0 */ s32 (*mUnk_d0)(...);
};

void func_ov002_020f04d4(struct Unkov002_020f04d4 *a0, s32 a1, s32 a2) {
    if (a2 != ((UnkVirtuals *) a0)->func_v52(a1, a2)) {
        switch (a2) {
            case 0:
                ((UnkVirtuals *) a0)->func_v35(-1);
                break;
            case 1:
                ((UnkVirtuals *) a0)->func_v33(0x198);
                break;
            case 2:
                ((UnkVirtuals *) a0)->func_v34(0);
                break;
        }
    }
    func_ov002_020f0680((struct Unkov002_020f0680Y *) a0, (struct Unkov002_020f0680X **) a1);
}

void func_ov002_020f0568(struct Unkov002_020f0680Y *a0, struct Unkov002_020f0680X **a1) {
    func_ov002_020f0588((struct Unkov002_020f04d4 *) a0, (struct Unkov002_020f0588 *) a1);
    func_ov002_020f0680(a0, a1);
}

struct Unkov002_020f0588 {
    /* 0000 */ u8 pad_00[0x1f40];
    /* 1f40 */ s32 mUnk_1f40;
};

struct Unkov002_020f0588Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020f0588(struct Unkov002_020f04d4 *a0, struct Unkov002_020f0588 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    struct Unkov002_020f0588Z sp0;

    v1 = ((UnkVirtuals *) a0)->func_v52(a1);
    switch (v1) {
        case 0:
            v2 = a1->mUnk_1f40;
            if (v2 == 0) {
                return;
            }
            func_02012f04((struct Unk02012f04_2 *) &sp0, (struct Unk02012f04B_2 *) v2);
            v3 = sp0.mUnk_04 >= 0;
            if (v3 == 0) {
                return;
            }
            do {
                v5 = func_02012f54((struct Unk02012f04_2 *) (&sp0));
                if (v5 != 0 && func_ov002_020f07b4((struct Unkov002_020f04d4 *) a0, (s32) a1,
                                                   (s32) (a0->mUnk_7f4 << 0xc), (struct Unkov002_020f07b4 *) v5) != 0) {
                    ((UnkVirtuals *) a0)->func_v33(0x198);
                }
                v6 = sp0.mUnk_04 >= 0;
            } while (v6 != 0);
            break;
        case 2:
            ((UnkVirtuals *) a0)->func_v34(0);
            break;
    }
}

struct Unkov002_020f0680Z_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f0680Y_2 {
    /* 000 */ struct Unkov002_020f0680Z_2 *mUnk_00;
    /* 004 */ s32 pad_04[511];
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f0680X_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f0680W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f0680V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020f0680(struct Unkov002_020f0680Y *a0, struct Unkov002_020f0680X **a1) {
    s32 v1;
    struct Unkov002_020f0680Y_2 *v2;
    struct Unkov002_020f0680X_2 *v3;
    struct Unkov002_020f0680W *v4;
    struct Unkov002_020f0680V spc;

    if (((UnkVirtuals *) a1)->func_v29() != 0) {
        a0->mUnk_928 = 1;
    } else {
        v1 = a0->mUnk_858 != 0;
        a0->mUnk_928 = v1;
    }
    if (a0->mUnk_858 != 3) {
        return;
    }
    if (func_ov002_020f07b4((struct Unkov002_020f04d4 *) a0, (s32) a1,
                            (s32) ((v2 = (Unkov002_020f0680Y_2 *) (((UnkVirtuals *) a1)->func_v11(-1)))->mUnk_800 +
                                   (a0->mUnk_7fc << 0xc)),
                            (struct Unkov002_020f07b4 *) v2) == 0) {
        return;
    }
    v3 = (Unkov002_020f0680X_2 *) (((UnkVirtuals *) a0)->func_v11());
    v4 = (Unkov002_020f0680W *) (((UnkVirtuals *) v2)->func_v11());
    spc.mUnk_00 = v4->mUnk_00 - v3->mUnk_00;
    spc.mUnk_04 = v4->mUnk_04 - v3->mUnk_04;
    func_020031e4((struct Unk020031e4Z *) &spc);
    if (((UnkVirtuals *) v2)->func_v34(spc.mUnk_00, spc.mUnk_04, 0x14, 5, 0x1e, 0x10) == 0) {
        return;
    }
    func_ov002_020ee218(a0, 0x1d);
}

struct Unkov002_020f07b4 {
    /* 000 */ struct Unkov002_020f0680C *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x7ec];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x8];
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f0680C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x58];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f07b4Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f07b4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f07b4X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f07b4(struct Unkov002_020f04d4 *a0, s32 a1, s32 a2, struct Unkov002_020f07b4 *a3) {
    struct Unkov002_020f07b4Z_2 *v1;
    struct Unkov002_020f07b4Y *v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020f07b4X sp0;

    if (a3->mUnk_7f4 == 3) {
        return 0;
    }
    if ((u32) (a3->mUnk_04 << 0x1f) >> 0x1f == 0) {
        return 0;
    }
    v1 = (Unkov002_020f07b4Z_2 *) (((UnkVirtuals *) a0)->func_v11());
    v2 = (Unkov002_020f07b4Y *) (((UnkVirtuals *) a3)->func_v11());
    v3 = v2->mUnk_00 - v1->mUnk_00;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v2->mUnk_04 - v1->mUnk_04;
    if (func_02003228(v3) > a2 || func_02003228(sp0.mUnk_04) > a2) {
        return 0;
    }
    v4 = 0;
    v4 = func_020031ac((struct Unk020031ac *) &sp0) <= (s32) (((s64) a2 * a2 + 0x800) >> 12) ? 1 : v4;
    return v4;
}

void func_ov002_020f088c(struct Unkov002_020f088cZ *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    func_ov002_020ee100((struct Unkov002_020ee100 *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_924 = 0;
}

void CFieldTargetObjectMine::func_v3() {
    if (mUnk_928 == 0) {
        return;
    }
    CFieldTargetObject::func_v3();
}

CFieldTargetObjectMine::~CFieldTargetObjectMine() {}

CFieldTargetObjectFallRock::CFieldTargetObjectFallRock() : mUnk_924(0) {}

s32 CFieldTargetObjectFallRock::func_v30() {
    s32 v1;

    v1 = func_ov002_020edc20((struct Unkov002_020edc20_4 *) this);
    if (v1 == 0) {
        return v1;
    }
    if (mUnk_858 == 2) {
        mUnk_928 = 0;
    }
    return v1;
}

void func_ov002_020f09dc(void) {}
