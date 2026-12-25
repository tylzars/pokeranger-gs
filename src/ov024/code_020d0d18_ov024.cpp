#include "ov024/code_020d0d18_ov024.h"
#include "main/code_02001000.h"
#include "main/code_02000b98.h"
#include "main/code_0201cfa4.h"
#include "main/code_02012fe8.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"

const struct Unkov024_020d1108 data_ov024_020d1108[2] = {{0x38, 0x18, 0x30, 0x78}, {0x90, 0x18, 0x30, 0x78}};

static inline BOOL func_ov024_020d0d18_inline(const struct Unkov024_020d1108 *r, s16 x, s16 y) {
    if (x >= r->mUnk_00 && x < (s16) (r->mUnk_00 + r->mUnk_04)) {
        if (y >= r->mUnk_02 && y < (s16) (r->mUnk_02 + r->mUnk_06)) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline s32 func_ov024_020d0d18_inline2(UnkStruct_ov024_020d00c0 *a0) {
    return a0->mUnk_68;
}
s32 func_ov024_020d0d18(UnkStruct_ov024_020d00c0 *a0) {
    u32 i;
    struct Unk02001d9c *v1 = data_020aa19c.func_02001d9c();
    UnkStruct_020b617c *v5 = &data_020b617c;
    UnkStruct_020aa0f4 *v2 = data_020aa0f4.func_0200148c();
    s32 v3 = func_ov024_020d0d18_inline2(a0);
    s32 v4 = 0;

    if (v1->mUnk_0c != 0) {
        s16 x = v1->mUnk_04;
        s16 y = v1->mUnk_06;
        for (i = 0; i < 2; i++) {
            if (func_ov024_020d0d18_inline(&data_ov024_020d1108[i], x, y) == 1) {
                a0->mUnk_68 = i;
                v4 = 1;
                break;
            }
        }
    } else {
        if ((u16) (v2->mUnk_06 & 1) != 0) {
            if (v3 >= 0) {
                v4 = 1;
            }
        } else if ((u16) (v2->mUnk_06 & 0x20) != 0) {
            a0->mUnk_68 = 0;
        } else if ((u16) (v2->mUnk_06 & 0x10) != 0) {
            a0->mUnk_68 = 1;
        }
    }
    if (v4 == 1) {
        v5->func_0202208c(0xe3);
    } else if (a0->mUnk_68 >= 0 && a0->mUnk_68 != v3) {
        v5->func_0202208c(0xf2);
    }
    for (s32 i = 0; i <= 1; i++) {
        if (i == a0->mUnk_68) {
            a0->func_02012dd0(i)->mUnk_148.func_02011544(0x7f20);
        } else {
            a0->func_02012dd0(i)->mUnk_148.func_02011558();
        }
    }
    return v4;
}

s32 func_ov024_020d0eb8(UnkStruct_ov024_020d00c0 *a0) {
    s32 v1 = 0;

    a0->mUnk_70++;
    if (a0->mUnk_70 >= a0->mUnk_74) {
        a0->mUnk_70 = a0->mUnk_74;
        v1 = 1;
    }
    a0->mUnk_5c = (a0->mUnk_60 * (a0->mUnk_74 - a0->mUnk_70) + a0->mUnk_64 * a0->mUnk_70) / a0->mUnk_74;
    s32 v6;
    s32 v2 = 0xc000;
    for (s32 i = 0; i <= 1; i++) {
        UnkStruct_020103f4 *v3 = a0->func_02012dd0(i);
        u16 v5 = v2 + a0->mUnk_5c;
        v6 = MUL_FIXED12_ROUNDED(data_0209cb44[(v5 >> 4) * 2], 0x2c000);
        s32 v4 = 0x1000;
        s32 v7 = MUL_FIXED12_ROUNDED(data_0209cb44[(v5 >> 4) * 2 + 1], 0x2c000);
        v2 += 0x8000;
        s32 v8 = 0x1f;
        if (v7 > 0) {
            v8 = (0x2c000 - v7) * 31 / 0x2c000;
            v4 = 0x2c000000 / (s64) (v7 + 0x2c000);
        }
        v3->mUnk_13c = v8;
        v3->func_v9(v6 + 0x80000, 0x54000);
        v3->mUnk_130 = v4;
        v3->mUnk_148.mUnk_18 = v4;
        v3->mUnk_148.mUnk_1c = v4;
    }
    return v1;
}

struct Unk020c15a8_14 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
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

struct Unkov024_020d077c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk020c15a8_14 mUnk_10;
};

struct Unkov024_020d1030Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov024_020d1030Y {
    /* 000 */ struct Unkov024_020d1030Z *mUnk_00;
    /* 004 */ s32 pad_04[78];
    /* 13c */ s32 mUnk_13c;
};

void func_ov024_020d1030(struct Unkov024_020d077c *a0) {
    struct Unkov024_020d1030Y *v1;
    s32 v2;
    struct Unkov024_020d1030Y *v3;

    v1 = (struct Unkov024_020d1030Y *) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, 2);
    ((UnkVirtuals *) v1)->func_v5(1 << a0->mUnk_10.mUnk_58, 0);
    v1->mUnk_13c = 0;
    ((UnkVirtuals *) v1)->func_v6();
    for (v2 = 3; v2 <= 6; v2++) {
        v3 = (struct Unkov024_020d1030Y *) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, v2);
        ((UnkVirtuals *) v3)->func_v5(1 << a0->mUnk_10.mUnk_58, 0);
        v3->mUnk_13c = 0;
        ((UnkVirtuals *) v3)->func_v6();
    }
}
