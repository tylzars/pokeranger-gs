#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d5d4c.h"
#include "code_020d11a0.h"
#include "code_020d1a14.h"
#include "code_020d6668.h"
#include "code_020d1ce0.h"
#include "ov027/code_020d26dc.h"
#include "code_020d190c.h"
#include "code_020d61e4.h"
#include "code_02085554.h"
#include "code_020d2c04.h"
#include "code_020d64b4.h"

struct Unkov027_020d1a78Z {
    /* 000 */ s32 pad_00[870];
    /* d98 */ u16 mUnk_d98;
    /* d9a */ u16 mUnk_d9a;
    /* d9c */ u8 mUnk_d9c;
    /* d9d */ u8 mUnk_d9d;
    /* d9e */ u8 mUnk_d9e;
    /* d9f */ u8 pad_d9f[0x2];
    /* da1 */ u8 mUnk_da1;
};

struct Unkov027_020d1a78Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov027_020d1a78Z *mUnk_08;
};

// non-matching: size: 16 bytes smaller (0x258 vs 0x268); 52 words differ (first +0x3c)
void func_ov027_020d1a78(u32 a0) {
    s32 v1;
    struct Unkov027_020d1a78Z *v2;
    s32 v3;
    struct Unkov027_020d1a78Z *v4;
    struct Unkov027_020d1a78Z *v5;
    s32 v6;
    struct Unkov027_020d1a78Z *v7;
    s32 v8;
    s32 v9;
    struct Unkov027_020d1a78Z *v10;
    s32 v11;
    struct Unkov027_020d1a78Z *v12;
    s32 v13;
    s32 v14;
    struct Unkov027_020d1a78Z *v15;

    v1 = ((s32(*)()) func_ov027_020d5f50)();
    ((s32(*)()) func_ov027_020d1400)();
    ((s32(*)()) func_ov027_020d1a14)();
    if (((s32(*)()) func_ov027_020d6778)() == 0 && ((s32(*)()) func_ov027_020d1da4)() == 0) {
        v2 = (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08;
        v3 = v2->mUnk_da1;
        if ((u32) (v3 << 0x1d) >> 0x1f != 0) {
            v2->mUnk_da1 = (v3 & ~1) | 1;
        }
    }
    v4 = (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08;
    if (v4->mUnk_d9a == 0xffff) {
        v4->mUnk_d9a = a0;
    }
    v5 = (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08;
    v6 = v5->mUnk_da1;
    if ((u32) (v6 << 0x1e) >> 0x1f != 0 && v5->mUnk_d9a > a0) {
        v5->mUnk_da1 = (v6 & ~1) | 1;
    }
    if (((s32(*)()) func_ov027_020d5f68)() == 0x19) {
        ((s32(*)()) func_ov027_020d2ce4)(0);
    }
    switch (v1) {
        case 8:
        case 9:
            break;
        case 0:
            v7 = (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08;
            v8 = v7->mUnk_d9e;
            if (v8 == 1) {
                ((s32(*)()) func_ov027_020d190c)();
                return;
            }
            if (v8 == 2) {
                v7->mUnk_d9e = 3;
            }
            return;
        case 1:
            if ((*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08->mUnk_d9e == 1 &&
                ((s32(*)()) func_ov027_020d6744)() != 0) {
                return;
            }
            if ((*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08->mUnk_d9e != 2) {
                return;
            }
            return;
        case 7:
            v9 = ((s32(*)()) func_ov027_020d61e4)();
            v10 = (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08;
            v11 = v10->mUnk_d9d;
            if (v11 != 0) {
                v10->mUnk_d9d = v11 - 1;
            } else {
                v10->mUnk_d98 = v9;
                (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08->mUnk_d9d = 5;
            }
            v12 = (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08;
            v13 = v12->mUnk_d98;
            if ((u32) (v12->mUnk_da1 << 0x1c) >> 0x1f != 0) {
                (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_00 = ((s32(*)()) WM_GetNextTgid)();
            }
            ((s32(*)()) func_ov027_020d1960)();
            v14 = ((s32(*)()) func_ov027_020d14e8)((u16) ((s32(*)()) func_ov027_020d2cac)());
            ((s32(*)()) func_ov027_020d64b4)(
                0, (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_00, v13, v14,
                ((s32(*)()) func_ov027_020d1dd4)((u16) ((s32(*)()) func_ov027_020d2cac)()),
                (u32) ((*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08->mUnk_da1 << 0x1a) >> 0x1f);
            (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08->mUnk_d9c = v13;
            return;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        default:
            return;
    }
    v15 = (*(struct Unkov027_020d1a78Y *) &data_ov027_020eac94).mUnk_08;
    if (!v15) {
        return;
    }
    v15->mUnk_da1 = (v15->mUnk_da1 & ~1) | 1;
}
