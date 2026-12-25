#include "ov003/code_020d55cc.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205aab0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "unk_virtuals.h"

struct Unk020a1e78 **func_ov003_020d55cc(struct Unk020a1e78 **a0) {
    func_02095118(a0 + 256, 3, 0x1d4, (s32(*)(...)) func_020103f4);
    func_020103f4((void **) (a0 + 117));
    func_020103f4((void **) a0);
    return a0;
}

void func_ov003_020d5604(UnkStruct_020103f4 *a0) {
    *((u8 *) a0 + 0x980) = 0;
}

struct Unk0205b3b4_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1b9];
    /* 1c1 */ u8 mUnk_1c1;
    /* 1c2 */ u8 pad_1c2[0x12];
};

struct Unkov003_020d5610 {
    /* 000 */ struct Unkov003_020d5610B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ u8 mUnk_1d4[0x128];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x4];
    /* 304 */ s32 mUnk_304;
    /* 308 */ u8 pad_308[0x35];
    /* 33d */ u8 mUnk_33d;
    /* 33e */ u8 pad_33e[0x6a];
    /* 3a8 */ struct Unk0205b3b4_2 mUnk_3a8;
};

struct Unk02010668_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_26 *mUnk_2c;
};

struct Unkov003_0211e4dc_25 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668_26 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020d5610B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

s32 func_0205afe4(...);
s32 func_0205b4b8(...);

void func_ov003_020d5610(struct Unkov003_020d5610 *a0) {
    struct Unk02010668_26 *v1;
    struct Unk02010668_26 *v2;

    func_0205b3b4((struct Unk0205b3b4 *) &a0->mUnk_3a8, 3);
    func_0205afe4(&a0->mUnk_3a8, 0x18f9, ((struct Unkov003_0211e4dc_25 *) &data_ov003_0211e4dc), 0x65);
    func_0205b4b8(&a0->mUnk_3a8, 1);
    func_0205b294((struct Unk0205b294 *) &a0->mUnk_3a8, 0x1001);
    v1 = ((struct Unk02010668_26 * (*) (...)) func_0200e61c)(((struct Unkov003_0211e4dc_25 *) &data_ov003_0211e4dc),
                                                             0x1000163, 1, 0x45);
    if (v1) {
        func_02010668(a0, v1, 0);
        a0->mUnk_128 = 1;
        a0->mUnk_130 = 0x1000;
    }
    v2 = ((struct Unk02010668_26 * (*) (...)) func_0200e61c)(((struct Unkov003_0211e4dc_25 *) &data_ov003_0211e4dc),
                                                             0x18f9, -1, 0x65);
    if (v2) {
        func_02010668(a0->mUnk_1d4, v2, 0);
        a0->mUnk_33d = 1;
        a0->mUnk_2fc = 1;
        a0->mUnk_304 = 0x1001;
    }
    ((UnkVirtuals *) a0)->func_v9(-0x100000, -0x20000);
}

struct Unkov003_020d56f4Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[8];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020d56f4Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[6];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020d56f4X {
    /* 000 */ struct Unkov003_020d56f4Z *mUnk_00;
    /* 004 */ s32 pad_04[59];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[54];
    /* 1d4 */ struct Unkov003_020d56f4Y *mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[116];
    /* 3a8 */ u8 mUnk_3a8[0x5d6];
    /* 97e */ u8 mUnk_97e;
    /* 97f */ u8 mUnk_97f;
    /* 980 */ u8 mUnk_980;
};

s32 func_0205b08c(...);
s32 func_0205b1f8(...);
s32 func_0202208c(...);

s32 func_ov003_020d56f4(struct Unkov003_020d56f4X *a0, s32 a1) {
    struct Unkov003_020d56f4Y **v1;
    s32 v2;
    struct Unkov003_020d56f4Y **v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    ((UnkVirtuals *) a0)->func_v2(a1);
    v1 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v1)->func_v2(a1);
    v2 = a0->mUnk_f4 + a0->mUnk_f8;
    v3 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v3)
        ->func_v9(a0->mUnk_97f << 0xc, *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) - v2 + 0x6000);
    func_0205b08c(a0->mUnk_3a8, a1);
    v4 = a0->mUnk_f4 + a0->mUnk_f8;
    func_0205b1f8(a0->mUnk_3a8, a0->mUnk_97e << 0xc,
                  *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) - v4 + 0x6000, 8);
    v5 = a0->mUnk_980;
    switch (v5) {
        case 2:
        default:
            return v5;
        case 0:
            v6 = (a0->mUnk_f0 & 0x80000000) != 0;
            if (v6 != 0) {
                return v6;
            }
            a0->mUnk_980 = 1;
            return ((s32(*)(...)) func_02013d90)(&a0->mUnk_f0, 0x4000, 4, 0);
        case 1:
            v7 = (a0->mUnk_f0 & 0x80000000) != 0;
            if (v7 != 0) {
                return v7;
            }
            a0->mUnk_980 = 2;
            return func_0202208c(((u8 *) &data_020b617c), 0x5c);
    }
}

struct Unkov003_020d5830_2 {
    /* 000 */ struct Unkov003_020d5830B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020d5830D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x1d0];
    /* 3a8 */ u8 mUnk_3a8[0x4];
};

struct Unkov003_020d5830B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020d5830D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_0205b16c(...);

void func_ov003_020d5830(struct Unkov003_020d5830_2 *a0) {
    struct Unkov003_020d5830D **v1;

    ((UnkVirtuals *) a0)->func_v3();
    v1 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v1)->func_v3();
    func_0205b16c(a0->mUnk_3a8);
}

struct Unkov003_020d5860 {
    /* 000 */ struct Unkov003_020d5860B *mUnk_00;
    /* 004 */ u8 pad_04[0xec];
    /* 0f0 */ u8 mUnk_f0[0xe4];
    /* 1d4 */ struct Unkov003_020d5860D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x1d0];
    /* 3a8 */ u8 mUnk_3a8[0x5d4];
    /* 97c */ u16 mUnk_97c;
    /* 97e */ u8 mUnk_97e;
    /* 97f */ u8 mUnk_97f;
    /* 980 */ u8 mUnk_980;
};

struct Unkov003_020d5860B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020d5860D {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

s32 func_0205b2d0(...);

void func_ov003_020d5860(struct Unkov003_020d5860 *a0, s32 a1) {
    u32 v1;
    struct Unkov003_020d5860D **v2;
    struct Unkov003_020d5860D **v3;

    a0->mUnk_97c = a1;
    v1 = a0->mUnk_97c;
    if (v1 >= 0x64) {
        a0->mUnk_97e = 0x86;
        a0->mUnk_97f = 0x7e;
    } else if (v1 >= 0xa) {
        a0->mUnk_97e = 0x82;
        a0->mUnk_97f = 0x82;
    } else {
        a0->mUnk_97e = 0x80;
        a0->mUnk_97f = 0x86;
    }
    func_0205b2d0(a0->mUnk_3a8, a1, 0);
    ((s32(*)(...)) func_0205b1f8)(a0->mUnk_3a8, 0x7c000, -0x40000, 8);
    ((UnkVirtuals *) a0)->func_v9(0x60000, 0x5a000);
    func_02013e78((struct Unk02013b3c *) a0->mUnk_f0, 0x80000, 0, 0, 0xccc);
    ((UnkVirtuals *) a0)->func_v5(1, 1);
    v2 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v2)->func_v9(a0->mUnk_97e << 0xc, -0x40000);
    v3 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v3)->func_v5(0x400, 1);
    a0->mUnk_980 = 0;
}

struct Unkov003_020d5974 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern u8 data_ov003_0211ac8c[];

void func_ov003_020d5974(struct Unkov003_020d5974 *a0) {
    a0->mUnk_00 = data_ov003_0211ac8c;
    a0->mUnk_0c = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
}

UnkStruct_020d5974::~UnkStruct_020d5974() {}

void UnkStruct_020d5974::func_v2() {}

void UnkStruct_020d5974::func_v9() {
    func_ov003_020d59e4();
    mUnk_10 = 0;
}

s32 UnkStruct_020d5974::func_v3() {
    return 1;
}

void UnkStruct_020d5974::func_v4() {
    func_v9();
}

void UnkStruct_020d5974::func_ov003_020d59e4() {
    struct Unkov003_020d5eb8A *v1;
    struct Unkov003_020d5eb8A *v2;

    v1 = mUnk_0c;
    if (!v1) {
        return;
    }
    v1->mUnk_00->mUnk_18(v1);
    v2 = mUnk_0c;
    if (v2) {
        if (v2) {
            v2->mUnk_00->mUnk_04(v2);
        }
        mUnk_0c = 0;
    }
    mUnk_0c = 0;
    mUnk_04 = 0;
}

void UnkStruct_02112d98::func_v6() {}

struct Unkov003_020d5a50Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020d5a50Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ struct Unkov003_020d5a50Z *mUnk_0c;
};

extern u8 data_ov003_0211acbc[];
extern u8 data_ov003_0211acfc[];
s32 func_ov003_020d59e4(...);
struct Unkov003_020d5a50Z *_Znwm(...);
struct Unkov003_020d5a50Z *func_ov003_020da1bc(...);

void func_ov003_020d5a50(struct Unkov003_020d5a50Y *a0, s32 a1) {
    struct Unkov003_020d5a50Z *v1;
    struct Unkov003_020d5a50Z *v2;
    struct Unkov003_020d5a50Z *v3;
    struct Unkov003_020d5a50Z *v4;
    struct Unkov003_020d5a50Z *v5;

    ((UnkStruct_020d5974 *) a0)->func_ov003_020d59e4();
    a0->mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            v1 = _Znwm(0x253c);
            if (v1) {
                v1 = ((struct Unkov003_020d5a50Z * (*) (...)) func_ov003_020d5eb8)(v1);
            }
            a0->mUnk_0c = v1;
            break;
        case 2:
            v2 = _Znwm(0x249c);
            if (v2) {
                v2 = ((struct Unkov003_020d5a50Z * (*) (...)) func_ov003_020d7914)(v2);
            }
            a0->mUnk_0c = v2;
            break;
        case 3:
            v3 = _Znwm(8);
            if (v3) {
                v3->mUnk_00 = data_ov003_0211acbc;
                v3->mUnk_04 = 0;
                v3->mUnk_00 = data_ov003_0211acfc;
            }
            a0->mUnk_0c = v3;
            break;
        case 4:
            v4 = _Znwm(0x23e4);
            if (v4) {
                v4 = ((struct Unkov003_020d5a50Z * (*) (...)) func_ov003_020d98c8)(v4);
            }
            a0->mUnk_0c = v4;
            break;
        case 5:
            v5 = _Znwm(0x24e8);
            if (v5) {
                v5 = func_ov003_020da1bc(v5);
            }
            a0->mUnk_0c = v5;
            break;
    }
}

typedef s32 (*FN)(...);
s32 func_ov003_020d5ca0(...);

s32 func_ov003_020d5b3c(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0 + 0x10);
    if (v1 != 2 && (v1 = *(s32 *) ((u8 *) a0 + 0xc)) != 0) {
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x1c))(v1);
    }
    func_ov003_020d5ca0(a0);
    return 1;
}

s32 UnkStruct_02112d98::func_v7() {
    return 0;
}

struct Unkov003_020d5b7c {
    /* 00 */ struct Unkov003_020d5b7cB *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov003_020d5b7c *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020d5b7cB {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_ov003_020d5b7c(struct Unkov003_020d5b7c *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 == 2 || !((a0 = a0->mUnk_0c))) {
        return;
    }
    a0->mUnk_00->mUnk_20(a0);
}

void UnkStruct_02112d98::func_v8() {}

struct Unkov003_020d5ba8 {
    /* 00 */ struct Unkov003_020d5ba8B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov003_020d5ba8 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020d5ba8B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020d5ba8(struct Unkov003_020d5ba8 *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 == 2 || !((a0 = a0->mUnk_0c))) {
        return;
    }
    a0->mUnk_00->mUnk_24(a0);
}

void UnkStruct_02112d98::func_v9() {}

struct Unkov003_020d5bd4 {
    /* 00 */ struct Unkov003_020d5bd4B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov003_020d5bd4 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020d5bd4B {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

void func_ov003_020d5bd4(struct Unkov003_020d5bd4 *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    if (v1 == 2 || !((a0 = a0->mUnk_0c))) {
        return;
    }
    a0->mUnk_00->mUnk_28(a0);
}

void UnkStruct_02112d98::func_v10() {}

struct Unkov003_0211e524 {
    /* 00 */ struct Unkov003_020d1d38C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
};

struct Unk020b61b0_33 {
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

// non-matching: size: 4 bytes larger (0x58 vs 0x54); 5 words differ (first +0x10)
void func_ov003_020d5c00(struct Unkov003_0211e524 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020b61b0_33 *v3;

    v1 = a0->mUnk_08;
    if (a1 != v1) {
        a0->mUnk_08 = a1;
        v2 = a0->mUnk_10;
    }
    if (a1 == v1 || v2 == 2) {
        return;
    }
    v3 = ((struct Unk020b61b0_33 *) &data_020b61b0);
    a0->mUnk_10 = 1;
    if (((s32(*)(...)) func_02022580)(v3, 1) != 0) {
        return;
    }
    ((s32(*)(...)) func_02022538)(v3, 1, 0xf, 1);
}

void func_ov003_020d5c54(struct Unkov003_020d5c54 *a0, s32 a1) {
    struct Unk020b61b0 *v1;

    a0->mUnk_08 = a1;
    if (a0->mUnk_10 == 2) {
        return;
    }
    v1 = &data_020b61b0;
    a0->mUnk_10 = 1;
    if (func_02022580((s32) v1, 1) != 0) {
        return;
    }
    func_02022538((s32) v1, 1, 0xf, 1);
}

struct Unkov003_020d5ca0Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[6];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov003_020d5ca0Y {
    /* 00 */ struct Unkov003_020d5ca0Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020d5ca0X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_020d5ca0Y *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

// non-matching: size: 4 bytes larger (0x184 vs 0x180); 14 words differ (first +0x18)
void func_ov003_020d5ca0(struct Unkov003_020d5ca0X *a0) {
    s32 v1;
    void *v2;
    s32 v3;
    struct Unkov003_020d5ca0Y *v4;
    struct Unkov003_020d5ca0Y *v5;
    struct Unkov003_020d5ca0Y *v6;
    struct Unkov003_020d5ca0Y *v7;
    struct Unkov003_020d5ca0Y *v8;
    struct Unkov003_020d5ca0Y *v9;
    struct Unkov003_020d5ca0Y *v10;

    v1 = a0->mUnk_10;
    v2 = ((u8 *) &data_020b61b0);
    switch (v1) {
        case 2:
        case 3:
            break;
        default:
            return;
        case 0:
            return;
        case 1:
            if (((s32(*)(...)) func_02022664)(v2, 1) != 0) {
                return;
            }
            v3 = a0->mUnk_08;
            if (a0->mUnk_04 == v3) {
                v4 = a0->mUnk_0c;
                if (v4->mUnk_04 != 0) {
                    v4->mUnk_00->mUnk_30(v4);
                    a0->mUnk_08 = 0;
                    a0->mUnk_10 = 2;
                    return;
                }
            }
            ((s32(*)(...)) func_ov003_020d5a50)(a0, v3);
            v5 = a0->mUnk_0c;
            v5->mUnk_00->mUnk_0c(v5);
            v6 = a0->mUnk_0c;
            v6->mUnk_00->mUnk_10(v6);
            a0->mUnk_08 = 0;
            a0->mUnk_10 = 2;
            return;
        case 4:
            if (((s32(*)(...)) func_02022664)(v2, 1) == 0) {
                a0->mUnk_10 = 0;
            }
            return;
    }
    switch (v1) {
        case 2:
            v7 = a0->mUnk_0c;
            if (v7->mUnk_00->mUnk_14(v7) == 0) {
                return;
            }
            v8 = a0->mUnk_0c;
            if (v8->mUnk_00->mUnk_34(v8) == 0) {
                return;
            }
            break;
        case 3:
            v9 = a0->mUnk_0c;
            if (v9->mUnk_00->mUnk_34(v9) == 0) {
                return;
            }
            break;
    }
    if (a0->mUnk_08 != 0) {
        a0->mUnk_10 = 1;
        return;
    }
    v10 = a0->mUnk_0c;
    v10->mUnk_00->mUnk_08(v10);
    a0->mUnk_10 = 4;
    ((s32(*)(...)) func_020224f0)(v2, 1, 0xf, 1);
}

void UnkStruct_02112d98::func_v12() {}

void UnkStruct_02112d98::func_v3() {}

void UnkStruct_02112d98::func_v4() {}

s32 UnkStruct_02112d98::func_v5() {
    return 0;
}

s32 UnkStruct_02112d98::func_v13() {
    return 1;
}

void UnkStruct_02112d98::func_v2() {}

void UnkStruct_02112d98::func_v11() {}

s32 func_ov003_020d5e44(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_0211acfc::func_v10() {}

void UnkStruct_0211acfc::func_v9() {}

void UnkStruct_0211acfc::func_v8() {}

s32 UnkStruct_0211acfc::func_v7() {
    return 1;
}

void UnkStruct_0211acfc::func_v6() {}

s32 UnkStruct_0211acfc::func_v5() {
    return 1;
}

void UnkStruct_0211acfc::func_v4() {}

void UnkStruct_0211acfc::func_v3() {}

void UnkStruct_0211acfc::func_v2() {}

UnkStruct_02112d98::~UnkStruct_02112d98() {}

void func_ov003_020d5e84(void) {}

u16 *func_ov003_020d5e8c(u16 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (a1 <= 0) {
        return a0;
    }
    v2 = a2 + (a3 << 0xc);
    do {
        v1 += 2;
        *a0 += v2;
        a0++;
    } while (v1 < a1);
    return a0;
}

struct Unkov003_020d5eb8Z {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08[0x2388];
    /* 2390 */ u8 mUnk_2390[0x58];
    /* 23e8 */ u8 mUnk_23e8[0x4];
};

extern u8 data_ov003_0211ad64[];

struct Unkov003_020d5eb8Z *func_ov003_020d5eb8(struct Unkov003_020d5eb8Z *a0) {
    a0->mUnk_00 = data_ov003_0211acbc;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = data_ov003_0211ad64;
    func_02016094((s32) a0->mUnk_08);
    func_0200a82c(a0->mUnk_2390);
    func_0200a82c(a0->mUnk_23e8);
    return a0;
}

s32 func_ov003_020d5f08(s32 a0) {
    func_0200a854((void *) (a0 + 0x23e8));
    func_0200a854((void *) (a0 + 0x2390));
    func_020161dc(a0 + 8);
    return a0;
}

s32 func_ov003_020d5f38(s32 a0) {
    func_0200a854((void *) (a0 + 0x23e8));
    func_0200a854((void *) (a0 + 0x2390));
    func_020161dc(a0 + 8);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov003_020d5eb8::func_v2() {}

void UnkStruct_ov003_020d5eb8::func_v3() {
    u8 b28[32];
    struct Unk02009e6c b0;

    func_02009e34((struct Unk02009e34 *) b28);
    GXS_SetGraphicsMode(1);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    func_02009e64((struct Unk02009e34 *) b28, 5);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 6;
    b0.mUnk_0c = 0;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_02009e64((struct Unk02009e34 *) b28, 7);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 3;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 5;
    b0.mUnk_0c = 1;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_020094f8(4, 0);
    func_020094f8(5, 3);
    func_020094f8(7, 1);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1a00;
    func_02009e60(b28);
}

struct Unkov002_0210b5bc_54 {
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

struct Unk0208cfc4_55 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_55 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_55 *mUnk_0c;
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

struct Unk02013730_77 {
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

struct Unk02057ec8C_55 {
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
    /* 064 */ struct Unk0208cfc4_55 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_77 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_55 mUnk_148;
};

struct Unk02057ec8F_55 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_55 *mUnk_0c;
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

struct Unk02057ec8D_55 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_77 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_55 mUnk_148;
};

struct Unkov003_020e3874F_54 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_54 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_55 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_55 mUnk_430;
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

struct Unk02057ec8_55 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_77 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_55 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_77 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_65 {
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

struct Unk02056300_55 {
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

struct Unkov002_020ec5d8_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_55 {
    /* 000 */ struct Unkov002_020ec5d8_55 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_54 *mUnk_108;
    /* 10c */ struct Unk020b617c_54 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_54 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_55 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_60 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_60 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_54 *mUnk_08;
    /* 0c */ struct Unk020b617c_54 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_60 mUnk_58[1];
};

struct Unk02013d90_65 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_76 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_76 {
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
    /* 088 */ struct Unk02052a1c_76 mUnk_88;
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

struct Unkov003_020f1e6c_70 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_70 {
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
    /* 07c */ struct Unkov003_020f1e6c_70 mUnk_7c[1];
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

struct Unk0204f2c4_70 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_70 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_76 mUnk_1f8;
};

struct Unk020b617c_54 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_60 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_55 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_65 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_65 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_70 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_55 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_55 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_54 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_55 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_55 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_54 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_55 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_55 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_54 mUnk_2230;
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

// non-matching: frame, regs, order: 18 words differ (first +0x0)
void func_ov003_020d608c(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    *(s32 *) ((u8 *) a0 + 0x24a8) = 0;
    *(struct Unk020b617c_54 **) ((u8 *) a0 + 0x24a0) = (Unk020b617c_54 *) (func_0200910c(&data_020aa770, 0x10000ea));
    v1 = 0;
    *(struct Unk020b617c_54 **) ((u8 *) a0 + 0x24a4) = (Unk020b617c_54 *) (func_0200910c(&data_020aa770, 0x100010c));
    do {
        v2 = a0 + (v1 << 2);
        v3 = a0 + (v1 << 1);
        v1++;
        *(u16 *) ((u8 *) v3 + 0x24c0) = 0xffff;
        *(s32 *) ((u8 *) v2 + 0x24d0) = 0;
    } while (v1 < 4);
    *(s32 *) ((u8 *) a0 + 0x24ac) = 0;
    *(s32 *) ((u8 *) a0 + 0x24b4) = 0;
    *(u16 *) ((u8 *) a0 + 0x252a) = 0x112;
    *(u16 *) ((u8 *) a0 + 0x252e) = 0x14;
    *(u16 *) ((u8 *) a0 + 0x252c) = 0x10;
    *(u16 *) ((u8 *) a0 + 0x2528) = 0x5c00;
    *(s32 *) ((u8 *) a0 + 0x24b0) = 0;
}
