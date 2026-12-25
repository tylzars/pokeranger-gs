#include "ov003/code_020d4908_ov003.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d25ac.h"
#include "main/code_02012fe8.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02003ca0.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_02105c30.h"

s32 data_ov003_0211abac[31] = {0, 1, 3, 3, 2, 3, 4, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xa, 1, 3, 5, 3, 1, 2, 3, 1, 3, 1, 0xa, 1, 1};

void func_ov003_020d4908(struct Unk0205b1f8 *a0, s32 a1) {
    struct UnkStruct_020d4908 *p = (struct UnkStruct_020d4908 *) a0;

    for (s32 i = 0; i < 3; i++) {
        p->mUnk_00[i].func_0205b08c(a1);
    }
    p->mUnk_117c.func_v2(a1);
    p->mUnk_1350.func_v2(a1);
    if (p->mUnk_1524 != 0) {
        p->mUnk_1524--;
        if (p->mUnk_1524 <= 17) {
            if (p->mUnk_1524 <= 17 && p->mUnk_1524 >= 13) {
                p->mUnk_117c.mUnk_13c = (17 - p->mUnk_1524) * 31 / 5;
            } else {
                p->mUnk_117c.mUnk_13c = 31;
            }
        }
        if (p->mUnk_1524 <= 3 && p->mUnk_1524 > 1) {
            p->mUnk_117c.func_v9(0x1f000, 0xc000);
        } else {
            p->mUnk_117c.func_v9(0x1f000, 0xb000);
        }
        if (p->mUnk_1524 > 4) {
            p->mUnk_00[0].func_0205b1f8(0xc000, (14 - (p->mUnk_1524 - 4) * 24 / 6) << 12, 13);
        } else if (p->mUnk_1524 <= 3 && p->mUnk_1524 > 1) {
            p->mUnk_00[0].func_0205b1f8(0xc000, 0xf000, 13);
        } else {
            p->mUnk_00[0].func_0205b1f8(0xc000, 0xe000, 13);
        }
        if (p->mUnk_00[0].mUnk_00 > 2) {
            if (p->mUnk_1524 > 6) {
                func_0205b3bc((struct Unk0205b3bc *) &p->mUnk_00[1], (p->mUnk_1524 - 6) * 31 / 6);
                p->mUnk_00[1].func_0205b1f8(0xc000, 0xe000, 13);
            } else {
                p->mUnk_00[1].func_0205b1f8(-0x4a000, 0x2000, 13);
            }
        }
        if (p->mUnk_1524 == 4 && p->mUnk_00[0].mUnk_00 % 5 == 0) {
            func_0205b3bc((struct Unk0205b3bc *) &p->mUnk_00[2], 31);
            p->mUnk_1530 = 16;
        }
    } else if (p->mUnk_1528 != 0) {
        if (p->mUnk_152c-- == 0) {
            struct Unk020031ac v;
            struct Unk020031ac w;
            struct Unk020031ac x;

            v.mUnk_00 = -0x4a000;
            v.mUnk_04 = 0x2000;
            p->mUnk_00[0].func_0205b270(v, 10);
            w.mUnk_00 = -0x2b000;
            w.mUnk_04 = 0xb000;
            p->mUnk_117c.mUnk_b0.func_020139a0(&w, 10);
            x.mUnk_00 = -0x4a000;
            x.mUnk_04 = 0x18000;
            p->mUnk_1350.mUnk_b0.func_020139a0(&x, 10);
            p->mUnk_1528 = 0;
        }
    }
    if (p->mUnk_1530 != 0) {
        p->mUnk_00[2].func_0205b1f8(0xc000, 0xe000, 13);

        s32 s = (16 - p->mUnk_1530) * 10 / 16 * 0x199 + 0x1000;

        func_0205b3ec((struct Unk0205b3ec *) &p->mUnk_00[2], s, s);
        func_0205b3bc((struct Unk0205b3bc *) &p->mUnk_00[2], p->mUnk_1530 * 31 / 16);
        p->mUnk_1530--;
    } else {
        p->mUnk_00[2].func_0205b1f8(-0x4a000, 0xe000, 13);
    }
}

typedef s32 (*FN)(...);


void func_ov003_020d4cd4(struct Unk0205b1f8 *a0) {
    s32 v2;
    s32 v3;
    s32 v4;

    if (*(s32 *) ((u8 *) a0) <= 1) {
        return;
    }
    v2 = 0;
    do {
        func_0205b16c(((s32) a0 + v2 * 0x5d4));
        v2++;
    } while (v2 < 3);
    v3 = (s32) a0 + 0x117c;
    ((UnkVirtuals *) v3)->func_v3();
    v4 = (s32) a0 + 0x1350;
    ((UnkVirtuals *) v4)->func_v3();
}

struct Unkov003_020d4d38B_2 {
    /* 000 */ u8 pad_00[0x2b8];
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ u8 pad_2bc[0x94];
    /* 350 */ struct Unkov003_020d4d38D *mUnk_350;
    /* 354 */ u8 pad_354[0xac];
    /* 400 */ u8 mUnk_400[0x124];
    /* 524 */ u16 mUnk_524;
    /* 526 */ u8 pad_526[0x2];
    /* 528 */ s32 mUnk_528;
};

struct Unkov003_020d4d38 {
    /* 0000 */ u8 pad_00[0x5d4];
    /* 05d4 */ u8 mUnk_5d4[0x5d4];
    /* 0ba8 */ u8 mUnk_ba8[0x458];
    /* 1000 */ struct Unkov003_020d4d38B_2 mUnk_1000;
    /* 152c */ s32 mUnk_152c;
    /* 1530 */ u16 mUnk_1530;
};

struct Unkov003_020d4d38D {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020d4d38Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};


struct Unkov003_020d4d38B_2 *func_ov003_020d4d38(struct Unkov003_020d4d38 *a0, s32 a1, s32 a2) {
    struct Unkov003_020d4d38D **v1;
    struct Unkov003_020d4d38B_2 *v2;
    struct Unkov003_020d4d38Z sp0;

    a0->mUnk_152c = 0;
    if (a1 == 2) {
        v1 = &a0->mUnk_1000.mUnk_350;
        ((UnkVirtuals *) v1)->func_v9(-0x4a000, 0x18000);
        sp0.mUnk_00 = 0;
        sp0.mUnk_04 = 0x18000;
        func_020139a0((struct Unk020139a0 *) a0->mUnk_1000.mUnk_400, (struct Unk020139a0B *) &sp0, 7);
        a0->mUnk_1000.mUnk_2b8 = 0;
        a0->mUnk_1000.mUnk_524 = 0x18;
        a0->mUnk_1530 = 0;
        func_0205b3bc((struct Unk0205b3bc *) a0->mUnk_5d4, 0);
    } else {
        a0->mUnk_1000.mUnk_2b8 = 0x1f;
        a0->mUnk_1000.mUnk_524 = 0xc;
        func_0205b3bc((struct Unk0205b3bc *) a0->mUnk_5d4, 0x1f);
        func_0205b2d0((struct Unk0205b2d0 *) a0->mUnk_5d4, a1 - 1, a2);
    }
    func_0205b2d0((struct Unk0205b2d0 *) a0->mUnk_ba8, a1, a2);
    func_0205b1f8((struct Unk0205b1f8_2 *) a0, 0xc000, -0xc000, 0xd);
    func_0205b2d0((struct Unk0205b2d0 *) a0, a1, a2);
    v2 = &a0->mUnk_1000;
    v2->mUnk_528 = 0;
    return v2;
}

void func_ov003_020d4e48(struct Unk0205b1f8 *a0, s32 a1) {
    a0->mUnk_152c = a1;
    a0->mUnk_1000.mUnk_528 = 1;
}

void func_ov003_020d4e5c(struct Unk0205b1f8 *a0) {
    a0->mUnk_152c = 0;
    func_ov003_020d4d38((struct Unkov003_020d4d38 *) a0, 1, 0);
}

void UnkStruct_ov003_020ee588::func_v4() {
    s32 v1;
    s32 v2;

    v1 = mUnk_20;
    v2 = mUnk_10;
    mUnk_0c = mUnk_0c + mUnk_1c;
    mUnk_10 = v1 + v2;
    mUnk_1c = mUnk_1c + mUnk_14;
    mUnk_20 = mUnk_20 + mUnk_18;
}

void UnkStruct_ov003_020ee588::func_v5() {
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) this);
}

s32 UnkStruct_ov003_020ee588::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_10;
    *(volatile s32 *) 0x4000470 = mUnk_0c >> 0xc;
    *(volatile s32 *) 0x4000470 = v1 >> 0xc;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    v2 = mUnk_28;
    *(volatile s32 *) 0x400046c = mUnk_24;
    *(volatile s32 *) 0x400046c = v2;
    *(volatile s32 *) 0x400046c = 0x1000;
    return 1;
}

struct Unkov003_020d4f24 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ u16 mUnk_2c;
};

void func_ov003_020d4f24(struct Unkov003_020d4f24 *a0, FN **a1) {
    *(volatile s32 *) 0x40004a8 = 0;
    *(volatile s32 *) 0x40004a4 = 0x1f1f00c0;
    *(volatile s32 *) 0x4000480 = a0->mUnk_2c;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x400048c = 0xfffefffe;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x4000494 = 0x10002fffe;
    *(volatile s32 *) 0x4000494 = -0xfffdfffe;
    *(volatile s32 *) 0x4000494 = 0xfffe0002;
    *(volatile s32 *) 0x4000504 = 0;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

static inline struct Unkov003_020dd790 *func_ov003_020d4fc0_inline() {
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020dd790 *p = ((struct Unkov003_020dd790 **) data_ov003_0211e230)[i];
        if (p != 0 && p->mUnk_159 == 1) {
            return p;
        }
    }
    return 0;
}

void func_ov003_020d4fc0(struct Unkov003_020d52bc *param_1) {
    struct Unkov003_020d4fc0 *a0 = (struct Unkov003_020d4fc0 *) param_1;
    struct Unkov003_020d2284 *g = data_ov003_0211e224.mUnk_00;
    struct Unkov003_020dd790 *p = func_ov003_020d4fc0_inline();

    for (s32 i = 0; i < 8; i++) {
        a0->mUnk_00[i] = 0;
    }
    a0->mUnk_20 = 0;
    if (p->mUnk_98.mUnk_52 != 0) {
        a0->mUnk_00[0] = 3;
    } else if (g->mUnk_04 < 420) {
        a0->mUnk_00[0] = 2;
    } else if (g->mUnk_04 < 1200) {
        a0->mUnk_00[0] = 1;
    }
    if (p->mUnk_8c != 0) {
        a0->mUnk_00[1] = 4;
    }
    s32 v = p->mUnk_98.mUnk_4e;
    if (v >= 99) {
        a0->mUnk_00[2] = 17;
    } else if (v >= 50) {
        a0->mUnk_00[2] = 16;
    } else if (v >= 45) {
        a0->mUnk_00[2] = 15;
    } else if (v >= 40) {
        a0->mUnk_00[2] = 14;
    } else if (v >= 35) {
        a0->mUnk_00[2] = 13;
    } else if (v >= 30) {
        a0->mUnk_00[2] = 12;
    } else if (v >= 25) {
        a0->mUnk_00[2] = 11;
    } else if (v >= 20) {
        a0->mUnk_00[2] = 10;
    } else if (v >= 15) {
        a0->mUnk_00[2] = 9;
    } else if (v >= 10) {
        a0->mUnk_00[2] = 8;
    } else if (v >= 5) {
        a0->mUnk_00[2] = 7;
    }
    s32 w = p->mUnk_98.mUnk_4c;
    if (w < 9) {
        a0->mUnk_00[3] = 19;
    } else if (w < 12) {
        a0->mUnk_00[3] = 18;
    }
    s32 x = p->mUnk_98.mUnk_4f;
    if (x >= 1) {
        a0->mUnk_00[4] = 20;
    }
    s32 d = (s32) &data_020bd32c;
    s32 n = 0;
    for (s32 i = 0; i < 8; i++) {
        struct Unkov003_02117438D *e = &p->mUnk_98.mUnk_00[i];
        if (e->mUnk_00 == 0) {
            break;
        }
        s32 t = e->mUnk_04 + func_0205d9e8(d, e->mUnk_00);
        if (func_0205d9e8(d, e->mUnk_00) < 100 && t >= 100) {
            n = 2;
        }
        if (func_0205d9e8(d, e->mUnk_00) < 10 && t >= 10 && n != 2) {
            n = 1;
        }
    }
    if (n > 0) {
        a0->mUnk_00[5] = n + 26;
    }
    if (p->mUnk_98.mUnk_50 != 0) {
        a0->mUnk_00[6] = 29;
    }
    if (p->mUnk_98.mUnk_51 >= 2) {
        a0->mUnk_00[7] = 30;
    }
    for (s32 i = 0; i < 8; i++) {
        if (a0->mUnk_00[i] != 0) {
            a0->mUnk_20 += func_ov003_020d52a8((struct Unkov003_020d52a8 *) a0, i);
        }
    }
    if (a0->mUnk_20 >= 10) {
        a0->mUnk_24 = 0;
    } else if (a0->mUnk_20 >= 5) {
        a0->mUnk_24 = 1;
    } else {
        a0->mUnk_24 = 2;
    }
    a0->mUnk_29 = 0;
    if (a0->mUnk_24 != 0) {
        return;
    }
    for (s32 i = 0; i < 8; i++) {
        struct Unkov003_02117438D *e = &p->mUnk_98.mUnk_00[i];
        if (e->mUnk_00 == 0) {
            break;
        }
        if (func_0205dac4(&data_020bd32c, e->mUnk_00) != 6) {
            a0->mUnk_29++;
        }
    }
}

s32 func_ov003_020d52a8(struct Unkov003_020d52a8 *a0, s32 a1) {
    return data_ov003_0211abac[a0->mUnk_00[a1]];
}

s32 func_ov003_020d52bc(struct Unkov003_020d52bc *a0) {
    s32 v1;

    v1 = a0->mUnk_24;
    switch (v1) {
        case 0:
            return 6;
        case 1:
            return 5;
        case 2:
            return 4;
        case 3:
            return 3;
        default:
            return 1;
    }
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];

UnkStruct_020d5304::UnkStruct_020d5304() {}
