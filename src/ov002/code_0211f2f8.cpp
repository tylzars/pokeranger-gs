#include "ov002/code_0211f2f8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020ddb80.h"
#include "ov002/code_020de7f0.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0211e628.h"
#include "ov002/code_020fe19c.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "unk_virtuals.h"

struct Unkov002_020d3894B_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_35 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020d3894B_35 mUnk_70;
};

struct Unkov002_0211f2f8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211f2f8(struct Unkov002_0211f2f8 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0200d1d4_35 *v3;
    Unk020031ac sp0;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_04;
    v3 = (Unk0200d1d4_35 *) (&data_ov002_021260e0->mUnk_b0);
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    sp0.mUnk_04 = (v2 << 0xc);
    func_ov002_020d3800((struct Unk0200d1d4_26 *) v3, *(const struct Unk020031ac *) &sp0, (s32) v1);
    return 0;
}

struct Unkov002_0211f340 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211f45c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov002_0211f340(struct Unkov002_0211f340 *a0) {
    s32 v1 = a0->mUnk_00;
    s32 v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    CActor *v4 = (CActor *) (func_ov002_0211ec84());
    Unk020031ac pos = *(v4->func_v11());
    Unk020031ac out;

    out.mUnk_00 = pos.mUnk_00 + (v1 << 0xc);
    out.mUnk_04 = pos.mUnk_04 + (v2 << 0xc);
    func_ov002_020d3800((struct Unk0200d1d4_26 *) &data_ov002_021260e0->mUnk_b0,
                        *(const struct Unk020031ac *) ((struct Unkov002_0211f45c *) &out), v3);
    return 0;
}

s32 func_ov002_0211f3a4(void) {
    s32 v1;
    struct Unk0200d1d4_35 *v2;
    s32 v3;

    v1 = 1;
    v2 = (Unk0200d1d4_35 *) (&data_ov002_021260e0->mUnk_b0);
    if (!v2) {
        return v1;
    }
    v3 = v2->mUnk_34 == 0;
    if (v3 == 1) {
        v1 = 0;
    }
    return v1;
}

struct Unkov002_0211f3d8 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_ov002_0211f3d8(void) {
    struct Unk0200d1d4_35 *v1;
    struct Unkov002_0211f3d8 **v2;
    s32 v3;
    s32 v4;
    Unk020031ac sp0;

    v1 = (Unk0200d1d4_35 *) (&data_ov002_021260e0->mUnk_b0);
    if (v1) {
        v2 = (struct Unkov002_0211f3d8 **) func_ov002_0211eb58(-1);
        if (v2) {
            v3 = ((CActor *) v2)->func_v11()->mUnk_00 >> 0xc;
            v4 = ((CActor *) v2)->func_v11()->mUnk_04 >> 0xc;
            sp0.mUnk_00 = v3 << 0xc;
            sp0.mUnk_04 = (v4 << 0xc);
            func_ov002_020d3800((struct Unk0200d1d4_26 *) v1, *(const struct Unk020031ac *) &sp0, (s32) 0x1e);
        }
    }
    return 0;
}

s32 func_ov002_0211f45c(struct Unkov002_0211f45c *a0) {
    s32 v1 = a0->mUnk_04;
    s32 v2 = a0->mUnk_08;
    s32 v3 = a0->mUnk_0c;
    CActor *v4 = (CActor *) (func_ov002_0211ec74(a0->mUnk_00));
    Unk020031ac v5 = *(v4->func_v11());
    Unk020031ac v6;

    v6.mUnk_00 = v5.mUnk_00 + (v1 << 0xc);
    v6.mUnk_04 = v5.mUnk_04 + (v2 << 0xc);
    func_ov002_020d3800((struct Unk0200d1d4_26 *) &data_ov002_021260e0->mUnk_b0, *(const struct Unk020031ac *) &v6,
                        (s32) v3);
    return 0;
}

s32 func_ov002_0211f4c8(void) {
    data_ov002_021261ec.func_ov002_020de3e8();
    data_ov002_021261ec.func_ov002_020de4b8();
    return 0;
}

s32 func_ov002_0211f4e8(void) {
    s32 v1;

    v1 = 1;
    if (data_ov002_021261ec.func_ov002_020de4b8() == 1) {
        v1 = 0;
    }
    return v1;
}

s32 func_ov002_0211f50c(struct Unkov002_0211eda8 *a0) {
    func_ov002_020ddd6c(&data_ov002_021261ec, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211f528(s32 *a0) {
    s32 v1;
    CActor *v2;

    v1 = *a0;
    v2 = (CActor *) (func_ov002_0211ec84());
    if (v2) {
        v2->func_v5(v1, 0);
    }
    return 0;
}

s32 func_ov002_0211f558(void) {
    s32 v1;
    CActor *v2;
    s32 v3;

    v1 = 0;
    v2 = (CActor *) (func_ov002_0211ec84());
    if (v2) {
        v3 = v2->mUnk_20.mUnk_04 == 0;
        if (v3 == 0) {
            v1 = 1;
        }
    }
    return v1;
}

s32 func_ov002_0211f58c(s32 *a0) {
    __typeof__(data_ov002_021261ec) *gp;

    gp = &data_ov002_021261ec;
    if (*a0 == 0) {
        gp->mUnk_60 = 1;
    }
    return 0;
}

s32 func_ov002_0211f5ac(s32 *a0) {
    func_ov002_020ddd6c(&data_ov002_021261ec, *a0, 8);
    return 0;
}

s32 func_ov002_0211f5cc(void) {
    s32 r;
    s32 v1;
    struct Unkov002_020ddf3c *d;
    s32 i;
    v1 = 0;
    r = 1;
    d = (struct Unkov002_020ddf3c *) &data_ov002_021261ec;
    for (i = 0; i < 7; i++) {
        if (func_ov002_020ddf3c(d, i) == 1) {
            v1++;
        }
    }
    if (v1 == 7) {
        r = 0;
    }
    return r;
}

s32 func_ov002_0211f614(s32 a0, s32 a1, s32 a2) {
    data_ov002_021261ec.func_ov002_020deab0(a1, a2);
    return 0;
}

s32 func_ov002_0211f62c(void) {
    return data_ov002_021261ec.func_ov002_020deb68() != 1;
}

s32 func_ov002_0211f64c(s32 *a0) {
    data_ov002_021261ec.func_ov002_020dd648(*a0);
    return 0;
}

s32 func_ov002_0211f668(void) {
    CFieldToCaptureState *v1;
    struct Unkov002_020de3d4B *v2;
    struct Unkov002_020de3d4B *v3;
    struct Unkov002_020de3d4B *v4;

    v1 = &data_ov002_021261ec;
    v2 = v1->mUnk_7ac;
    if ((u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
        v2->mUnk_850 = v2->mUnk_850 & ~2;
    }
    v2->mUnk_874 = v2->mUnk_874 & ~2;
    v3 = v1->mUnk_7ac;
    v3->mUnk_7dc = v3->mUnk_7dc & ~2;
    v4 = v1->mUnk_7ac;
    v4->mUnk_00->mUnk_1c(v4);
    return 0;
}

s32 func_ov002_0211f6c4(void) {
    Unkov002_020de3d4B *v1;
    CFieldWildPokemon *v2;

    v1 = data_ov002_021261ec.mUnk_7ac;
    if (!v1) {
        return 0;
    }
    v2 = (CFieldWildPokemon *) func_02012dd0(
        (struct Unk02012dd0Z *) ((Unkov002_021260e0 *) data_ov002_021260e0)->mUnk_2fc.mUnk_d04.mUnk_f38, v1->mUnk_85c);
    ((CActor *) v2)->func_v10(((CActor *) v1)->func_v11());
    v2->func_v48(0);
    ((CActor *) v2)->func_v5(0x4000000, 0);
    ((CActor *) v2)->func_v6();
    v2->mUnk_bd1 = 1;
    v2->mUnk_7dc = v2->mUnk_7dc | 0x40;
    func_02010968(v2, 0);
    return 0;
}

s32 func_ov002_0211f788(void) {
    Unkov002_020de3d4B *v1;
    Unkov002_020fe6f0Z *v2;
    s32 v3;

    v1 = data_ov002_021261ec.mUnk_7ac;
    if (!v1) {
        return 0;
    }
    v2 = (Unkov002_020fe6f0Z *) func_02012dd0(
        (struct Unk02012dd0Z *) ((Unkov002_021260e0 *) data_ov002_021260e0)->mUnk_2fc.mUnk_d04.mUnk_f38, v1->mUnk_85c);
    v3 = v2->mUnk_24 == 0;
    if (v3 == 0) {
        return 1;
    }
    func_ov002_020fe6f0((CFieldWildPokemon *) v2, 1);
    return 0;
}

s32 func_ov002_0211f7ec(s32 *a0) {
    struct Unkov002_020de3d4B *v1;

    v1 = data_ov002_021261ec.mUnk_7ac;
    if (v1 == 0) {
        return 0;
    }
    ((CActor *) func_02012dd0((struct Unk02012dd0Z *) data_ov002_021260e0->mUnk_1f38, v1->mUnk_85c))->mUnk_12c = *a0;
    return 0;
}

s32 func_ov002_0211f838(void) {
    data_ov002_021261ec.func_ov002_020ddb74();
    return 0;
}

s32 func_ov002_0211f850(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = *a0;
    v2 = 0;
    if (((struct Unkov002_0211f3d8 * *(*) (...)) func_ov002_0211eb58)(v1)) {
        v3 = 1;
        if ((((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_1ce8[data_020bd32c.mUnk_04] & (1 << (u16) v1)) == 0) {
            v3 = 0;
        }
        if (v3 != 0) {
            v2 = 1;
        }
    } else {
        v2 = 1;
    }
    return v2;
}

s32 func_ov002_0211f8b4(s32 *a0) {
    UnkStruct_020422a4 *v1;
    s32 v2;

    v1 = data_020b99f8;
    v2 = v1->vfunc_74();
    if (v1 && v1->func_02043d00(v2 & 0xff) == 1) {
        v1->func_020440b4(*a0);
    }
    return 0;
}

s32 func_ov002_0211f90c(void) {
    s32 v1;

    v1 = 0;
    for (s32 v3 = 0; v3 < 4; v3++) {
        if ((data_020b974c.mUnk_198 & (1 << v3)) != 0) {
            v1++;
        }
    }
    return v1;
}

s32 func_ov002_0211f93c(void) {
    s32 v5;
    s32 v2;
    s32 v3;
    s32 v4;
    UnkStruct_020422a4 *v1;

    v1 = data_020b99f8;
    v2 = v1->vfunc_74();
    v3 = 0;
    v4 = data_020b974c.mUnk_198;
    v5 = 0;
    do {
        if (v5 != v2) {
            if ((v4 & (1 << v5)) != 0) {
                v3++;
            }
            v5++;
        } else {
            break;
        }
    } while (v5 < 4);
    return v3;
}

s32 func_ov002_0211f994(s32 *a0) {
    CFieldPlayer *v2;

    v2 = data_ov002_021260e0->func_v11(-1);
    if (v2 != 0) {
        func_ov002_021005e0(v2);
        func_02010968(v2, (u16) *a0);
    }
    return 0;
}
