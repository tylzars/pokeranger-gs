#include "types.h"
#include "code_0229f1ec.h"
#include "code_0229f290.h"
#include "code_022a3c48.h"
#include "code_020776b4.h"

struct Unkov004_0229f290 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov004_0229f0bc *mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
};

struct Unk02077058_6 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_3 {
    /* 00 */ struct Unk0208bdf4_3 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_7 {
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
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_7 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_7 *mUnk_7c;
    /* 80 */ struct Unk020c6594_7 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_6 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct Unk02078ce0 *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_3 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_3 mUnk_c4;
};

struct Unkov004_0229f0bc {
    /* 00 */ u8 pad_00[0x48];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x18];
    /* 68 */ struct Unkov004_0229f0bcB *mUnk_68;
    /* 6c */ u8 pad_6c[0x4];
    /* 70 */ s16 mUnk_70;
    /* 72 */ u8 pad_72[0x1];
    /* 73 */ s8 mUnk_73;
};

struct Unkov004_0229f0bcB {
    /* 000 */ u8 pad_00[0x102];
    /* 102 */ u16 mUnk_102;
    /* 104 */ u8 mUnk_104[0x4];
};

s32 func_ov004_022a3454();
struct Unk020c6594_7 *func_ov004_022a36bc();

// non-matching: size: 8 bytes smaller (0x128 vs 0x130); 48 words differ (first +0x8)
s32 func_ov004_0229f0bc(struct Unkov004_0229f290 *a0) {
    struct Unkov004_0229f0bc *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov004_0229f0bcB *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = a0->mUnk_04;
    v2 = 0;
    v3 = v1->mUnk_73;
    v4 = 1;
    v5 = v1->mUnk_68;
    if (v3 != 0 && v3 != 4) {
        v4 = 0;
    }
    if (v4 != 0 && (v1->mUnk_70 & 4) == 0) {
        v2 = -0x4c;
    } else {
        v6 = a0->mUnk_28;
        if (v6 != 0) {
            func_ov004_022a3454(a0->mUnk_24, a0->mUnk_26, v6);
        }
        v7 = v1->mUnk_73;
        v8 = 1;
        v9 = v1->mUnk_4c;
        if (v7 != 0 && v7 != 4) {
            v8 = 0;
        }
        v10 = v8 != 0 ? 0x36 : 0x2a;
        v11 = (v7 != 0 && v7 != 4) ? v1->mUnk_48 - v10 : ((s32(*)()) func_ov004_0229f1ec)(v1->mUnk_48 - v10);
        while (TRUE) {
            v12 = ((s32(*)()) SOCLi_MemCpy)(v9 + v10, v11, a0);
            if (v12 > 0) {
                v13 = ((s32(*)()) func_ov004_022a3d1c)(v9 + v10, v12);
                if (v13 <= 0) {
                    v14 = v1->mUnk_73;
                    v15 = 1;
                    if (v14 != 0 && v14 != 4) {
                        v15 = 0;
                        if (v15 != 0) {
                            v1->mUnk_70 = v1->mUnk_70 & ~0xe;
                            v1->mUnk_70 = v1->mUnk_70 | 0x80;
                            func_ov004_022a36bc();
                            v2 = -0x4c;
                            break;
                        }
                        v2 = -0x4c;
                        break;
                    }
                    if (v15 != 0) {
                        v1->mUnk_70 = v1->mUnk_70 & ~0xe;
                        v1->mUnk_70 = v1->mUnk_70 | 0x80;
                        func_ov004_022a36bc();
                        v2 = -0x4c;
                        break;
                    }
                    v2 = -0x4c;
                    break;
                }
                v2 += v13;
                continue;
            }
            break;
        }
    }
    v5->mUnk_102 = a0->mUnk_20;
    ((s32(*)()) OS_WakeupThread)(v5->mUnk_104);
    return v2;
}
