#include "ov011/code_020d0f7c_ov011.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_02060010.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_02016094.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020218b4.h"

struct Unk02017d5cD_6 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5cE_6 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5c_6 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02017d5cH **mUnk_04;
    /* 008 */ struct Unk02017d5cD_6 mUnk_08;
    /* 080 */ u8 pad_80[0x348];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cE_6 mUnk_3d8;
    /* 450 */ u8 pad_450[0xb88];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk020161dc_6 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5c_6 mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unkov011_020d0f7c {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ struct Unk020161dc_6 mUnk_14;
    /* 238c */ u8 pad_238c[0xc8];
    /* 2454 */ s32 mUnk_2454;
};

struct Unk02009064_38 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_38 *mUnk_28;
    /* 2c */ struct Unk02009064_38 *mUnk_2c;
};

const u8 data_ov011_020d1498[60] = {4, 0, 0, 0, 9, 0, 0, 0, 0xff, 0xff, 0xff, 0xff, 6, 0, 0, 0, 0xff, 0xff, 0xff, 0xff, 0xa, 0, 0, 0, 8, 0, 0, 0, 0xa, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0xa, 0, 0, 0, 0xb, 0, 0, 0, 0xb, 0, 0, 0, 0xff, 0xff, 0xff, 0xff};

void func_ov011_020d0f7c(struct Unkov011_020d0f7c *a0) {
    ((s32(*)(...)) func_02017d5c)(&a0->mUnk_14);
    func_02009094(&data_020aa770);
    if (a0->mUnk_2454 == 0) {
        return;
    }
    func_0205f410(((u8 *) &data_020bd444));
}

struct Unkov011_020d0fb8Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x4];
};

struct Unkov011_020d0fb8Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

s32 func_ov011_020d1154(...);
s32 func_0202208c(...);

s32 func_ov011_020d0fb8(struct Unkov011_020d0fb8Z *a0) {
    void *v1;

    v1 = ((u8 *) &data_020b617c);
    if (a0->mUnk_10 == 0 && func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) != 0) {
        func_02017f4c((struct Unk02017f7cY *) a0->mUnk_14, 0x1000);
        return -2;
    }
    func_02017f4c((struct Unk02017f7cY *) a0->mUnk_14, 0x1000);
    if (a0->mUnk_10 == 0) {
        func_ov011_020d1154(a0);
        if (func_0201692c((struct Unk020169a8Z *) a0->mUnk_14, 1) == 0x18) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x18, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0x1e, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0x1e, 1);
            a0->mUnk_10 = 5;
            return -2;
        }
        if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 2) != 0) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x18, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0x1e, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0x1e, 1);
            a0->mUnk_10 = 5;
            return -2;
        }
    }
    if (a0->mUnk_10 == 5 && func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) == 0) {
        return 0xa;
    }
    return -2;
}

void UnkStruct_ov011_020d00c0::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void UnkStruct_ov011_020d00c0::func_v5() {}

void UnkStruct_ov011_020d00c0::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) &mUnk_14);
}

struct Unkov011_020d1154Z {
    /* 00 */ s32 mUnk_00[4];
};

struct Unkov011_020d1154Y {
    /* 00 */ s32 mUnk_00[2];
};

extern const u8 data_ov011_020d1498[];
s32 func_0203f478(...);

// non-matching: size, frame: 12 bytes larger (0x258 vs 0x24c); 61 words differ (first +0x0)
void func_ov011_020d1154(s32 a0) {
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
    u8 sp14[4];
    u8 sp18[16];
    u8 sp28[340];

    v1 = (s32) sp14;
    v2 = ((s32(*)(...)) func_0201692c)((s32) a0 + 0x14, 1);
    v3 = -1;
    for (v4 = 0x16; v4 != 0; v4--) {
        *(struct Unkov011_020d1154Z *) ((u8 *) v1) = *(struct Unkov011_020d1154Z *) ((u8 *) data_ov011_020d1498);
    }
    *(struct Unkov011_020d1154Y *) ((u8 *) v1) = *(struct Unkov011_020d1154Y *) ((u8 *) data_ov011_020d1498);
    if (*(s32 *) ((u8 *) a0 + 0x23b8) == 1 && v2 >= 9 && v2 <= 0xb) {
        return;
    }
    if (v2 >= 9 && v2 <= 0x17) {
        v5 = v2 - 9;
        if (*(s32 *) ((u8 *) a0 + (v5 << 2) + 0x23c8) == 1 && *(s32 *) ((u8 *) a0 + 0x23b0) != v5) {
            ((s32(*)(...)) func_0202208c)((s32) ((u8 *) &data_020b617c), 0xf2);
            *(s32 *) ((u8 *) a0 + 0x23b4) = v5;
            v3 = *(s32 *) ((u8 *) sp14 + v5 * 0x18);
        }
    }
    v6 = *(s32 *) ((u8 *) a0 + 0x23b4);
    v7 = *(s32 *) ((u8 *) a0 + 0x23b0);
    if (v7 != v6 && v6 >= 0) {
        if (v7 >= 0) {
            ((s32(*)(...)) func_02016c84)((s32) a0 + 0x14, 0, *(s32 *) ((u8 *) sp18 + v7 * 0x18),
                                          *(s32 *) ((u8 *) a0 + (v7 << 2) + 0x2458));
        }
        v8 = *(s32 *) ((u8 *) a0 + 0x23b4) * 0x18;
        ((s32(*)(...)) func_02016c84)((s32) a0 + 0x14, 0, *(s32 *) ((u8 *) sp18 + v8), *(s32 *) ((u8 *) sp28 + v8));
        *(s32 *) ((u8 *) a0 + 0x23b0) = *(s32 *) ((u8 *) a0 + 0x23b4);
    }
    if (v3 < 0) {
        return;
    }
    v9 = *(u16 *) ((u8 *) func_0203f478((s32) ((u8 *) &data_020b7954), v3) + 0x1c);
    v10 = *(u16 *) ((u8 *) func_0203f478((s32) ((u8 *) &data_020b7954), v3) + 0x1a);
    ((s32(*)(...)) func_02016878)((s32) a0 + 0x14, 0, 0x19, 0);
    ((s32(*)(...)) func_02016878)((s32) a0 + 0x14, 0, 0x1a, 0);
    ((s32(*)(...)) func_02016750)((s32) a0 + 0x14, 0, 0x19,
                                  ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x100010a, v10), 0x34, 6, 7, 1, 0);
    ((s32(*)(...)) func_02016750)((s32) a0 + 0x14, 0, 0x1a,
                                  ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x100010a, v9 + 0xd), 0x34, 6, 1, 1, 0);
}
