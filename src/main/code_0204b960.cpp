#include "main/code_0204b960.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02009e6c.h"
#include "main/code_02016000.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_02045bb4.h"
#include "main/code_0204d88c.h"
#include "registers.h"
#include "main/code_020422a4.h"
#include "main/code_0201071c.h"
#include "main/code_0200e724.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0204e55c.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "unk_virtuals.h"

void **func_0204b960(void **a0) {
    func_02002128(a0);
    return a0;
}

typedef s32 (*FN)(...);

void func_0204b974(s32 a0, s32 a1) {
    FN **v1;

    v1 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    ((UnkVirtuals *) v1)->func_v0(a0, a1, 0, 0);
}

struct Unk0204b9a8 *func_0204b9a8(struct Unk0202272c *a0, s32 a1) {
    return (struct Unk0204b9a8 *) func_02022754(a0, a1);
}

struct Unk0204b9a8_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04[3];
    /* 0a */ s16 mUnk_0a[1];
};

struct Unk020c20bc_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

// non-matching: size: 4 bytes smaller (0x8c vs 0x90); 11 words differ (first +0x30)
s32 func_0204b9b4(u8 *a0, s32 a1) {
    struct Unk0204b9a8_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;

    v1 = ((struct Unk0204b9a8_2 * (*) (...)) func_0204b9a8)(a0, a1);
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->mUnk_04[v3];
        v3++;
        v2 += v4;
    } while (v3 < 3);
    v5 = v2;
    v6 = (*(struct Unk020c20bc_11 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_11 *) &data_020c20bc).mUnk_00 +
         (*(struct Unk020c20bc_11 *) &data_020c20bc).mUnk_08;
    (*(struct Unk020c20bc_11 *) &data_020c20bc).mUnk_00 = v6;
    v7 = v6 >> 0x10;
    if (v5 != 0) {
        v7 = (u32) (v7 * v5) >> 0x10;
    }
    v8 = 0;
    v9 = v7;
    for (v10 = 0; v10 < 2; v10++) {
        v8 += v1->mUnk_04[v10];
        if (v9 < v8) {
            break;
        }
    }
    return v1->mUnk_0a[v10];
}

void **func_0204ba44(void **a0) {
    func_02002128(a0);
    return a0;
}

struct Unk0204ba58Z {
    /* 00 */ void *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
};

extern u8 data_020a7c60[];

struct Unk0204ba58Z *func_0204ba58(struct Unk0204ba58Z *a0) {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    a0->mUnk_00[0] = data_020a7c60;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 8) = 0;
        v1++;
    } while (v1 < 4);
    a0->mUnk_04 = 0;
    return a0;
}

struct Unk0204ba88Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unk0204ba88Y {
    /* 00 */ void *mUnk_00[1];
};

struct Unk0204ba88Y *func_0204ba88(struct Unk0204ba88Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0204ba88Z **v2;
    void **v3;

    v1 = 0;
    a0->mUnk_00[0] = data_020a7c60;
    do {
        v2 = *(struct Unk0204ba88Z ***) ((u8 *) a0 + (v1 << 2) + 8);
        if (v2) {
            if (v2) {
                (*v2)->mUnk_04(v2);
            }
            *(struct Unk0204ba88Z ***) ((u8 *) a0 + (v1 << 2) + 8) = 0;
        }
        v3 = &a0->mUnk_00[v1];
        v1++;
        *(s32 *) ((u8 *) v3 + 0x18) = 0;
    } while (v1 < 4);
    return a0;
}

void func_0204baec(struct Unk0204baecZ *a0, s32 a1) {
    a0->mUnk_04 = a1;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 0;
}

void func_0204bb00(struct Unk0204bb00 *a0, s32 a1, s32 a2) {
    a0->mUnk_28 = a1;
    a0->mUnk_2c = a2;
    func_0204bb14(a0);
}

struct Unk0204bb00_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk0204bb14B **mUnk_08[8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0204bb14B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_0204bb14(struct Unk0204bb00_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0204bb14B **v3;

    v1 = 0;
    v2 = 0x10;
    do {
        v3 = a0->mUnk_08[v1];
        ((UnkVirtuals *) v3)->func_v9(a0->mUnk_28 + (v2 << 0xc), a0->mUnk_2c + 0x10000);
        v1++;
        v2 += 0x10;
    } while (v1 < 4);
}

struct Unk0204bb5cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unk0204bb5cY {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk0204bb5cZ **mUnk_08[4];
    /* 18 */ s32 mUnk_18[1];
};

struct Unk0204bb5cX {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

extern u8 data_020b97a4;

// non-matching: regs: 11 words differ (first +0x20)
void func_0204bb5c(struct Unk0204bb5cY *a0) {
    struct Unk0204bb5cX **v1;
    s32 v2;
    s32 v3;
    struct Unk0204bb5cZ **v4;

    v1 = (Unk0204bb5cX **) (data_020b99f8);
    (*v1)->mUnk_74(v1);
    for (v2 = 0; v2 < 4; v2++) {
        v3 = (data_020b97a4 & (1 << v2)) != 0;
        a0->mUnk_18[v2] = v3;
        if (v3 != 0) {
            v4 = a0->mUnk_08[v2];
            (*v4)->mUnk_14(v4, 2, 0);
            func_02010968(a0->mUnk_08[v2], 0);
        }
    }
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern const s32 data_020a7c74[];
s32 _Znwm(...);

struct Unk0204bbf4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200e724Z *mUnk_04;
    /* 08 */ UnkStruct_020103f4 *mUnk_08[4];
};

void func_0204bbf4(struct Unk0204bbf4 *a0) {
    if (a0->mUnk_04 == 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        struct Unk02010668 *v1 = func_0200e724(a0->mUnk_04, data_020a7c74[i], -1, 5, 0, 0, 0, 0, 0, 0);
        if (a0->mUnk_08[i] != 0) {
            delete a0->mUnk_08[i];
            a0->mUnk_08[i] = 0;
        }
        a0->mUnk_08[i] = new UnkStruct_020103f4;
        a0->mUnk_08[i]->func_02010668(v1, 0);
        a0->mUnk_08[i]->mUnk_128 = 1;
        a0->mUnk_08[i]->mUnk_130 = 0x1400;
    }
}

struct Unk0204b7b4B_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_10 mUnk_0c[1];
};

struct Unk020b99f8_10 {
    /* 000 */ struct Unk020a4cdc_12 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_11 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk0204be18 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk0204be18C **mUnk_08[4];
    /* 18 */ s32 mUnk_18[1];
};

struct Unk020b99f4_4 {
    /* 00 */ struct Unk02046a30_2 *mUnk_00;
    /* 04 */ struct Unk020b99f8_10 *mUnk_04;
    /* 08 */ struct Unkov026_020dc350 *mUnk_08;
};

struct Unk020a4cdc_12 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unk02046a30_2 {
    /* 00 */ struct Unk02046a30B *mUnk_00;
    /* 04 */ struct Unk0204be18D_2 *mUnk_04;
};

struct Unk0204be18C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unk0204be18D_2 {
    /* 000 */ u8 pad_00[0x16c];
    /* 16c */ s32 mUnk_16c;
};

// non-matching: regs, order: 26 words differ (first +0x20)
void func_0204be18(struct Unk0204be18 *a0) {
    struct Unk020b99f8_10 *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02046a30_2 *v5;
    struct Unk0204be18C **v6;
    struct Unk0204be18C **v7;

    v1 = (*(struct Unk020b99f8_10 **) &data_020b99f8);
    v1->mUnk_00->mUnk_74(v1);
    for (v2 = 0; v2 < 4; v2++) {
        if (a0->mUnk_18[v2] == 0) {
            v3 = !(((*(u8 *) &data_020b97a4) & (1 << v2)) != 0) ? 0 : 1;
            if (v3 != 0) {
                v4 = 0xb;
                switch (v2) {
                    case 1:
                        v4 = 0xd;
                        break;
                    case 2:
                        v4 = 0xc;
                        break;
                    case 3:
                        v4 = 0xe;
                        break;
                    case 0:
                        break;
                }
                v5 = (*(struct Unk020b99f4_4 *) &data_020b99f4).mUnk_00;
                if (v5) {
                    ((s32(*)(...)) func_0204ef0c)(v5->mUnk_04->mUnk_16c, v4);
                }
                v6 = a0->mUnk_08[v2];
                (*v6)->mUnk_14(v6, 1, 1);
                ((s32(*)(...)) func_02010968)(a0->mUnk_08[v2], 0);
                a0->mUnk_18[v2] = 1;
            }
        }
        v7 = a0->mUnk_08[v2];
        (*v7)->mUnk_08(v7, 1);
    }
}

void func_0204bf30(struct Unk0204bf30 *a0) {
    s32 v1;
    struct Unk01ff8050B **v2;

    for (v1 = 0; v1 < 4; v1++) {
        if (a0->mUnk_18[v1] != 0) {
            v2 = a0->mUnk_08[v1];
            (*v2)->mUnk_0c(v2);
        }
    }
}

struct Unk0204bf6c {
    /* 00 */ struct Unk020a7ca8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020a7ca8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

extern struct Unk020a7ca8 data_020a7ca8;

struct Unk0204bf6c *func_0204bf6c(struct Unk0204bf6c *a0) {
    a0->mUnk_00 = &data_020a7ca8;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    return a0;
}

struct Unk020a7ca8 **func_0204bf88(struct Unk020a7ca8 **a0) {
    *a0 = &data_020a7ca8;
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

struct Unk020a7ca8 **func_0204bfb0(struct Unk020a7ca8 **a0) {
    *a0 = &data_020a7ca8;
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

void UnkStruct_0204bf6c::func_v2() {
    s32 v1;
    struct Unk0204c264A *v2;
    struct Unk0204c264A *v3;

    v1 = data_020aa0c8.mUnk_1c;
    func_02000ff0(&data_020aa0c8, 1);
    if (!mUnk_04) {
        v2 = (struct Unk0204c264A *) func_02001164(0x31c);
        if (v2) {
            v2 = (struct Unk0204c264A *) func_0204c264((UnkStruct_0204c264 *) v2);
        }
        mUnk_04 = (struct Unk01ff8050B **) v2;
    }
    v3 = (struct Unk0204c264A *) mUnk_04;
    v3->mUnk_00->mUnk_10(v3);
    func_02000ff0(&data_020aa0c8, v1);
}

void UnkStruct_0204bf6c::func_v3() {
    struct Unk01ff8050B **v1;

    v1 = mUnk_04;
    (*v1)->mUnk_14(v1);
}

void UnkStruct_0204bf6c::func_v4() {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    v1 = mUnk_04;
    if (v1) {
        (*v1)->mUnk_18(v1);
        v2 = mUnk_04;
        if (v2) {
            if (v2) {
                (*v2)->mUnk_0c(v2);
            }
            mUnk_04 = 0;
        }
    }
    mUnk_08 = 0;
}

s32 UnkStruct_0204bf6c::func_v5() {
    struct Unk01ff8050B **v1;
    s32 v2;
    struct Unk01ff8050B **v3;

    v1 = mUnk_04;
    if (v1) {
        v2 = func_0204decc(v1);
        mUnk_08 = v2;
        if (v2 != 0) {
            v3 = mUnk_04;
            return (*v3)->mUnk_1c(v3);
        }
    }
    return 0;
}

struct Unk0204c0e8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0204c0e8C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0204c0e8C {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_0204c0e8(struct Unk0204c0e8 *a0) {
    struct Unk0204c0e8C **v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = a0->mUnk_08) == 0) {
        return;
    }
    ((UnkVirtuals *) v1)->func_v8();
}

struct Unk0204c114 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0204c114C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0204c114C {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_0204c114(struct Unk0204c114 *a0) {
    struct Unk0204c114C **v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = a0->mUnk_08) == 0) {
        return;
    }
    ((UnkVirtuals *) v1)->func_v9();
}

struct Unk0204c140 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0204c140C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0204c140C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

void func_0204c140(struct Unk0204c140 *a0) {
    struct Unk0204c140C **v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = a0->mUnk_08) == 0) {
        return;
    }
    ((UnkVirtuals *) v1)->func_v10();
}

struct Unk0204c16c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0204c16cC **mUnk_04;
};

struct Unk0204c16cC {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 (*mUnk_30)(...);
};

void func_0204c16c(struct Unk0204c16c *a0, s32 a1, s32 a2) {
    struct Unk0204c16cC **v1;
    s32 v2;
    struct Unk0204c16cC **v3;

    v1 = a0->mUnk_04;
    if (!v1) {
        return;
    }
    v2 = func_0204df20((UnkStruct_0204c264 *) v1);
    v3 = a0->mUnk_04;
    ((UnkVirtuals *) v3)->func_v12(a1 / v2, a2 / v2);
}

void func_0204c1c8(struct Unk0204c1c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 == 0) {
        return;
    }
    func_0204de5c(v1, -1);
}

void func_0204c1e4(struct Unk0204c1e4 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 == 0) {
        return;
    }
    func_0204df28(v1);
}

s32 func_0204c1fc(struct Unk0204c1fcZ *a0, s32 a1) {
    return a1 * 6 + (a0->mUnk_04 + 0x70);
}

void func_0204c210(struct Unk0204c210 *a0, s32 a1) {
    struct Unk0204c210B *v1;

    v1 = a0->mUnk_04;
    if (v1) {
        v1->mUnk_d8 = a1;
    }
}

struct Unk0204c220B *func_0204c220(struct Unk0204c220Z *a0, s32 a1) {
    return (struct Unk0204c220B *) (a1 * 6 + (a0->mUnk_04 + 0xa6));
}

void func_0204c234(struct Unk02046a30 *a0, s32 a1) {
    struct Unk0204be18D *v1;

    v1 = a0->mUnk_04;
    if (v1) {
        v1->mUnk_dc = a1;
    }
}

void func_0204c244(struct Unk0204c244 *a0) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_04;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_2c(v1);
}

struct Unk0204c264 {
    /* 000 */ struct Unk020a7e28 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x290];
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ u8 mUnk_2a0[0x64];
    /* 304 */ s32 mUnk_304;
};

struct Unk020a7e28 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

extern struct Unk020a7e28 data_020a7e28;

struct Unk0204c264 *func_0204c264(struct Unk0204c264 *a0) {
    a0->mUnk_00 = &data_020a7e28;
    func_0200a82c(a0->mUnk_2a0);
    a0->mUnk_304 = 0;
    a0->mUnk_29c = 0;
    a0->mUnk_08 = 0;
    return a0;
}

UnkStruct_0204c264::~UnkStruct_0204c264() {
    void *v1;

    v1 = mUnk_29c;
    if (v1 != 0) {
        if (v1 != 0) {
            ((UnkStruct_02016094 *) v1)->~UnkStruct_02016094();
            func_0200119c(v1);
        }
        mUnk_29c = 0;
    }
    func_0200a854(mUnk_2a0);
}

struct Unk0204c338Z {
    /* 000 */ s32 pad_00[161];
    /* 284 */ u8 mUnk_284;
};

struct Unk0204c338Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unk0204c338X {
    /* 00 */ struct Unk0204c338Y *mUnk_00;
    /* 04 */ u8 pad_04[0x2];
};

// non-matching: order: 3 words differ (first +0x40)
void func_0204c338(struct Unk0204c338X *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;

    ((UnkVirtuals *) a0)->func_v1();
    v1 = 0;
    struct Unk0204c338X *v2 = a0;
    do {
        *(s32 *) ((u8 *) a0 + (v1 << 2) + 0xe0) = 0;
        *(s32 *) ((u8 *) a0 + (v1 << 2) + 0xf0) = 0;
        *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x118) = -1;
        v3 = 0;
        *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x128) = -1;
        do {
            v3++;
            ((struct Unk0204c338Z *) ((u8 *) v2 + v3))->mUnk_284 = 0xff;
        } while (v3 < 6);
        v1++;
        v2++;
    } while (v1 < 4);
    *(s32 *) ((u8 *) a0 + 0x100) = 0;
    *(s32 *) ((u8 *) a0 + 0x144) = 0;
    *(u8 *) ((u8 *) a0 + 0x148) = 0;
    *(u8 *) ((u8 *) a0 + 0x149) = 0;
    *(s32 *) ((u8 *) a0 + 4) = (int) (data_020b99f8);
}

struct Unk0204c3c4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 16 bytes smaller (0x1a8 vs 0x1b8); 35 words differ (first +0xd0)
void func_0204c3c4(void) {
    u8 sp1c[32];
    struct Unk0204c3c4Z sp0;

    ((s32(*)(...)) GXS_SetGraphicsMode)(0);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    ((s32(*)(...)) func_02073f6c)(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    ((s32(*)(...)) func_02009e34)(sp1c);
    ((s32(*)(...)) func_02009e64)(sp1c, 4);
    sp0.mUnk_08 = 7;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 3;
    sp0.mUnk_08 = 0xc;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 6);
    sp0.mUnk_00 = 0;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 0;
    sp0.mUnk_04 = 2;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xe;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xf;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_020094f8)(4, 0);
    ((s32(*)(...)) func_020094f8)(5, 1);
    ((s32(*)(...)) func_020094f8)(6, 2);
    ((s32(*)(...)) func_020094f8)(7, 3);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1f00;
    ((s32(*)(...)) OS_WaitVBlankIntr)();
    ((s32(*)(...)) func_02009e60)(sp1c);
}

void UnkStruct_0204c264::func_v11() {
    reg_G2S_DB_WIN0H = 0x6dfa;
    reg_G2S_DB_WIN0V = 0x2daa;
    reg_G2S_DB_WIN1H = 0x6500;
    reg_G2S_DB_WIN1V = 0x25b2;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x3f;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x3b00;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x3b;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x6000;
}
