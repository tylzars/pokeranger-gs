#include "ov026/code_020d6390.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02009000.h"
#include "main/code_02016000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_02041f14.h"
#include "ov002/code_02108724.h"
#include "ov026/code_020d787c.h"
#include "main/code_0201ab68.h"
#include "code_02079d64.h"
#include "main/code_0204123c.h"
#include "ov026/code_020d6ee4.h"
#include "ov026/code_020d00c0_ov026.h"
#include "code_020744a4.h"
#include "registers.h"

void func_ov026_020d6390(UnkStruct_020d40f0 *a0) {
    s32 v1;

    for (v1 = 0; v1 < 0x11; v1++) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_10, 0, v1 + 0x3c);
    }
}

void func_ov026_020d63c0(UnkStruct_020d40f0 *a0) {
    func_02016878((struct Unk02016750 *) &a0->mUnk_10, 0, 0x12, 0);
}

void func_ov026_020d63dc(UnkStruct_020d40f0 *a0, s32 a1) {
    s32 v1;

    if (a1 == a0->mUnk_25e4) {
        return;
    }
    v1 = a1 - 2;
    a0->mUnk_25e4 = a1;
    func_020175b4((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xe, (v1 % 5 << 5) + 0x28, (v1 / 5 << 5) + 0x40, 1);
}

struct Unkov026_020d645cZ {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ UnkStruct_02016094 mUnk_10;
    /* 2398 */ UnkStruct_020aa770 *mUnk_2398;
    /* 239c */ s32 pad_239c[25];
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 pad_2404[120];
    /* 25e4 */ s32 mUnk_25e4;
};

void func_ov026_020d645c(struct Unkov026_020d645cZ *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1 - 0xc;
    a0->mUnk_25e4 = a1;
    a0->mUnk_10.func_020175b4(0, 0xf, (v1 % 6 << 5) + 0x18, v1 / 6 * 0x18 + 0x38, 1);
    a0->mUnk_10.func_02016878(0, 0x12, 0);
    v2 = a0->mUnk_25e4;
    if (a0->mUnk_2400 == 3) {
        a0->mUnk_10.func_02016750(0, 0x12, a0->mUnk_2398->func_0200918c(0x1000106, v2 - 0xb), 0x28, 0, 1, 1, 0);
        return;
    }
    a0->mUnk_10.func_02016750(0, 0x12, a0->mUnk_2398->func_0200918c(0x1000108, v2 - 0xa), 0x28, 0, 1, 1, 0);
}

s32 func_ov026_020d6584(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;

    v1 = a5;
    if (a3 != 0) {
        if (a4 != 0) {
            v2 = 0x18;
            v1 = v1 != 0 ? 0x1c : 0x1d;
        } else if (v1 != 0) {
            v1 = 0x1f;
            v2 = 0x18;
        } else {
            v1 = 0x1c;
            v2 = 0x1a;
        }
    } else if (a4 != 0) {
        if (v1 != 0) {
            v1 = 0x1e;
            v2 = 0x18;
        } else {
            v1 = 0x1d;
            v2 = 0x1a;
        }
    } else {
        v2 = 0x1a;
        v1 = v1 != 0 ? 0x1e : 0x1f;
    }
    ((s32(*)(...)) func_0201b470)(a0 + 0x23c8, 0, 2, v1, v2, 1, 2, a1, a2);
    return ((s32(*)(...)) func_0201b5a8)(a0 + 0x23c8);
}

void func_ov026_020d664c(UnkStruct_020d40f0 *a0) {
    *(u16 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 0x18c6) =
        func_ov026_020d7c08(&a0->mUnk_25f4);
}

struct Unkov026_020d667c {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_020aa770 *mUnk_08;
    /* 0c */ u8 mUnk_0c[0x18];
    /* 24 */ u8 mUnk_24[0xc];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

extern u8 data_ov026_020e6544[];

struct Unkov026_020d667c *func_ov026_020d667c(struct Unkov026_020d667c *a0) {
    a0->mUnk_00 = data_ov026_020e6544;
    a0->mUnk_04 = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
    MI_CpuFill8(a0->mUnk_0c, 0, 0x18);
    MI_CpuFill8(a0->mUnk_24, 0, 0xc);
    a0->mUnk_08 = &data_020aa770;
    return a0;
}

struct Unkov026_020d66d0_3 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x2c];
    /* 30 */ struct Unk01ff8050B **mUnk_30;
    /* 34 */ struct Unk01ff8050B **mUnk_34;
};

struct Unkov026_020d66d0_3 *func_ov026_020d66d0(struct Unkov026_020d66d0_3 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e6544;
    v1 = a0->mUnk_30;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_30 = 0;
    }
    v2 = a0->mUnk_34;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_34 = 0;
    }
    return a0;
}

struct Unkov026_020d6734 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x2c];
    /* 30 */ struct Unk01ff8050B **mUnk_30;
    /* 34 */ struct Unk01ff8050B **mUnk_34;
};

struct Unkov026_020d6734 *func_ov026_020d6734(struct Unkov026_020d6734 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e6544;
    v1 = a0->mUnk_30;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_30 = 0;
    }
    v2 = a0->mUnk_34;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_34 = 0;
    }
    func_0200119c(a0);
    return a0;
}

void func_ov026_020d67a0(struct Unkov026_020d67a0 *a0, void *a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    a0->mUnk_04 = (UnkStruct_02016094 *) a1;
    func_02041f08((s32 *) data_020b7c78);
    func_02041f14((s32) data_020b7c78, 1);
    func_02042030(data_020b7ca4);
    func_02042040(data_020b7ca4);
    a0->mUnk_08->func_0200910c(0x10000fd);
    a0->mUnk_08->func_0200910c(0x10000fe);
    a0->mUnk_08->func_0200910c(0x100010c);
    a0->mUnk_08->func_0200910c(0x1000106);
    a0->mUnk_08->func_0200910c(0x1000108);
    a0->mUnk_04->func_02018354(1, 0x1386, 0x3500, 0x1000, 0, 1, 0);
    func_ov026_020d6ab8(a0);
    func_ov026_020d6cb0(a0);
    func_ov026_020d6ee4((struct Unkov026_020d6ee4Z *) a0);
    v1 = (s32) operator new(0xc);
    if (v1 != 0) {
        v1 = (s32) func_ov026_020d0754((struct Unkov026_020d0754A *) v1);
    }
    a0->mUnk_30 = (struct Unkov026_020d0840 *) v1;
    func_ov026_020d0840((struct Unkov026_020d0840Z *) a0->mUnk_30, (s32) a0->mUnk_04, 1, 0x18, 0x19, 0x1a, 0xe);
    v2 = (s32) operator new(0xc);
    if (v2 != 0) {
        v2 = (s32) func_ov026_020d0754((struct Unkov026_020d0754A *) v2);
    }
    a0->mUnk_34 = (struct Unkov026_020d0840 *) v2;
    func_ov026_020d0840((struct Unkov026_020d0840Z *) a0->mUnk_34, (s32) a0->mUnk_04, 1, 0x1c, 0x1e, 0x1f, 0xe);
    v3 = 0;
    do {
        v4 = (s32) operator new(0x20);
        if (v4 != 0) {
            v4 = (s32) func_ov026_020d0324((UnkStruct_020d0324 *) v4);
        }
        a0->mUnk_24[v3] = (struct Unkov026_020d036c *) v4;
        v3++;
    } while (v3 < 3);
    func_ov026_020d0390((struct Unkov026_020d0390Z *) a0->mUnk_24[0], (s32) a0->mUnk_04, 1, 0x12, 0, 5, 0xb);
    func_ov026_020d0390((struct Unkov026_020d0390Z *) a0->mUnk_24[1], (s32) a0->mUnk_04, 1, 0x14, 0, 5, 0xb);
    func_ov026_020d0390((struct Unkov026_020d0390Z *) a0->mUnk_24[2], (s32) a0->mUnk_04, 1, 0x16, 0, 5, 0xb);
    if (a2 != 0) {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 3, 0xa, 6, 0xa);
        return;
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1d00;
}

void func_ov026_020d6a10(struct Unkov026_020d6a10 *a0) {
    s32 v1;
    struct Unk01ff8050B **v2;
    struct Unk01ff8050B **v3;
    struct Unk01ff8050B **v4;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = a0->mUnk_24[v1];
        if (v2) {
            if (v2) {
                (*v2)->mUnk_04(v2);
            }
            a0->mUnk_24[v1] = 0;
        }
    }
    v3 = a0->mUnk_30;
    if (v3) {
        if (v3) {
            (*v3)->mUnk_04(v3);
        }
        a0->mUnk_30 = 0;
    }
    v4 = a0->mUnk_34;
    if (v4) {
        if (v4) {
            (*v4)->mUnk_04(v4);
        }
        a0->mUnk_34 = 0;
    }
    func_02042034(data_020b7ca4);
    func_02041f4c((s32) data_020b7c78);
}

void func_ov026_020d6ab8(struct Unkov026_020d67a0 *a0) {
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 0, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 1, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 3, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 4, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 5, 4, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 6, 5, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 7, 6, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 8, 7, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 9, 8, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 0xa, 9, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 0x20, 0xa, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) a0->mUnk_04, 1, 2, 0, 0x1000115, -1, -1);
}

void func_ov026_020d6cb0(struct Unkov026_020d67a0 *a0) {
    a0->mUnk_0c = func_02018cb0((struct Unk02018cb0X *) a0->mUnk_04, 1, 0x143a, 0x1439, 0x143b, 0x143c, 1, 0);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_04, 1, 0xb, a0->mUnk_0c, 0);
    func_0201704c((struct Unk0201704cX *) a0->mUnk_04, 1, 0xb);
    a0->mUnk_10 = func_02018cb0((struct Unk02018cb0X *) a0->mUnk_04, 1, 0x143a, 0x1439, 0x143b, 0x143c, 1, 0);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_04, 1, 0xc, a0->mUnk_10, 0);
    a0->mUnk_14 = func_02018cb0((struct Unk02018cb0X *) a0->mUnk_04, 1, 0xe02, 0xe01, 0xe03, 0xe04, 2, 1);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_04, 1, 0xd, a0->mUnk_14, 0);
    func_0201704c((struct Unk0201704cX *) a0->mUnk_04, 1, 0xd);
    a0->mUnk_18 = func_02018cb0((struct Unk02018cb0X *) a0->mUnk_04, 1, 0xe06, 0xe05, 0xe07, 0xe08, -2, 1);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_04, 1, 0xe, a0->mUnk_18, 0);
    a0->mUnk_1c = func_02018cb0((struct Unk02018cb0X *) a0->mUnk_04, 1, 0xe4a, 0xe49, 0xe4b, 0xe4c, 2, 1);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_04, 1, 0xf, a0->mUnk_1c, 0);
    func_0201704c((struct Unk0201704cX *) a0->mUnk_04, 1, 0xf);
    a0->mUnk_20 = func_02018cb0((struct Unk02018cb0X *) a0->mUnk_04, 1, 0xe4e, 0xe4d, 0xe4f, 0xe50, -2, 1);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x10, a0->mUnk_20, 0);
}
