#include "main/code_02028e3c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"
#include "main/code_0201f814.h"
#include "main/code_02022580.h"
#include "main/code_02024b24.h"
#include "main/code_02025fc4.h"
#include "main/code_02027504.h"
#include "main/code_02029ac4.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "registers.h"

struct Unk02028f20Z {
    /* 000 */ s32 pad_00[314];
    /* 4e8 */ u8 mUnk_4e8[0x38c];
    /* 874 */ s32 mUnk_874;
};

struct Unk02028f20Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

extern struct Unk02028f20Y data_0209745c;

s32 func_02028e3c(UnkStruct_020287f4 *a0, s32 a1) {
    s32 r __attribute__((aligned(4)));
    struct Unk02028f20Y *e;
    s32 i;

    r = -1;
    e = &data_0209745c;
    for (i = 0; i < 0x81; e++, i++) {
        if (e->mUnk_00 == a1) {
            Unk020268d4 f;
            f.mUnk_10 = &a0->mUnk_874->mUnk_10[e->mUnk_04];
            f.mUnk_14 = &a0->mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            r = func_020268d4((s32) a0, &f, 1, 1);
            break;
        }
    }
    return r;
}

s32 func_02028f20(struct Unk02028f20Z *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02028f20Y *v3;
    s32 v4;

    v1 = 0;
    s32 v2 = 0;
    v3 = &data_0209745c;
    while (v2 < 0x81) {
        if (v3->mUnk_00 == a1) {
            v4 = func_02026a20((void *) a0, (struct Unk02026a20 *) (v3->mUnk_04 * 0x28 + (a0->mUnk_874 + 0x10)));
            if (((UnkStruct_02029a00 *) a0->mUnk_4e8)->func_02029a00(v4) != 0 &&
                ((UnkStruct_02029a00 *) a0->mUnk_4e8)->func_02029a30(v4 + 1) != 0) {
                v1 = 1;
                break;
            }
            break;
        }
        v3++;
        v2++;
    }
    return v1;
}

struct Unk02028fb4B_2 {
    /* 000 */ u8 pad_00[0x400];
    /* 400 */ u8 mUnk_400[0x1];
};

struct Unk02028fb4_2 {
    /* 000 */ u8 pad_00[0xe8];
    /* 0e8 */ struct Unk02028fb4B_2 mUnk_e8;
    /* 4e9 */ u8 pad_4e9[0x38b];
    /* 874 */ s32 mUnk_874;
};

struct Unk0209745c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

void func_02028fb4(struct Unk02028fb4_2 *a0, s32 a1) {
    struct Unk0209745c *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v4;

    v1 = ((struct Unk0209745c *) &data_0209745c);
    v2 = 0;
    while (v2 < 0x81) {
        if (v1->mUnk_00 == a1) {
            v4 = func_02026a20((void *) a0, (struct Unk02026a20 *) (v1->mUnk_04 * 0x28 + (a0->mUnk_874 + 0x10)));
            func_0202a130((struct Unk0202a34c *) (&a0->mUnk_e8)->mUnk_400, v4);
            func_0202a160((struct Unk0202a34c *) (&a0->mUnk_e8)->mUnk_400, v4 + 1);
        }
        v1++;
        v2++;
    }
}

struct Unk020a1e78_36 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

UnkStruct_0202902c::UnkStruct_0202902c() {
    s32 i;
    mUnk_50 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_18 = 0;
    for (i = 0; i < 5; i++) {
        mUnk_28[i] = 0;
        mUnk_3c[i] = 0;
    }
    mUnk_1c = 0;
    mUnk_24 = 0;
    mUnk_54 = 1;
    mUnk_58 = 1;
    mUnk_7c = 0x109;
    mUnk_9c = mUnk_9e = 0x1f;
    mUnk_20 = 0;
}

UnkStruct_0202902c::~UnkStruct_0202902c() {
    func_v9();
}

void UnkStruct_0202902c::func_v6() {
    func_v9();
    mUnk_58 = 1;
    mUnk_78 = 0;
}

struct Unk02029150Z_2 {
    /* 00 */ s32 pad_00[1];
};

struct Unk02029150Y {
    /* 00 */ struct Unk02029150Z_2 mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[2];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[10];
    /* 50 */ s32 mUnk_50;
};

void func_02029150(struct Unk02029150Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unk02029150Z_2 *v4;

    v1 = a0->mUnk_1c;
    if (v1 != 0) {
        func_02001124((void *) v1);
        a0->mUnk_1c = 0;
    }
    v2 = 0;
    a0->mUnk_24 = v2;
    a0->mUnk_50 = v2;
    a0->mUnk_10 = v2;
    do {
        v3 = *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x28);
        if (v3 != 0) {
            func_02001124((void *) v3);
            *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x28) = 0;
        }
        v4 = &a0->mUnk_00[v2];
        v2++;
        *(s32 *) ((u8 *) v4 + 0x3c) = 0;
    } while (v2 < 5);
}

static inline void func_020291bc_inline(s32 a, s32 b, s32 c) {
    reg_G3_MTX_TRANS = a;
    reg_G3_MTX_TRANS = b;
    reg_G3_MTX_TRANS = c;
}

// non-matching: frame, regs: push {r3, lr} vs push {r4, lr}; the constant 0: lr vs ip; mUnk_18 at +0x14: ip vs r4
s32 func_020291bc(UnkStruct_0202902c *a0, s32 a1, struct Unk02023f64 *a2) {
    struct Unk02023f64 v __attribute__((aligned(4)));

    reg_G3_MTX_RESTORE = 0;
    if (a0->mUnk_18 == 1) {
        v.mUnk_00 = (a2->mUnk_00 >> 12) - 128;
        v.mUnk_04 = (a2->mUnk_04 >> 12) - 96;
        func_020291bc_inline(v.mUnk_00, v.mUnk_04, a1 + a0->mUnk_58);
    } else {
        func_020291bc_inline(0, 0, a1 + a0->mUnk_58);
    }
    return a0->mUnk_58;
}

struct Unk02029238 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x14];
    /* 28 */ s32 mUnk_28[5];
    /* 3c */ s32 mUnk_3c[5];
    /* 50 */ s32 mUnk_50;
};

typedef s32 (*FN)(...);

void func_02029238(struct Unk02029238 *a0, FN **a1) {
    s32 v1;

    if (a0->mUnk_10 == 1) {
        v1 = a0->mUnk_3c[a0->mUnk_50];
        if (v1 != 0) {
            MI_SendGXCommand(3, (const void *) a0->mUnk_28[a0->mUnk_50], v1);
        }
    }
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void UnkStruct_0202902c::func_v18(s32 a1, s32 a2) {
    mUnk_10 = a1;
}

void UnkStruct_0202902c::func_02029290(s32 a1) {
    mUnk_18 = a1;
}

void UnkStruct_0202902c::func_02029298(struct Unk02029298B *a1) {
    mUnk_1c = func_020010ec(0x40, 4);
    func_020292c4((struct Unk020292c4 *) this, a1);
}

struct Unk02029298B_15 {
    /* 00 */ struct Unk020292c4B_5 *mUnk_00;
    /* 04 */ struct Unk020292c4C_5 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk020292c4B_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020292c4C_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_020292c4(struct Unk020292c4 *a0, struct Unk02029298B_15 *a1) {
    struct Unk020292c4B_5 *v1;
    struct Unk020292c4C_5 *v2;
    u8 sp14[20];

    ((s32 (*)(...)) func_020765e4)(sp14, a0->mUnk_1c, 0x40);
    ((s32 (*)(...)) func_02074cc8)(sp14, a1->mUnk_20);
    v1 = a1->mUnk_00;
    if (v1) {
        ((s32 (*)(...)) func_02074e1c)(sp14, v1->mUnk_04, 1, v1->mUnk_20, v1->mUnk_24, a1->mUnk_08, a1->mUnk_0c, 1, (u16)v1->mUnk_0c * 0x8);
        v2 = a1->mUnk_04;
        ((s32 (*)(...)) func_02074e70)(sp14, (a1->mUnk_10 * 0x10) + (((u32)(v2->mUnk_04 << 0x10) >> 0x10) << 3), v2->mUnk_00);
    } else {
        ((s32 (*)(...)) func_02074e1c)(sp14, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    ((s32 (*)(...)) func_02074ddc)(sp14, 0, 0, 3, a1->mUnk_14, a1->mUnk_18, a1->mUnk_1c);
    ((s32 (*)(...)) func_02074cc8)(sp14, a1->mUnk_20);
    ((s32 (*)(...)) func_02074ecc)(sp14);
    a0->mUnk_24 = ((s32 (*)(...)) func_02076604)(sp14);
    ((s32 (*)(...)) DC_FlushRange)(a0->mUnk_1c, 0x40);
}

void func_020293ec(struct Unk02029290 *a0, struct Unk020293ecB *a1, s32 a2) {
    a0->mUnk_28[a2] = func_020010ec(a1->mUnk_04, 4);
    ((UnkStruct_0202902c *) a0)->func_02029424(a1, a2);
}

struct Unk020293ecB_11 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk02029424 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unk02029424B_2 *mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28[5];
    /* 3c */ s32 mUnk_3c[1];
};

struct Unk02029424B_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
};

// non-matching: regs, order: 21 words differ (first +0x28)
void func_02029424(struct Unk02029424 *a0, struct Unk020293ecB_11 *a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk02029424B_2 *v12;
    struct Unk02029424B_2 *v13;
    struct Unk02029424B_2 *v15;
    u8 sp0[20];

    ((s32(*)(...)) func_020765e4)(sp0, a0->mUnk_28[a2], a1->mUnk_04);
    v1 = a1->mUnk_0a;
    v2 = a1->mUnk_08;
    v3 = v1 << 0xc;
    v4 = v2 + a1->mUnk_0e;
    v5 = v3;
    v6 = v1 + a1->mUnk_0c << 0xc;
    if ((a1->mUnk_06 & 2) != 0) {
        v5 = v6;
        v6 = v3;
    }
    v7 = v2 << 0xc;
    v8 = v4 << 0xc;
    if ((a1->mUnk_06 & 4) != 0) {
        v9 = v7;
        v7 = v8;
        v8 = v9;
    }
    ((s32(*)(...)) func_02074ea8)(sp0, 1);
    v10 = v5;
    if (!a0->mUnk_20) {
        ((s32(*)(...)) func_02074cec)(sp0, v10, v7);
        ((s32(*)(...)) func_02074d30)(sp0, 0, 0, 0);
        ((s32(*)(...)) func_02074cec)(sp0, v5, v8);
        ((s32(*)(...)) func_02074d6c)(sp0, 0, a1->mUnk_0e);
        ((s32(*)(...)) func_02074cec)(sp0, v6, v8);
        ((s32(*)(...)) func_02074d6c)(sp0, a1->mUnk_0c, a1->mUnk_0e);
        ((s32(*)(...)) func_02074cec)(sp0, v6, v7);
        ((s32(*)(...)) func_02074d6c)(sp0, a1->mUnk_0c, 0);
    } else {
        ((s32(*)(...)) func_02074cec)(sp0, v10, v7);
        v12 = a0->mUnk_20;
        ((s32(*)(...)) func_02074d6c)(sp0, v12->mUnk_00, v12->mUnk_02);
        ((s32(*)(...)) func_02074cec)(sp0, v5, v8);
        v13 = a0->mUnk_20;
        ((s32(*)(...)) func_02074d6c)(sp0, v13->mUnk_04, (s16) (a1->mUnk_0e + v13->mUnk_06));
        ((s32(*)(...)) func_02074cec)(sp0, v6, v8);
        ((s32(*)(...)) func_02074d6c)(sp0, (s16) (a0->mUnk_20->mUnk_08 + a1->mUnk_0c),
                                      (s16) (a0->mUnk_20->mUnk_0a + a1->mUnk_0e));
        ((s32(*)(...)) func_02074cec)(sp0, v6, v7);
        v15 = a0->mUnk_20;
        ((s32(*)(...)) func_02074d6c)(sp0, (s16) (v15->mUnk_0c + a1->mUnk_0c), v15->mUnk_0e);
    }
    ((s32(*)(...)) func_02074ecc)(sp0);
    a0->mUnk_3c[a2] = ((s32(*)(...)) func_02076604)(sp0);
}

struct Unk02029624 {
    /* 00 */ u8 pad_00[0x80];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 pad_88[0x18];
    /* a0 */ struct Unk02029624B *mUnk_a0;
    /* a4 */ s32 mUnk_a4;
};

struct Unk02029624B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

void func_02029624(struct Unk02029624 *a0, struct Unk02029624B *a1, s32 a2) {
    if (a1) {
        a0->mUnk_a0 = a1;
        a0->mUnk_a4 = a2;
        a0->mUnk_80 = 8 << a0->mUnk_a0->mUnk_20;
        a0->mUnk_84 = 8 << a0->mUnk_a0->mUnk_24;
        return;
    }
    a0->mUnk_a0 = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_80 = a0->mUnk_84 = 0x10;
}

struct Unk02029678 {
    /* 00 */ u8 pad_00[0x88];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u16 mUnk_98;
    /* 9a */ u16 mUnk_9a;
};

// non-matching: size: 4 bytes larger (0x80 vs 0x7c); 7 words differ (first +0x1c)
void func_02029678(struct Unk02029678 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;

    a0->mUnk_88 = a1;
    a0->mUnk_8c = a2;
    a0->mUnk_90 = a3;
    a0->mUnk_94 = a4;
    switch (a5) {
        case 2:
            v1 = a0->mUnk_90;
            a0->mUnk_98 = v1 / 2;
            a0->mUnk_9a = 0;
            return;
        case 3:
            break;
    }
    v2 = a0->mUnk_90;
    v3 = v2 + (v2 >> 0x1f);
    if (a5 == 1) {
        a0->mUnk_98 = v3 >> 1;
        a0->mUnk_9a = a0->mUnk_94;
        return;
    }
    a0->mUnk_98 = v3 >> 1;
    v4 = a0->mUnk_94;
    a0->mUnk_9a = v4 / 2;
}

void func_020296f4(struct Unk020296f4 *a0, s32 a1, s32 a2, s32 a3) {
    if (a1 > 31 || a1 < 0) {
        a1 = 31;
    }
    if (a2 > 31 || a2 < 0) {
        a2 = 31;
    }
    if (a3 > 31 || a3 < 0) {
        a3 = 31;
    }
    a0->mUnk_a8.mUnk_20 = a1 | (a2 << 5) | (a3 << 10);
    func_020292c4((struct Unk020292c4 *) a0, &a0->mUnk_a8);
}

void UnkStruct_0202902c::func_v17(s32 a1) {
    mUnk_14 = a1;
}

void UnkStruct_0202902c::func_v13(s32 a1) {}

void UnkStruct_0202902c::func_v5(s32 a1) {
    mUnk_7c = a1;
}

void *func_02029760(void *a0) {
    func_0200d254((UnkStruct_0200d254 *) a0);
    func_0200d358((UnkStruct_0200d358 *) ((s32) a0 + 0x1c));
    *(s32 *) ((u8 *) a0 + 0x260) = (s32) &data_020a27b4;
    *(s32 *) ((u8 *) a0 + 0x264) = 0;
    *(s32 *) ((u8 *) a0 + 0x268) = 0;
    *(s32 *) ((u8 *) a0 + 0x26c) = 0;
    *(s32 *) ((u8 *) a0 + 0x278) = 0;
    func_020020a4((struct Unk020b7c7c *) ((s32) a0 + 0x27c));
    *(s32 *) ((u8 *) a0 + 0x294) = 0;
    *(s32 *) ((u8 *) a0 + 0x298) = (s32) &data_020a29bc;
    *(s32 *) ((u8 *) a0 + 0x29c) = 0;
    *(s32 *) ((u8 *) a0 + 0x2a0) = 0;
    *(s32 *) ((u8 *) a0 + 0x2a4) = 0;
    *(s32 *) ((u8 *) a0 + 0x2a8) = 0;
    func_02029808((UnkStruct_02029a00 *) a0, 0, 0);
    return a0;
}

s32 func_020297d4(s32 a0) {
    func_02029958((u8 *) a0);
    func_02012764((struct Unk02012764Z **) (a0 + 0x298));
    func_0200e470((void **) (a0 + 0x260));
    func_0200d380((void *) (a0 + 0x1c));
    func_0200d27c((void *) a0);
    return a0;
}

struct Unk02029808Z {
    /* 00 */ s32 pad_00[2];
};

struct Unk02029808Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk02029808X {
    /* 000 */ struct Unk02029808Z mUnk_00[76];
    /* 260 */ u8 mUnk_260[0x38];
    /* 298 */ struct Unk02029808Y *mUnk_298;
    /* 29c */ s32 pad_29c[4];
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

// non-matching: regs, sched: 42 words differ (first +0x4)
void func_02029808(struct Unk02029808X *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02029808Z *v2;
    s32 v3;
    struct Unk02029808Z *v4;
    s32 v5;
    struct Unk02029808Z *v6;
    s32 v7;
    struct Unk02029808Z *v8;
    struct Unk02029808Y **v9;
    u16 *v11;

    for (v1 = 0; v1 < 0x18; v1++) {
        v2 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 0x38) = -1;
        *(s32 *) ((u8 *) v2 + 0x3c) = 0;
    }
    for (v3 = 0; v3 < 0x18; v3++) {
        v4 = &a0->mUnk_00[v3];
        *(s32 *) ((u8 *) v4 + 0x100) = -1;
        *(s32 *) ((u8 *) v4 + 0x104) = 0;
    }
    for (v5 = 0; v5 < 0x10; v5++) {
        v6 = &a0->mUnk_00[v5];
        *(s32 *) ((u8 *) v6 + 0x1c0) = -1;
        *(s32 *) ((u8 *) v6 + 0x1c4) = 0;
    }
    for (v7 = 0; v7 < 4; v7++) {
        v8 = &a0->mUnk_00[v7];
        *(s32 *) ((u8 *) v8 + 0x240) = -1;
        *(s32 *) ((u8 *) v8 + 0x244) = 0;
    }
    a0->mUnk_2ae = 0;
    a0->mUnk_2ac = 0;
    if (a1 != 1) {
        return;
    }
    v9 = &a0->mUnk_298;
    ((UnkVirtuals *) v9)->func_v3(0x14);
    ((s32(*)(...)) func_0200e4f0)(a0->mUnk_260, 4);
    if (a2 != 1) {
        return;
    }
    s32 v10 = 0;
    v11 = &a0->mUnk_2ae;
    while (v10 < 0x14) {
        a0->mUnk_2b0[a0->mUnk_2ae] = ((s32(*)(...)) func_02012934)(&a0->mUnk_298, 0, 1);
        v10++;
        if (a0->mUnk_2b0[a0->mUnk_2ae] != 0) {
            *v11 = *v11 + 1;
        }
    }
}

void func_02029958(u8 *a0) {
    func_02029964(a0);
}

struct Unk02012ae0_46 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_46 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_71 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02029a00_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_46 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_46 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_45 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_46 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_46 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_46 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_45 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_71 mUnk_260;
    /* 298 */ struct Unk02012ae0_46 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02029964 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_02029964(struct Unk02001fa4_46 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02012ae0_46 *v5;

    for (v1 = 0; v1 < 0x18; v1++) {
        func_0202a1d0((struct Unk0202a34c *) a0, v1);
    }
    for (v2 = 0; v2 < 0x18; v2++) {
        func_0202a23c((struct Unk0202a34c *) a0, v2);
    }
    for (v3 = 0; v3 < 0x10; v3++) {
        func_0202a290((struct Unk0202a34c *) a0, v3);
    }
    for (v4 = 0; v4 < 4; v4++) {
        func_0202a2e0((struct Unk0202a34c *) a0, v4);
    }
    ((s32(*)(...)) func_02012ae0)(&a0->mUnk_298);
    v5 = &a0->mUnk_298;
    ((UnkVirtuals *) v5)->func_v4();
    func_0200e588((struct Unk0200e724Z *) &a0->mUnk_260);
}

s32 UnkStruct_02029a00::func_02029a00(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c *) this, v1, a1);
    if (v2 != -1) {
        v1 = mUnk_3c[v2].mUnk_00;
    }
    return v1;
}

s32 UnkStruct_02029a00::func_02029a30(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c *) this, 1, a1);
    if (v2 != -1) {
        v1 = mUnk_104[v2].mUnk_00;
    }
    return v1;
}

struct Unk02029a60 *UnkStruct_02029a00::func_02029a60(s32 a1) {
    struct Unk02029a60 *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c *) this, 2, a1);
    if (v2 != -1) {
        v1 = mUnk_1c4[v2].mUnk_00->mUnk_0c;
    }
    return v1;
}

void *func_02029a94(struct Unk02029a94Y *a0, s32 a1) {
    void *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c *) a0, 3, a1);
    if (v2 != -1) {
        v1 = a0->mUnk_244[v2].mUnk_00;
    }
    return v1;
}
