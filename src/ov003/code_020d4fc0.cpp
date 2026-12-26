#include "ov003/code_020d4fc0.h"
#include "main/code_02010000.h"
#include "ov003/code_020d4908_ov003.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02012fe8.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_02105c30.h"
#include "registers.h"

s32 data_ov003_0211abac[31] = {0,   1,   3, 3, 2, 3, 4, 1, 2, 3, 4, 5, 6,   7, 8, 9,
                               0xa, 0xa, 1, 3, 5, 3, 1, 2, 3, 1, 3, 1, 0xa, 1, 1};

typedef s32 (*FN)(...);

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

struct Unkov003_020d4f24 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ u16 mUnk_2c;
};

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
        if (data_020bd32c.func_0205dac4(e->mUnk_00) != 6) {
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

UnkStruct_020d5304::UnkStruct_020d5304() {}
