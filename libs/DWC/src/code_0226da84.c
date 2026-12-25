#include "types.h"
#include "code_02090988.h"
#include "search_list_build.h"
#include "code_02079d64.h"

struct Unkov004_0226da84Z {
    /* 000 */ s32 pad_00[835];
    /* d0c */ u8 mUnk_d0c;
};

extern u8 data_ov004_022acb38[];
struct Unkov004_0226da84Z *func_ov004_0226c8c8();

s32 func_ov004_0226da84(s32 a0) {
    s32 v1;

    v1 = (u32) (func_ov004_0226c8c8(0x10)->mUnk_d0c << 0x1c) >> 0x1c;
    if ((v1 == 0 || v1 == 6) && func_02090acc(a0 + 0xc, data_ov004_022acb38, 8) == 0) {
        return 8;
    }
    return 0;
}

struct Unkov004_022f2d06_21 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_21 *mUnk_08;
};

struct Unkov004_0226dad0B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04[0x20];
};

struct Unkov004_0226ddb4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov004_0226dad0 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_0226dad0B mUnk_300[9];
    /* 444 */ u8 pad_444[0x3];
    /* 447 */ struct Unkov004_0226ddb4 mUnk_447[561];
    /* d0b */ u8 pad_d0b[0x1];
    /* d0c */ u8 mUnk_d0c;
    /* d0d */ u8 pad_d0d[0x2];
    /* d0f */ u8 mUnk_d0f;
    /* d10 */ u8 mUnk_d10;
    /* d11 */ u8 pad_d11[0x1];
    /* d12 */ u8 mUnk_d12;
};

// non-matching: regs, order: 10 words differ (first +0xc)
s32 func_ov004_0226dad0(struct Unkov004_0226dad0 *a0) {
    s32 v1;
    struct Unkov004_0226dad0B *v2;
    s32 v3;

    v1 = ((s32(*)()) MakeUserList)(a0);
    v2 = &a0->mUnk_300[v1];
    v3 = (u32) (a0->mUnk_d0c << 0x1c) >> 0x1c;
    if (v3 == 0 || v3 == 6) {
        ((struct Unkov004_022f2d06_21 * (*) ()) MI_CpuCopy8)(((u8 *) &data_ov004_022acb38), v2->mUnk_04, 8);
        v2->mUnk_03 = 8;
        v2->mUnk_01 = 8;
        v1 = (v1 + 1) & 0xff;
    }
    return v1;
}

extern u8 data_ov004_022acb30[];
extern u8 data_ov004_022acb40[];
extern u8 data_ov004_022b0160[];

// non-matching: regs, order: 4 words differ (first +0xc)
s32 func_ov004_0226db30(struct Unkov004_0226dad0 *a0) {
    s32 v1;
    struct Unkov004_0226dad0B *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = ((s32(*)()) MakeUserList)(a0);
    v2 = &a0->mUnk_300[v1];
    v3 = (u32) (a0->mUnk_d0c << 0x1c) >> 0x1c;
    if (v3 == 0 || v3 == 4) {
        ((struct Unkov004_022f2d06_21 * (*) ()) MI_CpuCopy8)(data_ov004_022b0160, v2->mUnk_04, 8);
        v2->mUnk_03 = 8;
        v2->mUnk_01 = 6;
        v1 = (v1 + 1) & 0xff;
        v2++;
    }
    v4 = (u32) (a0->mUnk_d0c << 0x1c) >> 0x1c;
    if (v4 == 0 || v4 == 7) {
        ((struct Unkov004_022f2d06_21 * (*) ()) MI_CpuCopy8)(data_ov004_022acb30, v2->mUnk_04, 8);
        v2->mUnk_03 = 8;
        v2->mUnk_01 = 9;
        v1 = (v1 + 1) & 0xff;
        v2++;
    }
    v5 = (u32) (a0->mUnk_d0c << 0x1c) >> 0x1c;
    if (v5 == 0 || v5 == 8) {
        ((struct Unkov004_022f2d06_21 * (*) ()) MI_CpuCopy8)(data_ov004_022acb40, v2->mUnk_04, 0xb);
        v2->mUnk_03 = 0xb;
        v2->mUnk_01 = 0xa;
        v1 = (v1 + 1) & 0xff;
    }
    return v1;
}
