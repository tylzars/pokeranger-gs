#include "ov023/code_020d641c_ov023.h"
#include "main/code_0200191c.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02059f14.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02011414.h"
#include "code_02079d64.h"
#include "main/code_0204f230.h"
#include "main/code_0205c000.h"
#include "main/code_0201071c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02010000.h"
#include "main/code_0204f000.h"
#include "main/code_02022580.h"


extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov023_020d9184[];
extern u8 data_ov023_020d91b8[];
extern u8 data_ov023_020d9234[];
s32 func_0204f158(...);
s32 func_ov023_020d7564(...);

UnkStruct_ov023_020d641c::UnkStruct_ov023_020d641c() : mUnk_33c(0) {
    mUnk_724 = 0;
    mUnk_71c = 0;
    mUnk_734 = 0;
}

static inline void func_ov023_020d6758_inline(s32 *a0) {
    *a0 &= ~0x4000000;
    *a0 |= 0x8000000;
}

// non-matching: size: 8 bytes smaller (0x230 vs 0x238); the store to mUnk_1d8 at +0x164: predicated bicne, orrne vs beq
// and a second ldr; ldrsh and ldr mUnk_73c at +0xac: r0, r1 vs r1, r0; the add at +0x13c: r6, r1 vs r1, r6; ldr before
// mov vs mov before ldr at +0x14c
void func_ov023_020d6758(UnkStruct_ov023_020d641c *a0, s32 a1) {
    UnkStruct_0204f158 *v1;
    UnkStruct_020103f4 *v2;
    Unk020031ac v3;
    s32 v4;

    if (a0->mUnk_1d8 & 0x80000000) {
        a0->mUnk_734++;
        if (a0->mUnk_734 & 1) {
            return;
        }
    }
    switch (a0->mUnk_33c) {
        case 2:
            a0->func_ov023_020d6a74();
            break;
        case 3:
            a0->mUnk_724++;
            if (a0->mUnk_724 >= 0x28) {
                a0->mUnk_33c = 0;
                a0->mUnk_738 = a0->mUnk_71c;
                a0->mUnk_718 = 0;
            } else {
                a0->mUnk_718 =
                    MUL_FIXED12_ROUNDED(data_0209cb44[((u16) ((a0->mUnk_724 << 0xe) / 0x28) >> 4) * 2], a0->mUnk_73c);
            }
            break;
        default:
            a0->mUnk_1d8 &= ~0x800000;
            break;
    }
    a0->func_ov023_020d6c0c();
    a0->UnkStruct_020d91b8::func_v2(a1);
    a0->mUnk_1dc = a0->mUnk_1e8 + a0->func_v11()->mUnk_00;
    v4 = a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08;
    a0->mUnk_1e0 = a0->mUnk_1ec + a0->func_v11()->mUnk_04 + v4;
    func_ov023_020d7030((struct Unkov023_020d6758 *) a0);
    v1 = (UnkStruct_0204f158 *) ((u8 *) a0 + 0x340);
    v1->func_v0(a1);
    if (a0->mUnk_1d8 & 0x4000000) {
        func_ov023_020d6758_inline(&a0->mUnk_1d8);
    }
    v2 = (UnkStruct_020103f4 *) ((u8 *) a0 + 0x740);
    if (v2->mUnk_04_0) {
        v2->func_v2(a1);
        if (v2->mUnk_20.func_ov003_020efebc_inline() == 1) {
            v2->func_v7();
        }
    }
    if (a0->mUnk_1d8 & 0x2000000) {
        ((struct Unkov023_020d7668 *) ((u8 *) a0 + 0x918))->func_ov023_020d75f4(1);
    }
    if (a0->mUnk_1d8 & 0x400000) {
        v3 = *a0->func_v11();
        func_02025dfc(&data_020b6468, 0x1e, a0->mUnk_950, &v3);
    }
}

struct Unkov023_020d5ca0_5 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_5 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_5 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_5 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_5 mUnk_04;
};

struct Unkov023_020d6990 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x164];
    /* 340 */ struct Unk0204f71c_5 mUnk_340;
    /* 518 */ u8 pad_518[0x228];
    /* 740 */ struct Unkov023_020d6990C *mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ u8 pad_748[0x1d0];
    /* 918 */ u8 mUnk_918[0x4];
};

struct Unkov023_020d6990C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_ov023_020d5b84(...);

void func_ov023_020d6990(struct Unkov023_020d6990 *a0) {
    struct Unkov023_020d6990C **v1;

    func_ov023_020d5b84(a0);
    if ((a0->mUnk_1d8 & 0x8000000) != 0) {
        ((s32(*)(...)) func_0204f71c)(&a0->mUnk_340);
    }
    if ((u32) (a0->mUnk_744 << 0x1f) >> 0x1f != 0) {
        v1 = &a0->mUnk_740;
        ((UnkVirtuals *) v1)->func_v3();
    }
    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        return;
    }
    func_ov023_020d76e4(a0->mUnk_918);
}

static inline void func_ov023_020d69ec_inline(struct Unkov023_020d69ec *a0, s32 a1, s32 a2) {
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = a1;
    a0->mUnk_c8 = a2;
}

// non-matching: size: 4 bytes smaller (0x84 vs 0x88); a1->mUnk_00 and the value at +0x0 of the func_v11 result at
// +0x1c: r2, lr vs r3, r2; no second ldr of that value before the store to mUnk_b0 vs a second ldr
void func_ov023_020d69ec(struct Unkov023_020d69ec *a0, struct Unkov023_020d7374Y *a1) {
    Unk020031ac *v1;
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v5;
    s32 v7;
    s32 v6;

    v1 = ((UnkStruct_020103f4 *) a0)->func_v11();
    v2 = a1->mUnk_00;
    v2 -= v1->mUnk_00;
    if (a0->mUnk_1d8 & 0x800000) {
        v3 = a0->mUnk_738;
        v4 = a0->mUnk_718;
    } else {
        v3 = v1->mUnk_04;
        v4 = a0->mUnk_720;
    }
    v5 = v2 < 0 ? -v2 : v2;
    v7 = a0->mUnk_1f0;
    v3 += v4;
    v6 = 0;
    if (v5 >= v7 / 2) {
        if (v2 <= 0) {
            v7 = -v7;
        }
        v6 = v7;
    }
    func_ov023_020d69ec_inline(a0, v1->mUnk_00 + v6, v3);
}

struct Unk02013730_32 {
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

struct Unkov023_020d8124B_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d8124_2 *mUnk_0c;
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

struct Unkov023_020d8124_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_32 mUnk_b0;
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
    /* 148 */ struct Unkov023_020d8124B_2 mUnk_148;
};

struct Unkov023_020d10d0_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d5ed8_3 {
    /* 000 */ u8 pad_00[0x5c];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ u16 mUnk_68;
    /* 06a */ u16 mUnk_6a;
    /* 06c */ u8 pad_6c[0x14];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ u16 mUnk_8c;
    /* 08e */ u16 mUnk_8e;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u8 mUnk_98[0xc00];
    /* c98 */ u16 mUnk_c98;
    /* c9a */ u8 pad_c9a[0x2];
    /* c9c */ s32 mUnk_c9c;
};

struct Unkov023_020d08c0_2 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x1c0];
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ u8 pad_1e0[0x4];
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ u8 pad_1e8[0xc];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x148];
    /* 0340 */ s32 mUnk_340;
    /* 0344 */ u8 pad_344[0x614];
    /* 0958 */ struct Unkov023_020d10d0_2 mUnk_958;
    /* 0970 */ u8 pad_970[0x10];
    /* 0980 */ struct Unkov023_020d5ed8_3 mUnk_980;
    /* 1620 */ u8 mUnk_1620[0x4];
    /* 1624 */ struct Unkov023_020d8124_2 mUnk_1624;
    /* 17f8 */ u8 pad_17f8[0x4];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unk020a1e78 *mUnk_1800;
};

struct Unkov023_020d9470_2 {
    /* 0000 */ struct Unkov023_020d0314B *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ struct Unkov023_020d08c0_2 mUnk_14;
    /* 1818 */ s32 mUnk_1818;
    /* 181c */ s32 mUnk_181c;
    /* 1820 */ s32 mUnk_1820;
    /* 1824 */ u8 pad_1824[0x8];
    /* 182c */ s32 mUnk_182c;
    /* 1830 */ u8 mUnk_1830[0x18];
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ s32 mUnk_184c;
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 mUnk_1858;
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ u8 pad_1860[0x4];
    /* 1864 */ s32 mUnk_1864;
    /* 1868 */ s32 mUnk_1868;
    /* 186c */ s32 mUnk_186c;
    /* 1870 */ struct Unk020b617c *mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ u8 mUnk_1878[0x25c];
    /* 1ad4 */ s32 mUnk_1ad4;
    /* 1ad8 */ s32 mUnk_1ad8;
    /* 1adc */ u8 pad_1adc[0x4];
    /* 1ae0 */ s32 mUnk_1ae0[8];
    /* 1b00 */ s32 mUnk_1b00;
};

struct Unk020114d4_30 {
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

struct Unkov023_020d75f4 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov023_020d75f4B *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov023_020d6758 {
    /* 000 */ struct Unkov023_020d6a74 *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x10];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0x28];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x8];
    /* 148 */ struct Unk020114d4_30 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ u8 pad_1f0[0x14c];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ s32 *mUnk_340;
    /* 344 */ u8 pad_344[0x3d4];
    /* 718 */ s32 mUnk_718;
    /* 71c */ s32 mUnk_71c;
    /* 720 */ u8 pad_720[0x4];
    /* 724 */ s32 mUnk_724;
    /* 728 */ u16 mUnk_728;
    /* 72a */ u8 pad_72a[0xa];
    /* 734 */ s32 mUnk_734;
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ struct Unkov023_020d6758E *mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ u8 pad_748[0x1c];
    /* 764 */ s32 mUnk_764;
    /* 768 */ u8 pad_768[0x1ac];
    /* 914 */ s32 mUnk_914;
    /* 918 */ struct Unkov023_020d75f4 mUnk_918;
    /* 944 */ u8 pad_944[0xc];
    /* 950 */ s32 mUnk_950;
};

struct Unk0209cb44_5 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

struct Unkov023_020da470 {
    /* 000 */ u8 pad_00[0x854];
    /* 854 */ s32 mUnk_854;
    /* 858 */ u8 pad_858[0x8];
    /* 860 */ s32 mUnk_860;
    /* 864 */ struct Unk020c15a8 *mUnk_864;
    /* 868 */ struct Unk020c15a8 *mUnk_868;
    /* 86c */ struct Unkov023_020d2220B *mUnk_86c;
    /* 870 */ u8 pad_870[0x260];
    /* ad0 */ s32 mUnk_ad0;
    /* ad4 */ s32 mUnk_ad4;
    /* ad8 */ s32 mUnk_ad8;
};

// non-matching: regs, order: 29 words differ (first +0x60)
s32 func_ov023_020d6a74(struct Unkov023_020d6758 *a0) {
    s32 v1;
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
    s64 v12;
    s32 v14;
    s32 v15;

    v1 = 0;
    v2 = *(s32 *) ((u8 *) a0 + 0x724) - 1;
    *(s32 *) ((u8 *) a0 + 0x724) = v2;
    if (v2 <= 0) {
        *(s32 *) ((u8 *) a0 + 0x724) = v1;
        ((UnkVirtuals *) a0)->func_v5(1, v1);
        v3 = *(u16 *) ((u8 *) a0 + 0x728);
        v4 = *(s16 *) ((u8 *) data_0209cb44 + (v3 >> 4 << 2));
        *(u16 *) ((u8 *) a0 + 0x16a) = v3;
        *(s32 *) ((u8 *) a0 + 0x16c) = v4;
        *(s32 *) ((u8 *) a0 + 0x170) =
            *(s16 *) ((u8 *) data_0209cb44 + ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1 << 1));
        v5 = *(s32 *) ((u8 *) a0 + 0x738) + *(s32 *) ((u8 *) a0 + 0x73c);
        *(s32 *) ((u8 *) a0 + 0x738) = v5;
        v6 = v5 - *(s32 *) ((u8 *) &data_ov023_020da470 + 0xad4);
        if (*(s32 *) ((u8 *) &data_ov023_020da470 + 0x860) != 0) {
            v6 = -v6;
        }
        if (v6 >= 0) {
            *(s32 *) ((u8 *) a0 + 0x33c) = 0;
            v1 = -1;
        } else {
            *(s32 *) ((u8 *) a0 + 0x73c) = *(s32 *) ((u8 *) &data_ov023_020d9470 + 0x1ad4) - v5;
            *(s32 *) ((u8 *) a0 + 0x33c) = 3;
            v1 = 1;
        }
        *(s32 *) ((u8 *) a0 + 0x718) = 0;
        v7 = *(s32 *) ((u8 *) a0 + 0x738);
        v8 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
        *(s32 *) ((u8 *) a0 + 0xb0) = 1;
        *(s32 *) ((u8 *) a0 + 0xc4) = v8;
        *(s32 *) ((u8 *) a0 + 0xc8) = v7;
    } else {
        v9 = v2 << 0xe;
        v10 = *(s16 *) ((u8 *) data_0209cb44 + (((u16) (v9 / 0x14) >> 4 << 1) + 1 << 1));
        v11 = *(s32 *) ((u8 *) a0 + 0x73c);
        v12 = (s64) v10 * v11;
        *(s32 *) ((u8 *) a0 + 0x718) = (s32) ((v12 + 0x800) >> 12);
        v14 = *(s32 *) ((u8 *) a0 + 0x738) + (*(s32 *) ((u8 *) a0 + 0x718));
        v15 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
        *(s32 *) ((u8 *) a0 + 0xb0) = 1;
        *(s32 *) ((u8 *) a0 + 0xc4) = v15;
        *(s32 *) ((u8 *) a0 + 0xc8) = v14;
    }
    return v1;
}

void UnkStruct_ov023_020d641c::func_ov023_020d6c0c() {
    Unk020031ac v1 = *func_v11();
    Unk020031ac v2 = *(Unk020031ac *) &mUnk_b0.mUnk_14;
    if (((struct Unkov023_020da470 *) &data_ov023_020da470)->mUnk_860 != 0) {
        if (v2.mUnk_00 > v1.mUnk_00) {
            func_02010968(0xe000);
        } else if (v2.mUnk_00 < v1.mUnk_00) {
            func_02010968(0xa000);
        }
    } else {
        if (v2.mUnk_00 > v1.mUnk_00) {
            func_02010968(0x2000);
        } else if (v2.mUnk_00 < v1.mUnk_00) {
            func_02010968(0x6000);
        }
    }
}

// non-matching: size: 4 bytes larger (0x228 vs 0x224); 62 words differ (first +0x4)
s32 func_ov023_020d6cc8(void *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (*(s32 *) ((u8 *) a0 + 0x33c) == 0) {
        v1 = *(s32 *) ((u8 *) a0 + 0x1d8);
        if ((v1 & 0x40000000) != 0 && *(s32 *) ((u8 *) a0 + 0x72c) > 0 && (v1 & 0x10000000) == 0) {
            *(u16 *) ((u8 *) a0 + 0x16a) = *(u16 *) ((u8 *) a0 + 0x728) + 0x8000;
            *(s32 *) ((u8 *) a0 + 0x16c) = data_0209cb44[*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1];
            *(s32 *) ((u8 *) a0 + 0x170) = data_0209cb44[(*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1];
            *(s32 *) ((u8 *) a0 + 0x33c) = 2;
            *(s32 *) ((u8 *) a0 + 0x724) = 0x14;
            *(s32 *) ((u8 *) a0 + 0x718) = 0;
            *(s32 *) ((u8 *) a0 + 0x738) =
                *(s32 *) ((u8 *) ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x2c))(a0) + 4);
            *(s32 *) ((u8 *) a0 + 0x1d8) |= 0x11800000;
            *(s32 *) ((u8 *) a0 + 0x914) = 0x46;
            func_ov023_020d70bc((struct Unkov023_020d70bcX *) a0);
            if (a2 != 0) {
                func_ov023_020d7144((struct Unkov023_020d7144Z *) a0, a2 + 0x64);
            }
            if (*(s32 *) ((u8 *) &data_ov023_020da470 + 0x860) != 0) {
                *(s32 *) ((u8 *) a0 + 0x73c) = a1;
                ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x14))(a0, 2, 0);
            } else {
                *(s32 *) ((u8 *) a0 + 0x73c) = -a1;
                ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x14))(a0, 4, 0);
            }
            v2 = *(s32 *) ((u8 *) a0 + 0x72c);
            v3 = v2 - a2;
            *(s32 *) ((u8 *) a0 + 0x72c) = v3;
            if (v3 <= 0) {
                *(s32 *) ((u8 *) a0 + 0x72c) = 0;
                *(s32 *) ((u8 *) ((u8 *) &data_ov023_020d9470) + 0x1854) |= 8;
                data_020b617c.func_0202208c(0x1e);
            } else {
                data_020b617c.func_0202208c(0x1d);
                v4 = *(s32 *) ((u8 *) a0 + 0x730);
                v5 = v4 * 0x14;
                v6 = v4 * 0x28;
                v7 = v5 / 0x64;
                v8 = v6 / 0x64;
                if (v2 > v7 && *(s32 *) ((u8 *) a0 + 0x72c) <= v7) {
                    data_020b617c.func_0202208c(0x26);
                } else if (v2 > v8 && *(s32 *) ((u8 *) a0 + 0x72c) <= v8) {
                    data_020b617c.func_0202208c(0x25);
                }
            }
            func_0205a2a8((void *) (*(s32 *) ((u8 *) ((u8 *) &data_ov023_020d9470) + 0x1870)), *(s32 *) ((u8 *) a0 + 0x72c), 1);
            return 1;
        }
    }
    return 0;
}

// non-matching: size: 96 bytes larger (0x1a4 vs 0x144); 53 words differ (first +0x8)
void func_ov023_020d6eec(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x18))(a0, a1, a2);
    *(s32 *) ((u8 *) a0 + 0x33c) = 0;
    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x14))(a0, 1, 0);
    ((s32(*)(...)) func_02010968)(a0, 0x2000);
    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x24))(a0, a1, a2);
    *(u16 *) ((u8 *) a0 + 0x728) = 0;
    v1 = *(s32 *) ((u8 *) (&data_020bd32c)) + (*(s32 *) ((u8 *) (&data_020bd32c) + 4) << 2);
    *(s32 *) ((u8 *) a0 + 0x72c) = (*(u8 *) ((u8 *) v1 + 0x3d) ^ *(u8 *) ((u8 *) v1 + 0x1ded)) & 0xff;
    *(s32 *) ((u8 *) a0 + 0x730) = ((s32(*)(...)) func_0205d7a0)((&data_020bd32c));
    *(u8 *) ((u8 *) a0 + 0x1d2) = 1;
    *(s32 *) ((u8 *) a0 + 0x1e4) = 0x7000;
    *(s32 *) ((u8 *) a0 + 0x128) = 1;
    *(s32 *) ((u8 *) a0 + 0x130) = 0x100;
    ((s32(*)(...)) func_0204f230)(a0 + 0x340, ((u8 *) &data_ov023_020dac84), a0, 0, 0, 0x20000);
    v2 = 0;
    v3 = a0 + 0x344;
    v4 = v2;
    v5 = v2 < 2 ? v3 : v4;
l64:;
    *(s32 *) ((u8 *) v5 + 0x128) = 1;
    v2++;
    *(s32 *) ((u8 *) v5 + 0x130) = 0x102;
    v3 += 0x1d4;
    if (v2 < 2) {
        v5 = v3;
        *(s32 *) ((u8 *) v5 + 0x128) = 1;
        v2++;
        *(s32 *) ((u8 *) v5 + 0x130) = 0x102;
        v3 += 0x1d4;
        if (v2 < 2) {
            v5 = v3;
            *(s32 *) ((u8 *) v5 + 0x128) = 1;
            v2++;
            *(s32 *) ((u8 *) v5 + 0x130) = 0x102;
            v3 += 0x1d4;
            if (v2 < 2) {
                v5 = v3;
                *(s32 *) ((u8 *) v5 + 0x128) = 1;
                v2++;
                *(s32 *) ((u8 *) v5 + 0x130) = 0x102;
                v3 += 0x1d4;
                if (v2 < 2) {
                    v5 = v3;
                    *(s32 *) ((u8 *) v5 + 0x128) = 1;
                    v2++;
                    *(s32 *) ((u8 *) v5 + 0x130) = 0x102;
                    v3 += 0x1d4;
                    if (v2 < 2) {
                        v5 = v3;
                        *(s32 *) ((u8 *) v5 + 0x128) = 1;
                        v2++;
                        *(s32 *) ((u8 *) v5 + 0x130) = 0x102;
                        v3 += 0x1d4;
                        if (v2 < 2) {
                            v5 = v3;
                            goto l64;
                        }
                    }
                }
            }
        }
    }
    *(s32 *) ((u8 *) a0 + 0x868) = 1;
    *(s32 *) ((u8 *) a0 + 0x870) = 0x101;
    ((s32(*)(...)) func_ov023_020d765c)(a0 + 0x918, a0, 0x101);
}

s32 func_ov023_020d71b0(...);

void func_ov023_020d7030(struct Unkov023_020d6758 *a0) {
    s32 v1;

    if (a0->mUnk_914 == 0) {
        return;
    }
    func_02011558((struct Unk020114d4 *) &a0->mUnk_148);
    v1 = a0->mUnk_914 - 1;
    a0->mUnk_914 = v1;
    if (v1 >= 0xa) {
        if (v1 % 4 < 2) {
            a0->mUnk_13c = 6;
        } else {
            a0->mUnk_13c = 0x10;
        }
    } else {
        a0->mUnk_1d8 = a0->mUnk_1d8 & ~0x1000000;
        if (a0->mUnk_914 != 0) {
            return;
        }
        a0->mUnk_1d8 = a0->mUnk_1d8 & ~0x10000000;
        func_ov023_020d71b0(a0);
        a0->mUnk_13c = 0x1f;
    }
}
