#include "ov002/code_0211b408.h"
#include "main/code_02096684.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204e55c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e2f54.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021180a8.h"
#include "ov002/code_0211a728.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_02105db8.h"
#include "main/code_02041f14.h"
#include "main/code_02060010.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "ov002/code_020e18b4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205c000.h"

void func_ov002_0211b408(void) {
    data_020bd2ac.func_0204eff4();
}

s32 func_ov002_0211b41c(void) {
    CUpperScreenBase *v2;
    CFieldUpper *upper;

    data_020bd32c.mUnk_08 |= 2;
    upper = &data_ov002_02129980;
    if (upper->mUnk_04 == 1 && (v2 = upper->mUnk_0c)) {
        func_ov002_0210779c((CFieldUpperNormal *) v2, 1);
    }
    return 0;
}

s32 func_ov002_0211b464(void) {
    CUpperScreenBase *v2;
    CFieldUpper *upper;

    data_020bd32c.mUnk_08 &= ~2;
    upper = &data_ov002_02129980;
    if (upper->mUnk_04 == 1 && (v2 = upper->mUnk_0c)) {
        func_ov002_0210779c((CFieldUpperNormal *) v2, 0);
    }
    return 0;
}

s32 func_ov002_0211b4ac(s32 *a0) {
    Unkov002_021260e0 *v1;

    v1 = (Unkov002_021260e0 *) (data_ov002_021260e0);
    data_020bd51c.mUnk_00 = *a0;
    if (v1->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
        v1->mUnk_2fc.mUnk_d04.mUnk_f2c = 0x19;
    }
    return 0;
}

s32 func_ov002_0211b4e4(s32 *a0) {
    Unkov002_021260e0 *v1;

    data_020bd32c.func_0205c4d4((char *) *a0, 1);
    data_020bd32c.func_0205c43c(0x21, 1);
    v1 = (*(Unkov002_021260e0 **) &data_ov002_021260e0);
    if (v1->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
        v1->mUnk_2fc.mUnk_d04.mUnk_f2c = 0x11;
    }
    return 0;
}

s32 func_ov002_0211b534(s32 *a0) {
    Unkov002_021260e0 *v1;

    data_020bd32c.func_0205c4d4((char *) *a0, 1);
    v1 = (*(Unkov002_021260e0 **) &data_ov002_021260e0);
    if (v1->mUnk_2fc.mUnk_d04.mUnk_f2c < 0) {
        v1->mUnk_2fc.mUnk_d04.mUnk_f2c = 0x1e;
    }
    return 0;
}

s32 func_ov002_0211b574(s32 *a0) {
    data_ov002_02128c10.func_ov002_020e2fbc((u8 *) (*a0));
    return 0;
}

s32 func_ov002_0211b590(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(u8 *) func_0205d9b8((&data_020bd32c),
                                   (data_020bd37c.func_0205f25c((data_020bd444.func_0205f450(v2))->mUnk_02))->mUnk_2e);
        v2++;
        if (v3 >= 3) {
            v1++;
        }
    } while (v2 < 0x12d);
    if (v1 == 0x12c) {
        return 2;
    }
    return v1 >= 0x12d;
}

s32 func_ov002_0211b618(void) {
    s32 v1;

    v1 = 0;
    for (s32 v2 = 0; v2 < 0x3c; v2++) {
        if (data_020bd32c.func_0205c3ec(v2, 0) == 6) {
            v1++;
        }
    }
    if (v1 == 0x3b) {
        return 2;
    }
    return v1 >= 0x3c;
}

s32 func_ov002_0211b670(void) {
    return 0;
}

s32 func_ov002_0211b678(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(u8 *) func_0205d9b8((&data_020bd32c),
                                   (data_020bd37c.func_0205f25c((data_020bd444.func_0205f450(v2))->mUnk_02))->mUnk_2e);
        v2++;
        if (v3 == 6) {
            v1++;
        }
    } while (v2 < 0x12d);
    if (v1 == 0x12c) {
        return 2;
    }
    return v1 >= 0x12d;
}

struct Unkov002_0211b700Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211b700Y {
    /* 00 */ s32 pad_00[20];
    /* 50 */ s32 (*mUnk_50)(...);
};

struct Unkov002_0211b700X {
    /* 0000 */ struct Unkov002_0211b700Y *mUnk_00;
    /* 0004 */ s32 pad_04[1994];
    /* 1f2c */ s32 mUnk_1f2c;
};

s32 func_ov002_0211b700(struct Unkov002_0211b700Z *a0) {
    s32 v1;
    struct Unkov002_0211b700X *v2;
    struct Unkov002_0211b700X *v3;

    v1 = a0->mUnk_04;
    data_020bd32c.func_0205c4d4((char *) a0->mUnk_00, 1);
    data_020bd32c.func_0205c43c(0x1d, v1 & 0xff);
    v2 = (*(struct Unkov002_0211b700X **) &data_ov002_021260e0);
    data_020bd2ac.func_0204efdc(v2->mUnk_00->mUnk_50(v2));
    v3 = (*(struct Unkov002_0211b700X **) &data_ov002_021260e0);
    if (v3->mUnk_1f2c < 0) {
        v3->mUnk_1f2c = 0x34;
    }
    return 0;
}

struct Unkov002_0211b778Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211b778(struct Unkov002_0211b778Z *a0) {
    s32 v1;
    struct Unkov002_0211b700X *v2;
    struct Unkov002_0211b700X *v3;

    v1 = a0->mUnk_04;
    data_020bd32c.func_0205c4d4((char *) a0->mUnk_00, 0);
    data_020bd32c.func_0205c43c(0x1d, v1 & 0xff);
    v2 = (*(struct Unkov002_0211b700X **) &data_ov002_021260e0);
    data_020bd2ac.func_0204efdc(v2->mUnk_00->mUnk_50(v2));
    v3 = (*(struct Unkov002_0211b700X **) &data_ov002_021260e0);
    if (v3->mUnk_1f2c < 0) {
        v3->mUnk_1f2c = 0x34;
    }
    return 0;
}

s32 func_ov002_0211b7f0(s32 *a0) {
    data_020bd32c.func_0205c4b0(0, (s16) *a0);
    data_020bd32c.func_0205c4b0(1, 0);
    ((CFieldUpper *) data_ov002_021260e0->mUnk_1f48)->func_ov002_021068a8(3, 0, 1, 0);
    return 0;
}

s32 func_ov002_0211b850(void) {
    Unkov002_021260e0 *v1;

    v1 = (Unkov002_021260e0 *) (data_ov002_021260e0);
    v1->mUnk_2fc.mUnk_1c68 = v1->mUnk_2fc.mUnk_1c68 & ~0x30;
    data_ov002_02128c10.mUnk_3a0 = (data_ov002_02128c10.mUnk_3a0 & ~1) | 1;
    return 0;
}

s32 func_ov002_0211b88c(void) {
    CFieldPlayer *v2 __attribute__((aligned(4)));
    CFieldPokemon *v3;
    CFieldPlayer *v4;
    s32 *v5;
    s32 v6;

    CFieldContext *v1 = data_ov002_021260e0;
    v1->mUnk_1f64 = v1->mUnk_1f64 | 0x30;
    v2 = v1->func_v11(-1);
    data_ov002_0212981c.func_ov002_020ea78c(v2->func_v11());
    v3 = v1->mUnk_12c;
    if (v3) {
        v4 = v1->func_v11(-1);
        v3->func_v10(v4->func_v11());
    }
    v5 = ((s32 *) data_020bd32c.mUnk_00);
    v6 = data_020bd32c.mUnk_04;
    v5[v6] = v5[v6] & ~0x200;
    data_ov002_02128c10.mUnk_3a0 = data_ov002_02128c10.mUnk_3a0 & ~1;
    return 0;
}

s32 func_ov002_0211b954(s32 *a0) {
    CFieldAuthoringEventState *v7;
    s32 v5;
    s32 v4;
    Unkov026_020df464 *v3;
    s32 v2;
    Unk020bd32c *v1 __attribute__((aligned(4)));

    v1 = &data_020bd32c;
    v2 = *a0;
    v3 = (Unkov026_020df464 *) (v1->mUnk_00);
    v4 = v1->mUnk_04;
    v5 = v2;
    v7 = &data_ov002_02128c10;
    if ((u32) (v3->mUnk_00[v4] << 0x17) >> 0x1f != 0 || (u32) (v3->mUnk_00[v4] << 0x16) >> 0x1f != 0 ||
        (u32) (v7->mUnk_3a0 << 0x1f) >> 0x1f != 0) {
        v5 &= ~1;
    }
    if ((u32) (v3->mUnk_00[v4] << 0x10) >> 0x1f != 0 || (u32) (v7->mUnk_3a0 << 0x1e) >> 0x1f != 0) {
        v5 &= ~4;
    }
    if ((u32) (v3->mUnk_00[v4] << 0xf) >> 0x1f != 0 || (u32) (v7->mUnk_3a0 << 0x1d) >> 0x1f != 0) {
        v5 &= ~2;
    }
    func_ov002_020eb058(&data_ov002_0212981c, 1, v5);
    if ((v2 & 1) != 0) {
        v7->mUnk_3a0 = (v7->mUnk_3a0 & ~1) | 1;
    }
    if ((v2 & 4) != 0) {
        v7->mUnk_3a0 = v7->mUnk_3a0 | 2;
    }
    if ((v2 & 2) != 0) {
        v7->mUnk_3a0 = v7->mUnk_3a0 | 4;
    }
    return 0;
}

s32 func_ov002_0211ba40(void) {
    Unk020bd32c *v1 __attribute__((aligned(4)));
    CFieldAuthoringEventState *v2;
    s32 v4;
    s32 v5;

    v1 = &data_020bd32c;
    v2 = &data_ov002_02128c10;
    Unkov026_020df464 *v3 = (Unkov026_020df464 *) (v1->mUnk_00);
    v4 = v1->mUnk_04;
    v5 = 7;
    if ((u32) (v3->mUnk_00[v4] << 0x17) >> 0x1f != 0 || (u32) (v3->mUnk_00[v4] << 0x16) >> 0x1f != 0 ||
        (u32) (v2->mUnk_3a0 << 0x1f) >> 0x1f != 0) {
        v5 &= ~1;
    }
    if ((u32) (v3->mUnk_00[v4] << 0x10) >> 0x1f != 0 || (u32) (v2->mUnk_3a0 << 0x1e) >> 0x1f != 0) {
        v5 &= ~4;
    }
    if ((u32) (v3->mUnk_00[v4] << 0xf) >> 0x1f != 0 || (u32) (v2->mUnk_3a0 << 0x1d) >> 0x1f != 0) {
        v5 &= ~2;
    }
    func_ov002_020eb058(&data_ov002_0212981c, 1, v5);
    v2->mUnk_3a0 = (v2->mUnk_3a0 & ~1) | 7;
    return 0;
}

void func_ov002_0211bb00(void) {
    func_ov002_020eb1e8(&data_ov002_0212981c);
}

s32 func_ov002_0211bb14(s32 *a0) {
    Unk020bd32c *v1 __attribute__((aligned(4)));
    s32 v4;
    s32 v5;
    CFieldAuthoringEventState *v7;

    v1 = &data_020bd32c;
    s32 v2 = *a0;
    Unkov026_020df464 *v3 = (Unkov026_020df464 *) (v1->mUnk_00);
    v4 = v1->mUnk_04;
    v5 = v2;
    v7 = &data_ov002_02128c10;
    if ((u32) (v3->mUnk_00[v4] << 0x17) >> 0x1f != 0 ||
        ((u32) (v3->mUnk_00[v4] << 0x16) >> 0x1f == 0 && (u32) (v7->mUnk_3a0 << 0x1f) >> 0x1f == 0)) {
        v5 &= ~1;
    }
    if ((u32) (v3->mUnk_00[v4] << 0x10) >> 0x1f == 0 && (u32) (v7->mUnk_3a0 << 0x1e) >> 0x1f == 0) {
        v5 &= ~4;
    }
    if ((u32) (v3->mUnk_00[v4] << 0xf) >> 0x1f == 0 && (u32) (v7->mUnk_3a0 << 0x1d) >> 0x1f == 0) {
        v5 &= ~2;
    }
    func_ov002_020eb058(&data_ov002_0212981c, 0, v5);
    if ((v2 & 1) != 0) {
        v7->mUnk_3a0 &= ~1;
        ((u32 *) data_020bd32c.mUnk_00)[data_020bd32c.mUnk_04] &= ~512;
    }
    if ((v2 & 4) != 0) {
        v7->mUnk_3a0 &= ~2;
        ((u32 *) data_020bd32c.mUnk_00)[data_020bd32c.mUnk_04] &= ~32768;
    }
    if ((v2 & 2) != 0) {
        v7->mUnk_3a0 &= ~4;
        ((u32 *) data_020bd32c.mUnk_00)[data_020bd32c.mUnk_04] &= ~65536;
    }
    return 0;
}

s32 func_ov002_0211bc44(void) {
    return 0;
}

s32 func_ov002_0211bc4c(void) {
    return 0;
}

s32 func_ov002_0211bc54(void) {
    return 0;
}

s32 func_ov002_0211bc5c(void) {
    return 0;
}

void func_ov002_0211bc64(void) {
    data_020bd32c.func_0205cbb4(-1);
}

s32 func_ov002_0211bc7c(s32 *a0) {
    s32 v2;
    s32 v1;
    s32 v3;

    v1 = 0;
    v2 = *a0;
    v3 = 0;
    if (data_020bd32c.func_0205cbb4(v1 - 1) > 0) {
        do {
            if (v2 == data_020bd32c.func_0205cc5c(v3, -1)) {
                v1++;
            }
            v3++;
        } while (v3 < data_020bd32c.func_0205cbb4(-1));
    }
    return v1;
}

s32 func_ov002_0211bce4(s32 *a0) {
    s32 v6;
    s32 v5;
    u32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = *a0;
    v3 = 0xfff & (v1 >> 0x10);
    v2 = 0;
    v4 = v1 << 0x10;
    if (data_020bd32c.func_0205cbb4(v2 - 1) > 0) {
        v5 = v3 << 0x10;
        v6 = v5 | 0x50000000 | (v4 >> 0x10);
        do {
            if (v6 == data_020bd32c.func_0205ccf0(v2, -1)) {
                return 1;
            }
            if ((v5 | 0x10000000 | (v4 >> 0x10)) == data_020bd32c.func_0205ccf0(v2, -1)) {
                return 1;
            }
            v2++;
        } while (v2 < data_020bd32c.func_0205cbb4(-1));
    }
    return 0;
}

s32 func_ov002_0211bd8c(void) {
    return 0;
}

s32 func_ov002_0211bd94(void) {
    return (u32) (((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0x1e) >> 0x1f;
}

s32 func_ov002_0211bdb4(struct Unkov002_0211bdb4Z *a0) {
    s32 v2;
    s32 v3;
    s32 v1;

    v1 = 0;
    v2 = a0->mUnk_00;
    v3 = a0->mUnk_04;
    if (data_020bd32c.func_0205cbb4(v1 - 1) > 0) {
        do {
            if (v2 == data_020bd32c.func_0205cc5c(v1, -1)) {
                if (v3 <= 0) {
                    return data_020bd32c.func_0205ccf0(v1, -1);
                }
                v3--;
            }
            v1++;
        } while (v1 < data_020bd32c.func_0205cbb4(-1));
    }
    return -1;
}

s32 func_ov002_0211be38(void) {
    return 0;
}

s32 func_ov002_0211be40(void) {
    return 0;
}

s32 func_ov002_0211be48(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 2;
    return 0;
}

s32 func_ov002_0211be6c(void) {
    return 0;
}

s32 func_ov002_0211be74(void) {
    return 0;
}

s32 func_ov002_0211be7c(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldActor *v4;

    v1 = *a0;
    v2 = 0;
    v3 = v1 + 0xa;
    switch (v3) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 8:
            v2 = 1;
            break;
    }
    if ((v2 != 0 || ((v1 >> 0x1c) & 0xf) == 5) && (v4 = func_ov002_02118414(v1, 1))) {
        ((CFieldPokemon *) v4)->mUnk_860_0 = 1;
    }
    return 0;
}

s32 func_ov002_0211bf00(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldActor *v4;

    v1 = *a0;
    v2 = 0;
    v3 = v1 + 0xa;
    switch (v3) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 8:
            v2 = 1;
            break;
    }
    if ((v2 != 0 || ((v1 >> 0x1c) & 0xf) == 5) && (v4 = func_ov002_02118414(v1, 1))) {
        ((CFieldPokemon *) v4)->mUnk_860_0 = 0;
    }
    return 0;
}

s32 func_ov002_0211bf7c(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 2;
    return 0;
}

s32 func_ov002_0211bfa0(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~2;
    return 0;
}

s32 func_ov002_0211bfc4(void) {
    return (u32) (((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0x1e) >> 0x1f;
}
