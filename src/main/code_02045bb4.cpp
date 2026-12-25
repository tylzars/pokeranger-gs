#include "ov003/code_020d9970.h"
#include "main/code_02045bb4.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02022000.h"
#include "ov023/code_020d1a58.h"
#include "code_0208cf44.h"
#include "ov026/code_020dbe04.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0204ac88.h"
#include "main/code_020218b4.h"
#include "main/code_02044308.h"
#include "main/code_02044f34.h"
#include "main/code_02046a30.h"
#include "main/code_020422a4.h"
#include "code_02079c48.h"
#include "ov003/code_020dbd2c_ov003.h"

extern s32 data_020b9794[];

struct Unk02045bb4Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk0200e018_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov026_020dc350 *mUnk_04;
};

struct Unk0204537c {
    /* 000 */ struct Unk02045518 *mUnk_00;
    /* 004 */ u8 pad_04[0x32c];
    /* 330 */ s32 mUnk_330;
    /* 334 */ struct Unk0200e018_2 mUnk_334;
    /* 33c */ struct Unkov026_020dc350 *mUnk_33c;
    /* 340 */ struct Unkov026_020dc350 *mUnk_340;
    /* 344 */ u8 pad_344[0x548];
    /* 88c */ s32 mUnk_88c;
    /* 890 */ u8 pad_890[0x4];
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
};

void func_02045bb4(struct Unk02045bb4Y *a0, s32 a1) {
    struct Unk0204537c *obj = (struct Unk0204537c *) a0;
    void *v1;
    UnkStruct_020422a4 *v2;
    UnkStruct_020422a4 *v3;
    UnkStruct_020422a4 *v4;
    struct Unk02045bb4Z **v6;
    s32 v7;
    s32 v8;
    UnkStruct_020422a4 *v10;

    v1 = ((u8 *) &data_020b61b0);
    if (obj->mUnk_894 != 0) {
        data_020b874c.mUnk_04 = 0;
    }
    v2 = data_020b99f4.mUnk_04;
    if (v2->vfunc_30() == 0 && data_020b974c.mUnk_28 != 0) {
        v3 = data_020b99f4.mUnk_04;
        if (v3->vfunc_34() != 0) {
            return;
        }
        v4 = data_020b99f4.mUnk_04;
        v4->vfunc_2c();
        return;
    }
    func_02022694();
    if (func_02022664((struct Unk02022610 *) v1, 0) != 0) {
        return;
    }
    if (func_02022664((struct Unk02022610 *) v1, 1) != 0) {
        return;
    }
    if (data_020b974c.mUnk_178 == 2) {
        v6 = (struct Unk02045bb4Z **) obj->mUnk_334.mUnk_04;
        if (v6) {
            v7 = (*v6)->mUnk_34(v6);
            if (v7 == 4) {
                v8 = obj->mUnk_330;
                if (v8 == -2) {
                    data_020b874c.mUnk_f94++;
                }
            }
        }
        obj->mUnk_330 = 5;
        data_020b974c.mUnk_194 = 2;
        func_02045a3c((struct Unk02045bb4 *) a0, 3);
        return;
    }
    data_020b974c.mUnk_16f = 0xa;
    data_020b974c.mUnk_20 = -2;
    obj->mUnk_330 = 0x2f;
    v10 = data_020b99f4.mUnk_04;
    data_020b9794[v10->vfunc_74()] = 0;
    func_02045a3c((struct Unk02045bb4 *) a0, 2);
}

typedef s32 (*FN)(...);
extern u8 data_020b9718[];

void func_02045d2c(s32 a0, s32 a1) {
    struct Unk0204537c *obj = (struct Unk0204537c *) a0;
    UnkStruct_020422a4 *v1;
    UnkStruct_020422a4 *v2;
    UnkStruct_020422a4 *v3;
    UnkStruct_020422a4 *v4;
    UnkStruct_020422a4 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 *pD = (u8 *) &data_020b61b0;

    if (obj->mUnk_894 != 0) {
        data_020b874c.mUnk_04 = 0;
    }
    v1 = data_020b99f4.mUnk_04;
    if (v1->vfunc_30() == 0 &&
        data_020b974c.mUnk_28 != 0) {
        v2 = data_020b99f4.mUnk_04;
        if (v2->vfunc_34() != 0) {
            return;
        }
        v3 = data_020b99f4.mUnk_04;
        v3->vfunc_2c();
        return;
    }
    func_02022694();
    if (func_02022664((struct Unk02022610 *) pD, 0) != 0) {
        return;
    }
    if (func_02022664((struct Unk02022610 *) pD, 1) != 0) {
        return;
    }
    data_020b974c.mUnk_16f = 0xa;
    obj->mUnk_330 = 0x38;
    v4 = data_020b99f4.mUnk_04;
    data_020b9794[v4->vfunc_74()] = 0;
    v5 = data_020b99f4.mUnk_04;
    v6 = v5->vfunc_74();
    s32 n = data_020b874c.mUnk_fa8;
    for (v7 = 0; v7 < n; v7++) {
        data_020b874c.mUnk_fb4[v6].mUnk_00[v7] = data_020b874c.mUnk_f98[v7];
        data_020b874c.mUnk_fb4[v6].mUnk_10[v7] = v6;
    }
    data_020b874c.mUnk_fb4[v6].mUnk_18 = n;
    func_02045a3c((struct Unk02045bb4 *) a0, 2);
}

struct Unk0204b7b4B_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_9 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_8 mUnk_0c[1];
};

struct Unk020b99f8_8 {
    /* 000 */ struct Unk020a4cdc_10 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_9 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk020b99f4_3 {
    /* 00 */ struct Unk02046a30 *mUnk_00;
    /* 04 */ struct Unk020b99f8_8 *mUnk_04;
    /* 08 */ struct Unkov026_020dc350 *mUnk_08;
};

struct Unk020b974c_9 {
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

struct Unk020a4cdc_10 {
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

void func_02045ea8(struct Unk0204537c *a0, s32 a1) {
    struct Unk020b99f8_8 *v1;
    struct Unk020b99f8_8 *v2;
    struct Unk020b99f8_8 *v3;

    if (a0->mUnk_894 != 0) {
        data_020b874c.mUnk_04 = 0;
    }
    v1 = (*(struct Unk020b99f4_3 *) &data_020b99f4).mUnk_04;
    if (v1->mUnk_00->mUnk_30(v1) == 0 && (*(struct Unk020b974c_9 *) &data_020b974c).mUnk_28 != 0) {
        v2 = (*(struct Unk020b99f4_3 *) &data_020b99f4).mUnk_04;
        if (v2->mUnk_00->mUnk_34(v2) != 0) {
            return;
        }
        v3 = (*(struct Unk020b99f4_3 *) &data_020b99f4).mUnk_04;
        v3->mUnk_00->mUnk_2c(v3);
        return;
    }
    a0->mUnk_898 = 1;
    func_02046c64((struct Unk02045bb4_2 *) a0);
}

void func_02045f44(struct Unk0204537c *a0) {
    a0->mUnk_330 = func_0200e2a4((struct Unk0200e018 *) &a0->mUnk_334);
}

struct Unkov026_020dc350_2 {
    /* 0000 */ struct Unk0200e218 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x2404];
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
};

struct Unk0200e218 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x38];
    /* 70 */ s32 (*mUnk_70)(...);
};

void func_02045f5c(struct Unk0204537c *a0) {
    s32 v1;
    struct Unkov026_020dc350_2 *v2;
    struct Unk020b99f8_8 *v3;
    struct Unk020b99f8_8 *v4;

    v1 = func_0200e2a4((struct Unk0200e018 *) &a0->mUnk_334);
    switch (v1) {
        default:
            if (v1 == 0x22) {
                a0->mUnk_330 = v1;
            }
            break;
        case -3:
            func_02046a30((struct Unk02046a30Z *) a0);
            break;
        case -4:
            v2 = (Unkov026_020dc350_2 *) (a0->mUnk_334.mUnk_04);
            if (!v2) {
                func_02046a30((struct Unk02046a30Z *) a0);
                return;
            }
            data_020b874c.mUnk_20 = v2->mUnk_00->mUnk_70(v2);
            func_0200e218((struct Unk0200e018 *) &a0->mUnk_334);
            v3 = (*(struct Unk020b99f4_3 *) &data_020b99f4).mUnk_04;
            v3->mUnk_00->mUnk_0c(v3);
            v4 = (*(struct Unk020b99f4_3 *) &data_020b99f4).mUnk_04;
            v4->mUnk_00->mUnk_18(v4);
            (*(struct Unk020b974c_9 *) &data_020b974c).mUnk_198 = 1;
            func_02046b28((struct Unk02045bb4_2 *) a0);
            break;
    }
}

struct Unk0204601cSrc {
    /* 00 */ u8 pad_00[0x1f];
    /* 1f */ u8 mUnk_1f;
    /* 20 */ u8 mUnk_20;
};

struct Unk0204601cEntry {
    /* 00 */ u8 mUnk_00[0x21];
    /* 21 */ u8 mUnk_21[6];
};

void func_0204601c(s32 a0) {
    struct Unk0204537c *obj = (struct Unk0204537c *) a0;
    s32 v1 __attribute__((aligned(4)));
    u32 v3;
    s32 v4;
    UnkStruct_020422a4 *v5;
    s32 v6;
    UnkStruct_020422a4 *v7;
    struct Unk0204601cSrc *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    UnkStruct_020422a4 *v13;
    s32 v14;
    UnkStruct_020422a4 *v15;
    s32 v16;
    UnkStruct_020422a4 *v17;
    struct Unk020422a4N *v18;
    UnkStruct_020422a4 *v19;
    struct Unk020422a4N *v20;
    UnkStruct_020422a4 *v21;
    Unk0204601cEntry sp0;
    Unk0204601cEntry sp27[14];

    v1 = (s32) obj->mUnk_334.mUnk_04;
    if (v1 == 0) {
        func_02046a30((struct Unk02046a30Z *) a0);
        return;
    }
    u32 v2 = (s32) sp27;
    v3 = (s32) (sp27 + 14);
    do {
        func_ov023_020d20cc(v2);
        v2 += 0x27;
    } while (v2 < v3);
    func_ov023_020d21c8((s32) sp27);
    v4 = 0;
    v5 = data_020b99f4.mUnk_04;
    if (v5->vfunc_28() > 0) {
        v6 = (s32) sp27;
        do {
            v7 = data_020b99f4.mUnk_04;
            v8 = (struct Unk0204601cSrc *) v7->vfunc_58(v4);
            *(u8 *) ((u8 *) v6) = v8->mUnk_1f;
            *(u8 *) ((u8 *) v6 + 1) = v8->mUnk_20;
            func_0208cf44((void *) (v6 + 2), (const void *) v8);
            v9 = (s32) func_0204467c(data_020b99f4.mUnk_04, v4);
            v10 = 0;
            do {
                v11 = *(s8 *) ((u8 *) v9 + v10);
                v12 = v6 + v10;
                v10++;
                *(u8 *) ((u8 *) v12 + 0x21) = v11;
            } while (v10 < 6);
            v13 = data_020b99f4.mUnk_04;
            v4++;
            v6 += 0x27;
        } while (v4 < v13->vfunc_28());
    }
    ((CCapturePichuSupportBigIcon *) v1)->CCapturePichuSupportBigIcon::func_v2((s32) sp27);
    v14 = func_0200e2a4((struct Unk0200e018 *) (&obj->mUnk_334));
    switch (v14) {
        case -3:
            if (data_020b974c.mUnk_28 != 0) {
                v15 = data_020b99f4.mUnk_04;
                v15->vfunc_2c();
            }
            func_02046a30((struct Unk02046a30Z *) a0);
            break;
        case -4:
            v16 = (s32) obj->mUnk_334.mUnk_04;
            if (v16 == 0) {
                func_02046a30((struct Unk02046a30Z *) a0);
                return;
            }
            func_ov026_020dc368((struct Unkov026_020d20e0Z *) &sp0, (struct Unkov026_020dc368Z *) v16);
            v17 = data_020b99f4.mUnk_04;
            v18 = v17->vfunc_84();
            MIi_CpuClearFast(0, v18, 0x68);
            DC_FlushRange((const void *) v18, 0x68);
            v19 = data_020b99f4.mUnk_04;
            v20 = v19->vfunc_88();
            MIi_CpuClearFast(0, v20, 0x68);
            DC_FlushRange((const void *) v20, 0x68);
            func_0204b450();
            v21 = data_020b99f4.mUnk_04;
            if (v21->vfunc_20((s32) sp0.mUnk_21) != 0) {
                func_0200e218((struct Unk0200e018 *) (&obj->mUnk_334));
                func_02046b28((struct Unk02045bb4_2 *) a0);
                return;
            }
            data_020b974c.mUnk_194 = 4;
            func_020462dc((struct Unk0204537c *) a0);
            break;
    }
}

s32 func_0204625c(struct Unk0204537c *a0) {
    s32 v1;

    v1 = func_0200e2a4((struct Unk0200e018 *) &a0->mUnk_334);
    switch (v1) {
        default:
            return v1;
        case -3:
            return -3;
        case 0x20:
            ((s32(*)(...)) func_020459d8)(a0);
            a0->mUnk_330 = v1;
            (*(struct Unk020b974c_9 *) &data_020b974c).mUnk_194 = 0;
            func_02045a3c((struct Unk02045bb4 *) a0, 5);
            break;
        case 0x23:
            a0->mUnk_898 = 0;
            func_02046c64((struct Unk02045bb4_2 *) a0);
            break;
    }
    return -2;
}

struct Unk020b61b0_9 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

s32 func_020462dc(struct Unk0204537c *a0) {
    s32 v1;

    switch ((*(struct Unk020b974c_9 *) &data_020b974c).mUnk_178) {
        case 3:
            return 0;
    }
    v1 = (*(struct Unk020b974c_9 *) &data_020b974c).mUnk_194;
    switch (v1) {
        case 1:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            func_02022538((s32) ((struct Unk020b61b0_9 *) &data_020b61b0), (s32) 1, (s32) 0x1e, (s32) 1);
            func_02045a3c((struct Unk02045bb4 *) a0, 9);
            return 1;
        case 2:
            if (func_020463cc() != 0) {
                return 1;
            }
            break;
        case 3:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            func_02022538((s32) ((struct Unk020b61b0_9 *) &data_020b61b0), (s32) 1, (s32) 0x1e, (s32) 1);
            func_02045a3c((struct Unk02045bb4 *) a0, 0xa);
            return 1;
        case 4:
            func_02045a3c((struct Unk02045bb4 *) a0, 0xb);
            return 1;
    }
    return 0;
}

s32 func_020463cc(void) {
    UnkStruct_020422a4 *v1;
    UnkStruct_020422a4 *v2;
    UnkStruct_020422a4 *v3;

    v1 = data_020b99f4.mUnk_04;
    if (v1->vfunc_30() == 0 && data_020b974c.mUnk_28 != 0) {
        v2 = data_020b99f4.mUnk_04;
        if (v2->vfunc_34() == 0) {
            v3 = data_020b99f4.mUnk_04;
            v3->vfunc_2c();
        }
        return 1;
    }
    return 0;
}

s32 func_02046444(struct Unk0204537c *a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_89c;
    v2 = -2;
    switch (v1) {
        case 0:
            v2 = func_0204625c(a0);
            break;
        case 5:
            func_02045f5c(a0);
            break;
        case 7:
            func_02046b28((struct Unk02045bb4_2 *) a0);
            break;
        case 6:
            func_02045a74((struct Unk02045bb4 *) a0);
            break;
        case 3:
            func_02045acc((struct Unk02045bb4 *) a0);
            break;
        case 1:
            func_0204601c((s32) a0);
            break;
        case 8:
            func_02045b08((struct Unk02045bb4 *) a0);
            break;
        case 0xb:
            func_02045ea8((struct Unk0204537c *) a0, a1);
            break;
        case 9:
            func_02045bb4((struct Unk02045bb4Y *) a0, a1);
            break;
        case 0xa:
            func_02045d2c((s32) a0, a1);
            break;
        case 2:
            func_02045f44(a0);
            break;
    }
    if (v1 == a0->mUnk_89c) {
        a0->mUnk_8a0 = 1;
    }
    return v2;
}

void func_02046500(s32 a0, s32 a1) {
    func_0200e370((struct Unk0200e018_3 *) (a0 + 0x334), a1);
}
