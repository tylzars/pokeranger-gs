#include "types.h"
#include "code_0206df8c.h"
#include "code_02079c48.h"
#include "code_0206deb0.h"

struct Unk0207d590_4 {
    /* 00 */ struct Unk0207bb44 *mUnk_00;
    /* 04 */ struct Unk0207d590_4 *mUnk_04;
    /* 08 */ struct Unk02068cc8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0206dc58_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov004_022f1a8c_3 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk0207d590_4 mUnk_34;
    /* 70 */ u8 pad_70[0xc];
    /* 7c */ struct Unk0206dc58_3 mUnk_7c;
    /* 84 */ struct Unk0206deb0B_2 *mUnk_84;
    /* 88 */ void *mUnk_88;
    /* 8c */ struct Unk0206e12c_2 *mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ struct Unk020c4664 *mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unk0206deb0D_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
};

struct Unk0206deb0B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0206deb0D_2 mUnk_0c;
};

struct Unk0206e12c_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

// non-matching: order: 1 word differs (first +0x7c)
void func_0206deb0(struct Unkov004_022f1a8c_3 *a0, void *a1) {
    s32 v1;
    u32 v2;
    struct Unk0206e12c_2 *v3;
    s32 v4;
    struct Unk0206deb0B_2 *v5;
    s32 v6;
    void *v7;
    struct Unk0206deb0B_2 *v8;
    struct Unk0206deb0D_2 *v9;
    s32 v10;
    struct Unk0206deb0D_2 *v11;
    void *v12;

    ((s32(*)()) MIi_CpuCopy32)(a1, a0, 0x30);
    v1 = a0->mUnk_18;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = (struct Unk0206e12c_2 *) ((u8 *) a1 + v1);
    }
    a0->mUnk_8c = v3;
    v4 = a0->mUnk_20;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = (struct Unk0206deb0B_2 *) ((u8 *) a1 + v4);
    }
    a0->mUnk_84 = v5;
    v6 = a0->mUnk_10;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = (void *) ((u8 *) a1 + v6);
    }
    a0->mUnk_88 = v7;
    a0->mUnk_90 = 0;
    v8 = a0->mUnk_84;
    for (v2 = 0; v2 < v8->mUnk_08; v2++) {
        v9 = &v8->mUnk_0c;
        v10 = v9[v2].mUnk_00;
        v11 = &v9[v2];
        if (v10 == 0) {
            v12 = 0;
        } else {
            v12 = (void *) ((u8 *) a1 + v10);
        }
        v11->mUnk_08 = v12;
        v8 = a0->mUnk_84;
    }
    a0->mUnk_30 = 0;
    (*(struct Unkov004_022f1a8c_3 **) &sCurrent) = a0;
}
