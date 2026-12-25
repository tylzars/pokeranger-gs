#include "main/code_0204e55c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204058c.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_0204f230.h"
#include "code_02094ec4.h"
#include "main/code_0200fbcc.h"
#include "code_0208cf44.h"

s32 func_02040f30(...);

s32 func_0204e55c(s32 a0) {
    func_0200a854((void *) (a0 + 0x28cc));
    func_02040f30(a0);
    return a0;
}

s32 func_0204e580(s32 a0) {
    func_0200a854((void *) (a0 + 0x28cc));
    ((s32(*)(...)) func_02040f30)(a0);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_0204e524::func_v6(s32 a1, s32 a2) {
    UnkStruct_02040e90::func_v6(a1, a2);
}

void UnkStruct_0204e524::func_v7(s32 a1, s32 a2) {
    UnkStruct_02040e90::func_v7(a1, a2);
}

void UnkStruct_0204e524::func_v8(s32 a1) {
    UnkStruct_02040e90::func_v8(a1);
}

struct Unk02016704 *func_0204e5d0(struct Unk02016704 *a0) {
    return a0;
}

void func_0204e5d4(struct Unk02016704 *a0) {}

void func_0204e5d8(struct Unk02016704 *a0, struct Unk02016704 *a1, struct Unk01ff8050B **a2) {
    a0->mUnk_04 = a1;
    a0->mUnk_08 = a2;
    a0->mUnk_00 = 0;
    a0->mUnk_50 = -1;
    a0->mUnk_54 = -1;
    func_02016704(a0->mUnk_04, 1, 0x36, 0, 0x1000115, -1, -1);
}

void func_0204e620(struct Unk0204e9e8Y *a0) {
    func_0204e9e8(a0);
    func_0204ec14(a0);
    func_0204ed38((struct Unk0204ef24Z *) a0);
}

void func_0204e640(struct Unk0204e640 *a0) {
    func_02018320(a0->mUnk_04);
}

void func_0204e650(struct Unk0204e650Z *a0, char *a1, s32 a2, s32 a3, s32 a4) {
    const char *v1;
    const char *v2;
    const char *v3;
    UnkStruct_020aa770 *v4;
    s32 v5;
    char v6[128];
    char v7[128];
    char v8[128];
    char v9[128];
    char v10[128];

    v4 = &data_020aa770;
    v1 = v4->func_0200918c(0x1000112, 8);
    v2 = data_020a7eb4;
    v3 = a3 == 0 ? v4->func_0200918c(0x1000112, a2 + 5) : v4->func_0200918c(0x1000112, a2 + 2);
    switch (func_0205eb40(&data_020bd32c)) {
        case 1:
        case 3:
            if (a3 == 0) {
                OS_SPrintf(a1, data_020a7ec4, v1, data_020a7ed4, a4, data_020a7ed4, v3, data_020a7ed8);
            } else {
                if (a2 != 0) {
                    OS_SPrintf(v6, data_020a7edc, v1, data_020a7ed4, a4, data_020a7ed4, v3, v2, data_020a7ed8);
                } else {
                    OS_SPrintf(v6, data_020a7eec, v1, data_020a7ed4, a4, v2, data_020a7ed8);
                }
                a0->mUnk_60 = func_0206ac44(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v6, 0) - 32;
                OS_SPrintf(a1, data_020a7ef8, v6);
            }
            break;
        case 2:
        case 4:
            if (a3 == 0) {
                OS_SPrintf(a1, data_020a7ec4, v1, data_020a7ed4, a4, data_020a7ed4, v3, data_020a7ed8);
            } else {
                if (a2 != 0) {
                    OS_SPrintf(v7, data_020a7ec4, v1, data_020a7ed4, a4, v2, v3, data_020a7ed8);
                    v5 = func_0206ac44(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v7, 0);
                    OS_SPrintf(v8, data_020a7ef8, v3);
                    a0->mUnk_60 = v5 - 32 - func_0206ac44(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v8, 0);
                } else {
                    OS_SPrintf(v7, data_020a7eec, v1, data_020a7ed4, a4, v2, data_020a7ed8);
                    a0->mUnk_60 = func_0206ac44(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v7, 0) - 32;
                }
                OS_SPrintf(a1, data_020a7ef8, v7);
            }
            break;
        case 5:
            if (a3 == 0) {
                OS_SPrintf(a1, data_020a7efc, v1, a4, data_020a7ed4, v3, data_020a7ed8);
            } else {
                if (a2 != 0) {
                    OS_SPrintf(v9, data_020a7ec4, v1, data_020a7ed4, a4, v2, v3, data_020a7ed8);
                    v5 = func_0206ac44(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v9, 0);
                    OS_SPrintf(v10, data_020a7ef8, v3);
                    a0->mUnk_60 = v5 - 32 - func_0206ac44(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v10, 0);
                } else {
                    OS_SPrintf(v9, data_020a7eec, v1, data_020a7ed4, a4, v2, data_020a7ed8);
                    a0->mUnk_60 = func_0206ac44(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v9, 0) - 32;
                }
                OS_SPrintf(a1, data_020a7ef8, v9);
            }
            break;
    }
}

struct Unk0204b7b4B_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_2 mUnk_0c[1];
};

struct Unk020b99f8_2 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_3 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk020bcf34 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02022754B *mUnk_18;
};

struct Unk020b974c_2 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ u8 mUnk_58;
    /* 059 */ u8 pad_59[0x76];
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x9e];
    /* 16f */ u8 mUnk_16f;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
    /* 199 */ s8 mUnk_199;
    /* 19a */ u8 pad_19a[0x2];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ u8 pad_1ac[0x18];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8e];
    /* 26a */ u8 mUnk_26a;
    /* 26b */ u8 mUnk_26b;
};

struct Unkov002_02114a78D {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unk020b874c_2 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x1];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x10];
    /* 034 */ struct Unkov002_02114a78D mUnk_34[3];
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u16 mUnk_64;
    /* 066 */ u8 pad_66[0x3];
    /* 069 */ u8 mUnk_69;
    /* 06a */ u8 pad_6a[0x2a];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x10];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x14];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ u8 pad_d4[0x4];
    /* 0d8 */ s32 mUnk_d8[6];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x24];
    /* 11c */ u8 mUnk_11c[8];
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u16 mUnk_134;
    /* 136 */ u8 mUnk_136;
    /* 137 */ u8 pad_137[0x15];
    /* 14c */ s32 mUnk_14c[54];
};

struct Unk02046510 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020b8838_2 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ struct Unk02046510 mUnk_04;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020a4cdc {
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

struct Unk0204e9e8Z_2 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0xa];
    /* 16 */ u8 mUnk_16;
};

extern struct Unk020b874c_2 data_020b874c[];
extern struct Unk020b8838_2 data_020b8838[];
extern struct Unk020b974c_2 data_020b974c;
extern struct Unk020bcf34 data_020bcf34;
s32 func_02043d20(...);
struct Unk0204e9e8Z_2 *func_0204b8b8(...);

// non-matching: size: 44 bytes smaller (0x200 vs 0x22c); 49 words differ (first +0x70)
void func_0204e9e8(struct Unk0204e9e8Y *a0) {
    struct Unk020b99f8_2 *v1;
    s32 v2;
    s32 v3;
    struct Unk020b8838_2 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0204e9e8Z_2 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0204e9e8Z_2 *v12;
    s32 v13;
    s32 v14;

    v1 = (Unk020b99f8_2 *) (a0->mUnk_08);
    v2 = v1->mUnk_00->mUnk_74(v1);
    if (func_02043d20(a0->mUnk_08, v2 & 0xff) == 4) {
        if ((a0->mUnk_00 & 0x80) != 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 == 0) {
            a0->mUnk_00 = a0->mUnk_00 | 0x81;
        }
        return;
    }
    v4 = &data_020b8838[v2];
    a0->mUnk_00 = a0->mUnk_00 & ~0x80;
    v5 = 0;
    if ((v4->mUnk_04.mUnk_04 & 0x10000) != 0 || (v4->mUnk_04.mUnk_00 & 0) != 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    v7 = -1;
    if (v6 == 0) {
        v8 = func_0204b8b8(&data_020bcf34, data_020b874c[0].mUnk_20);
        v5 = v8->mUnk_0a - data_020b974c.mUnk_24;
        if (v5 <= 0) {
            v7 = 1;
            v5 = 0;
        } else {
            v9 = v8->mUnk_16;
            if (v8->mUnk_08 == 0) {
                v7 = v9 + 5;
            } else {
                v7 = v9 + 2;
            }
        }
    } else {
        v10 = 0;
        if ((data_020b874c[0].mUnk_f4 & 0x20000) != 0 || (data_020b874c[0].mUnk_f0 & 0) != 0) {
            v10 = 1;
        }
        if (v10 != 0) {
            if (a0->mUnk_0c != 0) {
                a0->mUnk_00 = (a0->mUnk_00 | 0x21) & ~0x52;
                a0->mUnk_0c = 0;
            }
        } else {
            v7 = 1;
        }
    }
    if (v7 == -1) {
        return;
    }
    v11 = a0->mUnk_50;
    if (v7 == v11 && a0->mUnk_54 == v5) {
        return;
    }
    a0->mUnk_00 = a0->mUnk_00 | 0x21;
    a0->mUnk_50 = v7;
    a0->mUnk_54 = v5;
    if (v7 == 1) {
        ((s32(*)(...)) func_0208cf44)(&a0->mUnk_0c, ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x1000112, 1));
    } else {
        v12 = func_0204b8b8(&data_020bcf34, data_020b874c[0].mUnk_20);
        ((s32(*)(...)) func_0204e650)(a0, &a0->mUnk_0c, v12->mUnk_16, v12->mUnk_08, (u16) v5);
    }
    v13 = 1;
    if (v7 != 2 && v7 != 3 && v7 != 4) {
        v13 = 0;
    }
    v14 = a0->mUnk_00;
    if (v13 != 0) {
        a0->mUnk_00 = v14 | 0x40;
    } else {
        a0->mUnk_00 = v14 & ~0x40;
    }
}

struct Unk0204ec14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ u8 pad_08[0x44];
    /* 4c */ s32 mUnk_4c;
};

void func_0204ec14(struct Unk0204ec14 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (func_02017a6c((s32) a0->mUnk_04, (s32) 1) == 0) {
        v1 = func_02017408((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x36);
        v2 = func_020174a8((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x36);
        if (v1 == -0x100) {
            a0->mUnk_00 = a0->mUnk_00 & ~0x12;
            return;
        }
        v3 = (a0->mUnk_00 & 1) != 0;
        if (v3 == 1) {
            a0->mUnk_00 = a0->mUnk_00 | 4;
            func_020175b4((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x36, -0x100, v2, 0x1e);
            return;
        }
        a0->mUnk_00 = a0->mUnk_00 & ~4;
        v4 = a0->mUnk_4c;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        a0->mUnk_4c = v5;
        if (v5 > 0) {
            return;
        }
        func_020175b4((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x36, -0x100, v2, 0x1e);
        a0->mUnk_00 = a0->mUnk_00 | 0x25;
        return;
    }
    a0->mUnk_00 = a0->mUnk_00 | 4;
}

extern u8 data_020b9960[];
s32 func_0204ef24(...);

// non-matching: regs: 2 words differ (first +0x124)
void func_0204ed38(struct Unk0204ef24Z *a0) {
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
    s32 v11;
    s32 v12;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = (v1 & 1) != 0;
    if (v2 == 1) {
        v3 = (v1 & 2) != 0;
        if (v3 == 0) {
            v4 = (v1 & 0x20) != 0;
            if (v4 != 0) {
                *(s32 *) ((u8 *) a0 + 0x4c) = 0;
                v5 = (s32) a0 + 0xc;
            } else {
                v6 = (v1 & 0x80) != 0;
                if (v6 != 0) {
                    *(s32 *) ((u8 *) a0 + 0x4c) = 0;
                    v5 = (s32) data_020b9960;
                } else {
                    v5 = ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x1000112, *(s32 *) ((u8 *) a0 + 0x58));
                    *(s32 *) ((u8 *) a0 + 0x4c) = 0xb4;
                }
            }
            func_0204ef24(a0, v5);
            *(s32 *) ((u8 *) a0) |= 6;
            v7 = ((s32(*)(...)) func_020174a8)(*(s32 *) ((u8 *) a0 + 4), 1, 0x36);
            ((s32(*)(...)) func_0201734c)(*(s32 *) ((u8 *) a0 + 4), 1, 0x36, 0x100, v7);
            ((s32(*)(...)) func_020175b4)(*(s32 *) ((u8 *) a0 + 4), 1, 0x36, 8, v7, 0x1e);
        }
    }
    v8 = (*(s32 *) ((u8 *) a0) & 0x10) != 0;
    v9 = *(s32 *) ((u8 *) a0 + 4);
    if (v8 != 0) {
        v10 = ((s32(*)(...)) func_02017408)(v9, 1, 0x36);
        v11 = *(s32 *) ((u8 *) a0 + 0x60);
        v12 = ((s32(*)(...)) func_0201716c)(*(s32 *) ((u8 *) a0 + 4), 1, 0x3a);
        ((s32(*)(...)) func_020170d4)(*(s32 *) ((u8 *) a0 + 4), 1, 0x3a, v10 + v11, v12);
        ((s32(*)(...)) func_02016fb8)(*(s32 *) ((u8 *) a0 + 4), 1, 0x3a, 1);
        ((s32(*)(...)) func_0201734c)(*(s32 *) ((u8 *) a0 + 4), 1, 0x39, v10 + v11, v12);
        ((s32(*)(...)) func_02016d6c)(*(s32 *) ((u8 *) a0 + 4), 1, 0x39, 1);
        return;
    }
    ((s32(*)(...)) func_02016fb8)(v9, 1, 0x3a, 0);
    ((s32(*)(...)) func_02016d6c)(*(s32 *) ((u8 *) a0 + 4), 1, 0x39, 0);
}

void func_0204ef0c(struct Unk0204ef0c *a0, s32 a1) {
    a0->mUnk_58 = a1;
    a0->mUnk_00 = (a0->mUnk_00 & ~0x20) | 1;
}

struct Unk020b9960 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0204ed38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ struct Unk020b9960 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3f];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
};

void func_0204ef24(struct Unk0204ed38 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00 & ~1;
    a0->mUnk_00 = v1;
    v2 = (v1 & 0x20) != 0;
    if (v2 != 0) {
        v3 = a0->mUnk_00 | 8;
        a0->mUnk_00 = v3;
        v4 = (v3 & 0x40) != 0;
        if (v4 != 0) {
            a0->mUnk_00 = a0->mUnk_00 | 0x10;
        }
    }
    func_02016878((struct Unk02016750 *) a0->mUnk_04, 1, 0x36, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 1, 0x36, (void *) a1, 0, 1, 1, 0, 0);
}

void func_0204efc4(void) {}

void func_0204efc8(void) {}

struct Unk0204efdc *func_0204efcc(struct Unk0204efdc *a0, s32 a1) {
    a0->mUnk_00 = a1;
    return a0;
}

s32 func_0204efd4(struct Unk0204efdc *a0) {
    return a0->mUnk_00;
}

void func_0204efdc(struct Unk0204efdc *a0, s32 a1) {
    a0->mUnk_08 = a1;
}

s32 func_0204efe4(struct Unk0204efdc *a0) {
    return a0->mUnk_08;
}

void func_0204efec(struct Unk0204efdc *a0, s32 a1) {
    a0->mUnk_04 = a1;
}

s32 func_0204eff4(struct Unk0204efdc *a0) {
    return a0->mUnk_04;
}

struct Unkov003_020f7a00 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x5];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x48];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 pad_71[0xf];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2f];
    /* b0 */ struct Unkov003_020f7a00 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340 mUnk_04;
    /* 1d8 */ u8 pad_1d8[0x1d4];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ struct Unk0204f230 *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

extern u8 data_020a7f18[];

struct Unk0204f1f8 *func_0204f1f8(struct Unk0204f1f8 *a0) {
    a0->mUnk_00 = data_020a7f18;
    ((s32(*)(...)) func_0204f340)(a0);
    ((s32(*)(...)) func_02095118)(&a0->mUnk_04, 2, 0x1d4, func_020103f4);
    return a0;
}
