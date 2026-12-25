#include "ov002/code_020ddb80.h"
#include "main/code_02000b98.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02003060.h"
#include "main/code_0201071c.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205ea50.h"
#include "ov005/code_020d0154.h"
#include "unk_virtuals.h"
#include "ov002/code_020dbab8.h"
#include "main/code_02023f64.h"
#include "main/code_02055370.h"

struct Unkov002_020ddb80B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x10];
};

struct Unkov002_020ddb80 {
    /* 000 */ u8 pad_00[0x54];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x20];
    /* 078 */ struct Unkov002_020ddbd0 *mUnk_78[182];
    /* 350 */ u8 mUnk_350[0x58];
    /* 3a8 */ struct Unkov002_020ddb80B mUnk_3a8[1];
};

const u16 data_ov002_0211fa38[4] = {0x50, 0x78, 0x3c, 0};
const u16 data_ov002_0211fa40[4] = {8, 0x10, 0x20, 0};

struct Unkov002_020ddb80E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x10];
};
struct Unkov002_020ddb80S {
    /* 00 */ u8 pad_00[0x58];
    /* 58 */ struct Unkov002_020ddb80E mUnk_58[1];
};
struct Unkov002_020ddb80O {
    /* 000 */ u8 pad_000[0x350];
    /* 350 */ struct Unkov002_020ddb80S mUnk_350;
};
void func_ov002_020ddb80(struct Unkov002_020ddb80 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov002_020ddb80S *s = &((struct Unkov002_020ddb80O *) a0)->mUnk_350;

    if (a4 == 1) {
        s->mUnk_58[a1].mUnk_00 = 1;
        s->mUnk_58[a1].mUnk_10 = a2 << 12;
        s->mUnk_58[a1].mUnk_14 = a3 << 12;
    } else {
        s->mUnk_58[a1].mUnk_04 = 1;
        s->mUnk_58[a1].mUnk_08 = a2 << 12;
        s->mUnk_58[a1].mUnk_0c = a3 << 12;
    }
}

struct Unkov002_020ddbd0Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[5];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov002_020ddbd0Y_2 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x49];
    /* 55 */ u8 mUnk_55;
};

struct Unkov002_020ddbd0X_2 {
    /* 000 */ struct Unkov002_020ddbd0Z *mUnk_00;
    /* 004 */ s32 pad_04[525];
    /* 838 */ struct Unkov002_020ddbd0Y_2 *mUnk_838;
};

struct Unkov002_020ddbd0W_2 {
    /* 00 */ s32 pad_00[10];
};

struct Unkov002_020ddbd0V_2 {
    /* 00 */ struct Unkov002_020ddbd0W_2 mUnk_00[1];
};

struct Unkov002_020ddbd0U_2 {
    /* 000 */ s32 pad_00[21];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 pad_58[8];
    /* 078 */ struct Unkov002_020ddbd0X_2 *mUnk_78[182];
    /* 350 */ struct Unkov002_020ddbd0V_2 mUnk_350;
};

struct Unkov002_020ddbd0T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ddbd0S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ddbd0_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020ddbd0(struct Unkov002_020ddbd0U_2 *a0, s32 a1, s32 a2) {
    struct Unkov002_020ddbd0X_2 *v1;
    struct Unkov002_020ddbd0X_2 *v2;
    struct Unkov002_020ddbd0T *v3;
    s32 v4;
    s32 v5;
    struct Unkov002_020ddbd0V_2 *v7;
    s32 v8;
    s32 v9;
    struct Unkov002_020ddbd0V_2 *v10;
    s32 v11;
    s32 v13;
    s32 v14;
    struct Unkov002_020ddbd0W_2 *v15;
    struct Unkov002_020ddbd0X_2 *v16;
    struct Unkov002_020ddbd0X_2 *v17;
    struct Unkov002_020ddbd0_108 sp4;
    struct Unkov002_020ddbd0S spc;

    v1 = a0->mUnk_78[a1];
    v2 = v1;
    if (!v1) {
        return;
    }
    v3 = (Unkov002_020ddbd0T *) (((UnkVirtuals *) v1)->func_v11());
    v4 = v3->mUnk_00;
    v5 = v3->mUnk_04;
    spc.mUnk_08 = v4;
    spc.mUnk_0c = v5;
    v7 = &a0->mUnk_350;
    v8 = -1;
    if (a0->mUnk_54 == 0) {
        v9 = 0x1869f000;
        v10 = v7;
        v11 = 0;
        do {
            if (*(s32 *) ((u8 *) v10 + 0x5c) != 0) {
                v13 = v5 - *(s32 *) ((u8 *) v10 + 0x64);
                spc.mUnk_00 = v4 - *(s32 *) ((u8 *) v10 + 0x60);
                spc.mUnk_04 = v13;
                if (((s32(*)(...)) func_020031ac)((&spc)) < v9) {
                    v8 = v11;
                    v9 = ((s32(*)(...)) func_020031ac)((&spc));
                }
            }
            v11++;
            v10++;
        } while (v11 < 4);
        if (v9 == 0x1869f000) {
            return;
        }
    } else {
        v8 = a1;
    }
    v14 = v2->mUnk_838->mUnk_55;
    if (((v14 % 0xa) & 0xff) != 0) {
        if (*(s32 *) ((u8 *) v7 + v8 * 0x28 + 0x58) != 0) {
            sp4.mUnk_00 = *(s32 *) ((u8 *) v7 + v8 * 0x28 + 0x68);
            sp4.mUnk_04 = *(s32 *) ((u8 *) v7 + v8 * 0x28 + 0x6c);
        } else {
            v15 = &v7->mUnk_00[v8];
            sp4.mUnk_00 = *(s32 *) ((u8 *) v15 + 0x60);
            sp4.mUnk_04 = *(s32 *) ((u8 *) v15 + 0x64);
        }
    } else {
        v15 = &v7->mUnk_00[v8];
        sp4.mUnk_00 = *(s32 *) ((u8 *) v15 + 0x60);
        sp4.mUnk_04 = *(s32 *) ((u8 *) v15 + 0x64);
    }
    *(s32 *) ((u8 *) v7 + 0x38) = 1;
    v16 = v2;
    *(u16 *) ((u8 *) v7 + 0x3c) = *(u16 *) ((u8 *) v7 + (v8 << 1) + 0x3e);
    ((UnkVirtuals *) v16)->func_v12(&sp4, v16->mUnk_838->mUnk_08);
    v17 = v2;
    ((UnkVirtuals *) v17)->func_v5(2, 0);
}

struct Unkov002_020ddd6cB {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x68];
    /* 074 */ Unk020031ac mUnk_74;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ u8 pad_80[0x38c];
};

struct Unkov002_020ddd6cC {
    /* 00 */ Unk020031ac mUnk_00;
    /* 08 */ u8 pad_08[0x20];
};

struct Unkov002_020ddd6cD {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ struct Unkov002_020ddd6cC mUnk_70[3];
    /* e8 */ u8 pad_e8[0x8];
    /* f0 */ struct Unkov002_020ddf3cB mUnk_f0[8];
};

struct Unkov002_020ddd6c {
    /* 000 */ u8 pad_00[0x78];
    /* 078 */ UnkStruct_020f63c8 *mUnk_78[137];
    /* 29c */ UnkStruct_020f63c8 *mUnk_29c[12];
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ u8 pad_2d0[0x80];
    /* 350 */ struct Unkov002_020ddd6cD mUnk_350;
    /* 520 */ u8 pad_520[0x33c];
    /* 85c */ struct Unkov002_020ddd6cB mUnk_85c[8];
};

// the words in lr and ip, str through r2
void func_ov002_020ddd6c(UnkStruct_ov002_020df740 *a0, s32 a1, s32 a2) {
    struct Unkov002_020ddd6c *v0 = (struct Unkov002_020ddd6c *) a0;
    UnkStruct_020f63c8 *v1 __attribute__((aligned(4))) = v0->mUnk_78[a1];
    UnkStruct_020f63c8 *v2 = v0->mUnk_29c[a1];
    if (!v1 || !v2) {
        return;
    }
    switch (a2) {
        case 1:
        case 2:
            v1->func_v6();
            v2->func_v7();
            v1->func_v5(a2, 0);
            v1->mUnk_7dc |= 4;
            break;
        default:
            v1->func_v7();
            v2->func_v6();
            if (a2 == 8) {
                struct Unkov002_020ddd6cD *v4 = &v0->mUnk_350;
                v4->mUnk_f0[a1].mUnk_00 = 0;
                v4->mUnk_f0[a1].mUnk_06 = 0;
                v4->mUnk_f0[a1].mUnk_04 = data_ov002_0211fa38[(&v4->mUnk_f0[a1])->mUnk_00];
            } else if (a2 == 0x10) {
                s32 tV24 = v0->mUnk_2cc;
                Unk020031ac v3 = v0->mUnk_350.mUnk_70[a1].mUnk_00;
                v0->mUnk_85c[a1].mUnk_08 = tV24;
                ((UnkVirtuals *) &v0->mUnk_85c[a1])->func_v5(v2, &v3);
            }
            v0->mUnk_350.mUnk_f0[a1].mUnk_10 = 1;
            v2->func_v10(v1->func_v11());
            v2->func_v5(a2, 0);
            v2->mUnk_7dc |= 4;
            func_ov002_020de2b0((struct Unkov002_020de2b0U *) a0, a1, v1->mUnk_124);
            break;
    }
    v0->mUnk_350.mUnk_f0[a1].mUnk_02 = 0;
}

void func_ov002_020ddf20(UnkStruct_ov002_020df740 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_3c0[a1].mUnk_00 = a2 << 0xc;
    a0->mUnk_3c0[a1].mUnk_04 = a3 << 0xc;
}

struct Unkov002_020ddf3c {
    /* 000 */ u8 pad_00[0x78];
    /* 078 */ s32 mUnk_78[242];
    /* 440 */ struct Unkov002_020ddf3cB mUnk_440[1];
};

s32 func_ov002_020ddf3c(struct Unkov002_020ddf3c *a0, s32 a1) {
    struct Unkov002_020ddf3cB *v1;
    s32 v2;
    u32 v3;
    s32 v4;

    v1 = &a0->mUnk_440[a1];
    v2 = 0;
    if (a0->mUnk_78[a1] == 0) {
        return 1;
    }
    v3 = v1->mUnk_0c;
    if (v3 >= v1->mUnk_0d) {
        return 1;
    }
    if (v1->mUnk_00 < 1) {
        return v2;
    }
    if (v1->mUnk_10 != 0 && v3 == 0) {
        return v2;
    }
    v4 = v1->mUnk_08;
    if (v4 == 0) {
        v2 = 1;
    } else {
        v1->mUnk_08 = v4 - 1;
    }
    return v2;
}

struct Unkov002_020ddf3c_m {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78[242];
    /* 440 */ struct Unkov002_020ddf3cB mUnk_440[1];
};

s32 func_ov002_020ddfac(struct Unkov002_020ddf3c_m *a0) {
    s32 v1 __attribute__((aligned(4))) = 0;
    s32 v2 = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        struct Unkov002_020ddf3cB *v3 = &a0->mUnk_440[i];

        if (a0->mUnk_78[i] && v3->mUnk_00 >= 2 && !v3->mUnk_10) {
            v2++;
        }
    }
    if (v2 == a0->mUnk_74) {
        v1 = 1;
    }
    return v1;
}

// mla vs between them; 8 bytes smaller (0x294 vs 0x29c)
void UnkStruct_020dbab8::func_ov002_020de014() {
    struct Unkov002_020ddd6c *v0 = (struct Unkov002_020ddd6c *) this;
    s32 i;

    for (i = 0; i < 8; i++) {
        struct Unkov002_020ddf3cB *v1 = &v0->mUnk_350.mUnk_f0[i];
        UnkStruct_020f63c8 *v2 = v0->mUnk_78[i];

        if (!v2 || v1->mUnk_10 != 1) {
            continue;
        }

        s32 v4;
        UnkStruct_020f63c8 *v3 = v0->mUnk_29c[i];
        s32 v5;

        v4 = 0;
        v5 = 0;

        if (v1->mUnk_00 > 2) {
            v4 = 1;
        }
        if (v3->mUnk_20.mUnk_0c == 1) {
            if (v1->mUnk_02 > v1->mUnk_04 && *(s32 *) ((u8 *) v3 + 0xac) == 1) {
                v5 = 1;
            }
        } else {
            if (v3->mUnk_20.func_ov003_020efebc_inline() == 1 && v1->mUnk_06 == 0) {
                v5 = 1;
            }
            if (v1->mUnk_06 != 0) {
                v1->mUnk_06--;
            }
        }
        if (v5 == 1) {
            v1->mUnk_00++;
            v1->mUnk_02 = 0;
            v1->mUnk_04 = data_ov002_0211fa38[v1->mUnk_00];
            u16 v6 = data_ov002_0211fa40[v1->mUnk_00];
            if (v6 != 0 && func_020109d8((struct Unk020109d8Z *) v3, v6)) {
                func_ov002_020ddd6c((UnkStruct_ov002_020df740 *) this, i, v6);
                if (v1->mUnk_00 == 1 && v3->mUnk_20.mUnk_0c == 0) {
                    v1->mUnk_06 = *((u8 *) *(struct Unkov002_020e9214B **) ((u8 *) v2 + 0x838) + 0x54);
                }
            } else {
                v4 = 1;
            }
        } else {
            v1->mUnk_02++;
        }
        if (v4 == 1) {
            switch (func_02055e38((struct Unkov003_020f8084B *) &v0->mUnk_85c[i])) {
            case 1:
                ((UnkVirtuals *) &v0->mUnk_85c[i])->func_v9();
                break;
            case 2:
                break;
            }
            func_ov002_020ddd6c((UnkStruct_ov002_020df740 *) this, i, 1);
            v1->mUnk_10 = 0;
        } else if (v1->mUnk_0d > 1 && v1->mUnk_0a % 4 == 3) {
            s32 v7 = data_020c20bc_inline(0x14) - 10;
            s32 v8 = data_020c20bc_inline(0x14) - 10;
            Unk020031ac v9 __attribute__((aligned(4)));

            v9.mUnk_00 = v0->mUnk_350.mUnk_70[i].mUnk_00.mUnk_00 + (v7 << 0xc);
            v9.mUnk_04 = v0->mUnk_350.mUnk_70[i].mUnk_00.mUnk_04 + (v8 << 0xc);
            v0->mUnk_85c[i].mUnk_74.mUnk_00 = v9.mUnk_00;
            v0->mUnk_85c[i].mUnk_74.mUnk_04 = v9.mUnk_04;
            v0->mUnk_85c[i].mUnk_7c = 1;
        } else {
            v1->mUnk_0a++;
        }
    }
}

struct Unkov003_0211e4dc_74 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8_3 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020f8770_9 {
    /* 000 */ struct Unkov003_020f8770B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f8770D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xf0];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ u8 pad_2cc[0x34];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 pad_304[0xc];
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x20];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unk020114d4_40 {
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

struct Unk02011884_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 mUnk_50[0x30];
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

struct Unk02010b3cD_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cC_9 {
    /* 00 */ struct Unk02010b3cD_11 mUnk_00;
};

struct Unk020139d8_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cC_9 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_020dc34c_9 {
    /* 000 */ u8 pad_00[0x128];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x8];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unk02013d90_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_49 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_48 {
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
    /* 088 */ struct Unk02052a1c_49 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_74 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_74 mUnk_1e8;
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

struct Unkov003_020f1e6c_39 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_39 {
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
    /* 07c */ struct Unkov003_020f1e6c_39 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_9 **mUnk_c0;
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

struct Unk0204f2c4_39 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_39 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_48 mUnk_1f8;
};

struct Unk020108b8_9 {
    /* 0000 */ struct Unkov003_020f6bdc_2 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_9 mUnk_20;
    /* 00b0 */ struct Unk020139d8_9 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_39 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ struct Unk020114d4_40 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_39 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ struct Unkov003_020dc34c_9 mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770_9 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_39 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov002_020de2b0 {
    /* 000 */ u8 pad_00[0x6c];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u8 pad_70[0x8];
    /* 078 */ struct Unkov002_020de2b0B *mUnk_78[137];
    /* 29c */ struct Unk020108b8_9 *mUnk_29c[1];
};

struct Unkov003_020f6bdc_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ u8 pad_38[0x20];
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ u8 pad_5c[0x40];
    /* 09c */ s32 (*mUnk_9c)(...);
    /* 0a0 */ u8 pad_a0[0x20];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ u8 pad_d4[0x8];
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ u8 pad_e4[0x4];
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ u8 pad_f8[0x4];
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
};

struct Unkov002_020de2b0B {
    /* 00 */ struct Unkov002_020de2b0C *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f6cf8_3 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov002_020de2b0C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov002_020de2b0(struct Unkov002_020de2b0 *a0, s32 a1, s32 a2) {
    struct Unkov002_020de2b0B *v1;
    struct Unk020108b8_9 *v2;
    struct Unkov002_020f6cf8_3 **v3;

    v1 = a0->mUnk_78[a1];
    v2 = a0->mUnk_29c[a1];
    if (!v1 || !v2) {
        return;
    }
    if ((u32) (v1->mUnk_04 << 0x1f) >> 0x1f == 1) {
        ((UnkVirtuals *) v2)->func_v6();
        ((s32(*)(...)) func_02010968)(v2, a2);
        v3 = &v2->mUnk_1d8.mUnk_1f8.mUnk_1e8.mUnk_28;
        ((UnkVirtuals *) v3)->func_v7();
        ((s32(*)(...)) func_02010968)(v1, a2);
        return;
    }
    ((UnkVirtuals *) v1)->func_v6();
    ((s32(*)(...)) func_02010968)(v1, a2);
    ((UnkVirtuals *) v1)->func_v7();
    ((s32(*)(...)) func_02010968)(v2, a2);
    if (a0->mUnk_6c != 1) {
        return;
    }
    ((s32(*)(...)) func_ov002_020f6cf8)(v2);
}

void func_ov002_020de374(UnkStruct_ov002_020df740 *a0, s32 a1, s32 a2) {
    a0->mUnk_38e[a1] = a2;
    a0->mUnk_388 = 1;
}

void func_ov002_020de38c(struct Unkov002_020de38cY *a0, s32 a1, s32 a2) {
    a0->mUnk_3a0[a1].mUnk_00 = 1;
    a0->mUnk_3a0[a1].mUnk_04 = a2;
}

struct Unkov002_020de3a8 {
    /* 000 */ u8 pad_00[0x7ac];
    /* 7ac */ struct Unkov002_020de3a8B *mUnk_7ac;
};

struct Unk0205f2b4_3 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ s8 mUnk_09;
    /* 0a */ s8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ s8 mUnk_0e;
    /* 0f */ s8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 pad_16[0x1];
    /* 17 */ s8 mUnk_17;
    /* 18 */ s8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
};

struct Unkov002_020de3a8B {
    /* 000 */ u8 pad_00[0x870];
    /* 870 */ s32 mUnk_870;
};

s32 func_ov002_020de3a8(struct Unkov002_020de3a8 *a0) {
    struct Unkov002_020de3a8B *v1;
    s32 result;

    v1 = a0->mUnk_7ac;
    result = 0;
    if (v1) {
        result = ((struct Unk0205f2b4_3 * (*) (...)) func_0205f2b4)(((u8 *) &data_020bd3a4), v1->mUnk_870)->mUnk_06;
    }
    return result;
}

s32 func_ov002_020de3d4(UnkStruct_ov002_020df740 *a0) {
    struct Unkov002_020de3d4B *v1;

    v1 = a0->mUnk_7ac;
    return v1 ? v1->mUnk_08 : 0;
}

struct Unkov002_020de4b8_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unkov002_020de3e8_2 {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78[161];
    /* 2fc */ struct Unkov002_020de4b8_2 mUnk_2fc;
};

void func_ov002_020de3e8(struct Unkov002_020de3e8_2 *a0) {
    s32 v1;
    u16 *v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    s32 v2 = 0;
    v3 = &a0->mUnk_2fc.mUnk_04;
    for (; v2 < a0->mUnk_74; v2++) {
        v4 = ((s32(*)(...)) func_ov002_020de514)(a0, a0->mUnk_78[v2]);
        v5 = 0;
        for (; v5 < v1; v5++) {
            if ((*v3) == v4) {
                break;
            }
        }
        if (v5 == v1) {
            v3[v1] = v4;
            v1++;
        }
    }
    a0->mUnk_2fc.mUnk_00 = v1;
    ((s32(*)(...)) func_0208cbbc)(v3, v1, 2, func_ov002_020de4a0, 0);
    a0->mUnk_2fc.mUnk_02 = 0;
}

s32 func_ov002_020de4a0(u16 *a0, u16 *a1) {
    return *a0 > *a1 ? 1 : -1;
}

struct Unkov002_020de4b8Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04[1];
};

struct Unkov002_020de4b8Y {
    /* 000 */ s32 pad_00[191];
    /* 2fc */ struct Unkov002_020de4b8Z mUnk_2fc;
};

s32 func_020220fc(...);
s32 func_020220cc(...);

s32 func_ov002_020de4b8(struct Unkov002_020de4b8Y *a0) {
    u32 v3;
    s32 v2;
    struct Unkov002_020de4b8Z *v1;

    v1 = &a0->mUnk_2fc;
    v2 = 0;
    if (func_020220fc(((u8 *) &data_020b617c)) == 0) {
        v3 = v1->mUnk_02;
        if (v3 >= v1->mUnk_00) {
            v2 = 1;
        } else {
            func_020220cc(((u8 *) &data_020b617c), v1->mUnk_04[v3], 0x40);
            v1->mUnk_02 = v1->mUnk_02 + 1;
        }
    }
    return v2;
}

s32 func_ov002_020de514(void *a0, struct Unkov002_020de514 *a1) {
    s32 v1;

    v1 = 0;
    if (a1) {
        v1 = a1->mUnk_838->mUnk_2e;
    }
    return v1;
}

struct Unk02012ae0_47 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_47 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_47 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_47 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_47 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_46 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_47 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_47 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_47 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_46 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_74 mUnk_260;
    /* 298 */ struct Unk02012ae0_47 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_22 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_47 mUnk_400;
};

struct Unk020b6468_22 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_22 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk0202a30c_2 {
    /* 000 */ struct Unkov002_020de528B_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x11c];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020de528 {
    /* 000 */ u8 pad_00[0x7d4];
    /* 7d4 */ s32 mUnk_7d4;
    /* 7d8 */ struct Unk0202a30c_2 *mUnk_7d8[1];
};

struct Unkov002_020de528B_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_02024c78(...);
struct Unk0202a30c_2 *func_0202a30c(...);

s32 func_02024c78(...);
struct Unk0202a30c_2 *func_0202a30c(...);

void func_ov002_020de528(struct Unkov002_020de528 *a0) {
    struct Unk020b6468_22 *v1;
    s32 v3;
    s32 v4;
    s32 v2;
    struct Unk0202a30c_2 *v6;

    v1 = (struct Unk020b6468_22 *) ((struct Unk020b6468_22 *) &data_020b6468);
    v3 = func_02024c78(v1, 0x10d);
    v4 = 0x1000;
    for (v2 = 0; v2 < 0x11; v2++) {
        v6 = func_0202a30c(&(&v1->mUnk_e8)->mUnk_400);
        ((s32(*)(...)) func_02010668)(v6, v3, 0);
        v6->mUnk_08 = v2 | 0x40000000;
        if (v2 == 0) {
            ((UnkVirtuals *) v6)->func_v5(1, 0);
            v4 += 0x100;
        } else {
            ((UnkVirtuals *) v6)->func_v5(2, 0);
        }
        v6->mUnk_128 = 1;
        v6->mUnk_130 = v4;
        ((UnkVirtuals *) v6)->func_v7();
        if (a0->mUnk_7d4 == 0) {
            a0->mUnk_7d8[0] = v6;
        } else {
            a0->mUnk_7d8[a0->mUnk_7d4] = v6;
        }
        a0->mUnk_7d4 = a0->mUnk_7d4 + 1;
    }
}

typedef s32 (*FN)(...);

// non-matching: 5 words differ (first +0x10)
struct Unk020de5fcPos {
    s32 x, y;
};
struct Unk020de5fcObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual struct Unk020de5fcPos *v11();
};
struct Unk020de5fcEl {
    struct Unk020de5fcPos p0, p1, p2;
    u8 pad[0x10];
};
struct Unk020de5fcSub {
    u8 pad[0x38];
    s32 mUnk_38;
    u8 pad3c[0x24];
    struct Unk020de5fcEl el[4];
};
struct Unk020de5fcThis {
    u8 pad[0x78];
    struct Unk020de5fcObj *mUnk_78[4];
    u8 pad88[0x2c8];
    struct Unk020de5fcSub mUnk_350;
    u8 pad450[0x56c - 0x350 - sizeof(struct Unk020de5fcSub)];
    struct Unk020de5fcPos mUnk_56c;
    u8 pad574[0x238];
    struct Unk020de5fcObj *mUnk_7ac;
};
static inline void run020de5fc(struct Unk020de5fcThis *t, struct Unk020de5fcSub *s) {
    struct Unk020de5fcPos pos = *t->mUnk_7ac->v11();
    s32 i;
    for (i = 0; i < 4; i++) {
        if (t->mUnk_78[i]) {
            s->el[i].p0 = s->el[i].p1 = *t->mUnk_78[i]->v11();
        }
        s->el[i].p2 = pos;
    }
    s->mUnk_38 = 0;
    t->mUnk_56c = pos;
}
void func_ov002_020de5fc(s32 a0) {
    struct Unk020de5fcThis *t = (struct Unk020de5fcThis *) a0;
    run020de5fc(t, (struct Unk020de5fcSub *) ((u8 *) t + 0x350));
}

struct Unkov002_020dc604C_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
};

struct Unkov002_020de6a4_2 {
    /* 0000 */ u8 pad_00[0x204];
    /* 0204 */ s32 mUnk_204;
    /* 0208 */ s32 mUnk_208;
    /* 020c */ u8 pad_20c[0x178];
    /* 0384 */ struct Unkov002_020dc604C_2 mUnk_384;
    /* 03a0 */ u8 pad_3a0[0x34c];
    /* 06ec */ s32 mUnk_6ec;
    /* 06f0 */ s32 mUnk_6f0;
    /* 06f4 */ u8 pad_6f4[0xac];
    /* 07a0 */ struct Unk02052da4_48 mUnk_7a0;
    /* 0bac */ u8 pad_bac[0x1c54];
    /* 2800 */ struct Unkov003_0211e4dc_74 mUnk_2800;
};

struct Unkov002_020dc53c_2 {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x24];
    /* 74 */ s32 mUnk_74;
    /* 78 */ struct Unkov002_020dc604 *mUnk_78[8];
    /* 98 */ s32 mUnk_98[9];
    /* bc */ struct Unkov002_020de6a4_2 mUnk_bc;
};

s32 func_02052e78(...);
s32 func_02053038(...);

void func_ov002_020de6a4(struct Unkov002_020dc53c_2 *a0) {
    s32 v2;
    struct Unk02052da4_48 *v1;
    struct Unkov002_020de6a4_2 *v3;

    ((s32(*)(...)) func_0200e588)(&a0->mUnk_bc.mUnk_2800);
    ((s32(*)(...)) func_0200e4f0)(&a0->mUnk_bc.mUnk_2800, 7);
    for (v2 = 0; v2 < 8; v2++) {
        func_02052e78(&(&a0->mUnk_bc.mUnk_7a0)[v2], 5, &a0->mUnk_bc.mUnk_2800);
        func_02053038(&(&a0->mUnk_bc.mUnk_7a0)[v2], (u16) a0->mUnk_98[v2]);
    }
}

struct Unk0200e688B_7 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020f6224_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200e688B_7 mUnk_0c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0200e688 *mUnk_40;
};

struct Unkov002_020dd3bc_4 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_020ddfac_4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
};

struct Unkov002_020dedf4B_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x10];
};

struct Unkov002_020defd4_4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov002_020dedf4B_4 mUnk_14;
    /* 28 */ u8 pad_28[0x2a];
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s16 mUnk_9c;
    /* 9e */ s16 mUnk_9e;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
};

struct Unkov002_020dc6d4_4 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unkov002_020f6224_6 mUnk_08;
    /* 004c */ u8 pad_4c[0x8];
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u8 pad_5c[0x4];
    /* 0060 */ s32 mUnk_60;
    /* 0064 */ s32 mUnk_64;
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x8];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ struct Unkov002_020ea54cB *mUnk_78[136];
    /* 0298 */ s32 mUnk_298;
    /* 029c */ struct Unk020108b8 *mUnk_29c[9];
    /* 02c0 */ s32 mUnk_2c0;
    /* 02c4 */ s32 mUnk_2c4;
    /* 02c8 */ s32 mUnk_2c8;
    /* 02cc */ s32 mUnk_2cc;
    /* 02d0 */ s32 mUnk_2d0;
    /* 02d4 */ s32 mUnk_2d4;
    /* 02d8 */ s32 mUnk_2d8;
    /* 02dc */ s32 mUnk_2dc;
    /* 02e0 */ s32 mUnk_2e0;
    /* 02e4 */ struct Unkov002_020dd3bc_4 mUnk_2e4;
    /* 02e5 */ u8 pad_2e5[0x13];
    /* 02f8 */ s32 mUnk_2f8;
    /* 02fc */ u8 pad_2fc[0x54];
    /* 0350 */ s32 mUnk_350;
    /* 0354 */ u8 pad_354[0x8];
    /* 035c */ s32 mUnk_35c;
    /* 0360 */ s32 mUnk_360;
    /* 0364 */ s32 mUnk_364;
    /* 0368 */ u8 pad_368[0xd8];
    /* 0440 */ struct Unkov002_020ddfac_4 mUnk_440;
    /* 045c */ u8 pad_45c[0x54];
    /* 04b0 */ struct Unkov002_020defd4_4 mUnk_4b0;
    /* 0564 */ u8 pad_564[0x8];
    /* 056c */ s32 mUnk_56c;
    /* 0570 */ s32 mUnk_570;
    /* 0574 */ u8 pad_574[0x10];
    /* 0584 */ u8 mUnk_584[0x24];
    /* 05a8 */ u8 mUnk_5a8[0x204];
    /* 07ac */ struct Unkov002_020dedf4_5 *mUnk_7ac;
    /* 07b0 */ u8 pad_7b0[0xac];
    /* 085c */ struct Unk02052da4_48 mUnk_85c;
    /* 0c68 */ u8 pad_c68[0x1c54];
    /* 28bc */ struct Unkov003_0211e4dc_74 mUnk_28bc;
};

struct Unkov002_0211fa60_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk020b6950_3 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ void *mUnk_18;
    /* 1c */ u8 pad_1c[0x1fc];
};

struct Unk020126e4C_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_39 mUnk_58[1];
};

struct Unkov002_020dedf4_5 {
    /* 000 */ struct Unkov002_020de71c_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ struct Unk020126e4_39 mUnk_20;
    /* 084 */ u8 pad_84[0x20];
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ u8 pad_a8[0x4c];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x30];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x7f0];
    /* 920 */ struct Unkov002_020dc6d4D_2 *mUnk_920;
};

struct Unkov002_020de71c_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x5c];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0xc];
    /* 9c */ s32 (*mUnk_9c)(...);
};

struct Unkov002_020dc6d4D_2 {
    /* 00 */ u8 pad_00[0x13];
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u8 mUnk_16;
};

extern struct Unk020b6950_3 data_020b6950;
extern struct Unkov002_0211fa60_2 data_ov002_0211fa60[];
s32 func_02052f98(...);
s32 func_0202a130(...);
s32 func_0202a160(...);

void func_ov002_020de71c(struct Unkov002_020dc6d4_4 *a0) {
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;

    struct Unk02052da4_48 *v1 = &a0->mUnk_85c;
    for (v2 = 0; v2 < 8; v2++) {
        func_02052f98(v1);
        v1++;
    }
    ((s32(*)(...)) func_0200e588)(&a0->mUnk_28bc);
    ((s32(*)(...)) func_ov002_020f6248)(&a0->mUnk_08);
    if (a0->mUnk_60 == 1) {
        a0->mUnk_7ac->mUnk_00->mUnk_9c(a0->mUnk_7ac);
    } else {
        a0->mUnk_7ac->mUnk_00->mUnk_8c(a0->mUnk_7ac, -1);
    }
    v4 = a0->mUnk_7ac->mUnk_920->mUnk_13;
    for (v5 = 0; v5 < 0xa; v5++) {
        if (v4 == data_ov002_0211fa60[v5].mUnk_00) {
            v6 = data_ov002_0211fa60[v5].mUnk_02;
            func_0202a130(&data_020b6950, v6);
            func_0202a160(&data_020b6950, v6 + 1);
        }
    }
}
