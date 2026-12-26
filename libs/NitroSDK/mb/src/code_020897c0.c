#include "code_020897c0.h"
#include "code_0208ba38.h"
#include "code_02087184.h"
#include "code_02089514.h"
#include "mi_memory.h"

struct Unk02089b68 {
    /* 00 */ u8 pad_00[0x16];
};

struct Unk020897c0 {
    /* 000 */ u8 pad_00[0x358];
    /* 358 */ u8 mUnk_358;
    /* 359 */ u8 pad_359[0x1];
    /* 35a */ u16 mUnk_35a;
    /* 35c */ u16 mUnk_35c;
    /* 35e */ struct Unk02089b68 mUnk_35e[15];
    /* 4a8 */ u8 mUnk_4a8[8];
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u8 mUnk_4b2;
    /* 4b3 */ u8 mUnk_4b3;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 pad_4b6[0x2];
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ struct Unk020897c0 *mUnk_4bc;
};

struct Unk020c9a60 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ struct Unk020897c0 *volatile mUnk_18;
    /* 1c */ struct Unk020897c0 *mUnk_1c;
    /* 20 */ u8 *mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 pad_2a[0x16];
    /* 40 */ s32 mUnk_40;
    union {
        /* 44 */ u8 mUnk_44;
        struct {
            /* 44 */ u8 mUnk_44_0 : 2;
            /* 44 */ u8 mUnk_44_2 : 6;
        };
    };
    /* 45 */ u8 mUnk_45;
    /* 46 */ u8 mUnk_46;
    /* 47 */ u8 mUnk_47;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    union {
        /* 4c */ u16 mUnk_4c;
        /* 4c */ u8 mUnk_4c_b;
    };
    /* 4e */ u8 mUnk_4e_b[0x62];
};

struct Unk020c9a60 data_020c9a60 __attribute__((aligned(32)));

void func_020897c0(struct Unk020897c0 *a0) {
    struct Unk020897c0 *v1;
    struct Unk020897c0 *v2;

    v1 = data_020c9a60.mUnk_18;
    if (v1 == 0) {
        data_020c9a60.mUnk_18 = a0;
    } else {
        v2 = v1->mUnk_4bc;
        if (v2 != 0) {
            do {
                v1 = v2;
                v2 = v1->mUnk_4bc;
            } while (v2 != 0);
        }
        v1->mUnk_4bc = a0;
    }
    a0->mUnk_4bc = 0;
}

void func_02089804(void) {
    data_020c9a60.mUnk_18 = 0;
    data_020c9a60.mUnk_1c = 0;
    data_020c9a60.mUnk_24 = 1;
    data_020c9a60.mUnk_14 = 0;
    func_02089830();
}

void func_02089830(void) {
    data_020c9a60.mUnk_25 = 0;
    data_020c9a60.mUnk_26 = 0;
    data_020c9a60.mUnk_27 = 0;
    data_020c9a60.mUnk_28 = 0;
    data_020c9a60.mUnk_29 = 0;
}

void func_020899d4(u32 a0, u16 a1, s32 a2);
s32 func_02089b68();
s32 func_020898e0();

void func_02089854(s32 a0, u16 a1, s32 a2) {
    while (TRUE) {
        switch (data_020c9a60.mUnk_24) {
            case 0:
            case 1:
                if (func_020898e0() == 0) {
                    return;
                }
                break;
            case 2:
                func_02089980();
                break;
            case 3:
                func_020899d4(a0, a1, a2);
                return;
            case 4:
                func_02089b38();
                break;
            case 5:
                func_02089b68(a0, a1, a2);
                return;
            case 6:
                continue;
            default:
                break;
        }
    }
}

struct Unk020c9a60B {
    /* 0 */ u8 mUnk_00 : 2;
    /* 0 */ u8 mUnk_02 : 6;
};

s32 func_020898e0(void) {
    struct Unk020897c0 *v1;
    struct Unk020897c0 *v2;
    s32 v3;

    v1 = data_020c9a60.mUnk_18;
    if (v1 == 0) {
        v3 = func_0208ba38();
        WM_SetGameInfo(0, &data_020c9a60.mUnk_40, 0x70, v3, func_0208ba4c(), 8);
        return 0;
    }
    v2 = data_020c9a60.mUnk_1c;
    if (v2 == 0 || (v1 = v2->mUnk_4bc) == 0) {
        v1 = data_020c9a60.mUnk_18;
    }
    data_020c9a60.mUnk_1c = v1;
    func_02089830();
    data_020c9a60.mUnk_26 = data_020c9a60.mUnk_1c->mUnk_4b4;
    data_020c9a60.mUnk_24 = 2;
    return 1;
}

void func_02089980(void) {
    struct Unk020897c0 *v1;

    if (data_020c9a60.mUnk_24 != 2) {
        return;
    }
    v1 = data_020c9a60.mUnk_1c;
    if (v1->mUnk_4b2 == 0) {
        data_020c9a60.mUnk_28 = 9;
        data_020c9a60.mUnk_20 = (u8 *) v1;
    } else {
        data_020c9a60.mUnk_28 = 4;
        data_020c9a60.mUnk_20 = (u8 *) v1 + 0x220;
    }
    data_020c9a60.mUnk_24 = 3;
}

void func_020899d4(u32 a0, u16 a1, s32 a2) {
    u8 *v1;

    v1 = &data_020c9a60.mUnk_1c->mUnk_358;
    if (data_020c9a60.mUnk_20 + 0x62 <= v1) {
        data_020c9a60.mUnk_4c_b = 0x62;
    } else {
        data_020c9a60.mUnk_4c_b = v1 - data_020c9a60.mUnk_20;
        {
            u8 n = data_020c9a60.mUnk_4c_b;
            MIi_CpuClear16(0, data_020c9a60.mUnk_4e_b + n, 0x62 - n);
        }
    }
    MIi_CpuCopy16(data_020c9a60.mUnk_20, data_020c9a60.mUnk_4e_b, data_020c9a60.mUnk_4c_b);
    data_020c9a60.mUnk_4a = data_020c9a60.mUnk_27;
    data_020c9a60.mUnk_4b = data_020c9a60.mUnk_28;
    data_020c9a60.mUnk_44_0 = data_020c9a60.mUnk_1c->mUnk_4b2;
    data_020c9a60.mUnk_45 = data_020c9a60.mUnk_1c->mUnk_4b3;
    data_020c9a60.mUnk_46 = data_020c9a60.mUnk_26;
    data_020c9a60.mUnk_40 = data_020c9a60.mUnk_1c->mUnk_4b8;
    data_020c9a60.mUnk_44_2 = data_020c9a60.mUnk_1c->mUnk_4b5;
    data_020c9a60.mUnk_47 = data_020c9a60.mUnk_29++;
    data_020c9a60.mUnk_48 = 0;
    data_020c9a60.mUnk_48 = MBi_calc_cksum(&data_020c9a60.mUnk_48, 0x68);
    data_020c9a60.mUnk_27++;
    if (data_020c9a60.mUnk_27 < data_020c9a60.mUnk_28) {
        data_020c9a60.mUnk_20 = data_020c9a60.mUnk_20 + 0x62;
    } else {
        data_020c9a60.mUnk_24 = 4;
    }
    WM_SetGameInfo(0, &data_020c9a60.mUnk_40, 0x70, a0, a1, (u8) (a2 | 3));
}

void func_02089b38(void) {
    data_020c9a60.mUnk_1c->mUnk_4b0 = 1;
    data_020c9a60.mUnk_26 = data_020c9a60.mUnk_1c->mUnk_4b4;
    data_020c9a60.mUnk_24 = 5;
}
