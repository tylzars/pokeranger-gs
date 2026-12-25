#include "ov023/code_020d4d3c.h"
#include "ov023/code_020d1a58.h"
#include "main/code_02010000.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_0200fbcc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d641c_ov023.h"
#include "unk_virtuals.h"

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov023_020d9118[];
extern u8 data_ov023_020d9184[];
extern u8 data_ov023_020d91b8[];

UnkStruct_020d4d58::UnkStruct_020d4d58() {}

struct Unkov023_020d5680B {
    /* 00 */ struct Unkov023_020d5680C *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov023_020d5098B {
    /* 000 */ u8 pad_00[0x9a0];
    /* 9a0 */ struct Unkov023_020d54e8C *mUnk_9a0;
    /* 9a4 */ u8 pad_9a4[0x1d0];
    /* b74 */ struct Unkov023_020d5098E *mUnk_b74;
    /* b78 */ u8 pad_b78[0x1d0];
    /* d48 */ struct Unkov023_020d54e8B *mUnk_d48;
    /* d4c */ u8 pad_d4c[0x4];
    /* d50 */ s32 mUnk_d50;
    /* d54 */ s32 mUnk_d54;
    /* d58 */ s32 mUnk_d58;
    /* d5c */ struct Unkov023_020d5098D *mUnk_d5c;
    /* d60 */ u8 pad_d60[0x4];
    /* d64 */ s32 mUnk_d64;
    /* d68 */ s32 mUnk_d68;
    /* d6c */ s32 mUnk_d6c;
    /* d70 */ s32 mUnk_d70;
};

struct Unkov023_020d5098 {
    /* 0000 */ struct Unkov023_020d5680 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ s32 mUnk_1d8;
    /* 01dc */ u8 pad_1dc[0x2c];
    /* 0208 */ s32 mUnk_208;
    /* 020c */ u8 pad_20c[0x130];
    /* 033c */ struct Unkov023_020d5680B mUnk_33c;
    /* 0510 */ u8 pad_510[0x1af0];
    /* 2000 */ struct Unkov023_020d5098B mUnk_2000;
};

struct Unkov023_020d5680C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d5098D {
    /* 00 */ struct Unkov023_020d5098F *mUnk_00;
    /* 04 */ u8 pad_04[0x40];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0xa4];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unkov023_020d5098E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d5098F {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_ov023_020d58a8(...);
s32 func_ov023_020d57e8(...);

// non-matching: size, frame: 100 bytes larger (0x160 vs 0xfc); 57 words differ (first +0x0)
void func_ov023_020d5098(struct Unkov023_020d5098 *a0, s32 a1) {
    s32 v1;
    struct Unkov023_020d5098D *v2;
    s32 v3;
    struct Unkov023_020d5098B *v4;
    struct Unkov023_020d5098D *v5;
    s32 v6;
    struct Unkov023_020d5098B *v7;
    struct Unkov023_020d5098D *v8;
    struct Unkov023_020d5680B *v9;
    u32 v10;
    struct Unkov023_020d5680B *v11;
    struct Unkov023_020d5098E **v12;

    v1 = a0->mUnk_1d4;
    switch (v1) {
        case 2:
            ((s32(*)(...)) func_ov023_020d54e8)(a0);
            v2 = a0->mUnk_2000.mUnk_d5c;
            v3 = v2->mUnk_44;
            v4 = &a0->mUnk_2000;
            v4->mUnk_d68 = *(s32 *) ((u8 *) ((UnkVirtuals *) v2)->func_v11()) + v3;
            v5 = v4->mUnk_d5c;
            v6 = v5->mUnk_48;
            v7 = &a0->mUnk_2000;
            v7->mUnk_d6c = *(s32 *) ((u8 *) ((UnkVirtuals *) v5)->func_v11() + 4) + v6;
            v8 = v7->mUnk_d5c;
            v7->mUnk_d70 = v8->mUnk_f4 + v8->mUnk_f8 + v8->mUnk_4c;
            break;
        default:
            v2 = a0->mUnk_2000.mUnk_d5c;
            v3 = v2->mUnk_44;
            v4 = &a0->mUnk_2000;
            v4->mUnk_d68 = *(s32 *) ((u8 *) ((UnkVirtuals *) v2)->func_v11()) + v3;
            v5 = v4->mUnk_d5c;
            v6 = v5->mUnk_48;
            v7 = &a0->mUnk_2000;
            s32 tV26 = v8->mUnk_f4;
            v7->mUnk_d6c = *(s32 *) ((u8 *) ((UnkVirtuals *) v5)->func_v11() + 4) + v6;
            v8 = v7->mUnk_d5c;
            v7->mUnk_d70 = tV26 + v8->mUnk_f8 + v8->mUnk_4c;
            break;
        case 7:
            ((s32(*)(...)) func_ov023_020d5680)(a0);
            break;
    }
    func_ov023_020d58a8(a0);
    ((s32(*)(...)) func_0201046c)(a0, a1);
    v9 = &a0->mUnk_33c;
    v10 = 0;
    for (; v10 < 0x16; v10++) {
        v11 = v9;
        ((UnkVirtuals *) v11)->func_v2(a1);
        v9++;
    }
    v12 = &a0->mUnk_2000.mUnk_b74;
    ((UnkVirtuals *) v12)->func_v2(a1);
    func_ov023_020d57e8(a0);
}

struct Unkov023_020d5194B {
    /* 00 */ struct Unkov023_020d5194D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x1cc];
};

struct Unkov023_020d5194 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x334];
    /* 033c */ struct Unkov023_020d5194B mUnk_33c;
    /* 0510 */ u8 pad_510[0x2664];
    /* 2b74 */ struct Unkov023_020d5194E *mUnk_2b74;
    /* 2b78 */ s32 mUnk_2b78;
};

struct Unkov023_020d5194D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov023_020d5194E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_ov023_020d5b84(...);

void func_ov023_020d5194(struct Unkov023_020d5194 *a0) {
    u32 v2;
    struct Unkov023_020d5194B *v3;
    struct Unkov023_020d5194E **v4;

    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
        func_ov023_020d5b84(a0);
    }
    struct Unkov023_020d5194B *v1 = &a0->mUnk_33c;
    v2 = 0;
    do {
        if ((u32) (v1->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v3 = v1;
            ((UnkVirtuals *) v3)->func_v3();
        }
        v2++;
        v1++;
    } while (v2 < 0x16);
    if ((u32) (a0->mUnk_2b78 << 0x1f) >> 0x1f == 0) {
        return;
    }
    v4 = &a0->mUnk_2b74;
    ((UnkVirtuals *) v4)->func_v3();
}

typedef s32 (*FN)(...);

// non-matching: size, frame: 24 bytes larger (0x2ec vs 0x2d4); 85 words differ (first +0x0)
void func_ov023_020d5214(s32 a0, s32 a1, s32 a2, u8 a3[]) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    *(s32 *) ((u8 *) a0 + 0x2d5c) = a1;
    *(s32 *) ((u8 *) a0 + 0x2d48) = a2;
    *(s32 *) ((u8 *) a0 + 0x204) = *(s32 *) ((u8 *) a3);
    *(s32 *) ((u8 *) a0 + 0x208) = *(s32 *) ((u8 *) a3 + 4);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x28))(a0, (s32) a3);
    *(s32 *) ((u8 *) a0 + 0x2d60) = 0;
    *(s32 *) ((u8 *) a0 + 0x1d8) = 0;
    *(s32 *) ((u8 *) a0 + 0x200) = 0;
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x2d48) + 0xc) >= 0) {
        *(s32 *) ((u8 *) a0 + 0x2d64) = 0x10000;
        v1 = 0x4000;
    } else {
        v1 = 0xc000;
        *(s32 *) ((u8 *) a0 + 0x2d64) = v1 - 0x1c000;
    }
    ((s32(*)(...)) func_02010668)(a0, *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x2d48)), 0);
    *(u16 *) ((u8 *) a0 + 0x16a) = v1;
    *(s32 *) ((u8 *) a0 + 0x16c) = *(s16 *) ((u8 *) ((u8 *) &data_0209cb44) + (*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 2));
    *(s32 *) ((u8 *) a0 + 0x170) =
        *(s16 *) ((u8 *) ((u8 *) &data_0209cb44) + ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1 << 1));
    *(s32 *) ((u8 *) a0 + 0x128) = 1;
    *(s32 *) ((u8 *) a0 + 0x130) = -0xff;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x14))(a0, 1, 0);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x18))(a0);
    *(s32 *) ((u8 *) a0 + 0x1d8) |= 2;
    v2 = 0;
    v3 = a0;
    *(s32 *) ((u8 *) a0 + 0x2d50) = v2;
    v4 = (s32) a0 + 0x33c;
    do {
        ((s32(*)(...)) func_02010668)(v4, *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x2d48)), 0);
        *(u16 *) ((u8 *) v3 + 0x4a6) = v1;
        v5 = v4;
        *(s32 *) ((u8 *) v3 + 0x4a8) =
            *(s16 *) ((u8 *) ((u8 *) &data_0209cb44) + (*(u16 *) ((u8 *) v3 + 0x4a6) >> 4 << 2));
        *(s32 *) ((u8 *) v3 + 0x4ac) =
            *(s16 *) ((u8 *) ((u8 *) &data_0209cb44) + (*(u16 *) ((u8 *) v3 + 0x4a6) >> 4 << 2) + 2);
        *(s32 *) ((u8 *) v3 + 0x464) = 1;
        *(s32 *) ((u8 *) v3 + 0x46c) = -0x100;
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v5) + 0x14))(v5, 2, 0);
        v6 = v4;
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v6) + 0x1c))(v6);
        v2++;
        v4 += 0x1d4;
        v3 += 0x1d4;
    } while (v2 < 0x16);
    ((s32(*)(...)) func_02010668)((s32) a0 + 0x2b74, *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x2d48)), 0);
    *(u16 *) ((u8 *) a0 + 0x2cde) = v1;
    *(s32 *) ((u8 *) a0 + 0x2ce0) =
        *(s16 *) ((u8 *) ((u8 *) &data_0209cb44) + (*(u16 *) ((u8 *) a0 + 0x2cde) >> 4 << 2));
    v7 = (s32) a0 + 0x2b74;
    *(s32 *) ((u8 *) a0 + 0x2ce4) =
        *(s16 *) ((u8 *) ((u8 *) &data_0209cb44) + ((*(u16 *) ((u8 *) a0 + 0x2cde) >> 4 << 1) + 1 << 1));
    *(s32 *) ((u8 *) a0 + 0x2c9c) = 1;
    *(s32 *) ((u8 *) a0 + 0x2ca4) = -0x100;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v7) + 0x14))(v7, 4, 0);
    v8 = (s32) a0 + 0x2b74;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v8) + 0x18))(v8);
    v9 = *(s32 *) ((u8 *) a0 + 0x2d5c);
    v10 = *(s32 *) ((u8 *) v9 + 0x44);
    *(s32 *) ((u8 *) a0 + 0x2d68) = *(s32 *) ((u8 *) ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v9) + 0x2c))(v9)) + v10;
    v11 = *(s32 *) ((u8 *) a0 + 0x2d5c);
    v12 = *(s32 *) ((u8 *) v11 + 0x48);
    *(s32 *) ((u8 *) a0 + 0x2d6c) =
        *(s32 *) ((u8 *) ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v11) + 0x2c))(v11) + 4) + v12;
    v13 = *(s32 *) ((u8 *) a0 + 0x2d5c);
    *(s32 *) ((u8 *) a0 + 0x2d70) =
        *(s32 *) ((u8 *) v13 + 0xf4) + *(s32 *) ((u8 *) v13 + 0xf8) + *(s32 *) ((u8 *) v13 + 0x4c);
    ((s32(*)(...)) func_ov023_020d58a8)(a0);
    *(s32 *) ((u8 *) a0 + 0x1d4) = 2;
}

// non-matching: size: 4 bytes larger (0x19c vs 0x198); 30 words differ
void func_ov023_020d54e8(struct Unkov023_020d54e8T *a0) {
    s32 v3;
    s32 i;
    s32 v5;

    a0->mUnk_2d5c->func_v11();
    a0->mUnk_2d5c->func_v11();
    v3 = 1;
    a0->mUnk_2d64 += a0->mUnk_2d48->mUnk_0c;
    v5 = a0->mUnk_2d64 >> 0xc;
    if (v5 < 0) {
        v5 = -v5;
    }
    a0->mUnk_2d50 = (v5 - 0x18) >> 4;
    if (a0->mUnk_2d48->mUnk_0c < 0) {
        v3 -= 2;
    }
    if (a0->mUnk_2d50 >= 0) {
        if ((u32) a0->mUnk_2d50 >= 0x16) {
            a0->mUnk_2d50 = 0x16;
            a0->mUnk_2d64 = v3 * 0x168000;
            a0->mUnk_1d4 = 1;
        } else {
            a0->mUnk_29a0.func_v6();
        }
        for (i = 0; i < a0->mUnk_2d50; i++) {
            a0->mUnk_33c[i].func_v6();
        }
    }
    if ((a0->mUnk_1d8 & 0x80000000) != 0) {
        return;
    }
    struct Unkov023_020d54e8S v9 = *a0->func_v11();
    a0->mUnk_2d54.mUnk_00 = v9.mUnk_00;
    a0->mUnk_2d54.mUnk_04 = v9.mUnk_04 + -(v3 << 0xf);
    if (v3 < 0) {
        if (a0->mUnk_2d54.mUnk_04 < ((struct Unkov023_020d54e8_108 *) data_ov023_020d9488)->mUnk_1e0) {
            a0->mUnk_1d8 |= 0x80000000;
        }
    } else {
        if (a0->mUnk_2d54.mUnk_04 > ((struct Unkov023_020d54e8_108 *) data_ov023_020d9488)->mUnk_1e0) {
            a0->mUnk_1d8 |= 0x80000000;
        }
    }
}

// non-matching: size: 4 bytes smaller (0x164 vs 0x168); 14 words differ
void func_ov023_020d5680(struct Unkov023_020d5680U *a0) {
    s32 i;

    a0->mUnk_208 += a0->mUnk_2d48->mUnk_0c;
    if (a0->mUnk_2d50 != 0) {
        for (i = 0; i < a0->mUnk_2d50; i++) {
            struct Unkov023_020d54e8S v9 = *a0->mUnk_33c[i].func_v11();
            if (v9.mUnk_04 > 0x170000 || v9.mUnk_04 < -0x70000) {
                a0->mUnk_33c[i].func_v7();
                a0->mUnk_2d50--;
            }
        }
    } else {
        a0->func_v7();
        a0->mUnk_2b74.func_v7();
        a0->mUnk_1d4 = 1;
    }
    a0->mUnk_2d54 = *a0->mUnk_33c[0].func_v11();
    if ((a0->mUnk_1d8 & 0x80000000) == 0) {
        return;
    }
    if (a0->mUnk_2d48->mUnk_0c < 0) {
        if (a0->mUnk_2d54.mUnk_04 < ((struct Unkov023_020d54e8_108 *) data_ov023_020d9488)->mUnk_1e0) {
            a0->mUnk_1d8 &= ~0x80000000;
        }
    } else {
        if (a0->mUnk_2d54.mUnk_04 > ((struct Unkov023_020d54e8_108 *) data_ov023_020d9488)->mUnk_1e0) {
            a0->mUnk_1d8 &= ~0x80000000;
        }
    }
}

struct Unk020114d4_20 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02010b3cE_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cD_5 {
    /* 00 */ struct Unk02010b3cE_4 mUnk_00;
};

struct Unk020139d8_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cD_5 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02011884_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 mUnk_50[0x30];
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

struct Unk02013d90_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc34c_5 {
    /* 000 */ u8 pad_00[0x128];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x8];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unk02052a1c_21 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_21 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_21 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_22 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_22 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_22 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_5 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_22 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_22 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_21 mUnk_1f8;
};

struct Unkov003_020f8770_5 {
    /* 000 */ struct Unkov003_020f8770B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f8770D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xf0];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ u8 pad_2cc[0x34];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 pad_304[0xc];
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x20];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unk020108b8_5 {
    /* 0000 */ struct Unk02010b3cB_2 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_5 mUnk_20;
    /* 00b0 */ struct Unk020139d8_5 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_21 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ struct Unk020114d4_20 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_22 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ struct Unkov003_020dc34c_5 mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770_5 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_21 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov023_020d5a7c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d9488 {
    /* 000 */ struct Unkov023_020d1f38B *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x98];
    /* 0b0 */ u8 mUnk_b0[0xba];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c_2 mUnk_1dc;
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

struct Unk02010b3cB_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ u8 pad_38[0x20];
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ u8 pad_5c[0x40];
    /* 09c */ s32 (*mUnk_9c)(...);
    /* 0a0 */ u8 pad_a0[0x20];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ u8 pad_d4[0x8];
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ u8 pad_e4[0x4];
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ u8 pad_f8[0x4];
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
};

struct Unkov023_020d57e8 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 mUnk_28;
};

struct Unk0204f75c {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

// non-matching: size: 36 bytes smaller (0x9c vs 0xc0); 20 words differ (first +0x4)
void func_ov023_020d57e8(struct Unk020108b8_5 *a0) {
    struct Unkov023_020d9488 *v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0204f75c *v3;
    s32 v4;
    struct Unk0204f75c *v5;
    s32 v6;
    struct Unk0204f75c *v7;
    s32 v8;
    struct Unk0204f75c *v9;
    s32 v10;
    struct Unk0204f75c *v11;
    s32 v12;

    v1 = ((struct Unkov023_020d9488 *) &data_ov023_020d9488);
    if (((s32) a0->mUnk_1d8.mUnk_00 & 0x80000000) != 0) {
        v2 = v1->mUnk_1dc.mUnk_04;
        v3 = *(struct Unk0204f75c **) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
        v4 = v2;
        a0->mUnk_1d8.mUnk_04.mUnk_00 = v3;
        v5 = v3;
        v6 = v2 + (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08);
        v7 = v3;
        v8 = v2;
    } else {
        v9 = (Unk0204f75c *) (a0->mUnk_2d54);
        v10 = a0->mUnk_2d58;
        v11 = v9;
        a0->mUnk_1d8.mUnk_04.mUnk_00 = v9;
        v12 = v10;
        v6 = v10 + (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08);
    }
    a0->mUnk_1d8.mUnk_04.mUnk_04 = v6;
    if (((s32(*)(...)) func_ov023_020d5a7c)(a0, &v1->mUnk_1dc) != 1) {
        return;
    }
    ((s32(*)(...)) func_ov023_020d6cc8)(v1, a0->mUnk_2d48->mUnk_28, a0->mUnk_2d4c);
}

struct Unkov023_020d58a8C {
    /* 00 */ struct Unkov023_020d58a8G *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov023_020d58a8 {
    /* 0000 */ struct Unkov023_020d58a8B *mUnk_00;
    /* 0004 */ u8 pad_04[0x200];
    /* 0204 */ s32 mUnk_204;
    /* 0208 */ s32 mUnk_208;
    /* 020c */ u8 pad_20c[0x130];
    /* 033c */ struct Unkov023_020d58a8C mUnk_33c;
    /* 0510 */ u8 pad_510[0x2490];
    /* 29a0 */ struct Unkov023_020d58a8H *mUnk_29a0;
    /* 29a4 */ u8 pad_29a4[0x1d0];
    /* 2b74 */ struct Unkov023_020d58a8I *mUnk_2b74;
    /* 2b78 */ u8 pad_2b78[0x1d0];
    /* 2d48 */ struct Unkov023_020d58a8F *mUnk_2d48;
    /* 2d4c */ u8 pad_2d4c[0x18];
    /* 2d64 */ s32 mUnk_2d64;
    /* 2d68 */ s32 mUnk_2d68;
    /* 2d6c */ s32 mUnk_2d6c;
    /* 2d70 */ s32 mUnk_2d70;
};

struct Unkov023_020d58a8B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov023_020d58a8F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov023_020d58a8G {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov023_020d58a8H {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov023_020d58a8I {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_ov023_020d58a8(struct Unkov023_020d58a8 *a0) {
    struct Unkov023_020d58a8 *v1;
    s32 v2;
    s32 v3;
    struct Unkov023_020d58a8 *v4;
    s32 v5;
    s32 v7;
    s32 v6;
    s32 v8;
    u32 v9;
    struct Unkov023_020d58a8C *v10;
    struct Unkov023_020d58a8C *v11;
    struct Unkov023_020d58a8H **v12;
    struct Unkov023_020d58a8I **v13;

    v1 = a0;
    v2 = a0->mUnk_2d70;
    v3 = v1->mUnk_204;
    v4 = v1;
    v5 = a0->mUnk_2d68;
    v6 = 1;
    v7 = a0->mUnk_2d6c + a0->mUnk_208 - 0x18000;
    if (a0->mUnk_2d48->mUnk_0c < 0) {
        v6 -= 2;
    }
    ((UnkVirtuals *) v4)->func_v8(v5 + v3, v7 + v4->mUnk_2d64, v2);
    v8 = v6 * 0x18000;
    v9 = 0;
    v10 = &v1->mUnk_33c;
    do {
        v11 = v10;
        ((UnkVirtuals *) v11)->func_v8(v5 + v3, v7 + v8, v2);
        v9++;
        v8 += v6 << 0x10;
        v10++;
    } while (v9 < 0x16);
    v12 = &v1->mUnk_29a0;
    ((UnkVirtuals *) v12)->func_v8(v5 + v3, v7 + v1->mUnk_2d64 - v6 * 0xe000, v2);
    v13 = &v1->mUnk_2b74;
    ((UnkVirtuals *) v13)->func_v8(v5 + v3, v7, v2);
}

s32 func_ov023_020d59b8(s32 a0) {
    func_020103f4((void **) (a0 + 0x2b74));
    ((s32(*)(...)) func_02095118)(a0 + 0x33c, 0x16, 0x1d4, func_020103f4);
    func_02010448((void **) a0);
    return a0;
}
