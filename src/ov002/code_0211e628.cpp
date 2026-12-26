#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0211e628.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020ddb80.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_0211d97c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0210c5e8.h"
#include "ov002/code_020de7f0.h"
#include "main/code_02003060.h"
#include "ov002/code_0211f2f8.h"

Unk020c20cc data_ov002_02125fdc[57] = {
    (Unk020c20cc) func_ov002_0211ec94, (Unk020c20cc) func_ov002_0211ec9c, (Unk020c20cc) func_ov002_0211efac,
    (Unk020c20cc) func_ov002_0211f030, (Unk020c20cc) func_ov002_0211f078, (Unk020c20cc) func_ov002_0211f1cc,
    (Unk020c20cc) func_ov002_0211f1ec, (Unk020c20cc) func_ov002_0211f210, (Unk020c20cc) func_ov002_0211f234,
    (Unk020c20cc) func_ov002_0211f0ec, (Unk020c20cc) func_ov002_0211f054, (Unk020c20cc) func_ov002_0211f160,
    (Unk020c20cc) func_ov002_0211f258, (Unk020c20cc) func_ov002_0211f274, (Unk020c20cc) func_ov002_0211f2b0,
    (Unk020c20cc) func_ov002_0211f2c4, (Unk020c20cc) func_ov002_0211f2dc, (Unk020c20cc) func_ov002_0211f340,
    (Unk020c20cc) func_ov002_0211f2f8, (Unk020c20cc) func_ov002_0211f3a4, (Unk020c20cc) func_ov002_0211f3d8,
    (Unk020c20cc) func_ov002_0211f45c, (Unk020c20cc) func_ov002_0211f4c8, (Unk020c20cc) func_ov002_0211f4e8,
    (Unk020c20cc) func_ov002_0211f50c, (Unk020c20cc) func_ov002_0211f528, (Unk020c20cc) func_ov002_0211f558,
    (Unk020c20cc) func_ov002_0211f58c, (Unk020c20cc) func_ov002_0211f5ac, (Unk020c20cc) func_ov002_0211f5cc,
    (Unk020c20cc) func_ov002_0211f614, (Unk020c20cc) func_ov002_0211f62c, (Unk020c20cc) func_ov002_0211f64c,
    (Unk020c20cc) func_ov002_0211f668, (Unk020c20cc) func_ov002_0211eca4, (Unk020c20cc) func_ov002_0211ecac,
    (Unk020c20cc) func_ov002_0211ecc0, (Unk020c20cc) func_ov002_0211ecd4, (Unk020c20cc) func_ov002_0211ed1c,
    (Unk020c20cc) func_ov002_0211ed5c, (Unk020c20cc) func_ov002_0211eda8, (Unk020c20cc) func_ov002_0211ede4,
    (Unk020c20cc) func_ov002_0211ee14, (Unk020c20cc) func_ov002_0211ee1c, (Unk020c20cc) func_ov002_0211ee24,
    (Unk020c20cc) func_ov002_0211ee40, (Unk020c20cc) func_ov002_0211ee5c, (Unk020c20cc) func_ov002_0211ee80,
    (Unk020c20cc) func_ov002_0211ee88, (Unk020c20cc) func_ov002_0211ee90, (Unk020c20cc) func_ov002_0211ef40,
    (Unk020c20cc) func_ov002_0211ef94, (Unk020c20cc) func_ov002_0211f6c4, (Unk020c20cc) func_ov002_0211f788,
    (Unk020c20cc) func_ov002_0211f7ec, (Unk020c20cc) func_ov002_0211f838, (Unk020c20cc) func_ov002_0211f850,
};

struct Unkov002_0211e628Z {
    /* 000 */ s32 pad_00[545];
    /* 884 */ s32 mUnk_884;
};

s32 func_ov002_0211e628(s32 *a0) {
    s32 v3;
    CActorManage *v2;
    CFieldContext *v1;

    v1 = data_ov002_021260e0;
    v2 = v1->mUnk_1f40;
    if (!v2) {
        return v1->mUnk_1f30;
    }
    v3 = *a0;
    if (v3 >= func_ov002_0211da78()) {
        return -1;
    }
    if (v3 < 0) {
        return -1;
    }
    return ((struct Unkov002_0211e628Z *) v2->func_02012dd0(v3))->mUnk_884;
}

s32 func_ov002_0211e680(void) {
    return data_ov002_021260e0->mUnk_1f30;
}

s32 func_ov002_0211e698(CFieldPokemon **a0) {
    return (*a0)->mUnk_838->mUnk_14;
}

s32 func_ov002_0211e6a8(CFieldPokemon **a0) {
    return (*a0)->mUnk_838->mUnk_16;
}

struct Unkov002_0211e6b8 {
    /* 00 */ CFieldPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211e6b8(struct Unkov002_0211e6b8 *a0) {
    CFieldPokemon *v1 = a0->mUnk_00;
    CActor *target = (CActor *) func_ov002_0211da90(a0->mUnk_04);
    Unk020031ac *pos = (Unk020031ac *) &v1->mUnk_7f4;
    Unk020031ac *to = target->func_v11();
    s32 dist = func_02003108(to->mUnk_00 - pos->mUnk_00, to->mUnk_04 - pos->mUnk_04);
    return dist < v1->mUnk_838->mUnk_16 << 0xc;
}

s32 func_ov002_0211e70c(struct Unkov002_0211e6b8 *a0) {
    CFieldPokemon *v1;
    CActor *v2;
    Unk020031ac *v3;
    Unk020031ac *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_00;
    v2 = (CActor *) func_ov002_0211da90(a0->mUnk_04);
    v3 = v1->func_v11();
    v4 = v2->func_v11();
    v5 = func_02003108(v4->mUnk_00 - v3->mUnk_00, v4->mUnk_04 - v3->mUnk_04);
    v6 = v1->mUnk_838->mUnk_16;
    return v5 < v6 << 0xc;
}

s32 func_ov002_0211e778(CFieldPokemon **a0) {
    return (*a0)->mUnk_838->mUnk_04;
}

s32 func_ov002_0211e788(CFieldPokemon **a0) {
    return (*a0)->mUnk_838->mUnk_08;
}

s32 func_ov002_0211e798(CFieldWildPokemon **a0) {
    CFieldWildPokemon *v1;

    v1 = *a0;
    v1->mUnk_bcc = v1->mUnk_838->mUnk_2c;
    return 0;
}

s32 func_ov002_0211e7b0(CFieldWildPokemon **a0) {
    return (*a0)->mUnk_bcc;
}

s32 func_ov002_0211e7bc(CFieldPokemon **a0) {
    return ((*a0)->mUnk_7dc & 0x10) != 0;
}

s32 func_ov002_0211e7d4(CFieldWildPokemon **a0) {
    return (*a0)->mUnk_bc0;
}

s32 func_ov002_0211e7e0(struct Unkov002_0211e7e0Y *a0) {
    return a0->mUnk_00->mUnk_bd8.mUnk_00[a0->mUnk_04];
}

s32 func_ov002_0211e7f4(struct Unkov002_0211e7f4Y *a0) {
    a0->mUnk_00->mUnk_bd8.mUnk_00[a0->mUnk_04] = a0->mUnk_08;
    return 0;
}

struct Unkov002_0211e80c {
    /* 00 */ CFieldWildPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211e80c(struct Unkov002_0211e80c *a0) {
    CFieldWildPokemon *v1;
    s32 v3;

    v1 = a0->mUnk_00;
    v3 = a0->mUnk_04;
    Unk020031ac *pos = (Unk020031ac *) &v1->mUnk_7f4;
    v1->func_v5(2, 0);
    v1->func_02010a04(1, 0);
    v1->func_v12(pos, v3);
    v1->mUnk_bac = pos->mUnk_00;
    v1->mUnk_bb0 = pos->mUnk_04;
    v1->mUnk_80c = 2;
    v1->func_v48(2);
    return 0;
}

s32 func_ov002_0211e888(struct Unkov002_0211e888Y *a0) {
    return (&a0->mUnk_00->mUnk_1014)[a0->mUnk_04];
}

s32 func_ov002_0211e8a0(s32 *a0) {
    s32 v1;
    struct Unkov002_020d8b24 *v2;

    v2 = (struct Unkov002_020d8b24 *) func_020400b0(
        (struct Unk020400b0 *) ((s32) func_0203fdd8((struct Unk0203f8f4Z *) ((*(s32 *) &data_ov002_021260e0) + 0x1f74),
                                                    6)),
        (v1 = *a0));
    return (-0x10000 & (v2->mUnk_00 << 0x10)) | v2->mUnk_02;
}

s32 func_ov002_0211e8e8(struct Unkov002_0211e8e8Y *a0) {
    a0->mUnk_00->mUnk_c00 = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211e8f8(CActor **a0) {
    (*a0)->func_v7();
    return 0;
}

s32 func_ov002_0211e914(struct Unkov002_0211e914Y *a0) {
    a0->mUnk_00->mUnk_bd1 = a0->mUnk_04;
    return 0;
}

struct Unkov002_0211e924 {
    /* 00 */ CFieldPokemon *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211e924(struct Unkov002_0211e924 *a0) {
    CFieldPokemon *v1;
    s32 v3;

    v1 = a0->mUnk_00;
    v3 = a0->mUnk_04 != 0 ? v1->mUnk_7dc | 2 : v1->mUnk_7dc & ~2;
    v1->mUnk_7dc = v3;
    return 0;
}

s32 func_ov002_0211e948(struct Unkov002_0211e948Y *a0) {
    a0->mUnk_00->mUnk_13c = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211e958(s32 a0) {
    ((*(CFieldPokemon **) a0))->func_ov002_020fa110();
    return 0;
}

s32 func_ov002_0211e96c(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v4 = MATH_Rand16_i(&gRandContext, v3);
    return v4;
}

void func_ov002_0211e9a4(s32 *a0) {
    func_ov002_02101068((CFieldPlayer *) func_ov002_0211da90(*a0));
}

s32 func_ov002_0211e9b8(CFieldPokemon **a0) {
    return (*a0)->mUnk_85f;
}

void func_ov002_0211e9c8(CFieldPokemon **a0) {
    CFieldContext *v2;

    v2 = data_ov002_021260e0;
    func_0200d16c((struct UnkS32x2 *) &v2->mUnk_b0, (struct UnkS32x2 *) (*a0)->func_v11(),
                  (*a0)->mUnk_838->mUnk_19);
}

s32 func_ov002_0211ea04(struct Unkov002_0211e80c *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    v1->mUnk_b0.mUnk_00 = 6;
    v1->mUnk_b0.mUnk_3c = 0;
    v1->mUnk_b0.mUnk_38 = 0;
    v1->func_v48(0);
    v1->func_v5(a0->mUnk_04, 0);
    return 0;
}

s32 func_ov002_0211ea54(CActor **a0) {
    return (*a0)->mUnk_20.mUnk_04 == 0;
}

s32 func_ov002_0211ea6c(struct Unkov002_0211e80c *a0) {
    a0->mUnk_00->func_v48(a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211ea8c(struct Unkov002_020f7d84 **a0) {
    func_ov002_020ff388(*a0);
    return 0;
}

s32 func_ov002_0211eaa0(struct Unkov002_020f7d84 **a0) {
    func_ov002_020ff3d0(*a0);
    return 0;
}

void func_ov002_0211eab4(void) {
    data_ov002_021260e0->func_v33();
}

s32 func_ov002_0211ead4(CFieldPokemon **a0) {
    CFieldPokemon *v1;

    v1 = *a0;
    func_ov002_020fa070((s32) v1, (u8) v1->mUnk_85f);
    return 0;
}

s32 func_ov002_0211eaec(struct Unkov002_0211eaecY *a0) {
    CFieldWildPokemon *v1;

    v1 = a0->mUnk_00;
    func_ov002_020fe19c(v1);
    v1->mUnk_bd2 = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211eb10(struct Unkov002_0211eb10Y *a0) {
    a0->mUnk_00->mUnk_844 = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211eb20(struct Unkov002_0211eb20Z *a0) {
    a0->mUnk_00->mUnk_1d8.func_0204f3a8(a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211eb3c(CFieldPokemon **a0) {
    return (*a0)->mUnk_838->mUnk_56 == 0;
}

s32 func_ov002_0211eb58(u32 a0) {
    s32 v1;
    CFieldContext *v2;
    s32 v3;
    class CActorManage *v4;
    class CActorManage *v5;
    class CActorManage *v6;

    v1 = 0;
    v2 = data_ov002_021260e0;
    switch (a0) {
        case 0xffffffff:
            v1 = (s32) v2->func_v11(-1);
            break;
        case 0xfffffffe:
            v1 = *(s32 *) ((u8 *) v2->func_v13(-1) + 4);
            break;
        default:
            v3 = (a0 >> 0x1c) & 0xf;
            switch (v3) {
                case 1:
                    v4 = v2->mUnk_1f38;
                    if (v4 != 0) {
                        v1 = (s32) v4->func_02012e2c(a0);
                    }
                    break;
                case 2:
                    v5 = v2->mUnk_1f3c;
                    if (v5 != 0) {
                        v1 = (s32) v5->func_02012e2c(a0);
                    }
                    break;
                case 3:
                    v6 = v2->mUnk_1f44;
                    if (v6 != 0) {
                        v1 = (s32) v6->func_02012e2c(a0);
                    }
                    break;
                case 6:
                    v1 = (s32) data_ov002_02129858.func_02012e2c(a0);
                    break;
                case 0:
                case 4:
                case 5:
                default:
                    v1 = (s32) data_ov002_02126138.func_02012e2c((u16) a0 | 0x40000000);
                    break;
            }
            break;
    }
    return v1;
}

s32 func_ov002_0211ec74(s32 a0) {
    return ((s32 *) &data_ov002_021261ec.mUnk_78)[a0];
}

void *func_ov002_0211ec84(void) {
    return data_ov002_021261ec.mUnk_7ac;
}

s32 func_ov002_0211ec94(void) {
    return 0;
}

s32 func_ov002_0211ec9c(void) {
    return 0;
}

s32 func_ov002_0211eca4(void) {
    return 0;
}

void func_ov002_0211ecac(void) {
    data_ov002_021261ec.func_ov002_020de3a8();
}

void func_ov002_0211ecc0(void) {
    data_ov002_021261ec.func_ov002_020de3d4();
}

s32 func_ov002_0211ecd4(void) {
    CFieldTargetClearState *v1 = &data_ov002_021261ec;
    s32 r = 0;
    CFieldTargetObject *v2 = v1->mUnk_7ac;
    if (v2) {
        r = v1->func_ov002_020de514((CFieldPokemon *) data_ov002_021260e0->mUnk_1f38->func_02012dd0(v2->mUnk_85c));
    }
    return r;
}

s32 func_ov002_0211ed1c(void) {
    CFieldTargetObject *v1;

    v1 = data_ov002_021261ec.mUnk_7ac;
    if (v1 != 0) {
        ((CFieldPokemon *) (data_ov002_021260e0->mUnk_1f38->func_02012dd0(v1->mUnk_85c)))->func_ov002_020fa110();
    }
    return 0;
}

s32 func_ov002_0211ed5c(s32 *a0) {
    CFieldPokemon *v1;
    s32 v2;

    v1 = ((CFieldPokemon **) &data_ov002_021261ec.mUnk_78)[*a0];
    if (!v1) {
        return 0;
    }
    v2 = v1->mUnk_838->mUnk_55;
    return v2 % 0xa;
}

s32 func_ov002_0211eda8(struct UnkS32x3 *a0) {
    Unkov002_020defd4_3 *p = &data_ov002_021261ec.mUnk_350.mUnk_160;

    p->mUnk_53 = 1;
    p->mUnk_52 = 0;
    p->mUnk_54[1].mUnk_00 = 0;
    p->mUnk_54[1].mUnk_04 = a0->mUnk_00;
    p->mUnk_54[1].mUnk_08 = a0->mUnk_04;
    p->mUnk_54[1].mUnk_0c = a0->mUnk_08;
    return 0;
}

s32 func_ov002_0211ede4(struct UnkS32x3 *a0) {
    Unkov002_020defd4_3 *p = &data_ov002_021261ec.mUnk_350.mUnk_160;

    p->mUnk_53 = 2;
    p->mUnk_54[2].mUnk_04 = a0->mUnk_00;
    p->mUnk_54[2].mUnk_08 = a0->mUnk_04;
    p->mUnk_54[2].mUnk_0c = a0->mUnk_08;
    return 0;
}

s32 func_ov002_0211ee14(void) {
    return 0;
}

s32 func_ov002_0211ee1c(void) {
    return 0;
}

s32 func_ov002_0211ee24(struct UnkS32x2 *a0) {
    Unkov002_02126750 *gp = &data_ov002_021261ec.mUnk_350.mUnk_160.mUnk_b4;
    s32 t0 = a0->mUnk_00;
    s32 t1 = a0->mUnk_04;
    gp->mUnk_00 = t0;
    gp->mUnk_01 = t1;
    return 0;
}

s32 func_ov002_0211ee40(struct UnkS32x2 *a0) {
    Unkov002_02126750 *gp = &data_ov002_021261ec.mUnk_350.mUnk_160.mUnk_b4;
    s32 t0 = a0->mUnk_00;
    s32 t1 = a0->mUnk_04;
    gp->mUnk_04 = t0;
    gp->mUnk_06 = t1;
    return 0;
}

s32 func_ov002_0211ee5c(struct UnkS32x3 *a0) {
    data_ov002_021261ec.mUnk_350.mUnk_160.mUnk_00[a0->mUnk_00].mUnk_00 = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211ee80(void) {
    return 0;
}

s32 func_ov002_0211ee88(void) {
    return 0;
}

s32 func_ov002_0211ee90(struct UnkS32x4 *a0) {
    s32 v1 = a0->mUnk_00;
    s32 v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    s32 v4 = a0->mUnk_0c;
    CFieldTargetClearState *p = &data_ov002_021261ec;
    struct Unk020031ac b0;
    struct Unk020031ac *v6 = p->mUnk_7ac->func_v11();
    s32 x, y;

    b0.mUnk_00 = v6->mUnk_00;
    b0.mUnk_04 = v6->mUnk_04;
    if (v1 == 0xb8 || v1 == 0xb9) {
        if (v2 != 0 || v3 != 0) {
            x = v2 << 0xc;
            y = v3 << 0xc;
        } else {
            struct Unk020031ac b1;
            b1 = p->func_ov002_020df420();

            x = b1.mUnk_00;
            y = b1.mUnk_04;
        }
    } else {
        x = v2 << 0xc;
        y = v3 << 0xc;
    }
    b0.mUnk_00 += x;
    b0.mUnk_04 += y;
    func_ov002_020df30c(p, v1, b0, v4);
    return 0;
}

s32 func_ov002_0211ef40(struct UnkS32x3 *a0) {
    s32 v1;

    struct Unk020031ac w0;

    v1 = a0->mUnk_00 * 0x14;
    w0.mUnk_00 = a0->mUnk_04 * 0x1000;
    w0.mUnk_04 = a0->mUnk_08 * 0x1000;
    struct Unk020031ac w1 = w0;
    *(volatile s32 *) ((u8 *) &data_ov002_021261ec.mUnk_350.mUnk_160.mUnk_00[0].mUnk_04.mUnk_00 + v1) = w1.mUnk_00;
    *(volatile s32 *) ((u8 *) &data_ov002_021261ec.mUnk_350.mUnk_160.mUnk_00[0].mUnk_04.mUnk_04 + v1) = w1.mUnk_04;
    return 0;
}

s32 func_ov002_0211ef94(s32 *a0) {
    data_ov002_021261ec.mUnk_350.mUnk_160.mUnk_50 = *a0;
    return 0;
}

s32 func_ov002_0211efac(struct UnkS32x4 *a0) {
    s32 v1;
    s32 v3;
    s32 v4;
    CActor *v5;
    Unk020031ac *v6;
    s32 v11;
    s32 v12;

    v1 = a0->mUnk_00;
    v3 = a0->mUnk_04;
    v4 = a0->mUnk_08;
    s32 v2 = a0->mUnk_0c;
    v5 = (CActor *) func_ov002_0211ec84();
    v6 = v5->func_v11();
    struct Unk020031ac w = *v6;
    v11 = w.mUnk_00 + (v3 << 0xc);
    v12 = w.mUnk_04 + (v4 << 0xc);
    if (func_ov002_0211ec74(v1)) {
        data_ov002_021261ec.func_ov002_020ddb80(v1, v11 >> 0xc, v12 >> 0xc, 0);
        data_ov002_021261ec.func_ov002_020ddbd0(v1, v2);
    }
    return 0;
}

s32 func_ov002_0211f030(void) {
    s32 v1;

    v1 = 1;
    if (data_ov002_021261ec.func_ov002_020dd998() == 1) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov002_0211f054(struct UnkS32x3 *a0) {
    data_ov002_021261ec.func_ov002_020ddb80(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1);
    return 0;
}

s32 func_ov002_0211f078(struct UnkS32x3 *a0) {
    s32 v1 = a0->mUnk_00;
    s32 v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    CActor *v4 = (CActor *) (func_ov002_0211ec84());
    struct Unk020031ac pos = *v4->func_v11();
    s32 x = pos.mUnk_00 + (v2 << 0xc);
    s32 y = pos.mUnk_04 + (v3 << 0xc);
    if (v1 > 3 || v1 < 0) {
        v1 = 0;
    }
    data_ov002_021261ec.func_ov002_020ddb80(v1, x >> 0xc, y >> 0xc, 0);
    return 0;
}

s32 func_ov002_0211f0ec(struct UnkS32x3 *a0) {
    s32 v1 = a0->mUnk_00;
    s32 v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    CActor *v4 = (CActor *) (func_ov002_0211ec84());
    struct Unk020031ac pos = *v4->func_v11();
    s32 x = pos.mUnk_00 + (v2 << 0xc);
    s32 y = pos.mUnk_04 + (v3 << 0xc);
    if (v1 > 3 || v1 < 0) {
        v1 = 0;
    }
    data_ov002_021261ec.func_ov002_020ddb80(v1, x >> 0xc, y >> 0xc, 1);
    return 0;
}

s32 func_ov002_0211f160(struct UnkS32x3 *a0) {
    s32 v1 = a0->mUnk_00;
    s32 v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    CActor *v4 = (CActor *) (func_ov002_0211ec84());
    struct Unk020031ac pos = *v4->func_v11();
    s32 x = pos.mUnk_00 + (v2 << 0xc);
    s32 y = pos.mUnk_04 + (v3 << 0xc);
    if (v1 > 3 || v1 < 0) {
        v1 = 0;
    }
    data_ov002_021261ec.func_ov002_020ddf20(v1, x >> 0xc, y >> 0xc);
    return 0;
}

s32 func_ov002_0211f1cc(s32 *a0) {
    data_ov002_021261ec.func_ov002_020ddbd0(0, *a0);
    return 0;
}

s32 func_ov002_0211f1ec(struct UnkS32x2 *a0) {
    data_ov002_021261ec.func_ov002_020de2b0(a0->mUnk_00, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211f210(struct UnkS32x3 *a0) {
    data_ov002_021261ec.func_ov002_020de374(a0->mUnk_00, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211f234(struct UnkS32x2 *a0) {
    data_ov002_021261ec.func_ov002_020de38c(a0->mUnk_00, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211f258(struct UnkS32x2 *a0) {
    data_020b4da4.func_0201ccb8(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211f274(struct UnkS32x3 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

void func_ov002_0211f2b0(void) {
    data_020b4da4.func_0201ceac();
}

s32 func_ov002_0211f2c4(void) {
    data_020b4da4.func_0201cec8();
    return 0;
}

s32 func_ov002_0211f2dc(struct UnkS32x3 *a0) {
    data_020b4da4.func_0201df04(a0->mUnk_00, a0->mUnk_04);
    return 0;
}
