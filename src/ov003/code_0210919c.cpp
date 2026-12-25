#include "ov003/code_0210919c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_02112084.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "ov003/code_02105c30.h"

struct Unkov003_0210919cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_0210919cY {
    /* 00 */ struct Unkov003_0210919cZ mUnk_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[61];
};

struct Unkov003_0210919cX {
    /* 000 */ struct Unkov003_0210919cY mUnk_00[3];
    /* 300 */ s32 pad_300[24];
    /* 360 */ s32 mUnk_360;
    /* 364 */ s32 pad_364[384];
    /* 964 */ s32 mUnk_964;
    /* 968 */ s32 mUnk_968;
    /* 96c */ s32 mUnk_96c;
    /* 970 */ s32 mUnk_970;
    /* 974 */ s32 mUnk_974;
};

// non-matching: size: 16 bytes larger (0x144 vs 0x134); 43 words differ (first +0x74)
s32 func_ov003_0210919c(struct Unkov003_0210919cX *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_0210919cZ *v12;

    v1 = a0->mUnk_968;
    v2 = 0;
    if (v1 >= a3) {
        a0->mUnk_964 = a2;
        v2 = 1;
    } else {
        v3 = v1 + 1;
        a0->mUnk_968 = v3;
        a0->mUnk_964 = a1 + v3 * (a2 - a1) / a3;
        a0->mUnk_00[0].mUnk_08 = a0->mUnk_00[0].mUnk_08 | 4;
    }
    v4 = 8;
    a0->mUnk_96c = a0->mUnk_974 - (a0->mUnk_964 >> 1);
    a0->mUnk_970 = a0->mUnk_974 + (a0->mUnk_964 >> 1);
    v5 = a0->mUnk_974;
    v6 = (a0->mUnk_964 >> 1) - (v5 - 8);
    if (v5 > 8) {
        do {
            v7 = a0->mUnk_360;
            *(u16 *) ((u8 *) a0 + (v7 + (v7 << 1) << 8) + (v4 << 2) + 0x364) = 0;
            v8 = a0->mUnk_360;
            *(u16 *) ((u8 *) a0 + (v8 + (v8 << 1) << 8) + (v4 << 2) + 0x366) = v6;
            v5 = a0->mUnk_974;
            v4++;
        } while (v4 < v5);
    }
    if (v5 < 0xc0) {
        v9 = -v6;
        do {
            v10 = a0->mUnk_360;
            *(u16 *) ((u8 *) a0 + (v10 + (v10 << 1) << 8) + (v5 << 2) + 0x364) = 0;
            v11 = a0->mUnk_360;
            v12 = &a0->mUnk_00[v11 + (v11 << 1)].mUnk_00[v5];
            v5++;
            *(u16 *) ((u8 *) v12 + 0x366) = v9;
        } while (v5 < 0xc0);
    }
    return v2;
}

// non-matching: size: 8 bytes larger (0x194 vs 0x18c); 85 words differ (first +0x4)
s32 func_ov003_021092d0(UnkStruct_021082c8 *a0, s32 a1, s32 a2, s32 a3) {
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = *(s32 *) ((u8 *) a0 + 0x968);
    v2 = 0;
    if (v1 >= a3) {
        *(s32 *) ((u8 *) a0 + 0x964) = a2;
        v2 = 1;
    } else {
        v3 = v1 + 1;
        *(s32 *) ((u8 *) a0 + 0x968) = v3;
        *(s32 *) ((u8 *) a0 + 0x964) = (s32) a1 + v3 * ((s32) a2 - a1) / a3;
        *(s32 *) ((u8 *) a0 + 8) |= 4;
    }
    *(s32 *) ((u8 *) a0 + 0x96c) = 8;
    v4 = 0;
    *(s32 *) ((u8 *) a0 + 0x970) = *(s32 *) ((u8 *) a0 + 0x964) + 0x18;
    do {
        v5 = *(s32 *) ((u8 *) a0 + 0x360);
        *(u16 *) ((u8 *) a0 + (v5 + (v5 << 1) << 8) + (v4 << 2) + 0x364) = 0;
        v6 = *(s32 *) ((u8 *) a0 + 0x360);
        v7 = (s32) a0 + (v6 + (v6 << 1) << 8) + (v4 << 2);
        v4++;
        *(u16 *) ((u8 *) v7 + 0x366) = 0;
    } while (v4 < 0x10);
    v8 = *(s32 *) ((u8 *) a0 + 0x964);
    v9 = *(s32 *) ((u8 *) a0 + 0xfc);
    v10 = (*(s32 *) ((u8 *) a0 + 0xc) << 4) - v8;
    v11 = (s16) v10;
    v12 = v9 << 4;
    v13 = v8 + 0x10;
    if (v10 > v9 << 4) {
        v11 = v12 << 0x10 >> 0x10;
    }
    v14 = 0x10;
    if (v13 > 0x10) {
        do {
            v15 = *(s32 *) ((u8 *) a0 + 0x360);
            *(u16 *) ((u8 *) a0 + (v15 + (v15 << 1) << 8) + (v14 << 2) + 0x364) = 0;
            v16 = *(s32 *) ((u8 *) a0 + 0x360);
            *(u16 *) ((u8 *) a0 + (v16 + (v16 << 1) << 8) + (v14 << 2) + 0x366) = v11;
            v8 = *(s32 *) ((u8 *) a0 + 0x964);
            v14++;
            v13 = v8 + 0x10;
        } while (v14 < v13);
    }
    v17 = (*(s32 *) ((u8 *) a0 + 0xc) << 4) - v8;
    while (v13 < 0xc0) {
        v18 = *(s32 *) ((u8 *) a0 + 0x360);
        *(u16 *) ((u8 *) a0 + (v18 + (v18 << 1) << 8) + (v13 << 2) + 0x364) = 0;
        v19 = *(s32 *) ((u8 *) a0 + 0x360);
        v20 = (s32) a0 + (v19 + (v19 << 1) << 8) + (v13 << 2);
        v13++;
        *(u16 *) ((u8 *) v20 + 0x366) = v17;
    }
    return v2;
}

// non-matching: size: 8 bytes larger (0xf4 vs 0xec); 35 words differ (first +0x8)
void func_ov003_0210945c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) a0 + 0xc);
    v2 = ((s32(*)(...)) func_0200d52c)(a0 + 0x320);
    v3 = 0;
    if (v1 > 0) {
        v4 = 2;
        v5 = v2 + 0x204;
        do {
            v6 = *(s32 *) ((u8 *) a0 + (v3 << 4) + 0x1c) == 0 ? v2 + 0x600 : v5 + 0x400;
            v3++;
            *(u16 *) ((u8 *) v2 + ((v4 << 5) + 9 << 1)) = *(u16 *) ((u8 *) v6);
            v4 += 2;
            *(u16 *) ((u8 *) v2 + ((v4 << 5) + 9 << 1) + 2) = *(u16 *) ((u8 *) v6 + 2);
            *(u16 *) ((u8 *) v2 + ((v4 << 5) + 9 << 1) + 0x40) = *(u16 *) ((u8 *) v6 + 0x40);
            *(u16 *) ((u8 *) v2 + ((v4 << 5) + 9 << 1) + 0x42) = *(u16 *) ((u8 *) v6 + 0x42);
            v1 = *(s32 *) ((u8 *) a0 + 0xc);
        } while (v3 < v1);
    }
    ((s32(*)(...)) MIi_CpuCopy16)(v2 + 0x580, v2 + ((v1 << 1) + 2 << 6), 0x40);
    v7 = (*(s32 *) ((u8 *) a0 + 0xc) << 1) + 3;
    for (v8 = v7 << 5; v7 < 0x18; v8 += 0x20) {
        ((s32(*)(...)) MIi_CpuCopy16)(v2, v2 + (v8 << 1), 0x40);
        v7++;
    }
    ((s32(*)(...)) DC_FlushRange)(v2, ((s32(*)(...)) func_0200d540)(a0 + 0x320));
}

s32 func_ov003_02109548(s32 a0) {
    func_0200a854((void *) (a0 + 0x300));
    func_02095118((void *) (a0 + 0x1f0), 2, 0x88, (s32(*)(...)) func_0200b294);
    func_02095118((void *) (a0 + 0x100), 2, 0x78, (s32(*)(...)) func_0200ab6c);
    func_020064c4((void **) (a0 + 0xb0));
    return a0;
}

struct Unkov003_02109598 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ u8 mUnk_18[0x7c];
    /* 94 */ s32 mUnk_94;
};

extern u8 data_ov003_0211d0d4[];

struct Unkov003_02109598 *func_ov003_02109598(struct Unkov003_02109598 *a0) {
    a0->mUnk_00 = data_ov003_0211d0d4;
    func_0200ab40(a0->mUnk_18);
    a0->mUnk_94 = 0;
    return a0;
}

struct Unk020a1e78_2 {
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
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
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

struct Unkov026_020dcfac_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov028_020dd188 *mUnk_0c;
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

struct Unk02013730_5 {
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

struct Unkov028_020dd188 {
    /* 000 */ struct Unk020a1e78_2 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x44];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ struct Unk02013730_5 mUnk_b0;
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
    /* 148 */ struct Unkov026_020dcfac_2 mUnk_148;
};

struct Unkov003_021095c4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s16 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18[0x1c];
    /* 34 */ u8 mUnk_34[0x1c];
    /* 50 */ u8 mUnk_50[0x1c];
    /* 6c */ u8 mUnk_6c[0x24];
    /* 90 */ struct Unkov028_020dd188 *mUnk_90;
    /* 94 */ struct Unkov028_020dd188 *mUnk_94;
};

struct Unkov003_02112934 {
    /* 00 */ struct Unkov003_021011d4D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02112be4B **mUnk_0c;
    /* 10 */ struct Unkov003_02112be4B **mUnk_10;
};

struct Unkov003_021095c4B {
    /* 0000 */ u8 pad_00[0xdf4];
    /* 0df4 */ struct Unkov003_02112934 mUnk_df4;
    /* 0e08 */ u8 pad_e08[0x15a8];
    /* 23b0 */ struct Unkov003_021095c4D *mUnk_23b0;
};

struct Unkov003_020d52bc_2 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021095c4D {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ struct Unkov003_020d52bc_2 mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s16 mUnk_8c;
};

struct Unkov028_020dd188 *_Znwm(...);

void func_ov003_021095c4(struct Unkov003_021095c4 *a0, struct Unkov003_021095c4B *a1) {
    struct Unkov028_020dd188 *v2;
    struct Unkov028_020dd188 *v3;

    func_0205f40c(((u8 *) &data_020bd444));
    func_0205f41c(((u8 *) &data_020bd444), 0x9b5);
    a0->mUnk_08 = &a1->mUnk_23b0->mUnk_8c;
    func_0205c4b0((&data_020bd32c), 0, *a0->mUnk_08);
    func_0205c4b0((&data_020bd32c), 1, -0x100);
    func_0205c4b0((Unk020bd32c *) (&data_020bd32c), 2,
                  (s16) (u16) func_ov003_020d52bc((struct Unkov003_020d52bc *) &a1->mUnk_23b0->mUnk_60));
    ((s32(*)(...)) func_ov003_021019e8)(a1, 0x10000e4);
    func_ov003_02112b74((UnkStruct_021128d0 *) &a1->mUnk_df4, 6);
    func_0200b0dc(a0->mUnk_50, 0xa55);
    func_0200b0dc(a0->mUnk_6c, 0xa56);
    func_0200b0dc(a0->mUnk_18, 0xa57);
    func_0200b0dc(a0->mUnk_34, 0xa58);
    v2 = _Znwm(0x88);
    if (v2) {
        v2 = (struct Unkov028_020dd188 *) func_0200b248((struct Unk0200b248Z *) v2);
    }
    a0->mUnk_90 = v2;
    v3 = _Znwm(0x48);
    if (v3) {
        v3 = ((struct Unkov028_020dd188 * (*) (...)) func_02006cf8)(v3);
    }
    a0->mUnk_94 = v3;
    v3->mUnk_00->mUnk_08(v3, 1);
    a0->mUnk_0c = 0;
    a0->mUnk_16 = 1;
    a0->mUnk_17 = 0;
    a0->mUnk_14 = 0;
}

void UnkStruct_02109598::func_v1(struct Unkov003_021062b0X *a1, s32 a2) {
    u8 b4[12];

    func_ov003_02109744(this, ((struct Unkov003_02109744V *) a1), a2, func_ov003_020fe698(), (s32) b4);
}

static inline BOOL func_ov003_02109744_inline(struct Unk0200ac1c *a0) {
    return a0->mUnk_14 == 5;
}

static inline BOOL func_ov003_02109744_inline2(struct Unk0200ac1c *a0) {
    return a0->mUnk_1c.mUnk_14 == 5;
}

s32 func_ov003_02109744(UnkStruct_02109598 *a0, struct Unkov003_02109744V *a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02001d9c *a;
    UnkStruct_020aa0f4 *b;

    a = data_020aa19c.func_02001d9c();
    b = &data_020aa0f4;
    switch (a0->mUnk_17) {
        case 0:
            if (func_ov003_02109744_inline(&a0->mUnk_18) && func_ov003_02109744_inline2(&a0->mUnk_18)) {
                a0->func_ov003_02109744_inline(1);
            }
        case 1:
            if (a1->mUnk_df4.mUnk_10 == 0) {
                func_0205a3a4((struct Unk0205a3a4Z *) data_020bd31c, 2);
                func_0200ac1c(&a0->mUnk_18, 0, 0, 0x20, 0);
                func_0200aca8(&a0->mUnk_18, 0, 0, 0, 0x20);
                func_0200abe0(&a0->mUnk_18);
                func_0200abec((s32) &a0->mUnk_18);
                a0->mUnk_90->mUnk_00 = (struct Unk0200b888B *) &a0->mUnk_18;
                func_0200b888(a0->mUnk_90, 0, 0x1000, 0);
                a0->mUnk_04 = func_0200910c(&data_020aa770, 0x10000e9);
                data_020b617c.func_0202208c(0x15a);
                a0->func_ov003_02109744_inline(2);
            }
            break;
        case 2:
            if (func_0200937c((struct Unk02009370 *) a0->mUnk_04) != 0) {
                if (func_ov003_020d4088((struct Unkov003_020d4088Y *) data_ov003_0211e224.mUnk_00) == 0) {
                    func_020097c4(1, 0, 0);
                }
                func_0201cccc(data_020b4da4, (struct Unk02026704Y *) 0x10000e9, 0x26, 0, 1, 0, 0, 1, 0);
                func_02006de4(a0->mUnk_94, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
                a0->mUnk_94->func_v3(
                    0, 0x40, 0, 9,
                    (const char *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x10000e9, 0x23), 1);
                a0->func_ov003_02109744_inline(3);
                func_ov003_020d41c8((struct Unkov003_020d41c8Z *) a1->mUnk_23b0, 2);
            }
            break;
        case 3:
            if (func_0201ceac((struct Unk0201ceacY *) data_020b4da4) == 0) {
                if (a0->mUnk_16 < a0->mUnk_08->mUnk_20) {
                    func_0205c4b0(&data_020bd32c, 0, a0->mUnk_08->mUnk_00[a0->mUnk_16]);
                    func_0205c4b0(&data_020bd32c, 1, -0x100);
                    func_0205c4b0(&data_020bd32c, 2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_23b0->mUnk_60));
                    func_ov003_02112b94(&a1->mUnk_df4, 6);
                    a0->mUnk_16++;
                    a0->func_ov003_02109744_inline(4);
                    data_020b617c.func_0202208c(0x16f);
                    a0->mUnk_0c = 0;
                } else {
                    data_020b617c.func_0202208c(0x16f);
                    a0->func_ov003_02109744_inline(5);
                }
            }
            break;
        case 4:
            if (a1->mUnk_df4.mUnk_10 == 0) {
                if (a0->mUnk_0c == 0) {
                    data_020b617c.func_0202208c(0x15a);
                    a0->mUnk_0c = 1;
                }
                if (a->mUnk_0c != 0 || (u16) (b->mUnk_06 & 1) != 0) {
                    func_ov003_020d41c8((struct Unkov003_020d41c8Z *) a1->mUnk_23b0, 0);
                    if (a0->mUnk_16 < a0->mUnk_08->mUnk_20) {
                        func_0205c4b0(&data_020bd32c, 0, a0->mUnk_08->mUnk_00[a0->mUnk_16]);
                        func_0205c4b0(&data_020bd32c, 1, -0x100);
                        func_0205c4b0(&data_020bd32c, 2, (s16) (u16) func_ov003_020d52bc(&a1->mUnk_23b0->mUnk_60));
                        func_ov003_02112b94(&a1->mUnk_df4, 6);
                        a0->mUnk_0c = 0;
                        a0->mUnk_16++;
                        data_020b617c.func_0202208c(0x16f);
                    } else {
                        data_020b617c.func_0202208c(0x16f);
                        a0->func_ov003_02109744_inline(5);
                    }
                }
            }
            break;
        case 5:
            func_0201cec8(data_020b4da4);
            func_ov003_02101e2c((struct Unkov003_02101e2c *) a1->mUnk_cfc, 8, 0, 0x10, 0x2000);
            a1->mUnk_e44 = 4;
            break;
    }
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    a0->mUnk_10 = func_ov003_020d41dc((struct Unkov003_020d41c8Z *) a1->mUnk_23b0);
    func_0200b2c0((struct Unk0200b2c0 *) a0->mUnk_90);
    a0->mUnk_94->func_v9(0);
    return 0;
}

void UnkStruct_02109598::func_v5() {
    void *v2;

    func_02006d98(mUnk_94);
    if (mUnk_94 != NULL) {
        delete mUnk_94;
        mUnk_94 = NULL;
    }
    v2 = mUnk_90;
    if (v2 != 0) {
        if (v2 != 0) {
            func_0200b294(v2);
            func_0200119c(v2);
        }
        mUnk_90 = 0;
    }
    func_0200abfc((s32) &mUnk_18);
    func_0200ac0c((s32) &mUnk_18);
    func_020091b0(&data_020aa770, 0x10000e9);
    func_0205f410(&data_020bd444);
}

void UnkStruct_02109598::func_v4() {
    if (mUnk_17 < 3) {
        return;
    }
    if (mUnk_10 == 0) {
        return;
    }
    mUnk_94->func_v10(0);
}

struct Unkov003_02109744U {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

extern u8 data_020b4da4[];
struct Unkov003_02109744U *func_02001d9c(...);
s32 func_0202208c(...);
s32 func_0201cec8(...);
s32 func_02021c7c(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

struct Unk020aa7d4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unkov003_02109d30 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x7c];
    /* 90 */ struct Unk0200b95c *mUnk_90;
    /* 94 */ struct Unkov003_02109d30C **mUnk_94;
};

struct Unkov003_02109d30C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_02109d30Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_02109d30(struct Unkov003_02109d30 *a0) {
    struct Unkov003_02109d30C **v1;
    struct Unkov003_02109d30Z sp0;
    struct Unk020aa7d4_2 *pD = (struct Unk020aa7d4_2 *) &data_020aa7d4;

    if (a0->mUnk_10 == 0) {
        return;
    }
    sp0.mUnk_00 = 0x78000;
    sp0.mUnk_04 = 0x10000;
    func_0200b95c((struct Unk0200b95c *) a0->mUnk_90, *(volatile s32 *) 0x4000000 & 0x300010, (struct Unk0200b91c *) pD,
                  (void *) &sp0);
    v1 = a0->mUnk_94;
    (*v1)->mUnk_28(v1, 0);
}

s32 func_ov003_02109da0(s32 a0) {
    func_0200ab6c(a0 + 0x18);
    return a0;
}
