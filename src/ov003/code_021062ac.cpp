#include "ov003/code_021062ac.h"
#include "main/code_0202b3ec.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_02102428.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"

void UnkStruct_02105a58::func_v5() {}

// non-matching: regs: 19 words differ (first +0x18)
s32 UnkStruct_02105a58::func_ov003_021062b0(struct Unkov003_021062b0X *a1) {
    s32 v1 = 1;
    s32 v3 = ((struct Unkov003_021062b0V *) func_ov003_020d0b9c())->mUnk_0c;

    if (mUnk_10 != 0) {
        mUnk_10--;
    }
    if (mUnk_0c < (*(struct Unkov003_021062b0W *) data_ov003_02126550).mUnk_04) {
        if (mUnk_10 <= 0) {
            if (mUnk_20 < 0) {
                if (v3 == 0) {
                    mUnk_20 = 7;
                    func_ov003_02106360(a1);
                }
            } else if (v3 <= mUnk_20) {
                func_ov003_02106360(a1);
            }
        }
    } else {
        a1->mUnk_23b0->mUnk_4e = 0;
        if (v3 == 0) {
            v1 = 0;
        }
    }
    return v1;
}

struct Unkov003_02106360Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_02106360Y {
    /* 000 */ s32 pad_00[896];
    /* e00 */ s32 mUnk_e00;
};

struct Unkov003_02106360X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_02106360W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[32];
};

struct Unkov003_02106360V {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ struct Unkov003_02106360W mUnk_14[1];
};

struct Unkov003_02106360U {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_02106360T {
    /* 0000 */ struct Unkov003_02106360U *mUnk_00;
    /* 0004 */ u8 pad_04[0x216];
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 pad_21b[0x3ddd];
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ s32 mUnk_4000;
};

struct Unkov003_02106360S {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02106360_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02106360_109 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

struct Unkov003_02106360_110 {
    /* 00 */ struct Unkov003_02106360X mUnk_00[8];
    /* 80 */ s32 pad_80[2];
};

extern struct Unkov003_02106360U data_ov003_0211d980;
extern struct Unkov003_02106360_110 data_ov003_0212656c[];
struct Unkov003_02106360T *_Znwm(...);
s32 func_ov003_020edb9c(...);
struct Unkov003_02106360T *func_ov003_020f4980(...);
s32 func_ov003_020f3968(...);
s32 func_ov003_020d6958(...);
s32 func_ov003_020d6b74(...);

// non-matching: size, frame: 24 bytes smaller (0x27c vs 0x294); 88 words differ (first +0x4)
void func_ov003_02106360(struct Unkov003_02106360Z *a0, struct Unkov003_02106360Y *a1) {
    struct Unkov003_02106360X *v1;
    s32 v2;
    struct Unkov003_02106360V *v3;
    struct Unkov003_02106360T *v4;
    s32 v5;
    s32 v6;
    struct Unkov003_02106360S *v7;
    void *v8;
    s32 v9;
    struct Unkov003_02106360T *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov003_02106360_108 *v15;
    s32 v16;
    u32 v17;
    struct Unkov003_02106360_108 *v18;
    u16 v19;
    s32 v20;
    u32 v21;
    u16 v22;
    s16 *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    u8 sp14[8];
    struct Unkov003_02106360_109 sp1c;

    a0->mUnk_10 = 0x14;
    v1 = &data_ov003_0212656c[a0->mUnk_0c].mUnk_00[a0->mUnk_14];
    v2 = v1->mUnk_06;
    sp1c.mUnk_04 = v1->mUnk_04;
    sp1c.mUnk_06 = v2;
    sp1c.mUnk_08 = 0;
    v3 = ((struct Unkov003_02106360V *) &data_ov003_02126550);
    v4 = _Znwm(0x4004);
    if (v4) {
        func_ov003_020edb9c(v4);
        v4->mUnk_00 = &data_ov003_0211d980;
        v4->mUnk_3ff8 = 0;
        v4->mUnk_3ffc = 0;
        v4->mUnk_4000 = 0;
    }
    v5 = ((s32(*)(...)) func_ov003_020d0b9c)();
    ((s32(*)(...)) func_02012f04)(sp14, v5);
    v6 = 0;
    v7 = ((struct Unkov003_02106360S * (*) (...)) func_02012f54)(sp14);
    if (v7) {
        v8 = sp14;
        do {
            v6 |= 1 << v7->mUnk_08;
            v7 = ((struct Unkov003_02106360S * (*) (...)) func_02012f54)(v8);
        } while (v7);
    }
    v9 = 0;
    while ((v6 & (1 << v9)) != 0) {
        v9++;
        if (v9 >= 8) {
            return;
        }
    }
    if (v9 >= 8) {
        return;
    }
    v10 = _Znwm(0x3c);
    if (v10) {
        v10 = func_ov003_020f4980(v10);
    }
    func_ov003_020f3968(v5, v9, a0->mUnk_18, &sp1c, v10, v4);
    v11 = v1->mUnk_08;
    v12 = v1->mUnk_0c;
    v13 = v11;
    v14 = v12;
    if (v11 < 0) {
        v15 = ((struct Unkov003_02106360_108 *) &data_020c20bc);
        v16 = v12 >> 0xc;
        v17 = v15->mUnk_04 * v15->mUnk_00 + v15->mUnk_08;
        v14 = v16;
        v15->mUnk_00 = v17;
        v18 = ((struct Unkov003_02106360_108 *) &data_020c20bc);
        v19 = v16 + 1;
        v20 = v17 >> 0x10;
        v21 = v18->mUnk_04 * v17 + v18->mUnk_08;
        if (v19 != 0) {
            v20 = (u32) (v20 * v19) >> 0x10;
        }
        v22 = v20;
        v23 = ((s16 *) &data_0209cb44);
        v24 = v23[(u16) (0x7fff & (u16) (v21 >> 0x10)) >> 4 << 1];
        v25 = v23[((u16) (0x7fff & (u16) (v21 >> 0x10)) >> 4 << 1) + 1];
        v18->mUnk_00 = v21;
        v13 = v22 * v24 + 0x80000;
        v14 = v22 * v25 + 0x60000;
    }
    ((UnkVirtuals *) v4)->func_v9(v13 + 0x100000, v14);
    v4->mUnk_21a = 1;
    v4->mUnk_4000 = v4->mUnk_4000 | 2;
    v26 = a0->mUnk_14 + 1;
    a0->mUnk_14 = v26;
    if (v26 >= a0->mUnk_18) {
        a0->mUnk_14 = 0;
        v27 = a0->mUnk_0c + 1;
        a0->mUnk_0c = v27;
        if (v27 < v3->mUnk_04) {
            a0->mUnk_18 = v3->mUnk_14[v27].mUnk_00;
            a0->mUnk_20 = v3->mUnk_14[a0->mUnk_0c].mUnk_04;
        }
    }
    v28 = a1->mUnk_e00;
    func_ov003_020d6958(v28);
    func_ov003_020d6b74(v28);
}

static inline u16 func_ov003_021065f4_inline(u16 a0) {
    data_020c20bc.mUnk_00 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    return a0 == 0 ? data_020c20bc.mUnk_00 >> 16 : ((data_020c20bc.mUnk_00 >> 16) * a0) >> 16;
}

// non-matching: size: 4 bytes smaller (0xe8 vs 0xec); 7 words differ (first +0xb0)
void func_ov003_021065f4(UnkStruct_02105a58 *a0, struct Unkov003_021062b0X *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(s32 *) ((u8 *) func_ov003_020d0fc4());
    if ((*(u16 *) ((u8 *) &data_020bd508 + 2) & 1) != 0) {
        return;
    }
    if ((*(s32 *) ((u8 *) a1 + 0xe48) & 0x400) == 0) {
        return;
    }
    v2 = *(s32 *) ((u8 *) a1 + 0x23b0);
    v3 = (*(s32 *) ((u8 *) v2 + 0x55c) & 8) != 0;
    if (v3 != 0) {
        return;
    }
    v4 = *(s32 *) ((u8 *) v1 + 0x3390) != 0;
    if (v4 != 0) {
        return;
    }
    v5 = *(s32 *) ((u8 *) a0 + 0x34);
    if (v5 != 0) {
        *(s32 *) ((u8 *) a0 + 0x34) = v5 - 1;
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x34) = 0xb4;
    if (func_ov003_021065f4_inline(*(s32 *) ((u8 *) a0 + 0x28)) >= *(s32 *) ((u8 *) a0 + 0x30)) {
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x28) = *(s32 *) ((u8 *) a0 + 0x24);
    *(s32 *) ((u8 *) a0 + 0x30) = *(s32 *) ((u8 *) a0 + 0x2c);
    *(s32 *) ((u8 *) v2 + 0x55c) |= 8;
}

void UnkStruct_02105a58::func_v3() {}

struct Unkov003_021066e4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk020a1e78_17 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ u8 mUnk_2c[0x4];
};

struct Unk020a1e78_17 {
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

extern u8 data_ov003_0211cde4[];
extern u8 data_ov003_0211cedc[];
extern struct Unk020a1e78_17 data_ov003_0211cf08;
s32 func_ov003_021159bc(...);

struct Unkov003_021066e4 *func_ov003_021066e4(struct Unkov003_021066e4 *a0) {
    a0->mUnk_00 = data_ov003_0211cde4;
    a0->mUnk_04 = (Unk020a1e78_17 *) (&data_020a29bc);
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_00 = data_ov003_0211cedc;
    a0->mUnk_04 = &data_ov003_0211cf08;
    a0->mUnk_1c = 0;
    func_ov003_021159bc(a0->mUnk_2c);
    return a0;
}
