#include "main/code_02062d28.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_02063a0c.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_02065000.h"
#include "main/code_0200e724.h"

struct Unkov004_02281cccC_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC_2 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020bd52c {
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x1b];
    /* 0020 */ struct Unkov004_02281cccB_2 mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ void *mUnk_4004;
};

struct Unk02062d28C_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02062d28B_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02062d28C_2 mUnk_10;
};

struct Unk02062904_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unk02062d28B_2 mUnk_04;
    /* 0015 */ u8 pad_15[0x3feb];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ s32 mUnk_4004;
};

struct Unk0209c8f0 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unk02062d28Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

extern struct Unk0209c8f0 data_0209c8f0;
s32 func_02067d74(...);
s32 func_02067e9c(...);

// non-matching: size, frame: 16 bytes larger (0x1c8 vs 0x1b8); 57 words differ (first +0x4)
s32 func_02062d28(struct Unk02062904_2 *a0, void **a1) {
    s32 v16;
    u8 *v15;
    s32 v14;
    u8 *v13;
    u8 *v12;
    s32 v11;
    u8 *v10;
    s32 v9;
    struct Unk02062d28B_2 *v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    struct Unk02062d28Z *v3;
    struct Unk0209c8f0 *v2;
    s32 v1;
    u8 sp0;
    struct Unk02062d28Z sp4;
    u8 sp14[1032];

    if (a1) {
        *a1 = 0;
    }
    ((s32(*)(...)) MI_CpuFill8)(((struct Unk020bd52c *) &data_020bd52c), 0, 0x4000);
    ((s32(*)(...)) func_020629b8)(a0);
    do {
        v1 = ((s32(*)(...)) func_02062a58)(a0, 6);
        if (v1 == -2) {
            return 1;
        }
        if (v1 == -1) {
            return 2;
        }
    } while (v1 != 1);
    v2 = &data_0209c8f0;
    v3 = &sp4;
    for (v4 = 8; v4 != 0; v4--) {
        v5 = v2->mUnk_00;
        v6 = v2->mUnk_01;
        v2++;
        v3->mUnk_00 = v5;
        v3->mUnk_01 = v6;
        v3++;
    }
    func_02067d74(sp14, &sp4, 0x10);
    func_02067e9c(sp14, a0, 0x4000, a0);
    v7 = a0->mUnk_00;
    if (v7 <= 0 || (u32) v7 >= 0x3ffc) {
        return 3;
    }
    if (v7 % 4 != 0) {
        return 3;
    }
    v8 = &a0->mUnk_04;
    ((s32(*)(...)) MI_CpuFill8)(&sp0, 0, 4);
    v9 = 0;
    if (v7 > 0) {
        v10 = &sp0;
        do {
            v11 = 0;
            v12 = v10;
            v13 = (u8 *) v8 + v9;
            do {
                v14 = v13[v11];
                v11++;
                *v12 = (s8) *v12 ^ v14;
                v12++;
            } while (v11 < 4);
            v9 += 4;
        } while (v9 < v7);
    }
    v15 = &sp0;
    v16 = 0;
    do {
        if ((s8) *v15 != 0) {
            return 4;
        }
        v16++;
        v15++;
    } while (v16 < 4);
    if (a1) {
        *a1 = &v8->mUnk_10;
    }
    return 0;
}

struct Unk020a1e78_41 {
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

struct Unk02062ee0 {
    /* 000 */ struct Unk020a1e78_41 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 mUnk_2c[0x400];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ u8 pad_434[0x20];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x23c];
    /* 698 */ s32 mUnk_698;
};

extern struct Unk020a1e78_41 data_020a934c;

struct Unk02062ee0 *func_02062ee0(struct Unk02062ee0 *a0) {
    a0->mUnk_00 = ((struct Unk020a1e78_41 *) &data_020a29bc);
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_00 = &data_020a934c;
    a0->mUnk_14 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = -1;
    a0->mUnk_28 = 0;
    ((s32(*)(...)) func_02094fd8)(a0->mUnk_2c, 8, 0x80, func_02062f84, func_02062f98);
    a0->mUnk_42c = 0;
    a0->mUnk_430 = 0;
    a0->mUnk_454 = 0;
    a0->mUnk_458 = 0;
    func_02021698((void **) a0->mUnk_45c);
    a0->mUnk_698 = 0x10;
    return a0;
}

class UnkStruct_02065970;

void *func_02062f84(void *a0) {
    func_0200ab40(a0);
    return a0;
}

s32 func_02062f98(s32 a0) {
    func_0200ab6c(a0);
    return a0;
}

struct Unk02062facZ {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk02062facZ **func_02062fac(struct Unk02062facZ **a0) {
    *a0 = ((struct Unk02062facZ *) &data_020a934c);
    ((UnkVirtuals *) a0)->func_v4();
    func_020216b8(a0 + 279);
    ((s32(*)(...)) func_02095118)(a0 + 11, 8, 0x80, func_02062f98);
    ((s32(*)(...)) func_020127bc)(a0);
    return a0;
}

struct Unk02063000Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk02063000Z **func_02063000(struct Unk02063000Z **a0) {
    *a0 = ((struct Unk02063000Z *) &data_020a934c);
    ((UnkVirtuals *) a0)->func_v4();
    func_020216b8(a0 + 279);
    ((s32(*)(...)) func_02095118)(a0 + 11, 8, 0x80, func_02062f98);
    ((s32(*)(...)) func_020127bc)(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk0206305cZ {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unk0206305cY {
    /* 000 */ s32 pad_00[1];
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0206305cZ **mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ struct Unk0206305cZ *mUnk_14;
    /* 018 */ s32 pad_18[2];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[1];
    /* 028 */ struct Unk0206305cZ *mUnk_28;
    /* 02c */ s32 pad_2c[256];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
};

extern u8 data_020a9498[];
s32 func_02063264(...);
s32 func_020127e4(...);
struct Unk0206305cZ *_Znwm(...);
s32 func_020639d0(...);

void func_0206305c(struct Unk0206305cY *a0) {
    u32 v1;
    struct Unk0206305cZ *v2;
    struct Unk0206305cZ *v3;

    func_02065930(0xd, data_020a9498);
    ((UnkStruct_02062ee0 *) a0)->func_020639b0(1);
    func_02063264(a0);
    func_020127e4(a0, 8);
    for (v1 = 0; v1 < a0->mUnk_04; v1++) {
        if (!a0->mUnk_08[v1]) {
            if (v1 == 0) {
                v2 = (struct Unk0206305cZ *) new UnkStruct_020a9440;
                a0->mUnk_14 = v2;
            } else {
                v2 = (struct Unk0206305cZ *) new UnkStruct_02063a30;
            }
            a0->mUnk_08[v1] = v2;
            a0->mUnk_0c = a0->mUnk_0c + 1;
        }
    }
    v3 = _Znwm(0x38);
    if (v3) {
        v3->mUnk_00 = ((u8 *) &data_020a27b4);
        v3->mUnk_04 = 0;
        v3->mUnk_08 = 0;
        v3->mUnk_0c = 0;
        v3->mUnk_18 = 0;
        func_020020a4((struct Unk020b7c7c *) v3->mUnk_1c);
        v3->mUnk_34 = 0;
    }
    a0->mUnk_28 = v3;
    func_0200e4f0((struct Unk0200e724Z *) v3, 8);
    ((UnkStruct_02062ee0 *) a0)->func_020639d0();
    a0->mUnk_42c = 0;
    a0->mUnk_430 = 0;
    a0->mUnk_20 = 0;
}

void UnkStruct_02062ee0::func_v6(s32 a1) {
    struct Unk02009370 *v1;

    func_020631c4(this);
    func_02063620();
    v1 = mUnk_458;
    if (v1 != 0 && func_0200937c(v1) == 1) {
        mUnk_458 = 0;
    }
    UnkStruct_02012764::func_v6(a1);
}

struct Unk02063180 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x434];
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x14];
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x224];
    /* 698 */ s32 mUnk_698;
    /* 69c */ s8 mUnk_69c;
};

struct Unk02021700B_5 {
    /* 00 */ struct Unk02021700B_5 *mUnk_00;
};

s32 func_020631c4(struct Unk02063180 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_20;
    if ((v1 & 8) != 0) {
        v2 = a0->mUnk_470 == 5;
        if (v2 == 0) {
            return v2;
        }
        func_020667e0(a0->mUnk_474, func_02021700(a0->mUnk_45c), &a0->mUnk_69c);
        v3 = a0->mUnk_20 & ~8;
        a0->mUnk_20 = v3;
        return v3;
    }
    if ((v1 & 4) == 0) {
        return v1;
    }
    v4 = ((UnkStruct_02065970 *) a0->mUnk_474)->func_02065a80(0xfffff);
    a0->mUnk_698 = v4;
    if (v4 == 2) {
        v4 = a0->mUnk_20 & ~4;
        a0->mUnk_20 = v4;
    }
    return v4;
}

s32 UnkStruct_02062ee0::func_02012868() {
    func_02063264();
}

typedef s32 (*FN)(...);
s32 func_02012868(...);

void func_02063264(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;

    if ((*(s32 *) ((u8 *) a0 + 0x20) & 1) != 0) {
        ((UnkStruct_02062ee0 *) a0)->func_020633b4();
    }
    v1 = *(s32 *) ((u8 *) a0 + 0x14);
    if (v1 != 0) {
        func_02064558((struct Unk02063a0cB *) v1);
    }
    func_02012868(a0);
    v2 = *(s32 *) ((u8 *) a0 + 0x28);
    if (v2 != 0) {
        if (v2 != 0) {
            ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 4))(v2);
        }
        *(s32 *) ((u8 *) a0 + 0x28) = 0;
    }
    v3 = 0;
    *(s32 *) ((u8 *) a0 + 0x28) = v3;
    *(s32 *) ((u8 *) a0 + 0x24) = v3 - 1;
    *(s32 *) ((u8 *) a0 + 0x14) = v3;
    if (*(s32 *) ((u8 *) a0 + 0x454) > 0) {
        do {
            func_020091b0(&data_020aa770, *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x434));
            v3++;
        } while (v3 < *(s32 *) ((u8 *) a0 + 0x454));
    }
    v4 = 0;
    *(s32 *) ((u8 *) a0 + 0x454) = v4;
    *(s32 *) ((u8 *) a0 + 0x458) = v4;
    v5 = (s32) a0 + 0x2c;
    do {
        func_0200abfc(v5);
        func_0200ac0c(v5);
        v6 = (s32) a0 + (v4 << 7);
        *(s32 *) ((u8 *) v6 + 0xa4) = -1;
        v4++;
        *(s32 *) ((u8 *) v6 + 0xa8) = 0;
        v5 += 0x80;
    } while (v4 < 8);
    ((s32(*)(...)) func_02002150)((s32) a0 + 0x45c);
}

void UnkStruct_02062ee0::func_v3() {
    UnkStruct_02012764::func_v3();
}

void UnkStruct_02062ee0::func_02063360() {
    struct Unk01ff8050B **v1;

    func_020633ec();
    data_020aa19c.mUnk_124 = 1;
    data_020aa0f4.mUnk_94 = 2;
    func_02064558(mUnk_14);
    v1 = (struct Unk01ff8050B **) mUnk_14;
    (*v1)->mUnk_18(v1);
    mUnk_20 = mUnk_20 | 1;
}

void UnkStruct_02062ee0::func_020633b4() {
    struct Unk01ff8050B **v1;

    func_02064558(mUnk_14);
    v1 = (struct Unk01ff8050B **) mUnk_14;
    (*v1)->mUnk_1c(v1);
    func_02063410();
    mUnk_20 = mUnk_20 & ~1;
}

void UnkStruct_02062ee0::func_020633ec() {
    mUnk_18 = data_020aa19c.mUnk_124;
    mUnk_1c = data_020aa0f4.mUnk_94;
}

void UnkStruct_02062ee0::func_02063410() {
    data_020aa19c.mUnk_124 = mUnk_18;
    data_020aa0f4.mUnk_94 = mUnk_1c;
}

struct Unkov003_02115bac_27 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_26 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_27 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unk02063434Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02063434Y {
    /* 000 */ struct Unk02063434Z *mUnk_00;
    /* 004 */ s32 pad_04[73];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

s32 func_0206435c(...);

void func_02063434(struct Unk020c15a8_26 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02063434Y *v1;

    ((UnkStruct_02062ee0 *) a0)->func_020639b0(1);
    v1 = (struct Unk02063434Y *) func_020639a4((void *) a0, a1);
    func_0206435c(v1, a0->mUnk_28.mUnk_00, a2, 0xff, 5);
    ((UnkVirtuals *) v1)->func_v5(1, 0);
    ((UnkVirtuals *) v1)->func_v9(a3, a4);
    v1->mUnk_128 = 1;
    v1->mUnk_130 = a5;
    func_02010a04((UnkStruct_0211d980 *) v1, 0, 0);
    ((UnkVirtuals *) v1)->func_v6();
    ((UnkStruct_02062ee0 *) a0)->func_020639d0();
}

void UnkStruct_02063a30::func_v5(s32 a1, s32 a2) {
    mUnk_264 = a1;
    func_020108b8((struct Unk020108b8 *) this, a1, a2);
}

struct Unk020634f4Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk020634f4Y {
    /* 000 */ struct Unk020634f4Z *mUnk_00;
    /* 004 */ s32 pad_04[148];
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 pad_258[2];
    /* 260 */ s32 mUnk_260;
};

s32 func_020643f0(...);

void func_020634f4(UnkStruct_02062ee0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk020634f4Y *v1;

    ((UnkStruct_02062ee0 *) a0)->func_020639b0(1);
    v1 = (Unk020634f4Y *) (func_020639a4(a0, a1));
    v1->mUnk_260 = v1->mUnk_260 | 4;
    v1->mUnk_254 = a5;
    ((UnkVirtuals *) v1)->func_v9(a3, a4);
    func_020643f0(v1, a2);
    ((UnkVirtuals *) v1)->func_v6();
    ((UnkStruct_02062ee0 *) a0)->func_020639d0();
}

// non-matching: size: 8 bytes larger (0xb8 vs 0xb0); 16 words differ (first +0x8)
s32 func_02063570(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = -1;
    for (v2 = 0; v2 < 8; v2++) {
        if (v1 < 0) {
            v3 = *(s32 *) ((u8 *) a0 + (v2 << 7) + 0xa4);
        }
        v4 = a0 + (v2 << 7);
        v5 = *(s32 *) ((u8 *) v4 + 0xa4);
        if (v1 < 0 && v3 < 0) {
            v1 = v2;
        }
        if (a1 == v5) {
            if (*(s32 *) ((u8 *) v4 + 0xa8) == 0) {
                v6 = a0 + 0x2c + (v2 << 7);
                return v6;
            }
            v6 = 0;
            return v6;
        }
    }
    if (v1 >= 0) {
        v7 = a0 + 0x2c + (v1 << 7);
        *(s32 *) ((u8 *) a0 + (v1 << 7) + 0xa4) = a1;
        *(s32 *) ((u8 *) a0 + (v1 << 7) + 0xa8) = 1;
        ((s32(*)(...)) func_0200b0dc)(v7 + 0x54, a1);
        ((s32(*)(...)) func_0200b0dc)(v7 + 0x38, a1 + 1);
        ((s32(*)(...)) func_0200b0dc)(v7, a1 + 2);
        ((s32(*)(...)) func_0200b0dc)(v7 + 0x1c, a1 + 3);
    }
    return 0;
}

// non-matching: size: 4 bytes larger (0x14c vs 0x148); 26 words differ (first +0x1c)
void func_02063620(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = *(s32 *) ((u8 *) a0 + 0x28);
    if (v1 != 0) {
        v2 = *(s32 *) ((u8 *) v1 + 0x14);
        if (v2 == 0) {
            v3 = *(s32 *) ((u8 *) v1 + 0x34);
        }
        v4 = v2 != 0 || v3 != 0;
        if (v4 == 1) {
            ((s32(*)(...)) func_0200eb58)(v1);
        }
    }
    v5 = 0;
    v6 = a0 + 0x2c;
    v7 = v6;
    do {
        if (*(s32 *) ((u8 *) a0 + (v5 << 7) + 0xa8) == 1) {
            v8 = *(s32 *) ((u8 *) a0 + (v5 << 7) + 0x40) == 5;
            if (v8 != 0) {
                v9 = *(s32 *) ((u8 *) a0 + (v5 << 7) + 0x5c) == 5;
                if (v9 != 0) {
                    v10 = *(s32 *) ((u8 *) a0 + (v5 << 7) + 0x78) == 5;
                    if (v10 != 0) {
                        v11 = *(s32 *) ((u8 *) a0 + (v5 << 7) + 0x94) == 5;
                        if (v11 != 0) {
                            *(s32 *) ((u8 *) v7 + 0x400) +=
                                ((s32(*)(...)) func_0200ac1c)(v6, 0, 0, *(s32 *) ((u8 *) a0 + 0x42c), 0);
                            *(s32 *) ((u8 *) a0 + 0x430) +=
                                ((s32(*)(...)) func_0200aca8)(v6, 0, 0, *(s32 *) ((u8 *) a0 + 0x430), 0x20);
                            ((s32(*)(...)) func_0200abe0)(v6);
                            ((s32(*)(...)) func_0200abec)(v6);
                            *(s32 *) ((u8 *) a0 + (v5 << 7) + 0xa8) = 0;
                        }
                    }
                }
            }
        }
        v6 += 0x80;
        v5++;
    } while (v5 < 8);
}

struct Unkov002_0210b5bc_35 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_36 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8E_36 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_36 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8C_36 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_36 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_44 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_36 mUnk_148;
};

struct Unk02057ec8F_36 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_36 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_36 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_44 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_36 mUnk_148;
};

struct Unkov003_020e3874B_36 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_35 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_36 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_36 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_36 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_44 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_37 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_36 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_44 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_44 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02058a20G_35 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_36 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_36 {
    /* 000 */ struct Unkov002_020ec5d8_36 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_35 *mUnk_108;
    /* 10c */ struct Unk020b617c_35 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_39 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_35 *mUnk_08;
    /* 0c */ struct Unk020b617c_35 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_42 mUnk_58[1];
};

struct Unk02013d90_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_84 {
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

struct Unk02052a1c_55 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_54 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_55 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_84 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_84 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_44 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_44 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_44 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_44 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_44 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_54 mUnk_1f8;
};

struct Unk020b617c_35 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_84 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_42 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_38 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_43 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_44 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_44 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_39 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_39 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_35 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_36 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_37 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_36 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_36 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_36 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_35 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unk020b617c_35 *func_02063768(struct Unk020c15a8_26 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020b617c_35 *v3;

    v1 = a0->mUnk_454;
    if (v1 < 8 && !a0->mUnk_458) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == a0->mUnk_434[v2]) {
                return 0;
            }
        }
        a0->mUnk_454 = a0->mUnk_454 + 1;
        a0->mUnk_434[v1] = a1;
        ((UnkStruct_02062ee0 *) a0)->func_020639b0(1);
        v3 = (struct Unk020b617c_35 *) func_0200910c((void *) &data_020aa770, a1);
        ((UnkStruct_02062ee0 *) a0)->func_020639d0();
        if (func_0200937c((struct Unk02009370 *) v3) == 1) {
            return v3;
        }
        a0->mUnk_458 = (int) (v3);
    }
    return 0;
}

struct Unk02063814Z {
    /* 000 */ s32 pad_00[8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[270];
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
};

void func_02063814(struct Unk02063814Z *a0, s32 a1) {
    s32 v1;
    FN **v2;

    v1 = a0->mUnk_470 == 5;
    if (v1 != 0 && a1 == a0->mUnk_46c) {
        return;
    }
    ((UnkStruct_02062ee0 *) a0)->func_020639b0(1);
    v2 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    ((UnkVirtuals *) v2)->func_v0(a0->mUnk_45c, a1, 0, 0);
    a0->mUnk_20 = a0->mUnk_20 | 8;
    ((UnkStruct_02062ee0 *) a0)->func_020639d0();
}

struct Unkov004_022f2d06_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_2 *mUnk_08;
};

s32 func_02063894(UnkStruct_02062ee0 *a0, u8 *a1) {
    s32 v1;
    s32 v2;

    ((s32(*)(...)) MI_CpuFill8)(&a0->mUnk_69c, 0, 0x20);
    ((struct Unkov004_022f2d06_2 * (*) (...)) MI_CpuCopy8)(a1, &a0->mUnk_69c, (s32) GetStringLength((const void *) a1));
    func_02065940((struct Unk02065940 *) a0->mUnk_474, (u8 *) a0->mUnk_498, 0x80);
    func_02065970((UnkStruct_02065970 *) a0->mUnk_474);
    v1 = a0->mUnk_470 == 5;
    if (v1 != 0) {
        func_020667e0((void *) a0->mUnk_474,
                      (struct Unk02021700B *) (((struct Unk02021700B_5 * (*) (...)) func_02021700)(a0->mUnk_45c)),
                      (void *) &a0->mUnk_69c);
        a0->mUnk_20 = a0->mUnk_20 & ~8;
    }
    v2 = a0->mUnk_20 | 4;
    a0->mUnk_20 = v2;
    return v2;
}

void func_0206394c(s32 a0, s8 *a1) {
    UnkStruct_02062ee0 *v1 = (UnkStruct_02062ee0 *) a0;

    func_02065940((struct Unk02065940 *) v1->mUnk_474, v1->mUnk_498, 0x80);
    func_02065970((UnkStruct_02065970 *) v1->mUnk_474);
    func_02066e08(v1->mUnk_474, func_02021700(v1->mUnk_45c), a1, 0);
}

void *func_020639a4(void *a0, s32 a1) {
    return (void *) func_02012dd0((struct Unk02012dd0Z *) a0, a1);
}

void UnkStruct_02062ee0::func_020639b0(s32 a1) {
    mUnk_6bc = data_020aa0c8.mUnk_1c;
    func_02000ff0(&data_020aa0c8, a1);
}

void UnkStruct_02062ee0::func_020639d0() {
    func_02000ff0(&data_020aa0c8, mUnk_6bc);
}

void UnkStruct_02062ee0::func_020639e8() {
    struct Unk02063a0cB *v1;

    func_02064558(mUnk_14);
    v1 = mUnk_14;
    v1->mUnk_260 = v1->mUnk_260 | 0x80000000;
}
