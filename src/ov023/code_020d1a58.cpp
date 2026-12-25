#include "ov023/code_020d1a58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d4068.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d70bc.h"
#include "ov023/code_020d7d58.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"

u8 data_ov023_020d8e58[8] = "main";

s32 func_ov023_020d1a58(s32 *a0) {
    CWaterActor *v1;

    v1 = (CWaterActor *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->func_v6();
    }
    return 0;
}

s32 func_ov023_020d1a80(s32 *a0) {
    CWaterActor *v1;

    v1 = (CWaterActor *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->func_v7();
    }
    return 0;
}

s32 func_ov023_020d1aa8(struct Unkov023_020d1aa8Z *a0) {
    u16 v1;
    void *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov023_020d12d8(a0->mUnk_00);
    if (v2 != 0) {
        func_02010968(v2, v1);
    }
    return 0;
}

s32 func_ov023_020d1ad8(s32 *a0) {
    CWaterActor *v1;

    v1 = (CWaterActor *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & ~0x10000000;
    }
    return 0;
}

s32 func_ov023_020d1afc(s32 *a0) {
    CWaterActor *v1;

    v1 = (CWaterActor *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x10000000;
    }
    return 0;
}

s32 func_ov023_020d1b20(s32 *a0) {
    CWaterActor *v1;

    v1 = (CWaterActor *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & ~0x8000000;
    }
    return 0;
}

s32 func_ov023_020d1b44(s32 *a0) {
    CWaterActor *v1;

    v1 = (CWaterActor *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x8000000;
    }
    return 0;
}

s32 func_ov023_020d1b68(s32 *a0) {
    CWaterActor *v1;

    v1 = (CWaterActor *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x4000000;
    }
    return 0;
}

s32 func_ov023_020d1b8c(struct Unkov023_020d1b8cZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CWaterEnemyObject *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (CWaterEnemyObject *) func_ov023_020d12d8(a0->mUnk_00);
    if (v4 != 0) {
        func_ov023_020d3f14(v4, v1, v2, v3);
    }
    return 0;
}

s32 func_ov023_020d1bb8(struct Unkov023_020d1bb8Z *a0) {
    s16 v1;
    s16 v2;
    s16 v3;
    CWaterEnemyObject *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (CWaterEnemyObject *) func_ov023_020d12d8(a0->mUnk_00);
    if (v4 != 0) {
        func_ov023_020d3f94(v4, v1, v2, v3);
    }
    return 0;
}

s32 func_ov023_020d1bfc(struct Unkov023_020d1bfcZ *a0) {
    s32 v1;
    struct Unkov023_020d1bfcY *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov023_020d1bfcY *) func_ov023_020d12d8(a0->mUnk_00);
    if (v2) {
        v2->mUnk_128 = 1;
        v2->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov023_020d1c24(struct Unkov023_020d1c24Z *a0) {
    u16 v1;
    struct Unkov023_020d1c24Y **v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov023_020d1c24Y **) func_ov023_020d12d8(a0->mUnk_00);
    if (v2) {
        (*v2)->mUnk_3c(v2, v1);
    }
    return 0;
}

s32 func_ov023_020d1c5c(s32 *a0) {
    CWaterActor *v1;

    v1 = (CWaterActor *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->func_v16();
    }
    return 0;
}

s32 func_ov023_020d1c84(struct Unkov023_020d1c84Z *a0) {
    s32 v1;
    struct Unkov023_020d1c84Y *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov023_020d1c84Y *) func_ov023_020d12d8(a0->mUnk_00);
    if (v2) {
        v2->mUnk_14 = v1;
    }
    return 0;
}

s32 func_ov023_020d1ca4(s32 *a0) {
    CWaterActor *v1;

    v1 = (CWaterActor *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x2000000;
    }
    return 0;
}

struct Unk020c15a8_11 {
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

struct Unkov023_020d1cc8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020126e4B_3 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
};

struct Unkov023_020d1d98 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

s32 func_ov023_020d1cc8(struct Unkov023_020d1cc8 *a0) {
    Unk020031ac v1;
    Unk020031ac v2;
    s32 v3;
    s32 v7;
    CActor *v4;
    struct Unk020c15a8_11 *v5;
    struct Unk020126e4B_3 *v6;

    v5 = (struct Unk020c15a8_11 *) data_ov023_020d9470.mUnk_1868;
    v1.mUnk_00 = a0->mUnk_04 << 0xc;
    v1.mUnk_04 = a0->mUnk_08 << 0xc;
    v3 = a0->mUnk_0c;
    v7 = a0->mUnk_10;
    v4 = (CActor *) func_ov023_020d12d8(a0->mUnk_00);
    if (v4 != NULL && v5 != NULL) {
        v4->func_v11();
        v6 = (struct Unk020126e4B_3 *) func_020126e4((struct Unk02012214 *) &v4->mUnk_20, 1);
        v2.mUnk_00 = 0;
        v2.mUnk_04 = 0;
        if (v6 != NULL) {
            v2.mUnk_00 = v6->mUnk_00 << 4;
            v2.mUnk_04 = v6->mUnk_02 << 4;
        }
        v1.mUnk_04 += v2.mUnk_04;
        return ((s32(*)(...)) func_ov023_020d41e0)(v5, v4, v2, v1, v3, v7);
    }
    return -1;
}

s32 func_ov023_020d1d98(struct Unkov023_020d1d98 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020c15a8_11 *v7;
    s32 v8;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v8 = a0->mUnk_0c >> 1 << 0xc;
    v4 = a0->mUnk_10;
    v5 = a0->mUnk_14;
    v6 = a0->mUnk_18;
    v7 = (struct Unk020c15a8_11 *) data_ov023_020d9470.mUnk_1868;
    if (v7) {
        func_ov023_020d449c((s32) v7, (s32) v1, (s32) v2, (s32) v3, (s32) v8, (s32) v4, (s32) v5, (s32) v6);
    }
    return 0;
}

s32 func_ov023_020d1df0(struct Unkov023_020d1df0Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov023_020d1df0Y b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    b0.mUnk_00 = a0->mUnk_08 << 0xc;
    b0.mUnk_04 = a0->mUnk_0c;
    v3 = (s32) data_ov023_020d9470.mUnk_1868;
    if (v3 != 0) {
        func_ov023_020d4574(v3, v1, v2, (struct Unkov023_020d4574Z *) (&b0));
    }
    return 0;
}

struct Unkov023_020d1e34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d1e34(struct Unkov023_020d1e34 *a0) {
    s32 v1;
    struct Unk020c15a8_11 *v2;
    s32 v3;

    v1 = a0->mUnk_00;
    v3 = a0->mUnk_04 << 0xc;
    v2 = (struct Unk020c15a8_11 *) data_ov023_020d9470.mUnk_1868;
    if (v2) {
        func_ov023_020d45a4((s32) v2, (s32) v1, (s32) v3);
    }
    return 0;
}

s32 func_ov023_020d1e60(s32 *a0) {
    s32 v1;
    struct Unkov023_020d45d8Y *v2;

    v1 = *a0;
    v2 = (struct Unkov023_020d45d8Y *) data_ov023_020d9470.mUnk_1868;
    if (v2 == 0) {
        return -1;
    }
    return func_ov023_020d45d8(v2, v1);
}

s32 func_ov023_020d1e88(s32 a0) {
    s32 v1;

    v1 = func_02012dd0((struct Unk02012dd0Z *) (data_ov023_020d9470.mUnk_1868), ((s32 *) a0)[0]);
    if (v1 != 0) {
        ((CWaterActor *) v1)->mUnk_1d4 = 7;
    }
    return 0;
}

s32 func_ov023_020d1eb8(struct Unkov023_020d1330 *a0) {
    s32 v1;
    s32 v2;
    void *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = (u8 *) &data_ov023_020d9470.mUnk_994;
    if (v3) {
        func_ov023_020d6160((struct Unkov023_020d6160 *) v3, v1, v2, 0);
    }
    return 0;
}

s32 func_ov023_020d1ee0(struct Unkov023_020d1330 *a0) {
    s32 v1;
    s32 v2;
    void *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = (u8 *) &data_ov023_020d9470.mUnk_994;
    if (v3) {
        func_ov023_020d63bc((struct Unkov023_020d63bc *) v3, v1, v2);
    }
    return 0;
}

typedef s32 (*FN)(...);

s32 func_ov023_020d1f04(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = ((s32 *) a0)[0] << 0xc;
    v2 = ((s32 *) a0)[1] << 0xc;
    s32 *v3 = (s32 *) &data_ov023_020d9470.mUnk_18;
    if ((s32) v3 != 0) {
        ((CActor *) v3)->func_v9(v1, v2);
    }
    return 0;
}

struct Unkov023_020d1f38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov023_020d1f38(struct Unkov023_020d1f38 *a0) {
    CWaterPlayer *v1;
    s32 v2;
    s32 v3;
    Unk020031ac sp0;

    v1 = &data_ov023_020d9470.mUnk_18;
    v2 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_08;
    if (v1) {
        func_020139a0((struct Unk020139a0 *) &v1->mUnk_b0, (struct Unk020139a0B *) &sp0, v3);
        v1->mUnk_33c = 4;
        v1->func_v5(1, 0);
        v1->mUnk_14 = 0x1000;
    }
    return 0;
}

s32 func_ov023_020d1fa8(void) {
    CWaterPlayer *v1 = &data_ov023_020d9470.mUnk_18;
    return v1->func_v11()->mUnk_00 >> 0xc;
}

s32 func_ov023_020d1fcc(void) {
    CWaterPlayer *v1 = &data_ov023_020d9470.mUnk_18;
    return v1->func_v11()->mUnk_04 >> 0xc;
}

s32 func_ov023_020d1ff0(void) {
    u32 t0;
    s32 t1;

    t1 = 0;
    t0 = data_ov023_020da470.mUnk_854 | 0x10;
    data_ov023_020da470.mUnk_854 = t0;
    data_ov023_020d9470.mUnk_18.mUnk_33c = t1;
    return 0;
}

s32 func_ov023_020d2018(void) {
    u32 t0;
    s32 t1;

    t1 = 4;
    t0 = data_ov023_020da470.mUnk_854 & ~0x10;
    data_ov023_020da470.mUnk_854 = t0;
    data_ov023_020d9470.mUnk_18.mUnk_33c = t1;
    return 0;
}

s32 func_ov023_020d2044(s32 *a0) {
    data_ov023_020d9470.mUnk_18.mUnk_14 = *a0;
    return 0;
}

s32 func_ov023_020d205c(s32 *a0) {
    func_02011544((struct Unk020114d4 *) &data_ov023_020d9470.mUnk_18.mUnk_148, (u16) *a0);
    return 0;
}

s32 func_ov023_020d2080(void) {
    func_02011558((struct Unk020114d4 *) &data_ov023_020d9470.mUnk_18.mUnk_148);
    return 0;
}

s32 func_ov023_020d2098(s32 *a0) {
    data_ov023_020d9470.mUnk_18.mUnk_1f0 = *a0;
    return 0;
}

s32 func_ov023_020d20b0(struct Unkov023_020d20b0Z *a0) {
    func_ov023_020d71d8((struct Unkov023_020d7144Z *) &data_ov023_020d9470.mUnk_18, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov023_020d20cc(s32 a0) {
    func_ov023_020d7254((struct Unkov023_020d7254 *) &data_ov023_020d9470.mUnk_18);
    return 0;
}

s32 func_ov023_020d20e4(s32 *a0) {
    ((struct Unkov023_020d9d70 *) ((u8 *) &data_ov023_020d9470.mUnk_18 + 0x8e8))->mUnk_64 = *a0;
    return 0;
}

s32 func_ov023_020d20fc(void) {
    func_ov023_020d7280((struct Unkov023_020d7280_2 *) ((s32) &data_ov023_020d9470.mUnk_18));
    return 0;
}

s32 func_ov023_020d2114(void) {
    func_ov023_020d72f4((struct Unkov023_020d7254 *) &data_ov023_020d9470.mUnk_18);
    return 0;
}

s32 func_ov023_020d212c(s32 *a0) {
    CWaterPlayer *v1 = &data_ov023_020d9470.mUnk_18;
    v1->func_v15((u16) *a0);
    return 0;
}

s32 func_ov023_020d215c(void) {
    CWaterPlayer *v1 = &data_ov023_020d9470.mUnk_18;
    v1->func_v16();
    return 0;
}

s32 func_ov023_020d217c(void) {
    func_ov023_020d5c4c((struct Unkov023_020d5c8c *) &data_ov023_020d9470.mUnk_18.mUnk_214, 5, 0x10, 0x7fff);
    data_020b6468.func_020266bc(0x1e, -1);
    data_020b6468.func_020266bc(0x1f, -1);
    return 0;
}

s32 func_ov023_020d21c8(s32 a0) {
    func_ov023_020d5c8c((struct Unkov023_020d5c8c *) &data_ov023_020d9470.mUnk_18.mUnk_214);
    data_020b6468.func_020266dc(0x1e, -1);
    data_020b6468.func_020266dc(0x1f, -1);
    return 0;
}

s32 func_ov023_020d2204(void) {
    return data_ov023_020d9470.mUnk_18.mUnk_33c == 2;
}

s32 func_ov023_020d2220(s32 *a0) {
    s32 v1;
    struct Unkov023_020d2220Z *v2;

    v1 = *a0;
    v2 = (struct Unkov023_020d2220Z *) data_ov023_020d9470.mUnk_186c;
    if (v2) {
        v2->mUnk_18 = v1;
    }
    return 0;
}

s32 func_ov023_020d2240(s32 a0) {
    data_020b617c.func_020219e4(((s32 *) a0)[0]);
    return 0;
}

s32 func_ov023_020d225c(s32 a0) {
    data_020b617c.func_02021b1c(((s32 *) a0)[0], ((s32 *) a0)[1]);
    return 0;
}

s32 func_ov023_020d2278(s32 a0) {
    data_020b617c.func_02021c30(((s32 *) a0)[0]);
    return 0;
}

void func_ov023_020d2294(s32 a0) {
    data_020b617c.func_02021c7c(((s32 *) a0)[0]);
}

s32 func_ov023_020d22ac(s32 a0) {
    data_020b617c.func_02021c40(((s32 *) a0)[0]);
    return 0;
}

s32 func_ov023_020d22c8(s32 a0) {
    data_020b617c.func_02021c50(((s32 *) a0)[0]);
    return 0;
}

s32 func_ov023_020d22e4(s32 a0) {
    data_020b617c.func_02021d6c(((s32 *) a0)[0]);
    return 0;
}

s32 func_ov023_020d2300(s32 a0) {
    data_020b617c.func_0202208c(((s32 *) a0)[0]);
    return 0;
}

s32 func_ov023_020d231c(s32 a0) {
    data_020b617c.func_0202209c(((s32 *) a0)[0], ((s32 *) a0)[1]);
    return 0;
}

s32 func_ov023_020d2338(s32 a0) {
    data_020b617c.func_020220ac(((s32 *) a0)[0], ((s32 *) a0)[1]);
    return 0;
}

s32 func_ov023_020d2354(s32 a0) {
    data_020b617c.func_020220cc(((s32 *) a0)[0], 0x40);
    return 0;
}

s32 func_ov023_020d2374(s32 a0) {
    data_020b617c.func_020220ec(((s32 *) a0)[0]);
    return 0;
}

CWaterNormalState::CWaterNormalState() {}

extern u8 data_ov023_020d8e58[];

void CWaterNormalState::func_v0(struct Unkov023_020d2654 *a1) {
    a1->mUnk_1874 = 0x7fff;
    mUnk_04.func_ov023_020d734c((struct Unkov023_020d734cB *) &a1->mUnk_18);
    mUnk_28 = 0;
    mUnk_30 = 0x100;
    mUnk_34 = 0;
    a1->mUnk_734 = a1->mUnk_1ad4;
    a1->mUnk_1854 = a1->mUnk_1854 | 0x10;
    func_ov023_020d7efc((struct Unkov023_020d7dfc *) a1->mUnk_1878, (s8 *) data_ov023_020d8e58);
}

void CWaterNormalState::func_v1(struct Unkov023_020d2654 *a1, s32 a2) {
    if (::func_ov023_020d2464(this, (struct Unkov023_020d2464Y *) a1) != 0) {
        return;
    }
    mUnk_04.func_v0((struct Unkov023_020d7374B *) a1);
    func_ov023_020d7fc8((struct Unkov023_020d7fc8_3 *) a1->mUnk_1878);
}

void CWaterNormalState::func_v4(struct Unkov023_020d2654 *a1) {}

struct Unkov023_020d2464Y {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ u8 mUnk_18[0x1e0];
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ s32 pad_1fc[335];
    /* 0738 */ s32 mUnk_738;
    /* 073c */ s32 pad_73c[2];
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ s32 mUnk_748;
    /* 074c */ s32 pad_74c[1090];
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 pad_1858[2];
    /* 1860 */ s32 mUnk_1860;
    /* 1864 */ s32 mUnk_1864;
    /* 1868 */ s32 pad_1868[154];
    /* 1ad0 */ s32 mUnk_1ad0;
    /* 1ad4 */ s32 pad_1ad4[1];
    /* 1ad8 */ s32 mUnk_1ad8;
};

struct Unkov023_020d2464X {
    /* 000 */ s32 pad_00[119];
    /* 1dc */ u8 mUnk_1dc[0x4];
    /* 1e0 */ s32 mUnk_1e0;
};

s32 func_ov023_020d2464(CWaterNormalState *a0, struct Unkov023_020d2464Y *a1) {
    s32 v1;
    struct Unkov023_020d2464X *v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = (a1->mUnk_1854 & 0x10) != 0;
    if (v1 == 1) {
        if (a1->mUnk_744 <= 0) {
            func_ov023_020d0eec((struct Unkov023_020d0eecZ *) a1);
            return 1;
        }
        v2 = (struct Unkov023_020d2464X *) func_02012e2c((struct Unk020c15a8_4 *) a1->mUnk_1864, (s32(*)()) 0x10000000);
        v3 = v2->mUnk_1e0 - a1->mUnk_1f8;
        v4 = a1->mUnk_1ad0;
        if (a1->mUnk_1860 != 0) {
            v3 = -v3;
        }
        if (v3 <= 0) {
            v4 = 0;
        }
        a1->mUnk_738 = v4;
        if (v3 <= a1->mUnk_1ad8) {
            a0->mUnk_28 = a0->mUnk_28 | 2;
            func_ov023_020d3d70((CWaterEnemyObject *) v2);
            a0->mUnk_34++;
        } else {
            a0->mUnk_28 = a0->mUnk_28 & ~2;
            func_ov023_020d3de0((CWaterEnemyObject *) v2);
            a0->mUnk_34--;
        }
        a0->func_ov023_020d25e8();
        if (func_ov023_020d5a7c((CWaterActor *) a1->mUnk_18, (struct Unkov023_020d5a7cY *) v2->mUnk_1dc) == 1) {
            func_ov023_020d5a44((CWaterEnemyObject *) v2, 2);
            func_ov023_020d0e9c((struct Unkov023_020d0e9cZ *) a1);
            return 1;
        }
        if (a1->mUnk_744 <= a1->mUnk_748 >> 2) {
            a0->mUnk_28 = a0->mUnk_28 | 4;
        }
        if ((a0->mUnk_28 & 0xc) != 0) {
            v7 = a0->mUnk_2c - 1;
            a0->mUnk_2c = v7;
            if (v7 < 0) {
                a0->mUnk_2c = 0x5a;
                data_020b617c.func_0202208c(0xe8);
            }
        } else {
            a0->mUnk_2c = 0;
        }
        v8 = a0->mUnk_30;
        if (v8 != data_020b617c.func_02021c70()) {
            data_020b617c.func_02021c40(v8);
        }
    }
    return 0;
}

void CWaterNormalState::func_ov023_020d25e8() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_34;
    if (v1 > 0xb4) {
        mUnk_34 = 0xb4;
    } else if (v1 < 0) {
        mUnk_34 = 0;
    }
    v2 = mUnk_34;
    v3 = v2 * 0x180 + (0xb4 - v2 << 8);
    mUnk_30 = v3 / 0xb4;
}

void CWaterNormalState::func_v3() {}

CWaterEventState::CWaterEventState() {}

void CWaterEventState::func_v0(struct Unkov023_020d2654 *a1) {
    struct Unkov023_020d5ed8 *v1;

    a1->mUnk_1874 = 0x7fff;
    if (a1->mUnk_185c == 0) {
        v1 = &a1->mUnk_994;
        if (v1) {
            func_ov023_020d5f00(v1);
            func_ov023_020d5f58(v1);
        }
        func_ov023_020d7ec0((struct Unkov023_020d7dfc *) a1->mUnk_1878);
    }
    func_ov023_020d7efc((struct Unkov023_020d7dfc *) a1->mUnk_1878, func_ov023_020d0e74((s32) a1));
}
