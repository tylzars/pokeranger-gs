#include "ov003/code_020e6dfc.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_02051c24.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020e6140.h"
#include "unk_virtuals.h"

s32 UnkStruct_020dcfc4::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_10;
    *(volatile s32 *) 0x4000470 = mUnk_0c >> 0xc;
    *(volatile s32 *) 0x4000470 = v1 >> 0xc;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    *(volatile s32 *) 0x400046c = 0x1000;
    *(volatile s32 *) 0x400046c = 0x800;
    *(volatile s32 *) 0x400046c = 0x1000;
    return 3;
}

void UnkStruct_020dcfc4::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 v4;
    s32 (***v6)(...);
    s32 v5;
    s32 (***v1)(...);
    s32 v3;
    s32 v2;

    *(volatile s32 *) 0x40004a8 = 0x40000000;
    *(volatile s32 *) 0x40004a4 = 0x1f1f00c0;
    v1 = a1;
    v2 = mUnk_1c >> 4 << 1;
    G3_RotZ(data_0209cb44[v2], data_0209cb44[v2 + 1]);
    v3 = 0;
    v4 = data_0209df44.mUnk_c0;
    v5 = data_0209df44.mUnk_c2;
    do {
        *(volatile s32 *) 0x4000500 = 0;
        *(volatile s32 *) 0x4000480 = 0x7fff;
        *(volatile s32 *) 0x400048c = 0;
        *(volatile s32 *) 0x400048c = 1;
        *(volatile s32 *) 0x4000480 = 0x3ff;
        *(volatile s32 *) 0x4000494 = 0x60018;
        *(volatile s32 *) 0x4000494 = -0x5ffe8;
        *(volatile s32 *) 0x4000504 = 0;
        G3_RotZ(v4, v5);
        v3++;
    } while (v3 < 3);
    *(volatile s32 *) 0x4000448 = 0;
    v6 = v1;
    if (!v6) {
        return;
    }
    (*(*v6))(v6);
}

struct Unkov003_020e6c58_14 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020e6f5c_14 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020e6fc4B *mUnk_10;
    /* 014 */ u8 pad_14[0x124];
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2c];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x1];
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 pad_17a[0x6a];
    /* 1e4 */ struct Unkov003_020e6c58_14 mUnk_1e4;
};

struct Unk02010668_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_18 *mUnk_2c;
};

struct Unkov003_020e6fc4B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020e6f5c(struct Unkov003_020e6f5c_14 *a0, struct Unk02010668_18 *a1) {
    struct Unkov003_020e6fc4B **v1;

    func_02010668(&a0->mUnk_10, a1, 0);
    v1 = &a0->mUnk_10;
    ((UnkVirtuals *) v1)->func_v5(2, 1);
    a0->mUnk_138 = 1;
    a0->mUnk_140 = 0x801;
}

void func_ov003_020e6f9c(struct Unkov003_020e6f5c *a0, s32 a1) {
    a0->mUnk_0c = a1;
    a0->mUnk_179 = a1;
}

void func_ov003_020e6fa8(struct Unkov003_020e6f5c *a0, s32 a1, s32 a2) {
    a0->mUnk_04 = a1;
    a0->mUnk_08 = a2;
}

struct Unkov003_020e6fb0_9 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e6fb0C *mUnk_10;
};

struct Unkov003_020e6fb0C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov003_020e6fb0(struct Unkov003_020e6fb0_9 *a0, s32 a1) {
    struct Unkov003_020e6fb0C **v1;

    v1 = &a0->mUnk_10;
    ((UnkVirtuals *) v1)->func_v2(a1);
}

struct Unkov003_0211e230_27 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_0211e224_22 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_27 *mUnk_0c;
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

void func_ov003_020e6fc4(struct Unkov003_020e6f5c_14 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e6fc4B **v3;
    struct Unkov003_020e6fc4B **v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_00;
    a0->mUnk_170 = v1;
    a0->mUnk_174 = v1;
    v2 = a1;
    a0->mUnk_1e4.mUnk_14 = a0->mUnk_00;
    if (!(struct Unkov003_0211e230_27 *) func_ov003_020d40cc(
            (UnkStruct_ov003_0211aa30 *) (*(struct Unkov003_0211e224_22 *) &data_ov003_0211e224).mUnk_00)) {
        v2 = 0;
    }
    switch (v2) {
        case 0:
            v3 = &a0->mUnk_10;
            ((UnkVirtuals *) v3)->func_v9(a0->mUnk_04, a0->mUnk_08);
            v4 = &a0->mUnk_10;
            ((UnkVirtuals *) v4)->func_v3();
            break;
        case 1:
            v5 = a0->mUnk_08;
            a0->mUnk_1e4.mUnk_0c = a0->mUnk_04;
            a0->mUnk_1e4.mUnk_10 = v5;
            func_ov003_020e6c58((struct Unkov003_020e6c58 *) &a0->mUnk_1e4, v2);
            break;
        case 2:
            v6 = a0->mUnk_08;
            a0->mUnk_1e4.mUnk_0c = a0->mUnk_04;
            a0->mUnk_1e4.mUnk_10 = v6;
            func_ov003_020e6c58((struct Unkov003_020e6c58 *) &a0->mUnk_1e4, v2);
            break;
        case 3:
            v7 = a0->mUnk_08;
            a0->mUnk_1e4.mUnk_0c = a0->mUnk_04;
            a0->mUnk_1e4.mUnk_10 = v7;
            func_ov003_020e6c58((struct Unkov003_020e6c58 *) &a0->mUnk_1e4, v2);
            break;
    }
}

s32 func_ov003_020e7094(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

s32 func_ov003_020e70a8(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

s32 func_ov003_020e70bc(struct Unkov003_020e70bcZ a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0.mUnk_04;
    v2 = a0.mUnk_00;
    v3 = a0.mUnk_08 - v2;
    v4 = a0.mUnk_14 - v1;
    v5 = 0;
    v6 = a0.mUnk_0c - v1;
    v7 = a0.mUnk_10 - v2;
    if ((s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v6 * v7 + 0x800) >> 12) <= 0) {
        v5 = 1;
    }
    return v5;
}

struct Unkov003_020e71e0_2 {
    /* 00 */ struct Unk020a1e78_24 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x20];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
};

struct Unk020a1e78_24 {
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

extern struct Unk020a1e78_24 data_020a29a4;
extern struct Unk020a1e78_24 data_ov003_0211b588;

void func_ov003_020e71e0(struct Unkov003_020e71e0_2 *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_ov003_0211b588;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_38 = 0x3e0;
}

struct Unkov003_020e7214_2 {
    /* 00 */ struct Unk020a1e78_24 *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_020e7214_2 *func_ov003_020e7214(struct Unkov003_020e7214_2 *a0) {
    a0->mUnk_00 = ((struct Unk020a1e78_24 *) &data_ov003_0211b588);
    func_ov003_020e72c4((UnkStruct_020e71e0 *) a0);
    return a0;
}

struct Unkov003_020e7214_2 *func_ov003_020e7234(struct Unkov003_020e7214_2 *a0) {
    a0->mUnk_00 = ((struct Unk020a1e78_24 *) &data_ov003_0211b588);
    func_ov003_020e72c4((UnkStruct_020e71e0 *) a0);
    func_0200119c(a0);
    return a0;
}

void func_ov003_020e725c(UnkStruct_020e71e0 *a0, s32 a1) {
    func_ov003_020e72c4(a0);
    a0->mUnk_0c = a1;
    a0->mUnk_10 = (struct Unkov003_020e7488C *) func_02094f20(a1, 0x10, 0, (s32(*)(...)) func_02052600, 0);
    a0->mUnk_14 = (struct Unkov003_020e7488D *) func_02094f20(a1, 8, 0, (s32(*)(...)) func_020525fc, 0);
    a0->mUnk_24 = 0x1f;
    a0->mUnk_20 = 0;
}

void func_ov003_020e72c4(UnkStruct_020e71e0 *a0) {
    void *v1;
    void *v2;

    v1 = a0->mUnk_10;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_10 = 0;
    }
    v2 = a0->mUnk_14;
    if (v2 == 0) {
        return;
    }
    func_020011b4(v2);
    a0->mUnk_14 = 0;
}

struct Unkov003_020e5580B_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e7300 *mUnk_10;
    /* 14 */ struct Unkov003_020e5580D *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0xb];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020e5580E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020e7300 {
    /* 00 */ struct Unkov003_020e5580E mUnk_00[1];
};

// non-matching: regs: 14 words differ (first +0x4)
void func_ov003_020e7300(struct Unkov003_020e5580B_2 *a0) {
    s32 v9;
    s32 v8;
    u32 v7;
    s32 v5;
    s32 v3;
    s32 v4;

    v3 = a0->mUnk_10->mUnk_00[0].mUnk_00;
    v4 = a0->mUnk_10->mUnk_00[0].mUnk_04;
    v5 = v3;
    s32 v6 = v4;
    for (v7 = 1; v7 < a0->mUnk_18; v7++) {
        v8 = a0->mUnk_10->mUnk_00[v7].mUnk_00;
        if (v5 > v8) {
            v5 = v8;
        } else if (v3 < v8) {
            v3 = v8;
        }
        v9 = a0->mUnk_10->mUnk_00[v7].mUnk_04;
        if (v6 > v9) {
            v6 = v9;
        } else if (v4 < v9) {
            v4 = v9;
        }
    }
    a0->mUnk_28 = v5;
    a0->mUnk_2c = v6;
    a0->mUnk_30 = v3 - v5;
    a0->mUnk_34 = v4 - v6;
}

struct Unkov003_020e7380Z {
    /* 00 */ s32 mUnk_00[4];
};

s32 func_ov003_020e7130(...);

// non-matching: size: 4 bytes larger (0xcc vs 0xc8); 9 words differ (first +0x38)
s32 func_ov003_020e7380(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;

    v1 = *(s32 *) ((u8 *) a0 + 0x28);
    v2 = *(s32 *) ((u8 *) a1);
    if (v2 >= v1 && v2 < v1 + *(s32 *) ((u8 *) a0 + 0x30)) {
        v3 = *(s32 *) ((u8 *) a0 + 0x2c);
        v4 = *(s32 *) ((u8 *) a1 + 4);
        v5 = v4 >= v3 && v4 < v3 + *(s32 *) ((u8 *) a0 + 0x34);
    } else {
        v5 = 0;
    }
    if (v5 == 0) {
        return 0;
    }
    v6 = 0;
    v7 = 0;
    if ((u32) * (s32 *) ((u8 *) a0 + 0x18) > 0) {
        do {
            v7++;
            if (func_ov003_020e7130(
                    *(s32 *) ((u8 *) a1), *(s32 *) ((u8 *) a1 + 4),
                    *(struct Unkov003_020e7380Z *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x10) + (v7 * 0x10))) != 0) {
                v6++;
            }
        } while (v7 < (*(s32 *) ((u8 *) a0 + 0x18)));
    }
    return (v6 & 1) != 0;
}

void func_ov003_020e7448(struct Unk0200cef8 *a0) {
    func_0200ce9c(&data_020ab4a0, a0);
}

s32 UnkStruct_020e71e0::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

struct Unkov003_020e7488 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e7488C_2 *mUnk_10;
    /* 14 */ struct Unkov003_020e7488D_2 *mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ u16 mUnk_38;
};

struct Unkov003_020e7488F_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020e7488C_2 {
    /* 00 */ struct Unkov003_020e7488F_2 mUnk_00[1];
};

struct Unkov003_020e7488D_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

typedef s32 (*FN)(...);

// non-matching: size, frame: 8 bytes smaller (0x19c vs 0x1a4); 63 words differ (first +0x0)
void func_ov003_020e7488(struct Unkov003_020e7488 *a0, FN **a1) {
    u32 v1;
    struct Unkov003_020e7488C_2 *v2;
    struct Unkov003_020e7488D_2 *v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020e7488D_2 *v6;
    struct Unkov003_020e7488F_2 *v7;
    s32 v8;
    s32 v9;

    v1 = 0;
    *(volatile s32 *) 0x40004a8 = v1;
    *(volatile s32 *) 0x40004a4 = (a0->mUnk_20 << 0x18) | 0xc0 | (a0->mUnk_24 << 0x10);
    *(volatile s32 *) 0x4000480 = a0->mUnk_38;
    *(volatile s32 *) 0x4000500 = 2;
    v2 = a0->mUnk_10;
    v3 = a0->mUnk_14;
    v4 = v3->mUnk_04;
    v5 = v3->mUnk_00;
    *(volatile s32 *) 0x400048c = (u16) (v2->mUnk_00[0].mUnk_00 + (v5 << 1) << 4 >> 0x10) |
                                  (u16) (v2->mUnk_00[0].mUnk_04 - (v4 << 1) << 4 >> 0x10) << 0x10;
    *(volatile s32 *) 0x400048c = v1;
    *(volatile s32 *) 0x4000494 = (u16) (v2->mUnk_00[0].mUnk_00 - (v5 << 1) << 4 >> 0x10) |
                                  (u16) (v2->mUnk_00[0].mUnk_04 + (v4 << 1) << 4 >> 0x10) << 0x10;
    if (a0->mUnk_18 > 0) {
        do {
            v6 = a0->mUnk_14;
            v7 = &a0->mUnk_10->mUnk_00[v1];
            v8 = v6[v1].mUnk_04;
            v9 = v6[v1].mUnk_00;
            *(volatile s32 *) 0x4000494 =
                (u16) (v7->mUnk_08 + (v9 << 1) << 4 >> 0x10) | (u16) (v7->mUnk_0c - (v8 << 1) << 4 >> 0x10) << 0x10;
            *(volatile s32 *) 0x4000494 =
                (u16) (v7->mUnk_0c + (v8 << 1) << 4 >> 0x10) << 0x10 | (u16) (v7->mUnk_08 - (v9 << 1) << 4 >> 0x10);
            v1++;
        } while (v1 < a0->mUnk_18);
    }
    *(volatile s32 *) 0x4000504 = 0;
    if (!a1) {
        return;
    }
    (*(*a1))(a1);
}

s32 func_ov003_020e762c(struct Unkov003_020e762cA a0, struct Unkov003_020de9c0 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0.mUnk_04;
    v2 = a0.mUnk_00;
    v3 = a0.mUnk_08 - v2;
    v4 = a1.mUnk_04 - v1;
    v5 = 0;
    v6 = a0.mUnk_0c - v1;
    v7 = a1.mUnk_00 - v2;
    if ((s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v6 * v7 + 0x800) >> 12) <= 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_ov003_020e76a0(struct Unkov003_020de9c0 a0, struct Unkov003_020e762cA a1) {
    struct Unkov003_020de9c0 b0;
    s32 v1;

    if ((a0.mUnk_04 <= a1.mUnk_04) != (a0.mUnk_04 <= a1.mUnk_0c)) {
        b0.mUnk_00 = a0.mUnk_00 - 0x100000;
        b0.mUnk_04 = a0.mUnk_04;
        v1 = func_ov003_020e762c(a1, a0);
        if (v1 != func_ov003_020e762c(a1, b0)) {
            return 1;
        }
    }
    return 0;
}

// non-matching: size, frame: 4 bytes larger (0xec vs 0xe8); 46 words differ (first +0x8)
s32 func_ov003_020e7750(s32 a0, s32 a1, s32 a2, s32 a3) {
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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u8 sp8[16];

    v2 = *(s32 *) ((u8 *) a2 + 4);
    v3 = *(s32 *) ((u8 *) a1 + 4);
    v1 = *(s32 *) ((u8 *) a2);
    v4 = *(s32 *) ((u8 *) a0);
    v6 = *(s32 *) ((u8 *) a0 + 4);
    *(s32 *) ((u8 *) sp8) = v1;
    v5 = (s32) sp8;
    *(s32 *) ((u8 *) sp8 + 4) = v2;
    *(s32 *) ((u8 *) sp8 + 0xc) = v3;
    v7 = ((s32(*)(...)) func_ov003_020e762c)(*(s32 *) ((u8 *) v5), *(s32 *) ((u8 *) v5 + 4), *(s32 *) ((u8 *) v5 + 8),
                                             *(s32 *) ((u8 *) v5 + 0xc), v4, v6);
    *(s32 *) ((u8 *) sp8 + 8) = *(s32 *) ((u8 *) a1);
    v8 = *(s32 *) ((u8 *) a3 + 4);
    v9 = *(s32 *) ((u8 *) a2);
    v10 = *(s32 *) ((u8 *) a2 + 4);
    *(s32 *) ((u8 *) sp8) = *(s32 *) ((u8 *) a3);
    *(s32 *) ((u8 *) sp8 + 4) = v8;
    v11 = *(s32 *) ((u8 *) a0);
    v12 = (s32) sp8;
    *(s32 *) ((u8 *) sp8 + 8) = v9;
    v13 = *(s32 *) ((u8 *) a0 + 4);
    *(s32 *) ((u8 *) sp8 + 0xc) = v10;
    if (v7 != ((s32(*)(...)) func_ov003_020e762c)(*(s32 *) ((u8 *) v12), *(s32 *) ((u8 *) v12 + 4),
                                                  *(s32 *) ((u8 *) v12 + 8), *(s32 *) ((u8 *) v12 + 0xc), v11, v13)) {
        return 0;
    }
    v16 = *(s32 *) ((u8 *) a1 + 4);
    v17 = *(s32 *) ((u8 *) a3);
    v14 = *(s32 *) ((u8 *) a0);
    v15 = (s32) sp8;
    v19 = *(s32 *) ((u8 *) a0 + 4);
    *(s32 *) ((u8 *) sp8) = *(s32 *) ((u8 *) a1);
    v18 = *(s32 *) ((u8 *) a3 + 4);
    *(s32 *) ((u8 *) sp8 + 4) = v16;
    *(s32 *) ((u8 *) sp8 + 8) = v17;
    *(s32 *) ((u8 *) sp8 + 0xc) = v18;
    return v7 == ((s32(*)(...)) func_ov003_020e762c)(*(s32 *) ((u8 *) v15), *(s32 *) ((u8 *) v15 + 4),
                                                     *(s32 *) ((u8 *) v15 + 8), *(s32 *) ((u8 *) v15 + 0xc), v14, v19);
}

s32 func_ov003_020e7838(s32 a0) {
    if (func_ov003_020e7750(a0, a0 + 8, a0 + 0x10, a0 + 0x18) != 0) {
        return 0;
    }
    if (func_ov003_020e7750(a0 + 8, a0 + 0x10, a0 + 0x18, a0) != 0) {
        return 1;
    }
    return func_ov003_020e7750(a0 + 0x10, a0 + 0x18, a0, a0 + 8) != 0 ? 2 : 3;
}

void func_ov003_020e78a0(void *a0) {
    func_ov003_020e78b8((struct Unkov003_020e78b8Z *) a0);
    func_ov003_020e78c8((struct Unkov003_020e78c8Z *) a0);
}

void func_ov003_020e78b8(struct Unkov003_020e78b8Z *a0) {
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
}

void func_ov003_020e78c8(struct Unkov003_020e78c8Z *a0) {
    a0->mUnk_28 = func_0200e61c((struct Unk0200e61cY *) (&data_ov003_0211e4dc), 0x18ff, 0xff, 0x65);
}

void func_ov003_020e78f4(void *a0) {
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 UnkStruct_ov003_020dcc84::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}
