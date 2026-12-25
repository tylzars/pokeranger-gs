#include "ov002/code_020e9be0.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0205f000.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020d1cec.h"
#include "main/code_0201071c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020fa5ac.h"

void UnkStruct_02121718::func_v1(s32 a1, void *a2) {
    UnkStruct_020f97d4 *a = (UnkStruct_020f97d4 *) a2;

    if (mUnk_11c->mUnk_134 == 0 && mUnk_11c->mUnk_138 == 0) {
        func_ov002_020e9fd8(mUnk_11c->func_v11());
    }
    UnkStruct_021216c4::func_v1(a1, a2);
    if (a->func_ov002_020e9be0_inline(4)) {
        return;
    }
    if (mUnk_130 & 1) {
        if (a->mUnk_85c == 107) {
            if (((UnkStruct_020d3fe4 *) data_ov002_021260e0)->mUnk_1f14 == 1) {
                if (mUnk_134 < 0x1fa) {
                    mUnk_134 += a1;
                } else if (a->mUnk_0c != 0x80000) {
                    a->func_v5(0x80000, 0);
                } else if (a->mUnk_20.func_ov003_020efebc_inline()) {
                    a->func_v5(1, 0);
                    mUnk_134 = 0;
                }
            } else {
                a->func_v5(1, 0);
                mUnk_134 = 0;
            }
        } else {
            switch (mUnk_144) {
                case 0:
                    break;
                case 1:
                    if (a->mUnk_838->mUnk_23 >= 0 && a->func_020109d8(8 << a->mUnk_838->mUnk_23)) {
                        a->func_v5(8 << a->mUnk_838->mUnk_23, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a->mUnk_838->mUnk_26;
                    }
                    mUnk_144 = 2;
                case 2:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a->mUnk_838->mUnk_26 ||
                        !((a->mUnk_20.mUnk_0c == 0 && a->mUnk_20.func_ov003_020efebc_inline()) ||
                          (a->mUnk_20.mUnk_0c != 0 && a->mUnk_20.mUnk_8c != 0))) {
                        break;
                    }
                    if (a->mUnk_838->mUnk_24 >= 0 && a->func_020109d8(8 << a->mUnk_838->mUnk_24)) {
                        a->func_v5(8 << a->mUnk_838->mUnk_24, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a->mUnk_838->mUnk_28;
                    }
                    func_ov002_020fa110(a);
                    mUnk_144 = 3;
                case 3:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a->mUnk_838->mUnk_28 ||
                        !((a->mUnk_20.mUnk_0c == 0 && a->mUnk_20.func_ov003_020efebc_inline()) ||
                          (a->mUnk_20.mUnk_0c != 0 && a->mUnk_20.mUnk_8c != 0))) {
                        break;
                    }
                    if (a->mUnk_838->mUnk_25 >= 0 && a->func_020109d8(8 << a->mUnk_838->mUnk_25)) {
                        a->func_v5(8 << a->mUnk_838->mUnk_25, 0);
                        mUnk_134 = 0;
                    } else {
                        mUnk_134 = a->mUnk_838->mUnk_2a;
                    }
                    mUnk_144 = 4;
                case 4:
                    mUnk_134 += a1;
                    if (mUnk_134 <= a->mUnk_838->mUnk_2a ||
                        !((a->mUnk_20.mUnk_0c == 0 && a->mUnk_20.func_ov003_020efebc_inline()) ||
                          (a->mUnk_20.mUnk_0c != 0 && a->mUnk_20.mUnk_8c != 0))) {
                        break;
                    }
                    a->func_v5(1, 0);
                    mUnk_144 = 0;
                    break;
            }
        }
    } else {
        mUnk_134 = 0;
        mUnk_144 = 0;
    }
    if (mUnk_11c->mUnk_134 == 0 && mUnk_11c->mUnk_138 == 0) {
        a->func_02010968(mUnk_11c->mUnk_124);
    }
}

s32 func_ov002_020e9fd8(...);
s32 func_ov002_020e9214(...);

struct Unkov002_020e98a4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020e9fd8 {
    /* 000 */ u8 pad_00[0x124];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0xc];
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
};

struct Unkov002_021297cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_021297d8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021297e0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021297e8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021297f0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021297f8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02129800 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02129808 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021297d0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e9fd8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov002_021297cc data_ov002_021297cc;
extern struct Unkov002_021297d0 data_ov002_021297d0[];
extern struct Unkov002_021297d8 data_ov002_021297d8;
extern struct Unkov002_021297e0 data_ov002_021297e0;
extern struct Unkov002_021297e8 data_ov002_021297e8;
extern struct Unkov002_021297f0 data_ov002_021297f0;
extern struct Unkov002_021297f8 data_ov002_021297f8;
extern struct Unkov002_02129800 data_ov002_02129800;
extern struct Unkov002_02129808 data_ov002_02129808;

// non-matching: regs, order: 27 words differ (first +0x10)
void func_ov002_020e9fd8(struct Unkov002_020e9fd8 *a0, struct Unkov002_020e98a4_2 *a1) {
    struct Unkov002_021297cc *v1;
    s32 v2;
    struct Unkov002_021297d8 *v3;
    struct Unkov002_021297e0 *v4;
    struct Unkov002_021297e8 *v5;
    struct Unkov002_02129808 *v6;
    struct Unkov002_021297f0 *v7;
    struct Unkov002_021297f8 *v8;
    struct Unkov002_02129800 *v9;
    u32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unkov002_020e9fd8Z sp8;

    v1 = &data_ov002_021297cc;
    v2 = v1->mUnk_00;
    if ((v2 & 1) == 0) {
        v1->mUnk_04 = 0x1000;
        v3 = &data_ov002_021297d8;
        v1->mUnk_08 = 0x1000;
        v4 = &data_ov002_021297e0;
        v3->mUnk_00 = 0;
        v3->mUnk_04 = 0x1000;
        v5 = &data_ov002_021297e8;
        v4->mUnk_00 = -0x1000;
        v4->mUnk_04 = 0x1000;
        v6 = &data_ov002_02129808;
        v5->mUnk_00 = -0x1000;
        v5->mUnk_04 = 0;
        v7 = &data_ov002_021297f0;
        v8 = &data_ov002_021297f8;
        v9 = &data_ov002_02129800;
        v1->mUnk_00 = v2 | 1;
        v7->mUnk_00 = -0x1000;
        v7->mUnk_04 = -0x1000;
        v8->mUnk_00 = 0;
        v8->mUnk_04 = -0x1000;
        v9->mUnk_00 = 0x1000;
        v9->mUnk_04 = -0x1000;
        v6->mUnk_00 = 0x1000;
        v6->mUnk_04 = 0;
    }
    v10 = 0;
    a0->mUnk_124 = v10;
    a0->mUnk_128 = v10;
    for (; v10 < 8; v10++) {
        v12 = data_ov002_021297d0[v10].mUnk_00;
        v13 = a0->mUnk_138;
        v14 = (s32) (((s64) v12 * v13 + 0x800) >> 12);
        v15 = data_ov002_021297d0[v10].mUnk_04;
        v16 = a0->mUnk_13c;
        v17 = (s32) (((s64) v15 * v16 + 0x800) >> 12);
        sp8.mUnk_00 = a1->mUnk_00 + v14;
        sp8.mUnk_04 = a1->mUnk_04 + v17;
        if (((s32(*)(...)) func_ov002_020eaec8)(&data_ov002_0212981c, a1, &sp8, a0->mUnk_140, 0, 1) == 0) {
            a0->mUnk_124 = v14;
            a0->mUnk_128 = v17;
            return;
        }
    }
}

void func_ov002_020ea140(struct Unkov002_020ea140 *a0) {
    a0->mUnk_134 = 0;
    a0->mUnk_144 = 0;
}

struct Unkov002_020ea150 {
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

extern u8 data_ov002_02121674[];
extern u8 data_ov002_021216c4[];

void func_ov002_020ea150(struct Unkov002_020ea150 *a0) {
    a0->mUnk_00 = data_ov002_02121674;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = data_ov002_021216c4;
    a0->mUnk_08 = -0x8000;
    a0->mUnk_0c = -0x8000;
    a0->mUnk_10 = 0x8000;
    a0->mUnk_114 = 0;
    a0->mUnk_11c = 0;
    a0->mUnk_120 = 0;
    a0->mUnk_124 = 0;
    a0->mUnk_128 = 0;
    a0->mUnk_12c = 0;
    a0->mUnk_130 = 0;
}

void func_ov002_020ea26c(void) {}

struct Unkov002_020ea354 *func_ov002_020ea270(struct Unkov002_020ea354 *a0) {
    func_ov002_020ea354(a0);
    func_02095118(a0->mUnk_34, 8, 0x134, (s32(*)(...)) func_ov002_020ea26c);
    return a0;
}

struct Unkov002_020ea670_2 {
    /* 00 */ struct Unkov002_020ea670B *mUnk_00;
    /* 04 */ u8 pad_04[0x130];
};

struct Unkov002_020ea29c {
    /* 000 */ struct Unkov002_020ea29cB *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x108];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020ea270 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mUnk_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ struct Unkov002_020ea670_2 mUnk_34;
    /* 168 */ u8 pad_168[0x86c];
    /* 9d4 */ struct Unkov002_020ea29c *mUnk_9d4;
    /* 9d8 */ struct Unkov002_020ea29c mUnk_9d8;
};

struct Unkov002_020ea29cB {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov002_020ea29c(struct Unkov002_020ea270 *a0, s32 a1, struct Unkov002_020ea29c *a2) {
    struct Unkov002_020ea29c *v1;
    struct Unkov002_020ea29c *v2;
    struct Unkov002_020ea29c *v3;
    struct Unkov002_020ea29c *v4;

    a0->mUnk_00 = a1;
    a0->mUnk_24 = 8;
    MI_CpuFill8(a0->mUnk_04, 0, 0x20);
    if (!a2) {
        a0->mUnk_9d4 = &a0->mUnk_9d8;
    } else {
        a0->mUnk_9d4 = a2;
    }
    v1 = a0->mUnk_9d4;
    v1->mUnk_00->mUnk_00(v1);
    a0->mUnk_9d4->mUnk_120 = a1;
    a0->mUnk_9d4->mUnk_11c = a1;
    a0->mUnk_9d4->mUnk_10 = 0x8000;
    v2 = a0->mUnk_9d4;
    v2->mUnk_08 = -0x14000;
    v2->mUnk_0c = -0x10000;
    v3 = a0->mUnk_9d4;
    v3->mUnk_124 = 0x14000;
    v3->mUnk_128 = -0x6000;
    v4 = a0->mUnk_9d4;
    v4->mUnk_130 = v4->mUnk_130 | 4;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 0;
}

void func_ov002_020ea354(struct Unkov002_020ea354 *a0) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_9d4;
    if (v1) {
        (*v1)->mUnk_08(v1);
    }
    func_ov002_020ea670(a0);
}

void UnkStruct_020ea39c::func_ov002_020ea380(UnkStruct_020f63c8 *a1) {
    if (!a1) {
        return;
    }
    ((UnkStruct_020f97d4 *) a1)->mUnk_804 = mUnk_9d4;
    ((UnkStruct_020f97d4 *) a1)->mUnk_830 = 0x64;
}

void UnkStruct_020ea39c::func_ov002_020ea39c(UnkStruct_020103f4 *a) {
    struct Unkov002_020ea6c4 *v1 = func_ov002_020ea6c4();
    if (v1 == 0) {
        return;
    }
    ((UnkVirtuals *) v1)->func_v0();
    ((UnkStruct_020f97d4 *) a)->mUnk_804 = (struct UnkStruct_020ea134 *) v1;
    v1->mUnk_120 = (s32) (mUnk_28 < 2 ? mUnk_00[0] : (mUnk_00 + mUnk_28)[-1]);
    v1->mUnk_11c = (s32) mUnk_00[0];
    switch (mUnk_28) {
        case 0:
            v1->mUnk_08 = -0x14000;
            v1->mUnk_0c = -0x10000;
            break;
        case 1:
            v1->mUnk_08 = -0x24000;
            v1->mUnk_0c = 0x10000;
            break;
        default:
            v1->mUnk_08 = -0x14000;
            v1->mUnk_0c = 0;
            v1->mUnk_08 = 0;
            v1->mUnk_0c = 0;
            break;
    }
    (mUnk_00 + mUnk_28)[1] = a;
    mUnk_28++;
    Unk020031acB v2[8] = {Unk020031acB(0xa000, 0x18000),    Unk020031acB(0xa000, -0x24000),
                          Unk020031acB(-0x10000, 0x18000),  Unk020031acB(0x24000, 0x18000),
                          Unk020031acB(-0x1a000, -0x14000), Unk020031acB(0x2e000, -0x14000),
                          Unk020031acB(-0x20000, 0x4000),   Unk020031acB(0x34000, 0x4000)};
    for (u32 i = 1; i < mUnk_28; i++) {
        ((struct Unkov002_020ea6c4 *) ((UnkStruct_020f97d4 *) mUnk_00[i + 1])->mUnk_804)->mUnk_10 = 0x8000;
        v1->mUnk_124 = v2[i].mUnk_00;
        v1->mUnk_128 = v2[i].mUnk_04;
    }
    data_ov002_0212981c.mUnk_14 = 0;
}

typedef s32 (*FN)(...);

// non-matching: size: 24 bytes larger (0x13c vs 0x124); 42 words differ (first +0x14)
void func_ov002_020ea54c(s32 a0, s32 a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    u32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = *(s32 *) ((u8 *) a0 + 0x28);
    v2 = 0;
    if (v1 > 0) {
        while (*(s32 *) ((u8 *) a0 + (v2 << 2) + 4) != a1) {
            v2++;
            if (v2 < v1) {
                continue;
            }
            break;
        }
    }
    v3 = *(s32 *) ((u8 *) a1 + 0x804);
    if (v3 != 0) {
        ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v3) + 8))(v3);
        *(s32 *) ((u8 *) a1 + 0x804) = 0;
    }
    v4 = (s32) a0 + 0x34;
    v5 = 0;
    do {
        if (v4 == v3) {
            ((s32(*)(...)) func_ov002_020ea714)(a0, v5 * 0x134 + ((s32) a0 + 0x34));
            break;
        }
        v5++;
        v4 += 0x134;
    } while (v5 < 8);
    v6 = *(s32 *) ((u8 *) a0 + 0x28);
    for (v7 = v2 + 1; v7 < v6; v7++) {
        v8 = v7 - 1;
        v9 = *(s32 *) ((u8 *) a0 + (v7 << 2) + 4);
        *(s32 *) ((u8 *) a0 + (v8 << 2) + 4) = v9;
        v10 = *(s32 *) ((u8 *) v9 + 0x804);
        if (v8 < 2) {
            if (v8 == 0) {
                *(s32 *) ((u8 *) v10 + 8) = -0x14000;
                *(s32 *) ((u8 *) v10 + 0xc) = -0x10000;
            } else {
                *(s32 *) ((u8 *) v10 + 8) = -0x24000;
                *(s32 *) ((u8 *) v10 + 0xc) = 0x10000;
            }
            v11 = *(s32 *) ((u8 *) a0);
        } else {
            v11 = *(s32 *) ((u8 *) a0 + (v8 << 2) - 4);
        }
        *(s32 *) ((u8 *) v10 + 0x120) = v11;
        v6 = *(s32 *) ((u8 *) a0 + 0x28);
    }
    *(s32 *) ((u8 *) a0 + (v6 << 2)) = 0;
    (*(s32 *) ((u8 *) a0 + 0x28))--;
}

struct Unkov002_020ea670B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov002_020ea670(struct Unkov002_020ea270 *a0) {
    s32 v2;
    s32 v3;
    struct Unkov002_020ea670_2 *v4;

    struct Unkov002_020ea670_2 *v1 = &a0->mUnk_34;
    v2 = 1;
    v3 = 0;
    do {
        if ((a0->mUnk_30 & v2) != 0) {
            v4 = v1;
            ((UnkVirtuals *) v4)->func_v2();
        }
        v3++;
        v2 <<= 1;
        v1++;
    } while (v3 < 8);
    a0->mUnk_30 = 0;
    a0->mUnk_28 = 0;
}

struct Unkov002_020ea6c4 *UnkStruct_020ea39c::func_ov002_020ea6c4() {
    struct Unkov002_020ea6c4 *v1 = 0;
    s32 v2;
    s32 i;
    for (i = 0, v2 = 1; i < 8; i++, v2 <<= 1) {
        if (!(mUnk_30 & v2)) {
            v1 = &((struct Unkov002_020ea6c4 *) mUnk_34)[i];
            mUnk_30 |= v2;
            break;
        }
    }
    return v1;
}

s32 func_ov002_020ea714(struct Unkov002_020ea354 *a0, struct Unkov002_020ea670 *a1) {
    s32 v2;

    v2 = a1 - a0->mUnk_34;
    if (v2 >= 0 && v2 < 8) {
        a0->mUnk_30 &= ~(1 << v2);
        return 1;
    }
    return 0;
}

s32 UnkStruct_0210b420::func_v8() {
    void *v1;

    mUnk_28 = 0;
    mUnk_14 = 0;
    v1 = func_02001164(0x864);
    if (v1 == 0) {
        return;
    }
    func_ov002_020f98c4(v1);
}

struct Unkov002_020ea78c {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_020ea78cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ea78cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ea78cX {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 pad_2c[1];
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov002_020ea78cW {
    /* 000 */ s32 pad_00[5];
    /* 014 */ u8 mUnk_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 pad_118[3];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020ea78cV {
    /* 000 */ struct Unkov002_020ea78cX *mUnk_00;
    /* 004 */ s32 pad_04[512];
    /* 804 */ struct Unkov002_020ea78cW *mUnk_804;
};

s32 func_ov002_020ea78c(struct Unkov002_020ea78c *a0, struct Unk020031ac *a1) {
    s32 v1;
    struct Unkov002_020ea78cV *v4;
    struct Unkov002_020ea78cW *v5;
    s32 v6;
    s32 v7;
    struct Unkov002_020ea78cY sp8;
    struct Unkov002_020ea78cZ sp0;

    ((UnkStruct_0210b420 *) a0)->func_ov002_020eab28((struct Unk020031ac *) a1);
    a0->mUnk_14 = 1;
    a0->mUnk_28 = 1;
    ((s32(*)(...)) func_02012f04)(&sp8, a0);
    v1 = sp8.mUnk_04 >= 0;
    if (v1 == 0) {
        return v1;
    }
    do {
        v4 = ((struct Unkov002_020ea78cV * (*) (...)) func_02012f54)((&sp8));
        v5 = v4->mUnk_804;
        func_ov002_020fb074((struct Unkov002_020fb074 *) v4);
        ((UnkVirtuals *) v4)->func_v10(a1);
        if (v5) {
            v5->mUnk_114 = 0;
            func_ov002_020ec2b4((struct Unkov002_020ec2b4Y *) v5->mUnk_14, (struct Unkov002_020ec2b4X *) a1);
            v6 = (v5->mUnk_130 & 4) != 0;
            if (v6 == 0) {
                v5->mUnk_130 = v5->mUnk_130 | 8;
                sp0.mUnk_00 = a1->mUnk_00 + v5->mUnk_124;
                sp0.mUnk_04 = a1->mUnk_04 + v5->mUnk_128;
                ((UnkVirtuals *) v4)->func_v12((&sp0), 0x1ccc);
                ((UnkVirtuals *) v4)->func_v5(2, 0);
            }
        }
        v7 = sp8.mUnk_04 >= 0;
    } while (v7 != 0);
    return v7;
}
