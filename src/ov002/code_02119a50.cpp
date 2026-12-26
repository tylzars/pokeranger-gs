#include "ov002/code_02119a50.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_021180a8.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020e2f54.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_02118d84.h"

s32 func_ov002_02119a50(struct Unkov002_02119644 *a0) {
    CFieldActor *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08;
    if (v1) {
        v4 = v1->mUnk_f0.mUnk_04 + v1->mUnk_f0.mUnk_08;
        v5 = v2 - v4;
        func_02013e24((struct Unk02013b3c *) (&v1->mUnk_f0), v4, v2,
                      func_02003228((s32) ((((s64) v5 << 0xc) / (s64) v3)) >> 0xc));
    }
    return 0;
}

s32 func_ov002_02119ac4(struct Unkov002_02119644 *a0) {
    CFieldActor *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_04 << 0xc;
    v4 = a0->mUnk_08 << 0xc;
    if (v1) {
        func_02013ea8((struct Unk02013b3c *) (&v1->mUnk_f0), v3, v4, v2);
    }
    return 0;
}

s32 func_ov002_02119afc(struct Unkov002_02119644 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CFieldActor *v5;
    struct Unkov002_02119afcZ b0;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v5) {
        b0.mUnk_00 = v1 << 0xc;
        b0.mUnk_04 = v2 << 0xc;
        func_020139a0((struct Unk020139a0 *) (&v5->mUnk_b0), (struct Unk020139a0B *) (&b0), v3);
        func_02013d90((struct Unk02013d90_24 *) &v5->mUnk_f0, v4 << 0xc, v3, 0);
    }
    return 0;
}

s32 func_ov002_02119b58(s32 *a0) {
    CFieldActor *v1;
    s32 v2;
    s32 v3;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1) {
        v2 = 1;
        v3 = (v1->mUnk_f0.mUnk_00 & 0x80000000) != 0;
        if (v3 == 0 && v1->func_v13() == 0) {
            v2 = 0;
        }
        return v2;
    }
    return 0;
}

s32 func_ov002_02119bb0(struct Unkov002_02119bb0Z *a0) {
    s32 v1;
    s32 v2;
    s8 *v3;
    void *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_00;
    v3 = a0->mUnk_08;
    v4 = &data_ov002_02128c10;
    if (v1 == -1) {
        func_ov002_020e2ef0((struct Unkov002_020e2ef0Y_2 *) v4, v2, 0x7fff, v3);
    } else {
        func_ov002_020e2ef0((struct Unkov002_020e2ef0Y_2 *) v4, v2, v1, v3);
    }
    return 0;
}

s32 func_ov002_02119bec(s32 *a0) {
    s32 v1;
    CFieldPartyNpcManage *v2;
    CActor *v3;
    s32 *v4;
    CFieldContext *v5;

    v1 = *a0;
    v2 = &data_ov002_02129858;
    v3 = v2->func_02012e2c(v1);
    if (v3) {
        v4 = v3->mUnk_1c;
        v2->func_v5((struct Unk01ff8050B **) v3);
        if (v4 && func_02012eb4((struct Unk02012eb4 *) v2, (void *) v4) == 0 && (v5 = data_ov002_021260e0)) {
            func_0200e920((struct Unk0200e724Z *) &v5->mUnk_1e34, (Unk0200e61cZ *) v4);
        }
    }
    func_0205ce7c((s32) (&data_020bd32c), (s32) v1);
    return 0;
}

s32 func_ov002_02119c7c(struct Unkov002_02119c7cZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldActor *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = func_ov002_02118414(a0->mUnk_00, 1);
    if (v4 != 0) {
        func_ov002_020f7764(v4, (u16) (v1 | (v2 << 5) | (v3 << 0xa)), -1);
    }
    return 0;
}

s32 func_ov002_02119cb4(s32 *a0) {
    CFieldActor *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1 != 0) {
        func_02011558((struct Unk020114d4 *) (&v1->mUnk_148));
    }
    return 0;
}

s32 func_ov002_02119cdc(void) {
    return 0;
}

s32 func_ov002_02119ce4(s32 *a0) {
    CFieldActor *v1;
    CActor *v2;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1) {
        v2 = &v1->mUnk_5e0;
        v2->func_v7();
    }
    return 0;
}

s32 func_ov002_02119d14(s32 *a0) {
    CFieldActor *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1 != 0) {
        ((CFieldActor *) v1)->func_ov002_020f6cf8();
    }
    return 0;
}

s32 func_ov002_02119d38(struct Unkov002_02119644 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CFieldActor *v5;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v5) {
        v5->mUnk_7cc.mUnk_00 = v1 << 0xc;
        v5->mUnk_7cc.mUnk_04 = v2 << 0xc;
        ((CFieldActor *) v5)->func_ov002_020f7794(v3, v4);
    }
    return 0;
}

s32 func_ov002_02119d74(struct Unkov002_02119644 *a0) {
    s32 v1;
    CFieldActor *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    v2 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v2) {
        v3 = ((struct Unkov002_02117438 *) func_0205f25c(&data_020bd37c, v1))->mUnk_4e << 0xc;
        v4 = v3 / 0x40;
        v2->mUnk_7c4 = v4;
        v2->mUnk_7c8 = v4;
        v2->mUnk_7cc.mUnk_00 = 0;
        v2->mUnk_7cc.mUnk_04 = 0;
    }
    return 0;
}

s32 func_ov002_02119dd0(void) {
    return 0;
}

s32 func_ov002_02119dd8(struct Unkov002_02119644 *a0) {
    s32 v1;
    CFieldActor *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_04;
    v2 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v2) {
        v3 = v2->mUnk_f0.mUnk_04;
        v4 = v2->mUnk_f0.mUnk_08;
        v2->mUnk_f0.mUnk_04 = 0;
        func_02013e78((struct Unk02013b3c *) (&v2->mUnk_f0), v3 + v4, 0, 0, v1);
    }
    return 0;
}

s32 func_ov002_02119e28(struct Unkov002_02119644 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    CFieldActor *v6;
    struct Unkov002_02119e28Z b0;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = a0->mUnk_14;
    v6 = func_ov002_02118414((u32) a0->mUnk_00, 1);
    if (v6) {
        b0.mUnk_00 = v1 << 0xc;
        b0.mUnk_04 = v2 << 0xc;
        func_020139a0((struct Unk020139a0 *) (&v6->mUnk_b0), (struct Unk020139a0B *) (&b0), v4);
        func_02013d90((struct Unk02013d90_24 *) &v6->mUnk_f0, v5 << 0xc, v4, v3 << 0xc);
    }
    return 0;
}

s32 func_ov002_02119e94(struct Unkov002_02119e94Z *a0) {
    s32 v1;
    s32 v2;
    CFieldActor *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov002_02118414(a0->mUnk_00, 1);
    if (v3 != 0) {
        func_ov002_020f79e4(v3, v1 & 0xff, v2);
    }
    return 0;
}

s32 func_ov002_02119ec0(s32 *a0) {
    CFieldActor *v1;
    CFieldContext *v2;
    Unk020031ac *v3;

    v1 = func_ov002_02118414(*a0, 1);
    v2 = data_ov002_021260e0;
    if (v1) {
        v3 = &v2->mUnk_120;
        v1->func_v22(*v3);
    }
    return 0;
}

s32 func_ov002_02119f00(s32 *a0) {
    s32 v1;
    s32 v2;
    CFieldActor *v3;

    v1 = *a0;
    v2 = -2;
    if ((v1 == v2 || (v2 = (v1 >> 0x1c) & 0xf) == 1 || v2 == 5) && (v3 = func_ov002_02118414(v1, 1))) {
        ((CFieldPokemon *) v3)->func_ov002_020fa110();
    }
    return 0;
}

s32 func_ov002_02119f40(s32 *a0) {
    s32 v1;
    u16 v2;
    CFieldActor *v3;

    v1 = *a0;
    v2 = v1;
    if (((v1 >> 0x1c) & 0xf) == 1 && (v3 = func_ov002_02118414(v1, 0)) != 0) {
        ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_1ce8[data_020bd32c.mUnk_04] &= ~(1 << v2);
        if (v3->mUnk_04_0 == 0) {
            v3->func_v6();
        }
    }
    return 0;
}

s32 func_ov002_02119fc0(s32 *a0) {
    CFieldActor *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1) {
        func_ov002_020f7a40(v1, 0, 1);
    }
    return 0;
}

s32 func_ov002_02119fec(s32 *a0) {
    CFieldActor *v1;

    v1 = func_ov002_02118414(*a0, 1);
    if (v1) {
        func_ov002_020f7a40(v1, 1, 0);
    }
    return 0;
}

struct Unkov002_0211a018 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211a018(struct Unkov002_0211a018 *a0) {
    s32 v1;
    s32 v2;
    UnkStruct_020d3894 *v3;
    Unk020031ac sp0;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_04;
    v3 = &data_ov002_021260e0->mUnk_b0;
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    sp0.mUnk_04 = (v2 << 0xc);
    func_ov002_020d3800((struct Unk0200d1d4_26 *) v3, *(const struct Unk020031ac *) &sp0, (s32) v1);
    return 0;
}

s32 func_ov002_0211a060(void) {
    UnkStruct_020d3894 *v1;
    s32 v2;

    v1 = &data_ov002_021260e0->mUnk_b0;
    if (v1) {
        v2 = v1->mUnk_34 == 0;
        return v2 == 0;
    }
    return 0;
}

s32 func_ov002_0211a09c(void) {
    UnkStruct_020d3894 *v1;
    CFieldActor *v2;

    v1 = &data_ov002_021260e0->mUnk_b0;
    if (v1 != 0 && (v2 = func_ov002_02118414(-1, 1)) != 0) {
        v1->mUnk_14 = v2;
        v1->mUnk_34 = 0;
    }
    return 0;
}

s32 func_ov002_0211a0d8(s32 *a0) {
    s32 v1;
    UnkStruct_020d3894 *v2;
    CFieldActor *v3;

    v1 = *a0;
    v2 = &data_ov002_021260e0->mUnk_b0;
    if (v2 != 0 && (v3 = func_ov002_02118414(v1, 1)) != 0) {
        v2->mUnk_14 = v3;
        v2->mUnk_34 = 0;
    }
    return 0;
}

struct Unk0200d1d4_37 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ Unk020031ac mUnk_70;
};

s32 func_ov002_0211a114(void) {
    struct Unk0200d1d4_37 *v1;
    s32 v2;

    v1 = (Unk0200d1d4_37 *) (&data_ov002_021260e0->mUnk_b0);
    if (v1) {
        Unk020031ac sp0 = v1->mUnk_70;
        func_ov002_020d3800((struct Unk0200d1d4_26 *) v1, sp0, 0);
    }
    return 0;
}

s32 func_ov002_0211a158(void) {
    s32 v1;

    v1 = (s32) &data_ov002_021260e0->mUnk_b0;
    return v1 != 0 ? ((struct Unk0200d1d4_37 *) v1)->mUnk_70.mUnk_00 >> 0xc : 0;
}

s32 func_ov002_0211a178(void) {
    s32 v1;

    v1 = (s32) &data_ov002_021260e0->mUnk_b0;
    return v1 != 0 ? ((struct Unk0200d1d4_37 *) v1)->mUnk_70.mUnk_04 >> 0xc : 0;
}

struct Unkov002_0211a198 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

static inline s32 len(Unk020031ac v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}
static inline Unk020031ac sub(const Unk020031ac &a, const Unk020031ac &b) {
    Unk020031ac c;
    c.mUnk_00 = a.mUnk_00 - b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 - b.mUnk_04;
    return c;
}
s32 func_ov002_0211a198(struct Unkov002_0211a198 *a0) {
    s32 v1;
    s32 v2;
    s32 v5;
    Unk020031ac sp10;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    CFieldContext *v4 = data_ov002_021260e0;
    v5 = a0->mUnk_08;
    sp10.mUnk_00 = v1 << 0xc;
    sp10.mUnk_04 = v2 << 0xc;
    func_ov002_020d3800((struct Unk0200d1d4_26 *) &v4->mUnk_b0, *(const struct Unk020031ac *) &sp10,
                        (s32) (len(sub(*&sp10, *&v4->mUnk_120)) / v5));
    return 0;
}

s32 func_ov002_0211a20c(s32 *a0) {
    func_ov002_020d3be8((struct Unkov002_020d3be8Z *) &data_ov002_021260e0->mUnk_b0, a0[0], (u16) a0[1], a0[2]);
    return 0;
}

s32 func_ov002_0211a240(s32 *a0) {
    func_ov002_020d3be8((struct Unkov002_020d3be8Z *) &data_ov002_021260e0->mUnk_b0, a0[0], 0, a0[1]);
    return 0;
}

s32 func_ov002_0211a268(void) {
    s32 v1;

    v1 = data_ov002_021260e0->mUnk_11c == 0;
    return v1 == 0;
}

s32 func_ov002_0211a294(struct Unkov002_02119644 *a0) {
    ((UnkStruct_020b61b0 *) ((s32) (&data_020b61b0)))->func_02022538((s32) a0->mUnk_00, a0->mUnk_08, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211a2b4(struct Unkov002_02119644 *a0) {
    data_020b61b0.func_020224f0((s32) a0->mUnk_00, a0->mUnk_08, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211a2d4(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return ((UnkStruct_020b61b0 *) v1)->func_02022664(*a0);
}

struct Unkov002_0211a2fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov002_0211a2fc(struct Unkov002_0211a2fc *a0) {
    s32 v1;
    s32 v2;
    CFieldContext *v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v4 = a0->mUnk_08;
    v5 = a0->mUnk_0c;
    v3 = data_ov002_021260e0;
    if (v3) {
        v3->mUnk_1f68 = v1;
        v3->mUnk_1f6a = -1;
        v3->mUnk_1f6c = v2;
        v3->mUnk_1f6e = v4;
        v3->mUnk_1f70 = v5;
        v3->mUnk_1f18 = 4;
        v3->mUnk_1f1c = 0;
    }
    return 0;
}

s32 func_ov002_0211a358(s32 *a0) {
    data_020bd32c.func_0205c4d4((char *) (*a0), 1);
    return 0;
}

s32 func_ov002_0211a378(s32 *a0) {
    data_020bd32c.func_0205c4d4((char *) (*a0), 0);
    return 0;
}

s32 func_ov002_0211a398(void) {
    union {
        s8 v;
        u8 pad[32];
    } sp0;

    data_020bd32c.func_0205c588((char *) &sp0.v);
    return sp0.v != 0;
}

s32 func_ov002_0211a3c8(void) {
    CFieldContext *v3;
    s32 v4;
    CActor *v5;
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = data_ov002_021260e0;
    v4 = v3->mUnk_1f38->mUnk_0c;
    if (v4 > 0) {
        do {
            v5 = v3->mUnk_1f38->func_02012dd0(v2);
            if (v5 && v5->mUnk_04_0) {
                v1++;
            }
            v2++;
        } while (v2 < v4);
    }
    return v1;
}

s32 func_ov002_0211a42c(s32 *a0) {
    CFieldContext *v1;
    s32 v2;

    v1 = data_ov002_021260e0;
    v2 = *a0;
    v1->mUnk_10c = 1;
    v1->mUnk_110 = v2;
    return 0;
}

s32 func_ov002_0211a450(void) {
    data_ov002_021260e0->mUnk_10c = 0;
    return 0;
}

s32 func_ov002_0211a468(s32 *a0) {
    CFieldContext *v1;
    s32 v2;

    v1 = data_ov002_021260e0;
    v2 = *a0;
    v1->mUnk_22fc.mUnk_24 = 1;
    v1->mUnk_22fc.mUnk_28 = 0;
    v1->mUnk_22fc.mUnk_2c = v2;
    return 0;
}

s32 func_ov002_0211a494(s32 *a0) {
    CFieldContext *v1;
    s32 v2;

    v1 = data_ov002_021260e0;
    v2 = *a0;
    v1->mUnk_22fc.mUnk_24 = 3;
    v1->mUnk_22fc.mUnk_28 = 0;
    v1->mUnk_22fc.mUnk_2c = v2;
    return 0;
}

s32 func_ov002_0211a4c0(void) {
    return data_ov002_02129980.func_ov002_02106ca0() == 0;
}

s32 func_ov002_0211a4e0(s32 a0) {
    *(s32 *) (*(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) +
              (*(s32 *) ((u8 *) a0) << 2) + 0x1830) = 1;
    return 0;
}

s32 func_ov002_0211a510(void) {
    data_ov002_02129980.mUnk_18 = 1;
    return 0;
}

s32 func_ov002_0211a528(void) {
    data_ov002_02129980.mUnk_18 = 0;
    return 0;
}

s32 func_ov002_0211a53c(void) {
    data_ov002_02129980.func_ov002_02106860();
    return 0;
}

s32 func_ov002_0211a554(void) {
    data_ov002_02129980.func_ov002_02106884();
    return 0;
}

s32 func_ov002_0211a56c(void) {
    func_020418d4((struct Unk020418d4Y *) (&data_020b797c));
    return 0;
}

s32 func_ov002_0211a584(s32 *a0) {
    data_020bd32c.func_0205c4d4((char *) (*a0), 1);
    return 0;
}

s32 func_ov002_0211a5a4(s32 *a0) {
    data_020bd32c.func_0205c4d4((char *) (*a0), 0);
    return 0;
}

s32 func_ov002_0211a5c4(s32 *a0) {
    func_02041998((struct Unk02041998 *) (&data_020b797c), (u16) *a0, 0, 0, 0);
    return 0;
}

s32 func_ov002_0211a5f4(struct Unkov002_02119644 *a0) {
    data_020b797c.func_020419d0((u16) a0->mUnk_00, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211a624(s32 *a0) {
    data_020b797c.mUnk_13c = *a0;
    return 0;
}

s32 func_ov002_0211a63c(void) {
    data_020b797c.mUnk_142 = data_020b797c.mUnk_142 | 2;
    return 0;
}

s32 func_ov002_0211a658(s32 *a0) {
    data_020b797c.mUnk_156 = *a0;
    return 0;
}

s32 func_ov002_0211a670(s32 *a0) {
    data_020b797c.mUnk_154 = *a0;
    return 0;
}

s32 func_ov002_0211a688(void) {
    data_020b797c.mUnk_142 = data_020b797c.mUnk_142 | 1;
    return 0;
}

s32 func_ov002_0211a6a4(s32 *a0) {
    data_020b797c.mUnk_150 = *a0;
    return 0;
}

s32 func_ov002_0211a6bc(void) {
    CFieldContext *v1;

    v1 = data_ov002_021260e0;
    if (v1) {
        data_020bd32c.func_0205c4b0(0, -1);
        data_020bd32c.func_0205c4b0(1, -1);
        data_ov002_02128c10.func_ov002_020e2fb0();
        v1->mUnk_1f24 = v1->mUnk_1f24 & ~3;
        v1->mUnk_22fc.mUnk_30 = -1;
    }
    return 0;
}
