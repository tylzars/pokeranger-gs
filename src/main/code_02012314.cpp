#include "main/code_02012314.h"
#include "main/code_02000b98.h"
#include "main/code_02011948.h"
#include "main/code_02028e3c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "code_02079d64.h"

s32 func_02012314(struct Unk02012214 *a0, u32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_08;
    v2 = 0;
    switch (v1) {
        case 1:
            v2 = a1 >> 2;
            break;
        case 2:
            v2 = (u32) (a1 + 2) >> 2 & 1;
            break;
        case 3:
            v2 = (u32) (a1 + 1) >> 1 & 3;
            break;
        case 4:
            v2 = a1 >> 1;
            break;
        case 7:
            v2 = a1;
            break;
    }
    return (a0->mUnk_18 + 2)[v2];
}

// non-matching: order: 3 words differ (first +0xac)
s32 func_0201238c(struct Unk02012214 *a0, u32 a1, s16 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;

    v1 = a0->mUnk_08;
    v2 = 0;
    v3 = 0;
    v4 = (*(u16 *) ((u8 *) a2 - 2) >> 8) & 0xf;
    switch (v1) {
        case 1:
            if (v4 != 1) {
                if (v4 == 0xa) {
                    if ((a1 & 4) != 0) {
                        v3 = 1;
                    }
                } else {
                    v2 = a1 >> 2;
                }
            }
            break;
        case 2:
            if (v4 != 1) {
                if (v4 == 0xb) {
                    if (((a1 + 2) & 4) != 0) {
                        v3 = 1;
                    }
                } else {
                    v2 = (u32) (a1 + 2) >> 2 & 1;
                }
            }
            break;
        case 3:
            switch (v4) {
                case 1:
                    break;
                case 0xa:
                    v5 = (u32) (a1 + 1) >> 1 & 3;
                    switch (v5) {
                        case 0:
                            v2 = 1;
                            break;
                        case 2:
                            v2 = 2;
                            break;
                        default:
                            if (v5 == 3) {
                                v3 = 1;
                            }
                            break;
                    }
                    break;
                case 0xb:
                    v6 = (u32) (a1 + 1) >> 1 & 3;
                    switch (v6) {
                        case 1:
                            v2 = 1;
                            break;
                        case 3:
                            v2 = 2;
                            break;
                        default:
                            if (v6 == 2) {
                                v3 = 1;
                            }
                            break;
                    }
                    break;
                case 0xc:
                    if (((u32) (a1 + 1) >> 1 & 1) != 0) {
                        v3 = 1;
                    }
                    break;
                case 4:
                    v2 = (u32) (a1 + 1) >> 1 & 1;
                    break;
                case 0:
                case 2:
                case 3:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    v2 = (u32) (a1 + 1) >> 1 & 3;
                    break;
            }
            break;
        case 4:
            switch (v4) {
                case 1:
                    break;
                case 0xa:
                    if ((a1 & 4) != 0) {
                        v3 = 1;
                    }
                    break;
                case 0xb:
                    if (((a1 + 2) & 4) != 0) {
                        v3 = 1;
                    }
                    break;
                case 0xc:
                    if ((a1 & 2) != 0) {
                        v3 = 1;
                    }
                    break;
                case 2:
                    v2 = a1 >> 2;
                    break;
                case 3:
                    v2 = (u32) (a1 + 2) >> 2 & 1;
                    break;
                case 4:
                    v2 = (a1 >> 1) & 1;
                    break;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    v2 = a1 >> 1;
                    break;
            }
            break;
        case 7:
            switch (v4) {
                case 1:
                    break;
                case 0xa:
                    switch (a1) {
                        case 0:
                            v2 = 1;
                            break;
                        case 4:
                            v2 = 2;
                            break;
                        default:
                            if ((a1 & 4) != 0) {
                                v3 = 1;
                            }
                            break;
                    }
                    break;
                case 0xb:
                    switch (a1) {
                        case 2:
                            v2 = 1;
                            break;
                        case 6:
                            v2 = 2;
                            break;
                        default:
                            if (((a1 + 2) & 4) != 0) {
                                v3 = 1;
                            }
                            break;
                    }
                    break;
                case 0xc:
                    v2 = a1 & 3;
                    if (v2 == 3) {
                        v2 = 1;
                        v3 = 1;
                    }
                    break;
                case 2:
                    switch (a1) {
                        case 0:
                            v2 = 2;
                            break;
                        case 4:
                            v2 = 3;
                            break;
                        default:
                            v2 = a1 >> 2;
                            break;
                    }
                    break;
                case 3:
                    switch (a1) {
                        case 2:
                            v2 = 2;
                            break;
                        case 6:
                            v2 = 3;
                            break;
                        default:
                            v2 = (u32) (a1 + 2) >> 2 & 1;
                            break;
                    }
                    break;
                case 4:
                    v2 = a1 & 3;
                    break;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    v2 = a1;
                    break;
            }
            break;
    }
    v7 = a2[v2];
    if (v3 != 0) {
        v7 = -v7;
    }
    return v7;
}

struct UnkStruct_020126e4B *func_020126e4(struct Unk02012214 *a0, s32 a1) {
    u16 *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_50[a1].mUnk_08;
    if (v1 != 0) {
        v2 = a0->mUnk_08;
        v3 = a0->mUnk_14;
        switch (v2) {
            case 7:
                break;
            case 0:
            case 5:
            case 6:
            default:
                v3 = 0;
                break;
            case 1:
                v3 >>= 2;
                break;
            case 2:
                v3 = (v3 + 2 >> 2) & 1;
                break;
            case 3:
            case 4:
                v3 >>= 1;
                break;
        }
        return (struct UnkStruct_020126e4B *) (v1 + (v3 + (v3 << 1)));
    }
    return 0;
}

struct Unk020a1e78_11 {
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

struct Unk020a1e78_11 **func_02012764(struct Unk020a1e78_11 **a0) {
    *a0 = (Unk020a1e78_11 *) (&data_020a29bc);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

struct Unk020a1e78_11 **func_0201278c(struct Unk020a1e78_11 **a0) {
    *a0 = (Unk020a1e78_11 *) (&data_020a29bc);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

struct Unk020127bc_4 {
    /* 00 */ struct Unk020a1e78_11 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020127bc_4 *func_020127bc(struct Unk020127bc_4 *a0) {
    a0->mUnk_00 = (Unk020a1e78_11 *) (&data_020a29bc);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

void UnkStruct_02012764::func_v3(s32 a1) {
    s32 v1;
    s32 i;

    func_02012868();
    if (a1 != 0) {
        mUnk_08 = (s32 *) func_02001180(a1 << 2);
        MI_CpuFill8(mUnk_08, 0, a1 * sizeof(*mUnk_08));
        v1 = (u32) (a1 + 31) >> 5;
        mUnk_04 = a1;
        mUnk_10 = (s32 *) func_020010ec(v1 << 2, 4);
        for (i = 0; i < v1; i++) {
            mUnk_10[i] = 0;
        }
    }
    mUnk_0c = 0;
}

s32 UnkStruct_02012764::func_02012868() {
    u32 v1;
    struct Unk01ff8050B ***v2;
    struct Unk01ff8050B **v3;
    struct Unk01ff8050B ***v4;
    s32 *v5;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = (struct Unk01ff8050B ***) mUnk_08;
            if ((mUnk_10[v1 >> 5] & (1 << (v1 & 0x1f))) != 0) {
                v2[v1] = 0;
            } else {
                v3 = v2[v1];
                if (v3) {
                    if (v3) {
                        (*v3)->mUnk_04(v3);
                    }
                    mUnk_08[v1] = 0;
                }
            }
        }
        v4 = (struct Unk01ff8050B ***) mUnk_08;
        if (v4) {
            func_020011b4(v4);
            mUnk_08 = 0;
        }
        mUnk_08 = 0;
        mUnk_0c = 0;
    }
    v5 = mUnk_10;
    if (v5) {
        func_02001124(v5);
        mUnk_10 = 0;
    }
    mUnk_04 = 0;
    return 0;
}

struct Unk02012934_2 {
    /* 00 */ struct Unk02012934C *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x3ff0];
};

struct Unk02012934B {
    /* 00 */ struct Unk02012934D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02012934_2 **mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unk02012934C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk02012934D {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unk02012934_2 *func_02012934(struct Unk02012934B *a0, struct Unk02012934_2 *a1, s32 a2) {
    struct Unk02012934_2 **v1;
    u32 v2;
    u32 v3;
    s32 *v4;
    s32 v5;
    s32 *v6;
    s32 v7;
    struct Unk02012934_2 *v8;

    v1 = a0->mUnk_08;
    if (!v1) {
        return 0;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    for (;;) {
        if (v3 >= v2)
            break;
        if (!v1[v3]) {
            if (!a1) {
                a0->mUnk_08[v3] = (Unk02012934_2 *) (((UnkVirtuals *) a0)->func_v8());
            } else {
                v1[v3] = a1;
                ((UnkVirtuals *) a1)->func_v4();
            }
            if (a2 != 0) {
                v4 = a0->mUnk_10;
                v5 = v3 >> 5;
                v4[v5] = v4[v5] & ~(1 << (v3 & 0x1f));
            } else {
                v6 = a0->mUnk_10;
                v7 = v3 >> 5;
                v6[v7] = v6[v7] | (1 << (v3 & 0x1f));
            }
            v8 = a0->mUnk_08[v3];
            a0->mUnk_0c = a0->mUnk_0c + 1;
            return v8;
        }
        v3++;
    }
    return 0;
}

// non-matching: regs: the counter r7 and the word index r8 vs r8 and r7
void UnkStruct_02012764::func_v5(struct Unk01ff8050B **a1) {
    s32 v2;
    s32 i;
    UnkStruct_020103f4 *v1;

    if (!mUnk_08) {
        return;
    }
    for (i = 0; (u32) i < mUnk_04; i++) {
        v1 = (UnkStruct_020103f4 *) mUnk_08[i];
        if (v1 && v1 == (UnkStruct_020103f4 *) a1) {
            v2 = i >> 5;
            if ((mUnk_10[v2] & (1 << (i & 0x1f))) != 0) {
                v1->func_v4();
                mUnk_08[i] = 0;
                mUnk_10[v2] &= ~(1 << (i & 0x1f));
            } else if (v1) {
                if (v1) {
                    delete v1;
                }
                mUnk_08[i] = 0;
            }
            mUnk_0c--;
        }
    }
}

struct Unk02012ae0_8 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unk02012ae0E {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_02012ae0(struct Unk02012ae0_8 *a0) {
    u32 v1;
    s32 v2;
    s32 v3;

    if (!a0->mUnk_08) {
        return;
    }
    for (v1 = 0; v1 < a0->mUnk_04; v1++) {
        v2 = v1 >> 5;
        v3 = v1 & 0x1f;
        if ((a0->mUnk_10[v2] & (1 << v3)) != 0) {
            (*a0->mUnk_08[v1])->mUnk_10(a0->mUnk_08[v1]);
            a0->mUnk_08[v1] = 0;
            a0->mUnk_10[v2] = a0->mUnk_10[v2] & ~(1 << v3);
        } else if (a0->mUnk_08[v1]) {
            if (a0->mUnk_08[v1]) {
                (*a0->mUnk_08[v1])->mUnk_04(a0->mUnk_08[v1]);
            }
            a0->mUnk_08[v1] = 0;
        }
    }
    a0->mUnk_0c = 0;
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
s32 _Znwm(...);

void UnkStruct_02012764::func_v6(s32 a1) {
    u32 i;
    UnkStruct_020103f4 *v1;

    if (!mUnk_08) {
        return;
    }
    for (i = 0; i < mUnk_04; i++) {
        v1 = (UnkStruct_020103f4 *) mUnk_08[i];
        if (v1 && v1->mUnk_04_0) {
            v1->func_v2(a1);
        }
    }
}

void UnkStruct_02012764::func_v3() {
    u32 i;
    UnkStruct_020103f4 *v1;

    if (!mUnk_08) {
        return;
    }
    for (i = 0; i < mUnk_04; i++) {
        v1 = (UnkStruct_020103f4 *) mUnk_08[i];
        if (v1 && v1->mUnk_04_0) {
            v1->func_v3();
        }
    }
}

s32 UnkStruct_02012764::func_v8() {
    return (s32) new UnkStruct_020103f4;
}

s32 func_02012dd0(struct Unk02012dd0Z *a0, u32 a1) {
    return a1 >= a0->mUnk_04 ? 0 : a0->mUnk_08[a1];
}

struct Unk02012de8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
};

s32 func_02012de8(struct Unk02012de8Z *a0, s32 a1) {
    s32 v2;
    u32 v3;

    v2 = 0;
    for (v3 = 0; v3 < a0->mUnk_04; v3++) {
        if (a0->mUnk_08[a1] != 0) {
            if (v2 == a1) {
                return a0->mUnk_08[a1];
            }
            v2++;
        }
    }
    return 0;
}

struct Unkov003_02115bac_5 {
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

struct Unk020c15a8_4 {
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
    /* 028 */ struct Unkov003_02115bac_5 mUnk_28;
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

struct Unkov003_02113da0B_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_3 *mUnk_0c;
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

struct Unk02013730_9 {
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

struct Unkov003_02113da0_3 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unk020b617c *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ struct Unk020a1e78 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x18];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ u8 pad_50[0x60];
    /* 0b0 */ struct Unk02013730_9 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x1c];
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
    /* 148 */ struct Unkov003_02113da0B_3 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x94];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274[8];
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x188];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unk020020a4_3 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020a1e78 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk020a1e78 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk02018574 *mUnk_38;
    /* 3c */ struct Unkov003_02113da0_3 mUnk_3c;
};

struct Unk02012e2c {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020020a4_3 mUnk_1c;
};

struct Unk02012e2c *func_02012e2c(struct Unk020c15a8_4 *a0, s32 (*a1)()) {
    u32 v2;
    struct Unk02012e2c *v4;

    for (v2 = 0; v2 < a0->mUnk_04; v2++) {
        v4 = a0->mUnk_08[v2];
        if (v4 && a1 == v4->mUnk_08) {
            return v4;
        }
    }
    return 0;
}

struct Unk02012e70_6 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
};

s32 func_02012e70(struct Unk02012e70_6 *a0, s32 a1) {
    u32 v2;
    s32 v91;

    if (a1 == 0) {
        return -1;
    }
    for (v2 = 0; v2 < a0->mUnk_04; v2++) {
        v91 = a0->mUnk_08[v2];
        if (v91 == a1) {
            return v2;
        }
    }
    return -1;
}

s32 func_02012eb4(struct Unk02012eb4 *a0, void *a1) {
    u32 i;

    if (a0->mUnk_08 && a1) {
        for (i = 0; i < a0->mUnk_04; i++) {
            if (a0->mUnk_08[i] && a0->mUnk_08[i]->mUnk_1c == a1) {
                return 1;
            }
        }
    }
    return 0;
}

struct Unk02012f04_2 {
    /* 00 */ struct Unk02012f04B_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02012f04B_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
};

struct Unk02012f04_2 *func_02012f04(struct Unk02012f04_2 *a0, struct Unk02012f04B_2 *a1) {
    u32 v3;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = -1;
    if (!a0->mUnk_00->mUnk_08) {
        return a0;
    }
    for (v3 = 0; v3 < *(volatile u32 *) &a0->mUnk_00->mUnk_04; v3++) {
        if (a0->mUnk_00->mUnk_08[v3] != 0) {
            a0->mUnk_04 = v3;
            return a0;
        }
    }
    return a0;
}

// non-matching: size: 20 bytes larger (0x8c vs 0x78); 5 words differ (first +0x60)
s32 func_02012f54(struct Unk02012f04_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    u32 v3;
    struct Unk02012f04B_2 *v4;

    v1 = a0->mUnk_04;
    v2 = 0;
    if (v1 >= 0) {
        v3 = v1 + 1;
        v2 = a0->mUnk_00->mUnk_08[v1];
        a0->mUnk_04 = v3;
        v4 = a0->mUnk_00;
        if (v3 < v4->mUnk_04) {
            for (;;) {
                switch (v4->mUnk_08[v3]) {
                    case 0:
                        v3 = a0->mUnk_04 + 1;
                        a0->mUnk_04 = v3;
                        v4 = a0->mUnk_00;
                        if (v3 < v4->mUnk_04) {
                            continue;
                        }
                        a0->mUnk_04 = -1;
                        break;
                        break;
                }
                if (v3 < v4->mUnk_04) {
                    break;
                }
                a0->mUnk_04 = -1;
                break;
            }
        } else {
            a0->mUnk_04 = -1;
        }
    }
    return v2;
}

UnkStruct_020a29a4::~UnkStruct_020a29a4() {}

void UnkStruct_02012764::func_02012fe4() {}
