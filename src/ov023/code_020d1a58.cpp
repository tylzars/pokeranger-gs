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

struct Unkov023_020da470_3 {
    /* 000 */ u8 pad_00[0x854];
    /* 854 */ s32 mUnk_854;
    /* 858 */ u8 pad_858[0x8];
    /* 860 */ s32 mUnk_860;
    /* 864 */ struct Unk020c15a8_11 *mUnk_864;
    /* 868 */ struct Unk020c15a8_11 *mUnk_868;
    /* 86c */ struct Unkov023_020d2220B *mUnk_86c;
    /* 870 */ u8 pad_870[0x260];
    /* ad0 */ s32 mUnk_ad0;
    /* ad4 */ s32 mUnk_ad4;
    /* ad8 */ s32 mUnk_ad8;
};

u8 data_ov023_020d8e58[8] = "main";
struct Unkov023_020d5c8c data_ov023_020d969c;
u8 data_ov023_020d9e04[1644];

s32 func_ov023_020d1a58(s32 *a0) {
    struct Unkov023_020d1a58Z **v1;

    v1 = (struct Unkov023_020d1a58Z **) func_ov023_020d12d8(*a0);
    if (v1) {
        (*v1)->mUnk_18(v1);
    }
    return 0;
}

s32 func_ov023_020d1a80(s32 *a0) {
    struct Unkov023_020d1a80Z **v1;

    v1 = (struct Unkov023_020d1a80Z **) func_ov023_020d12d8(*a0);
    if (v1) {
        (*v1)->mUnk_1c(v1);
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
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & ~0x10000000;
    }
    return 0;
}

s32 func_ov023_020d1afc(s32 *a0) {
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x10000000;
    }
    return 0;
}

s32 func_ov023_020d1b20(s32 *a0) {
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & ~0x8000000;
    }
    return 0;
}

s32 func_ov023_020d1b44(s32 *a0) {
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x8000000;
    }
    return 0;
}

s32 func_ov023_020d1b68(s32 *a0) {
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x4000000;
    }
    return 0;
}

s32 func_ov023_020d1b8c(struct Unkov023_020d1b8cZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov023_020d3f14Z *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov023_020d3f14Z *) func_ov023_020d12d8(a0->mUnk_00);
    if (v4 != 0) {
        func_ov023_020d3f14(v4, v1, v2, v3);
    }
    return 0;
}

s32 func_ov023_020d1bb8(struct Unkov023_020d1bb8Z *a0) {
    s16 v1;
    s16 v2;
    s16 v3;
    struct Unkov023_020d3f94Z *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov023_020d3f94Z *) func_ov023_020d12d8(a0->mUnk_00);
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
    struct Unkov023_020d1c5cZ **v1;

    v1 = (struct Unkov023_020d1c5cZ **) func_ov023_020d12d8(*a0);
    if (v1) {
        (*v1)->mUnk_40(v1);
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
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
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

struct Unk020126e4C_56 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_56 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_56 mUnk_58[1];
};

struct Unkov023_020d41e0_2 {
    /* 000 */ struct Unkov023_020d163cB *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x8];
    /* 020 */ struct Unk020126e4_56 mUnk_20;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x10];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0x28];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x2c];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x4];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0xc];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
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

struct Unkov023_020d163cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xc];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov023_020d1cc8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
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
    UnkStruct_020103f4 *v4;
    struct Unk020c15a8_11 *v5;
    struct Unk020126e4B_3 *v6;

    v5 = ((struct Unkov023_020da470_3 *) &data_ov023_020da470)->mUnk_868;
    v1.mUnk_00 = a0->mUnk_04 << 0xc;
    v1.mUnk_04 = a0->mUnk_08 << 0xc;
    v3 = a0->mUnk_0c;
    v7 = a0->mUnk_10;
    v4 = (UnkStruct_020103f4 *) func_ov023_020d12d8(a0->mUnk_00);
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
    v7 = (*(struct Unkov023_020da470_3 *) &data_ov023_020da470).mUnk_868;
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
    v3 = (*(struct Unkov023_020d1df0X *) &data_ov023_020da470).mUnk_868;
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
    v2 = (*(struct Unkov023_020da470_3 *) &data_ov023_020da470).mUnk_868;
    if (v2) {
        func_ov023_020d45a4((s32) v2, (s32) v1, (s32) v3);
    }
    return 0;
}

s32 func_ov023_020d1e60(s32 *a0) {
    s32 v1;
    struct Unkov023_020d45d8Y *v2;

    v1 = *a0;
    v2 = (*(struct Unkov023_020d1e60Z *) &data_ov023_020da470).mUnk_868;
    if (v2 == 0) {
        return -1;
    }
    return func_ov023_020d45d8(v2, v1);
}

s32 func_ov023_020d1e88(s32 a0) {
    s32 v1;

    v1 = func_02012dd0((struct Unk02012dd0Z *) (*(s32 *) ((u8 *) &data_ov023_020da470 + 0x868)), *(s32 *) ((u8 *) a0));
    if (v1 != 0) {
        *(s32 *) ((u8 *) v1 + 0x1d4) = 7;
    }
    return 0;
}

s32 func_ov023_020d1eb8(struct Unkov023_020d1330 *a0) {
    s32 v1;
    s32 v2;
    void *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = data_ov023_020d9e04;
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
    v3 = data_ov023_020d9e04;
    if (v3) {
        func_ov023_020d63bc((struct Unkov023_020d63bc *) v3, v1, v2);
    }
    return 0;
}

typedef s32 (*FN)(...);

s32 func_ov023_020d1f04(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) a0) << 0xc;
    v2 = *(s32 *) ((u8 *) a0 + 4) << 0xc;
    if ((s32) data_ov023_020d9488 != 0) {
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) data_ov023_020d9488) + 0x24))((s32) data_ov023_020d9488, v1, v2);
    }
    return 0;
}

struct Unkov023_020d1f38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5a7c_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d9488_3 {
    /* 000 */ struct Unkov023_020d1f38B_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x98];
    /* 0b0 */ u8 mUnk_b0[0xba];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c_7 mUnk_1dc;
    /* 1e8 */ u8 pad_1e8[0x154];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x3d8];
    /* 718 */ s32 mUnk_718;
    /* 71c */ u8 pad_71c[0x8];
    /* 724 */ s32 mUnk_724;
    /* 728 */ u16 mUnk_728;
    /* 72a */ u8 pad_72a[0x2];
    /* 72c */ s32 mUnk_72c;
    /* 730 */ s32 mUnk_730;
    /* 734 */ u8 pad_734[0x4];
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ struct Unkov023_020d70bcB *mUnk_740;
    /* 744 */ u8 pad_744[0x1d0];
    /* 914 */ s32 mUnk_914;
};

struct Unkov023_020d1f38B_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xc];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov023_020d1f38Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d1f38(struct Unkov023_020d1f38 *a0) {
    struct Unkov023_020d9488_3 *v1;
    s32 v2;
    s32 v3;
    struct Unkov023_020d1f38Z sp0;

    v1 = ((struct Unkov023_020d9488_3 *) &data_ov023_020d9488);
    v2 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_08;
    if (v1) {
        func_020139a0((struct Unk020139a0 *) v1->mUnk_b0, (struct Unk020139a0B *) &sp0, v3);
        v1->mUnk_33c = 4;
        ((UnkVirtuals *) v1)->func_v5(1, 0);
        v1->mUnk_14 = 0x1000;
    }
    return 0;
}

s32 func_ov023_020d1fa8(void) {
    return *(s32 *) ((u8 *) (*(struct Unkov023_020d9488_3 *) &data_ov023_020d9488)
                         .mUnk_00->mUnk_2c(((struct Unkov023_020d9488_3 *) &data_ov023_020d9488))) >>
           0xc;
}

s32 func_ov023_020d1fcc(void) {
    return *(s32 *) ((u8 *) (*(struct Unkov023_020d9488_3 *) &data_ov023_020d9488)
                         .mUnk_00->mUnk_2c(((struct Unkov023_020d9488_3 *) &data_ov023_020d9488)) +
                     4) >>
           0xc;
}

struct Unk02013730_72 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov023_020d8124B_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d8124_4 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov023_020d8124_4 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_72 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov023_020d8124B_4 mUnk_148;
};

struct Unkov023_020d10d0_4 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d5ed8_5 {
    /* 000 */ u8 pad_00[0x5c];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ u16 mUnk_68;
    /* 06a */ u16 mUnk_6a;
    /* 06c */ u8 pad_6c[0x14];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ u16 mUnk_8c;
    /* 08e */ u16 mUnk_8e;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u8 mUnk_98[0xc00];
    /* c98 */ u16 mUnk_c98;
    /* c9a */ u8 pad_c9a[0x2];
    /* c9c */ s32 mUnk_c9c;
};

struct Unkov023_020d08c0_4 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x1c0];
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ u8 pad_1e0[0x4];
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ u8 pad_1e8[0xc];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x148];
    /* 0340 */ s32 mUnk_340;
    /* 0344 */ u8 pad_344[0x614];
    /* 0958 */ struct Unkov023_020d10d0_4 mUnk_958;
    /* 0970 */ u8 pad_970[0x10];
    /* 0980 */ struct Unkov023_020d5ed8_5 mUnk_980;
    /* 1620 */ u8 mUnk_1620[0x4];
    /* 1624 */ struct Unkov023_020d8124_4 mUnk_1624;
    /* 17f8 */ u8 pad_17f8[0x4];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unk020a1e78 *mUnk_1800;
};

struct Unkov023_020d9470_4 {
    /* 0000 */ struct Unkov023_020d0314B *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ struct Unkov023_020d08c0_4 mUnk_14;
    /* 1818 */ s32 mUnk_1818;
    /* 181c */ s32 mUnk_181c;
    /* 1820 */ s32 mUnk_1820;
    /* 1824 */ u8 pad_1824[0x8];
    /* 182c */ s32 mUnk_182c;
    /* 1830 */ u8 mUnk_1830[0x18];
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ s32 mUnk_184c;
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 mUnk_1858;
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ u8 pad_1860[0x4];
    /* 1864 */ s32 mUnk_1864;
    /* 1868 */ s32 mUnk_1868;
    /* 186c */ s32 mUnk_186c;
    /* 1870 */ struct Unk020b617c *mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ u8 mUnk_1878[0x25c];
    /* 1ad4 */ s32 mUnk_1ad4;
    /* 1ad8 */ s32 mUnk_1ad8;
    /* 1adc */ u8 pad_1adc[0x4];
    /* 1ae0 */ s32 mUnk_1ae0[8];
    /* 1b00 */ s32 mUnk_1b00;
};

s32 func_ov023_020d1ff0(void) {
    u32 t0;
    s32 t1;

    t1 = 0;
    t0 = (*(struct Unkov023_020da470_3 *) &data_ov023_020da470).mUnk_854 | 0x10;
    (*(struct Unkov023_020da470_3 *) &data_ov023_020da470).mUnk_854 = t0;
    (*(struct Unkov023_020d9470_4 *) &data_ov023_020d9470).mUnk_14.mUnk_340 = t1;
    return 0;
}

s32 func_ov023_020d2018(void) {
    u32 t0;
    s32 t1;

    t1 = 4;
    t0 = (*(struct Unkov023_020da470_3 *) &data_ov023_020da470).mUnk_854 & ~0x10;
    (*(struct Unkov023_020da470_3 *) &data_ov023_020da470).mUnk_854 = t0;
    (*(struct Unkov023_020d9470_4 *) &data_ov023_020d9470).mUnk_14.mUnk_340 = t1;
    return 0;
}

s32 func_ov023_020d2044(s32 *a0) {
    (*(struct Unkov023_020d9470_4 *) &data_ov023_020d9470).mUnk_14.mUnk_18 = *a0;
    return 0;
}

s32 func_ov023_020d205c(s32 *a0) {
    func_02011544(&data_ov023_020d95d0, (u16) *a0);
    return 0;
}

s32 func_ov023_020d2080(void) {
    func_02011558(&data_ov023_020d95d0);
    return 0;
}

s32 func_ov023_020d2098(s32 *a0) {
    (*(struct Unkov023_020d9470_4 *) &data_ov023_020d9470).mUnk_14.mUnk_1f4 = *a0;
    return 0;
}

s32 func_ov023_020d20b0(struct Unkov023_020d20b0Z *a0) {
    func_ov023_020d71d8((struct Unkov023_020d7144Z *) data_ov023_020d9488, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov023_020d20cc(s32 a0) {
    func_ov023_020d7254((struct Unkov023_020d7254 *) data_ov023_020d9488);
    return 0;
}

struct Unkov023_020d9d70 data_ov023_020d9d70;

s32 func_ov023_020d20e4(s32 *a0) {
    data_ov023_020d9d70.mUnk_64 = *a0;
    return 0;
}

s32 func_ov023_020d20fc(void) {
    func_ov023_020d7280((struct Unkov023_020d7280_2 *) ((s32) data_ov023_020d9488));
    return 0;
}

s32 func_ov023_020d2114(void) {
    func_ov023_020d72f4((struct Unkov023_020d7254 *) data_ov023_020d9488);
    return 0;
}

s32 func_ov023_020d212c(s32 *a0) {
    (*(struct Unkov023_020d9488_3 *) &data_ov023_020d9488)
        .mUnk_00->mUnk_3c(((struct Unkov023_020d9488_3 *) &data_ov023_020d9488), (u16) *a0);
    return 0;
}

s32 func_ov023_020d215c(void) {
    (*(struct Unkov023_020d9488_3 *) &data_ov023_020d9488)
        .mUnk_00->mUnk_40(((struct Unkov023_020d9488_3 *) &data_ov023_020d9488));
    return 0;
}

s32 func_ov023_020d217c(void) {
    func_ov023_020d5c4c(&data_ov023_020d969c, 5, 0x10, 0x7fff);
    func_020266bc(&data_020b6468, 0x1e, -1);
    func_020266bc(&data_020b6468, 0x1f, -1);
    return 0;
}

s32 func_ov023_020d21c8(s32 a0) {
    func_ov023_020d5c8c(&data_ov023_020d969c);
    func_020266dc(&data_020b6468, 0x1e, -1);
    func_020266dc(&data_020b6468, 0x1f, -1);
    return 0;
}

s32 func_ov023_020d2204(void) {
    return *(s32 *) ((u8 *) ((u8 *) &data_ov023_020d9470) + 0x354) == 2;
}

s32 func_ov023_020d2220(s32 *a0) {
    s32 v1;
    struct Unkov023_020d2220Z *v2;

    v1 = *a0;
    v2 = (*(struct Unkov023_020d2220Y *) &data_ov023_020da470).mUnk_86c;
    if (v2) {
        v2->mUnk_18 = v1;
    }
    return 0;
}

s32 func_ov023_020d2240(s32 a0) {
    data_020b617c.func_020219e4(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov023_020d225c(s32 a0) {
    data_020b617c.func_02021b1c(*(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov023_020d2278(s32 a0) {
    data_020b617c.func_02021c30(*(s32 *) ((u8 *) a0));
    return 0;
}

void func_ov023_020d2294(s32 a0) {
    data_020b617c.func_02021c7c(*(s32 *) ((u8 *) a0));
}

s32 func_ov023_020d22ac(s32 a0) {
    data_020b617c.func_02021c40(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov023_020d22c8(s32 a0) {
    data_020b617c.func_02021c50(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov023_020d22e4(s32 a0) {
    data_020b617c.func_02021d6c(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov023_020d2300(s32 a0) {
    data_020b617c.func_0202208c(*(s32 *) ((u8 *) a0));
    return 0;
}

s32 func_ov023_020d231c(s32 a0) {
    data_020b617c.func_0202209c(*(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov023_020d2338(s32 a0) {
    data_020b617c.func_020220ac(*(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4));
    return 0;
}

s32 func_ov023_020d2354(s32 a0) {
    data_020b617c.func_020220cc(*(s32 *) ((u8 *) a0), 0x40);
    return 0;
}

s32 func_ov023_020d2374(s32 a0) {
    data_020b617c.func_020220ec(*(s32 *) ((u8 *) a0));
    return 0;
}

extern u8 data_ov023_020d8e44[];
extern u8 data_ov023_020d929c[];

Unkov023_020d2390::Unkov023_020d2390() {
    mUnk_00 = data_ov023_020d8e44;
    mUnk_04 = data_ov023_020d929c;
    mUnk_08 = 0;
    mUnk_24 = 0;
}

struct Unkov023_020d734c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov023_020d734cB_2 *mUnk_04;
    /* 08 */ u8 pad_08[0x14];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov023_020d23b8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov023_020d734c mUnk_04;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x4];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov023_020d734cB_2 {
    /* 000 */ u8 pad_00[0x1f0];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ u8 pad_1f4[0x148];
    /* 33c */ s32 mUnk_33c;
};

struct Unkov023_020d23b8B {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ struct Unkov023_020d734cB_2 mUnk_18;
    /* 0358 */ u8 pad_358[0x3dc];
    /* 0734 */ s32 mUnk_734;
    /* 0738 */ u8 pad_738[0x111c];
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ u8 pad_1858[0x1c];
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ u8 mUnk_1878[0x25c];
    /* 1ad4 */ s32 mUnk_1ad4;
};

extern u8 data_ov023_020d8e58[];

void func_ov023_020d23b8(struct Unkov023_020d23b8 *a0, struct Unkov023_020d23b8B *a1) {
    a1->mUnk_1874 = 0x7fff;
    ((UnkStruct_ov023_020d2390 *) &a0->mUnk_04)->func_ov023_020d734c((struct Unkov023_020d734cB *) &a1->mUnk_18);
    a0->mUnk_28 = 0;
    a0->mUnk_30 = 0x100;
    a0->mUnk_34 = 0;
    a1->mUnk_734 = a1->mUnk_1ad4;
    a1->mUnk_1854 = a1->mUnk_1854 | 0x10;
    func_ov023_020d7efc((struct Unkov023_020d7dfc *) a1->mUnk_1878, (s8 *) data_ov023_020d8e58);
}

struct Unkov023_020d2424Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ FN *mUnk_04;
};


void func_ov023_020d2424(struct Unkov023_020d2424Z *a0, s32 a1) {
    FN **v1;

    if (func_ov023_020d2464((struct Unkov023_020d2464Z *) a0, (struct Unkov023_020d2464Y *) a1) != 0) {
        return;
    }
    v1 = &a0->mUnk_04;
    ((UnkVirtuals *) v1)->func_v0(a1);
    func_ov023_020d7fc8((struct Unkov023_020d7fc8_3 *) (a1 + 0x1878));
}

void UnkStruct_ov023_020d2390::func_v4() {}

struct Unkov023_020d2464Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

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


// non-matching: size 0x188 vs 0x184, 21 words apart
s32 func_ov023_020d2464(struct Unkov023_020d2464Z *a0, struct Unkov023_020d2464Y *a1) {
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
        v2 = (struct Unkov023_020d2464X *) func_02012e2c((struct Unk020c15a8_4 *) a1->mUnk_1864, (s32 (*)()) 0x10000000);
        v3 = v2->mUnk_1e0 - a1->mUnk_1f8;
        if (a1->mUnk_1860 != 0) {
            v3 = -v3;
        }
        v4 = a1->mUnk_1ad0;
        if (v3 <= 0) {
            v4 = 0;
        }
        a1->mUnk_738 = v4;
        if (v3 <= a1->mUnk_1ad8) {
            a0->mUnk_28 = a0->mUnk_28 | 2;
            func_ov023_020d3d70((struct Unkov023_020d3d70Z *) v2);
            a0->mUnk_34++;
        } else {
            a0->mUnk_28 = a0->mUnk_28 & ~2;
            func_ov023_020d3de0((struct Unkov023_020d3d70_2 *) v2);
            a0->mUnk_34--;
        }
        ((UnkStruct_ov023_020d2390 *) a0)->func_ov023_020d25e8();
        if (func_ov023_020d5a7c((struct Unk020108b8_6 *) a1->mUnk_18, (struct Unkov023_020d5a7cY *) v2->mUnk_1dc) == 1) {
            func_ov023_020d5a44((struct Unkov023_020d3d70 *) v2, 2);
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
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0xe8);
            }
        } else {
            a0->mUnk_2c = 0;
        }
        v8 = a0->mUnk_30;
        if (v8 != ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021c70()) {
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021c40(v8);
        }
    }
    return 0;
}

void UnkStruct_ov023_020d2390::func_ov023_020d25e8() {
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

void UnkStruct_ov023_020d2390::func_v3() {}

UnkStruct_ov023_020d2644::UnkStruct_ov023_020d2644() {}

void UnkStruct_ov023_020d2644::func_v0(struct Unkov023_020d2654 *a1) {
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
