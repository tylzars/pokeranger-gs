#include "types.h"
#include "ov004/code_0226c000.h"

struct Unkov004_022ef340_4 {
    /* 00 */ struct Unkov004_022f464c *mUnk_00;
    /* 04 */ struct Unkov004_022f464c *mUnk_04;
    /* 08 */ struct Unkov004_022f464c *mUnk_08;
    /* 0c */ struct Unkov004_0226c210B *mUnk_0c;
    /* 10 */ struct Unkov004_022f464c *mUnk_10;
};

struct Unkov004_0226c740Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)();
    /* 08 */ u8 mUnk_08;
};

void *func_ov004_0226c8c8(u32 name);

void func_ov004_0226c740(s32 a0, s32 a1, s32 a2) {
    struct Unkov004_0226c740Z *v1;
    s32 v2;

    v1 = func_ov004_0226c8c8(1);
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_08;
    if ((v2 & a0) == 0) {
        return;
    }
    v1->mUnk_08 = v2 & ~a0;
    v1->mUnk_04(a0, a1, a2);
    if (a0 == 1) {
        data_ov004_022ef340.mUnk_0c = 0;
    }
}

struct Unkov004_0226c7a4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)();
    /* 08 */ u8 mUnk_08;
};

void func_ov004_0226c7a4(void) {
    struct Unkov004_0226c7a4Z *v1;
    struct Unkov004_0226c7a4Z *v2;
    struct Unkov004_0226c7a4Z *v3;
    struct Unkov004_0226c7a4Z *v4;
    struct Unkov004_0226c7a4Z *v5;
    s32 v6;

    v1 = ((struct Unkov004_0226c7a4Z * (*) ()) func_ov004_0226c8c8)(1);
    if (!v1) {
        return;
    }
    if ((v1->mUnk_08 & 0x10) != 0) {
        v2 = ((struct Unkov004_0226c7a4Z * (*) ()) func_ov004_0226c8c8)(0x10);
        v1->mUnk_08 = v1->mUnk_08 & ~0x10;
        v1->mUnk_04(0x10, v2, 0xd18);
    }
    if ((v1->mUnk_08 & 8) != 0) {
        v3 = ((struct Unkov004_0226c7a4Z * (*) ()) func_ov004_0226c8c8)(8);
        v1->mUnk_08 = v1->mUnk_08 & ~8;
        v1->mUnk_04(8, v3, 0xc);
    }
    if ((v1->mUnk_08 & 4) != 0) {
        v4 = ((struct Unkov004_0226c7a4Z * (*) ()) func_ov004_0226c8c8)(4);
        v1->mUnk_08 = v1->mUnk_08 & ~4;
        v1->mUnk_04(4, v4, 0x58);
    }
    if ((v1->mUnk_08 & 2) != 0) {
        v5 = ((struct Unkov004_0226c7a4Z * (*) ()) func_ov004_0226c8c8)(2);
        v1->mUnk_08 = v1->mUnk_08 & ~2;
        v1->mUnk_04(2, v5, 0x2300);
    }
    v6 = v1->mUnk_08;
    if ((v6 & 1) == 0) {
        return;
    }
    v1->mUnk_08 = v6 & ~1;
    v1->mUnk_04(1, v1, 0x24);
    (*(struct Unkov004_022ef340_4 *) &data_ov004_022ef340).mUnk_0c = 0;
}

void *func_ov004_0226c8c8(u32 name) {
    if (name & 1) {
        return data_ov004_022ef340.mUnk_0c;
    }
    if (name & 2) {
        return data_ov004_022ef340.mUnk_00;
    }
    if (name & 4) {
        return data_ov004_022ef340.mUnk_04;
    }
    if (name & 8) {
        return data_ov004_022ef340.mUnk_08;
    }
    return name & 0x10 ? data_ov004_022ef340.mUnk_10 : 0;
}
