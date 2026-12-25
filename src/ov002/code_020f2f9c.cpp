#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02023108.h"

void func_ov002_020f2f9c(CFieldTargetObjectElectricFloor *a0, s32 a1) {
    a0->func_0201046c(a1);
    a0->func_v30(a1);
}

s32 func_ov002_020f2fc4(void) {
    return 0;
}

void func_ov002_020f2fcc(void) {}

void CFieldTargetObjectElectricFloor::func_v49(void *a1, s32 a2) {
    func_ov002_020f2fdc(this, (CFieldContext *) a1);
}

void func_ov002_020f2fdc(CFieldTargetObjectElectricFloor *a0, CFieldContext *a1) {
    s32 v1;
    u32 v2;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 0:
            v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            if (v2 < a0->mUnk_864) {
                return;
            }
            a0->mUnk_924 = v2;
            func_ov002_020f331c(a0, 0x2c, 0x1e);
            a0->func_v53(1, -1);
            break;
        case 1:
            if ((u32) func_ov002_020f3160(a0) < 0x1e) {
                return;
            }
            func_ov002_020f331c(a0, 0x2d, a0->mUnk_860);
            a0->func_v53(2, -1);
            break;
        case 2:
            if ((u32) func_ov002_020f3160(a0) < a0->mUnk_928) {
                func_ov002_020f3188(a0, a1,
                                    a0->mUnk_928 - (u32) func_ov002_020f3160(a0));
                return;
            }
            if (a0->mUnk_930 == 1) {
                data_020b617c.func_020220ac(0x1df, 0);
            }
            a0->func_v53(3, -1);
            break;
        case 3:
            if ((u32) func_ov002_020f3160(a0) < a0->mUnk_92c) {
                return;
            }
            a0->mUnk_924 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            func_ov002_020f331c(a0, 0x2c, 0x1e);
            a0->func_v53(1, -1);
            break;
    }
}

s32 func_ov002_020f3160(CFieldTargetObjectElectricFloor *a0) {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_1df4 - a0->mUnk_924;
}

void func_ov002_020f32bc(CFieldTargetObjectElectricFloor *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;

    func_ov002_020ee100((CFieldTargetObject *) a0, a1, a2, a3, a4, a5, a6);
    v1 = a0->mUnk_860 + 0x1e;
    a0->mUnk_928 = v1;
    a0->mUnk_92c = v1 + a0->mUnk_85c;
    a0->mUnk_930 = 0;
}

s32 CFieldTargetObjectElectricFloor::func_v53(s32 a1, s32 a2) {
    if (mUnk_858 != a1) {
        mUnk_858 = a1;
    }
    return 0;
}

struct RPoint_150 {
    s32 x, y;
};
struct RRect_150 {
    s32 x, y, w, h;
    BOOL has(RPoint_150 *p) {
        if (p->x >= x && p->x < x + w && p->y >= y && p->y < y + h) {
            return TRUE;
        }
        return FALSE;
    }
};
s32 func_ov002_020f3188(CFieldTargetObjectElectricFloor *a0, CFieldContext *a1, s32 a2) {
    s32 v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    s32 v8;

    v1 = a2;
    v2 = a1->func_v11(-1);
    if (v2->mUnk_7f4 == 3) {
        return 0;
    }
    v3 = v2->func_v11();
    v8 = ((RRect_150 *) &a0->mUnk_820)->has((RPoint_150 *) v3);
    if (v8 != 0 && a1->mUnk_1f14 == 1) {
        if (v1 < 0x1e) {
            v1 = 0x1e;
        }
        if (v2->func_v34(0, 0, v1, 2, v1, 0x800) != 0) {
            if (a1->func_v22(-1) != 0) {
                func_ov002_020ee218(a0, 0x1df);
                a0->mUnk_930 = 1;
            }
        }
        return 1;
    }
    return 0;
}

struct Unkov002_020f331cY {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2e];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[11];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x12];
};

void func_ov002_020f331c(CFieldTargetObjectElectricFloor *a0, s32 a1, s32 a2) {
    Unk020031ac *v1;
    s32 v2;
    struct Unkov002_020f331cY sp0;

    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    v1 = a0->func_v11();
    sp0.mUnk_34 = v1->mUnk_00;
    v2 = v1->mUnk_04;
    sp0.mUnk_02 = a1;
    sp0.mUnk_04 = a2;
    sp0.mUnk_38 = v2;
    sp0.mUnk_68 = a0->mUnk_868;
    func_02023a98((struct Unk02023a98 *) &data_020b6468, (struct Unk02023088_7 *) &sp0);
}

s32 CFieldTargetObjectElectricFloor::func_v35(s32 a1) {
    func_ov002_020f33a4(this);
}

void CFieldTargetObjectElectricFloor::func_v39() {
    func_ov002_020f33a4(this);
}

void CFieldTargetObjectElectricFloor::func_v40() {
    func_ov002_020f33a4(this);
}

void func_ov002_020f33a4(CFieldTargetObjectElectricFloor *a0) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;

    v1 = a0->mUnk_864;
    v2 = ((Unk020bd32cA *) ((data_020bd32c.mUnk_04 << 2) + (s32) data_020bd32c.mUnk_00))->mUnk_1df4;
    if (v2 > v1) {
        v3 = (u32) (v2 - v1) % a0->mUnk_92c;
        a0->mUnk_924 = v2 - v3;
        if (v3 < 0x1e) {
            func_ov002_020f331c(a0, 0x2c, 0x1e - v3);
            a0->func_v53(1, -1);
            return;
        }
        v4 = a0->mUnk_928;
        if (v3 < v4) {
            func_ov002_020f331c(a0, 0x2d, v4 - v3);
            a0->func_v53(2, -1);
            return;
        }
        a0->func_v53(3, -1);
        return;
    }
    a0->func_v53(0, -1);
}

CFieldTargetObjectElectricFloor::~CFieldTargetObjectElectricFloor() {}

CFieldTargetObjectThrowRock::CFieldTargetObjectThrowRock() : mUnk_924(0), mUnk_928(0) {}

void CFieldTargetObjectThrowRock::func_v2(s32 a1) {
    func_v30(a1);
}

s32 CFieldTargetObjectThrowRock::func_v30(s32 a1) {
    return 0;
}

void func_ov002_020f353c(void) {}

void func_ov002_020f3540(CFieldTargetObjectThrowRock *a0, CFieldContext *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    CFieldPlayer *v5;
    Unk020031ac *v6;
    s32 v7;

    v1 = a0->mUnk_858;
    v2 = a1->mUnk_21bc;
    switch (v1) {
        case 0:
            v3 = a0->mUnk_928;
            switch (v3) {
                case 0:
                    v4 = a0->mUnk_924 + v2;
                    a0->mUnk_924 = v4;
                    if (v4 >= a0->mUnk_85c) {
                        v5 = a1->func_v11(-1);
                        v6 = v5->func_v11();
                        a0->mUnk_b0.func_02013a88(FX_Atan2Idx(v6->mUnk_04 - a0->mUnk_92c.mUnk_04, v6->mUnk_00 - a0->mUnk_92c.mUnk_00),
                                      a0->mUnk_860 << 0xc);
                        data_020b617c.func_0202208c(0x1c2);
                        a0->mUnk_928 = 1;
                    }
                    break;
                case 1:
                    if (func_ov002_020f3690(a0, a1) == 1) {
                        a0->mUnk_928 = 0;
                        a0->mUnk_924 = 0;
                        a0->func_v53(1, 0x1c3);
                    }
                    break;
            }
            break;
        case 1:
            v7 = a0->mUnk_20.mUnk_04 == 0;
            if (v7 != 0) {
                a0->func_v53(0, -1);
                a0->func_v10(&a0->mUnk_92c);
            }
            break;
    }
    a0->func_0201046c(v2);
}

s32 func_ov002_020f3690(CFieldTargetObjectThrowRock *a0, CFieldContext *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    Unk020031ac *v4;
    CFieldPlayer *v5;
    Unk020031ac *v6;
    Unk020031ac *v7;
    s32 v8;
    s32 v10;
    s32 v11;
    Unk020031ac *v12;
    Unk020031ac sp1c;
    Unk020031ac sp14;

    v1 = (s32) a1->mUnk_1df4;
    v2 = a0->mUnk_820.mUnk_08;
    v3 = v2 / 2;
    if (v1 != 0) {
        v4 = a0->func_v11();
        sp1c.mUnk_00 = v4->mUnk_00 + a0->mUnk_134;
        sp1c.mUnk_04 = v4->mUnk_04 + a0->mUnk_138;
        if ((s32) ((UnkStruct_020f8854 *) v1)
                ->func_ov002_020f88ac(a0->func_v11(),
                                      &sp1c, v3, 0, &sp14, 0, 0, 1) != 0) {
            a0->func_v10(&sp14);
            return 1;
        }
    }
    v5 = a1->func_v11(-1);
    v6 = a0->func_v11();
    v7 = v5->func_v11();
    v8 = v7->mUnk_00 - v6->mUnk_00;
    s32 v9 = v7->mUnk_04 - v6->mUnk_04;
    v10 = v3 + v5->mUnk_800;
    if (func_02003108(v8, v9) <= v10) {
        a0->mUnk_b0.func_020139a0_inline();
        if (v5->mUnk_7f4 != 3) {
            v11 = a0->mUnk_864;
            if (v5->func_v34(v8, v9, 0x14, v11, 0x1e, 0x10) != 0) {
                func_ov002_020ee218(a0, 0x1d);
            }
        }
        return 1;
    }
    v12 = a0->func_v11();
    return func_02003108(v12->mUnk_00 - a0->mUnk_92c.mUnk_00, v12->mUnk_04 - a0->mUnk_92c.mUnk_04) > 0x200000;
}

void func_ov002_020f3874(CFieldTargetObjectThrowRock *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    Unk020031ac *v1;

    func_ov002_020ee100((CFieldTargetObject *) a0, a1, a2, a3, a4, a5, a6);
    v1 = a0->func_v11();
    a0->mUnk_92c.mUnk_00 = v1->mUnk_00;
    a0->mUnk_92c.mUnk_04 = v1->mUnk_04;
}

CFieldTargetObjectThrowRock::~CFieldTargetObjectThrowRock() {}

CFieldTargetObjectMagmaFloor::CFieldTargetObjectMagmaFloor() : mUnk_924(0) {}

void func_ov002_020f3958(CFieldTargetObjectMagmaFloor *a0, s32 a1) {
    a0->func_0201046c(a1);
    a0->func_v30(a1);
}

s32 func_ov002_020f3980(void) {
    return 0;
}

void func_ov002_020f3988(void) {}

void func_ov002_020f398c(CFieldTargetObjectMagmaFloor *a0, CFieldContext *a1) {
    func_ov002_020f3998(a0, a1);
}

void func_ov002_020f3998(CFieldTargetObjectMagmaFloor *a0, CFieldContext *a1) {
    if (a0->mUnk_858 != 0) {
        return;
    }
    func_ov002_020f39b0(a0, a1);
}

struct R39b0 {
    s32 x, y, w, h;
};
static inline s32 in39b0(Unk020031ac *p, struct R39b0 *r) {
    if (p->mUnk_00 >= r->x && p->mUnk_00 < r->x + r->w) {
        if (p->mUnk_04 >= r->y && p->mUnk_04 < r->y + r->h) {
            return 1;
        }
    }
    return 0;
}
s32 func_ov002_020f39b0(CFieldTargetObjectMagmaFloor *a0, CFieldContext *a1) {
    CFieldPlayer *v1;
    Unk020031ac *v2;
    s32 v3;
    s32 v5;

    v1 = a1->func_v11(-1);
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = v1->func_v11();
    if (in39b0(v2, (struct R39b0 *) &a0->mUnk_820)) {
        Unk020031ac pos = *v1->func_v11();
        Unk020031ac *own = a0->func_v11();
        pos.mUnk_00 -= own->mUnk_00;
        pos.mUnk_04 -= own->mUnk_04;
        if (pos.mUnk_00 == 0 && pos.mUnk_04 == 0) {
            pos.mUnk_00 = -0x1000;
        }
        if (v1->func_v34(pos.mUnk_00, pos.mUnk_04, 0x14, a0->mUnk_864, 0x1e, 0x10) != 0) {
            func_ov002_020ee218(a0, 0x1d);
        }
        return 1;
    }
    return 0;
}

void func_ov002_020f3b04(CFieldTargetObjectMagmaFloor *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    func_ov002_020ee100((CFieldTargetObject *) a0, a1, a2, a3, a4, a5, a6);
    v3 = a2 << 0xc;
    v1 = a3 << 0xc;
    v2 = a0->mUnk_840.mUnk_08;
    v4 = a0->mUnk_840.mUnk_0c;
    v5 = a0->mUnk_840.mUnk_04 + v4 / 2;
    a0->mUnk_840.mUnk_00 = a0->mUnk_840.mUnk_00 + v2 / 2 - v3 / 2;
    a0->mUnk_840.mUnk_04 = v5 - v1 / 2;
    a0->mUnk_840.mUnk_08 = v3;
    a0->mUnk_840.mUnk_0c = v1;
    a0->mUnk_854 = 0;
    if (a0->mUnk_04_0 != 0) {
        a0->mUnk_850 = a0->mUnk_850 | 2;
    }
    a0->mUnk_874_1 = 1;
}

CFieldTargetObjectMagmaFloor::~CFieldTargetObjectMagmaFloor() {}

CFieldTargetObjectSpout::CFieldTargetObjectSpout() {}

void func_ov002_020f3c40(CFieldTargetObjectSpout *a0, s32 a1) {
    a0->func_0201046c(a1);
    a0->func_v30(a1);
}

s32 func_ov002_020f3c68(void) {
    return 0;
}

void func_ov002_020f3c70(void) {}

void func_ov002_020f3c74(CFieldTargetObjectSpout *a0, CFieldContext *a1) {
    func_ov002_020f3c80(a0, a1);
}
