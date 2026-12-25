#include "ov003/code_020e91e8_ov003.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201f814.h"
#include "main/code_02020bd4.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "main/code_020652dc.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_020218b4.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_02028e3c.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020d3f24.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"

s32 func_ov003_020e91e8(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

s32 func_ov003_020e91fc(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_ov003_020e9210(void **a0) {
    *a0 = 0;
}

void func_ov003_020e921c(void **a0) {
    *a0 = data_ov003_021196f4;
}

s32 func_ov003_020e922c(s32 *a0, s32 a1) {
    return *a0 + (a1 << 4);
}

struct Unkov003_020e9238 {
    /* 00 */ struct Unkov003_020e9238B *mUnk_00;
    /* 04 */ u8 pad_04[0x50];
    /* 54 */ s32 mUnk_54;
};

struct Unkov003_020e9238B {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

extern u8 data_ov003_0211e658[];

void func_ov003_020e9238(struct Unkov003_020e9238 *a0) {
    a0->mUnk_54 = func_ov003_020e922c((s32 *) data_ov003_0211e658, ((UnkVirtuals *) a0)->func_v10());
}

s32 UnkStruct_0211b634::func_v10() {
    return 0;
}

struct Unkov003_020e926cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_020e926cY {
    /* 000 */ struct Unkov003_020e926cZ mUnk_00[789];
    /* c54 */ s32 mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 pad_c5c[3];
    /* c68 */ s32 mUnk_c68;
};

s32 func_ov003_020e9740(...);

struct Unkov003_020e926cY *func_ov003_020e926c(struct Unkov003_020e926cY *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov003_020e926cZ *v2;

    func_ov003_020e9740(a0);
    v1 = 0;
    do {
        v2 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 0xc1c) = 0;
        v1++;
        *(s32 *) ((u8 *) v2 + 0xc38) = 0;
    } while (v1 < 7);
    a0->mUnk_c54 = 0;
    a0->mUnk_c58 = 0;
    a0->mUnk_c68 = 0;
    return a0;
}

struct Unkov003_020e92f4W *func_ov003_020e92ac(struct Unkov003_020e92f4W *a0) {
    func_ov003_020e92f4(a0);
    func_ov003_020e9818(a0);
    return a0;
}

void func_ov003_020e92c8(struct Unkov003_020e92f4W *a0, struct Unkov003_020e9580B *a1) {
    func_ov003_020e92f4(a0);
    a0->mUnk_c68 = a1;
    a0->mUnk_c60 = 0;
    a0->mUnk_c64 = 0;
    func_ov003_020e9860(a0);
}

void func_ov003_020e92f4(struct Unkov003_020e92f4W *a0) {
    struct Unkov003_020e92f4X **v1;
    s32 v2;
    struct Unkov003_020e92f4Z **v3;
    struct Unkov003_020e92f4Y **v4;

    v1 = a0->mUnk_c54;
    if (v1) {
        (*v1)->mUnk_18(v1);
    }
    for (v2 = 0; v2 < 7; v2++) {
        v3 = a0->mUnk_c1c[v2];
        if (v3) {
            if (v3) {
                (*v3)->mUnk_04(v3);
            }
            a0->mUnk_c1c[v2] = 0;
        }
        v4 = a0->mUnk_c38[v2];
        if (v4) {
            if (v4) {
                (*v4)->mUnk_04(v4);
            }
            a0->mUnk_c38[v2] = 0;
        }
    }
    a0->mUnk_c54 = 0;
    a0->mUnk_c58 = 0;
    a0->mUnk_c5c = 0;
    func_ov003_020e9890(a0);
}

struct Unkov003_020e98b8B_8 {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ u8 mUnk_84[0x110];
};

struct Unkov003_020e93ac_8 {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unkov003_020e98b8C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e98b8B_8 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x9b0];
    /* c54 */ struct Unkov003_020e93acD **mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e93acC *mUnk_c68;
};

struct Unk020b61b0_28 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

struct Unkov003_020e93acC {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020e93acD {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 (*mUnk_28)(...);
};

s32 func_ov003_020e98b8(...);

s32 func_ov003_020e93ac(struct Unkov003_020e93ac_8 *a0, s32 a1) {
    struct Unkov003_020e93acD **v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020e93acD **v4;
    struct Unkov003_020e93acD **v5;
    s32 v6;

    v1 = a0->mUnk_c54;
    v2 = 0;
    if (v1) {
        v2 = (*v1)->mUnk_1c(v1, a1);
        v3 = a0->mUnk_c5c - a1;
        a0->mUnk_c5c = v3;
        if (v3 <= 0) {
            v4 = a0->mUnk_c54;
            (*v4)->mUnk_18(v4);
            v5 = a0->mUnk_c54;
            (*v5)->mUnk_0c(v5);
            a0->mUnk_c54 = 0;
            if (a0->mUnk_c68->mUnk_159 == 1) {
                a0->mUnk_c60 = 1;
                func_02022538((s32) ((struct Unk020b61b0_28 *) &data_020b61b0), (s32) 0, (s32) 5, (s32) 2);
            }
        }
    }
    if (a0->mUnk_c60 == 1 && func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_28 *) &data_020b61b0), 0) == 0) {
        func_020224f0(((struct Unk020b61b0_28 *) &data_020b61b0), 0, 5, 2);
        a0->mUnk_c60 = 0;
    }
    v6 = a0->mUnk_c64 == 1;
    func_ov003_020e98b8(a0, a1, v6);
    return v2;
}

void func_ov003_020e94a0(struct Unkov003_020e94a0 *a0) {
    struct Unkov003_020e9580 *v1;

    if (a0->mUnk_c64 == 1) {
        func_ov003_020e9924(a0);
    }
    v1 = a0->mUnk_c54;
    if (!v1) {
        return;
    }
    v1->mUnk_00->mUnk_20(v1);
}

struct Unkov003_020e94d4Z_2 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020e94d4Y_2 {
    /* 00 */ struct Unkov003_020e94d4Z_2 *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020e94d4X_2 {
    /* 000 */ s32 pad_00[775];
    /* c1c */ struct Unkov003_020e94d4Y_2 *mUnk_c1c[15];
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 pad_c5c[3];
    /* c68 */ s32 mUnk_c68;
};

extern struct Unkov003_020e94d4Z_2 data_ov003_0211b634;
extern struct Unkov003_020e94d4Z_2 data_ov003_0211b694;
struct Unkov003_020e94d4Y_2 *_Znwm(...);

struct Unkov003_020e94d4Y_2 *func_ov003_020e94d4(struct Unkov003_020e94d4X_2 *a0, s32 a1, s32 a2) {
    struct Unkov003_020e94d4Y_2 *v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov003_020e94d4Y_2 *v4;
    s32 v5;

    v1 = 0;
    if (a1 == 6) {
        v1 = _Znwm(0x58);
        if (v1) {
            v2 = 0;
            v1->mUnk_00[0] = &data_ov003_0211b634;
            v1->mUnk_0c = v2;
            do {
                *(s32 *) ((u8 *) (&v1->mUnk_00[v2]) + 0x14) = 0;
                v2++;
            } while (v2 < 0x10);
            v1->mUnk_00[0] = &data_ov003_0211b694;
        }
        v4 = v1;
        ((UnkVirtuals *) v4)->func_v2();
    }
    if (!v1) {
        return 0;
    }
    v1->mUnk_10 = a0->mUnk_c68;
    v1->mUnk_04 = a2;
    ((s32(*)(...)) func_ov003_020e9238)(v1);
    v5 = a0->mUnk_c58;
    a0->mUnk_c58 = v5 + 1;
    a0->mUnk_c1c[v5] = v1;
    return v1;
}

struct Unkov003_020e9580Z {
    /* 00 */ s32 mUnk_00[3];
};

typedef s32 (*FN)(...);
extern u8 data_ov003_02119764[];

// non-matching: size, frame: 4 bytes smaller (0x148 vs 0x14c); 43 words differ (first +0x0)
void func_ov003_020e9580(struct Unkov003_020e94a0 *a0, s32 a1) {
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
    s32 v11;
    s32 v12;
    s32 v13;
    u8 sp0[12];

    v1 = *(s32 *) ((u8 *) a0 + 0xc54);
    if (v1 != 0) {
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x18))(v1);
        v2 = *(s32 *) ((u8 *) a0 + 0xc54);
        if (v2 != *(s32 *) ((u8 *) a0 + ((s32) a1 << 2) + 0xc1c)) {
            ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 0xc))(v2);
            v3 = *(s32 *) ((u8 *) a0 + ((s32) a1 << 2) + 0xc1c);
            *(s32 *) ((u8 *) a0 + 0xc54) = v3;
            ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v3) + 8))(v3);
        }
    } else {
        v4 = *(s32 *) ((u8 *) a0 + ((s32) a1 << 2) + 0xc1c);
        *(s32 *) ((u8 *) a0 + 0xc54) = v4;
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v4) + 8))(v4);
    }
    v5 = *(s32 *) ((u8 *) a0 + 0xc54);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v5) + 0x14))(v5);
    v6 = *(s32 *) ((u8 *) a0 + 0xc68);
    v7 = *(s32 *) ((u8 *) a0 + 0xc54);
    v8 = *(s32 *) ((u8 *) v7 + 0x54);
    if (*(u8 *) ((u8 *) v6 + 0x159) == 1) {
        v9 = *(s32 *) ((u8 *) v7 + 4);
        v10 = *(s32 *) ((u8 *) a0 + 0xc68);
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v10) + 0x1c))(
            v10, (s8) (((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v6) + 0x18))(v6) -v9) & 0xff);
        v11 = *(s32 *) ((u8 *) a0 + 0xc68);
        v12 = *(s32 *) ((u8 *) ((u8 *) &data_020bd31c));
        ((s32(*)(...)) func_0205a38c)(
            v12, ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v11) + 0x18))(v11, (s32) ((u8 *) &data_020bd31c)));
    }
    *(s32 *) ((u8 *) a0 + 0xc5c) = (s16) * (u8 *) ((u8 *) v8 + 0xc) * 0x3c;
    v13 = (s32) sp0;
    *(struct Unkov003_020e9580Z *) ((u8 *) v13) = *(struct Unkov003_020e9580Z *) ((u8 *) data_ov003_02119764);
    *(s32 *) ((u8 *) a0 + 0xc5c) =
        *(s32 *) ((u8 *) a0 + 0xc5c) *
            *(s32 *) ((u8 *) v13 + (*(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xc68) + 0x16) << 2)) >>
        0xc;
}

void func_ov003_020e96cc(struct Unkov003_020e94a0 *a0) {
    struct Unkov003_020e9580 *v1;
    struct Unkov003_020e9580 *v2;

    a0->mUnk_c60 = 0;
    if (!a0->mUnk_c54) {
        return;
    }
    a0->mUnk_c5c = 0;
    v1 = a0->mUnk_c54;
    v1->mUnk_00->mUnk_18(v1);
    v2 = a0->mUnk_c54;
    v2->mUnk_00->mUnk_0c(v2);
    a0->mUnk_c54 = 0;
}

s32 UnkStruct_020dcb58::func_ov003_020e9718() {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) mUnk_c54;
    if (v1 == 0) {
        return 0;
    }
    return (*v1)->mUnk_28(v1);
}

UnkStruct_0211b634::~UnkStruct_0211b634() {}

struct Unkov003_020e926c_4 {
    /* 000 */ u8 mUnk_00[0xf4];
    /* 0f4 */ struct Unk020a1e78_26 *mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ u8 pad_108[0x8];
    /* 110 */ u8 mUnk_110[0xb0c];
    /* c1c */ s32 mUnk_c1c;
    /* c20 */ u8 pad_c20[0x4];
    /* c24 */ s32 mUnk_c24;
    /* c28 */ u8 pad_c28[0x2c];
    /* c54 */ s32 mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ u8 pad_c5c[0xc];
    /* c68 */ s32 mUnk_c68;
};

struct Unk020a1e78_26 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov003_020e926c_4 *func_ov003_020e9740(struct Unkov003_020e926c_4 *a0) {
    ((s32(*)(...)) func_02094fd8)(a0, 2, 0x78, func_0200ab40, func_0200ab6c);
    a0->mUnk_f4 = ((struct Unk020a1e78_26 *) &data_020a29bc);
    a0->mUnk_f8 = 0;
    a0->mUnk_fc = 0;
    a0->mUnk_100 = 0;
    a0->mUnk_104 = 0;
    ((s32(*)(...)) func_02094fd8)(a0->mUnk_110, 7, 0x194, func_ov003_020e97c8, func_ov003_020e97f0);
    a0->mUnk_c1c = 0;
    a0->mUnk_c24 = 0;
    return a0;
}

struct Unkov003_020e97c8 *func_ov003_020e97c8(struct Unkov003_020e97c8 *a0) {
    func_0200ab40(a0->mUnk_0c);
    func_0200b248(&a0->mUnk_84);
    func_0200b248(&a0->mUnk_10c);
    return a0;
}

struct Unkov003_020e97c8 *func_ov003_020e97f0(struct Unkov003_020e97c8 *a0) {
    func_0200b294(&a0->mUnk_10c);
    func_0200b294(&a0->mUnk_84);
    func_0200ab6c((s32) a0->mUnk_0c);
    return a0;
}

struct Unkov003_020e92f4W *func_ov003_020e9818(struct Unkov003_020e92f4W *a0) {
    func_02095118(a0->mUnk_110, 7, 0x194, (s32(*)(...)) func_ov003_020e97f0);
    func_02012764((struct Unk02012764Z **) a0->mUnk_f4);
    func_02095118(a0->mUnk_00, 2, 0x78, (s32(*)(...)) func_0200ab6c);
    return a0;
}

struct Unkov003_020e92ac_3 {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unkov003_020e9890B *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0xb10];
    /* c1c */ struct Unkov003_020e92f4D **mUnk_c1c[2];
    /* c24 */ s32 mUnk_c24;
    /* c28 */ u8 pad_c28[0x10];
    /* c38 */ struct Unkov003_020e92f4E **mUnk_c38[7];
    /* c54 */ struct Unkov003_020e92f4F **mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ s32 mUnk_c68;
};

struct Unkov003_020e9890B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_ov003_020e9860(struct Unkov003_020e92ac_3 *a0) {
    struct Unkov003_020e9890B **v1;

    ((s32(*)(...)) func_ov003_020e9890)(a0);
    v1 = &a0->mUnk_f4;
    ((UnkVirtuals *) v1)->func_v3(0x10);
    a0->mUnk_108 = 0;
    a0->mUnk_f0 = 0;
}

void func_ov003_020e9890(struct Unkov003_020e92ac_3 *a0) {
    struct Unkov003_020e9890B **v1;

    v1 = &a0->mUnk_f4;
    ((UnkVirtuals *) v1)->func_v4();
    a0->mUnk_c1c[0] = 0;
    a0->mUnk_c24 = 0;
}

struct Unkov003_020e98b8C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void func_ov003_020e98b8(struct Unkov003_020e93ac_8 *a0, s32 a1, s32 a2) {
    struct Unkov003_020e98b8C **v1;
    s32 v2;
    struct Unkov003_020e98b8B_8 *v3;

    if (a0->mUnk_f0 != 0) {
        ((s32(*)(...)) func_ov003_020e9920)(a0);
        return;
    }
    if (a2 != 0) {
        return;
    }
    v1 = &a0->mUnk_f4;
    ((UnkVirtuals *) v1)->func_v6(a1);
    v2 = 0;
    if (a0->mUnk_108 <= 0) {
        return;
    }
    v3 = &a0->mUnk_110;
    do {
        ((s32(*)(...)) func_0200b2c0)(v3->mUnk_84);
        v2++;
        v3++;
    } while (v2 < a0->mUnk_108);
}

void func_ov003_020e9920(void) {}

struct Unk0200b95c_18 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020e9924B_16 {
    /* 000 */ u8 pad_00[0x84];
    /* 084 */ struct Unk0200b95c_18 mUnk_84;
    /* 10c */ u8 pad_10c[0x88];
};

struct Unkov003_020e94a0_16 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B_16 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unk020aa7d4_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unkov003_0211e65c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e9924C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_020e9924Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov003_0211e65c data_ov003_0211e65c[];

// non-matching: regs, sched: 8 words differ (first +0x14)
void func_ov003_020e9924(struct Unkov003_020e94a0_16 *a0) {
    struct Unk020aa7d4_6 *ga7d4 = ((struct Unk020aa7d4_6 *) &data_020aa7d4);
    struct Unkov003_020e9924Z *v4;
    s32 v2;
    struct Unkov003_020e9924B_16 *v3;
    struct Unkov003_020e9924C **v1;
    struct Unkov003_020e9924Z sp0;

    v1 = &a0->mUnk_f4;
    ((UnkVirtuals *) v1)->func_v7();
    v2 = 0;
    if (a0->mUnk_108 <= 0) {
        return;
    }
    v3 = &a0->mUnk_110;
    v4 = &sp0;
    do {
        sp0.mUnk_00 = data_ov003_0211e65c[v2].mUnk_00 - 0x30000;
        sp0.mUnk_04 = data_ov003_0211e65c[v2].mUnk_04 - 0x30000;
        ((s32(*)(...)) func_0200b95c)(&v3->mUnk_84, *(volatile s32 *) 0x4000000 & 0x300010, ga7d4, v4);
        v2++;
        v3++;
    } while (v2 < a0->mUnk_108);
}

void UnkStruct_0211b694::func_v2() {}

void UnkStruct_0211b694::func_v3() {}

s32 UnkStruct_0211b694::func_v7() {
    struct Unkov003_020e99d0Z *v1;
    void *v2;
    u8 b0[8];

    func_02012f04((struct Unk02012f04 *) b0, data_ov003_0211e22c);
    v1 = (struct Unkov003_020e99d0Z *) func_02012f54((struct Unk02012f04 *) b0);
    if (v1) {
        v2 = b0;
        do {
            if (v1->mUnk_04_0) {
                v1->mUnk_4000 = v1->mUnk_4000 | 1;
            }
            v1 = (struct Unkov003_020e99d0Z *) func_02012f54((struct Unk02012f04 *) v2);
        } while (v1);
    }
    return 1;
}

void UnkStruct_0211b694::func_v8() {}

struct Unkov002_0210b5bc_49 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_50 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_50 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_50 *mUnk_0c;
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

struct Unk02013730_67 {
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

struct Unk02057ec8C_50 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_50 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_67 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_50 mUnk_148;
};

struct Unk02057ec8F_50 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_50 *mUnk_0c;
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

struct Unk02057ec8D_50 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_67 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_50 mUnk_148;
};

struct Unkov003_020e3874F_49 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_49 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_50 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_50 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_50 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_67 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_50 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_67 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_59 {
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

struct Unk02056300_50 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_50 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_50 {
    /* 000 */ struct Unkov002_020ec5d8_50 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_49 *mUnk_108;
    /* 10c */ struct Unk020b617c_49 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_49 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_50 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_50 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_50 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_49 *mUnk_08;
    /* 0c */ struct Unk020b617c_49 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_54 mUnk_58[1];
};

struct Unk02013d90_59 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_67 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_67 {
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
    /* 088 */ struct Unk02052a1c_67 mUnk_88;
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

struct Unkov003_020f1e6c_62 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_62 {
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
    /* 07c */ struct Unkov003_020f1e6c_62 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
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

struct Unk0204f2c4_62 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_62 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_67 mUnk_1f8;
};

struct Unk020b617c_49 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_54 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_50 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_59 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_59 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_62 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_50 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_50 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_49 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_50 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_50 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_49 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_50 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_50 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_49 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unk020b6468_14 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

void func_ov003_020e9a40(void) {
    func_02025e2c(&data_020b6468, 0xf0, func_02023648(&data_020b6468, 0xf0), -2);
    data_020b617c.func_0202208c(0x183);
}

s32 UnkStruct_0211b694::func_v4() {
    return 0;
}

struct Unkov003_0211e22c_18 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unkov003_020e9a88Z {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 pad_08[4094];
    /* 4000 */ s32 mUnk_4000;
};

void func_ov003_020e9a88(void) {
    struct Unkov003_020e9a88Z *v1;
    void *v2;
    u8 sp0[8];

    ((s32(*)(...)) func_02012f04)(sp0, (*(struct Unkov003_0211e22c_18 **) &data_ov003_0211e22c));
    v1 = ((struct Unkov003_020e9a88Z * (*) (...)) func_02012f54)(sp0);
    if (v1) {
        v2 = sp0;
        do {
            if ((u32) (v1->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v1->mUnk_4000 = v1->mUnk_4000 & ~1;
            }
            v1 = ((struct Unkov003_020e9a88Z * (*) (...)) func_02012f54)(v2);
        } while (v1);
    }
    func_020266dc((UnkStruct_020287f4 *) ((struct Unk020b6468_14 *) &data_020b6468), 0xf0, -1);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_49 *) &data_020b617c))->func_020220ac(0x183, 0xb4);
}

s32 UnkStruct_0211b694::func_v9() {
    return 0;
}

s32 func_ov003_020e9b24(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

s32 UnkStruct_0211b694::func_v10() {
    return 6;
}

void func_ov003_020e9b40(void) {}

struct Unkov003_0211e230_33 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov002_02117438_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

struct Unk02042074_5 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
};

struct Unkov003_0211e224_28 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_33 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

struct Unkov003_020e9b44Z {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

s32 func_ov003_020e9b44(s32 a0, s32 a1) {
    struct Unkov002_02117438_16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    struct Unk02042074_5 *v6;
    s32 v7;
    s32 v8;

    v1 = (struct Unkov002_02117438_16 *) func_0205f25c((void *) ((u8 *) &data_020bd37c), a0);
    v2 = v1->mUnk_32;
    if (!(struct Unkov003_0211e230_33 *) func_ov003_020d40cc(
            (UnkStruct_ov003_0211aa30 *) (*(struct Unkov003_0211e224_28 *) &data_ov003_0211e224).mUnk_00) &&
        v2 == 0x11) {
        v2 = 3;
    }
    v3 = v1->mUnk_33;
    if (a1 != 0) {
        v3 = a1;
    }
    v4 = v3 + ((struct Unkov003_020e9b44Z * (*) (...)) func_02041f5c)(((u8 *) &data_020b7c78), a0)->mUnk_4e * 0xa;
    v5 = 0;
    if (func_0202272c((struct Unk0202272c *) ((u8 *) &data_020b7ca4)) > 0) {
        do {
            v6 = (struct Unk02042074_5 *) func_02042074((void *) ((u8 *) &data_020b7ca4), v5);
            v7 = v6->mUnk_06;
            if (v2 == v7) {
                v8 = v6->mUnk_07;
                if (v4 == v8) {
                    return v5;
                }
            }
            v5++;
        } while (func_0202272c((struct Unk0202272c *) ((u8 *) &data_020b7ca4)) > v5);
    }
    return 0;
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
s32 func_ov003_020f8a2c(...);

Unkov003_020ea56cV::Unkov003_020ea56cV() {
    mUnk_06 = 0;
    mUnk_f4 = 0;
    mUnk_2c = 0;
    mUnk_f0 = 0;
}

Unkov003_020ea56cV::~Unkov003_020ea56cV() {
    func_ov003_020e9ebc(this);
}

void func_ov003_020e9e30(struct Unkov003_020ea56cV *a0, s32 a1, UnkStruct_02052d68 *a2) {
    func_ov003_020e9ebc(a0);
    a0->mUnk_06 = 0;
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_4b4, 0xa);
    a0->mUnk_4ec = a1;
    a0->mUnk_2e0.mUnk_128 = 1;
    a0->mUnk_2e0.mUnk_130 = 0x849;
    a0->mUnk_f4 = a2;
    func_02052e78((struct Unk02052e78X *) a2, 0x10, (u8 *) &a0->mUnk_4b4);
    a0->mUnk_2c = 0;
    func_02065940((struct Unk02065940 *) a0->mUnk_30, a0->mUnk_54, 0x20);
    a0->mUnk_2dc = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_15 = 0;
    a0->mUnk_26 = 0;
}
