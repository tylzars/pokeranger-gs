#include "main/code_02014748.h"
#include "code_02076130.h"
#include "main/code_02012314.h"
#include "main/code_02000b98.h"
#include "main/code_02013b3c.h"
#include "main/code_02015418.h"
#include "code_020761cc.h"

#include "code_020761cc.h"
#include "linked_texture_vram_alloc.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_0200191c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "code_02069274.h"

struct Unk02002330_4 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_3 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_3 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_3 mUnk_6400;
};

struct Unk020aa2d4_3 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_4 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_3 mUnk_26c;
};

struct Unk020154ec_3 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0x68];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x44];
    /* b4 */ s32 mUnk_b4;
};

struct Unk02014748_2 {
    /* 00 */ u8 pad_00[0x2c];
};

struct Unk02013fc4_2 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x20];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ u8 pad_48[0x10];
    /* 0058 */ struct Unk020154ec_3 mUnk_58;
    /* 0110 */ u8 pad_110[0x38];
    /* 0148 */ struct Unk02014748_2 mUnk_148;
    /* 0174 */ u8 pad_174[0xf84];
    /* 10f8 */ s32 mUnk_10f8;
    /* 10fc */ u8 pad_10fc[0x4c];
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ u8 pad_1150[0x8];
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ u8 pad_1160[0xc];
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ s32 mUnk_1170;
};

void func_02014748(struct Unk02013fc4_2 *a0) {
    u32 v9;
    struct Unk02014748_2 *v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    a0->mUnk_3c = 0;
    ((s32(*)(...)) func_02002150)(a0->mUnk_24);
    v1 = a0->mUnk_10f8;
    if (v1 != 0) {
        ((s32(*)(...)) func_02001124)(v1);
        a0->mUnk_10f8 = 0;
    }
    ((s32(*)(...)) func_02002330)((*(struct Unk020aa2d4_3 **) &data_020aa2d4), 2);
    a0->mUnk_1148 = 0;
    a0->mUnk_114c = 0;
    v2 = a0->mUnk_1158;
    if (v2 != -1) {
        (*(s32(**)(...)) & data_020a9804)(v2);
    }
    v3 = a0->mUnk_115c;
    if (v3 != -1) {
        (*(s32(**)(...)) & data_020a980c)(v3);
    }
    a0->mUnk_1158 = -1;
    a0->mUnk_115c = -1;
    v4 = a0->mUnk_116c;
    if (v4 != 0) {
        ((s32(*)(...)) func_02001124)(v4);
        a0->mUnk_116c = 0;
    }
    v5 = a0->mUnk_1170;
    if (v5 != 0) {
        ((s32(*)(...)) func_02001124)(v5);
        a0->mUnk_1170 = 0;
    }
    v6 = a0->mUnk_40;
    if (v6 != 0) {
        ((s32(*)(...)) func_020011b4)(v6);
        a0->mUnk_40 = 0;
    }
    v7 = a0->mUnk_44;
    if (v7 != 0) {
        ((s32(*)(...)) func_020011b4)(v7);
        a0->mUnk_44 = 0;
    }
    v8 = &a0->mUnk_148;
    v9 = 0;
    do {
        ((s32(*)(...)) func_02015be4)(v8);
        v9++;
        v8++;
    } while (v9 < 4);
    ((s32(*)(...)) func_020155d8)(&a0->mUnk_58);
}

void func_02014890(struct UnkStruct_0201461c *a0) {
    func_02014748(a0);
}

void func_0201489c(struct UnkStruct_0201461c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 i;

    func_0201582c((struct Unk0201582c *) &a0->mUnk_58, a0->mUnk_1140, a0->mUnk_1144,
                  ((struct Unk0201489cB *) a0->mUnk_3c)->mUnk_08[0], a1, a2,
                  ((struct Unk0201489cB *) a0->mUnk_3c)->mUnk_08[4] != 0);
    v1 = 0;
    for (i = 0; i < 4; i++) {
        struct Unk0201489cB *v2 = (struct Unk0201489cB *) a0->mUnk_3c;

        if (v2->mUnk_08[i] == 4) {
            v1 += 0x200;
        } else {
            v1 += v2->mUnk_0e[i] << 5;
        }
        a0->mUnk_148[i].mUnk_18 = v2->mUnk_08[i + 1];
        a0->mUnk_148[i].mUnk_20 = a0->mUnk_1144 + v1;
        a0->mUnk_148[i].mUnk_1c = 5;
        a0->mUnk_148[i].mUnk_1d = 0x1f;
    }
}

struct Unk02014944Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk02014944Y {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ u8 mUnk_0c[0x4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 pad_14[1];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 pad_1c[8];
    /* 003c */ struct Unk02014944Z *mUnk_3c;
    /* 0040 */ s32 pad_40[3];
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ s32 pad_54[1077];
    /* 1128 */ s32 mUnk_1128;
    /* 112c */ s32 mUnk_112c;
    /* 1130 */ s32 pad_1130[5];
    /* 1144 */ s32 mUnk_1144;
    /* 1148 */ s32 pad_1148[1];
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ s32 pad_1150[7];
    /* 116c */ s32 mUnk_116c;
};

typedef s32 (*FN)(...);
s32 func_02015258(...);

// non-matching: regs, order: 35 words differ (first +0x8)
void func_02014944(struct Unk02014944Y *a0, s32 a1, s32 a2) {
    struct Unk02014944Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    FN **v11;

    v1 = a0->mUnk_3c;
    v2 = v1->mUnk_00;
    v3 = a1 - (a0->mUnk_50 >> 1);
    v4 = a2 - (a0->mUnk_52 >> 1);
    if (v3 <= v2) {
        if (v3 < 0) {
            v3 = 0;
        }
        v2 = v3;
    }
    v5 = v1->mUnk_02;
    v6 = v2 / 0x20;
    if (v4 <= v5) {
        if (v4 < 0) {
            v4 = 0;
        }
        v5 = v4;
    }
    v7 = v5 / 0x20;
    for (v8 = 0; v8 < a0->mUnk_4c; v8++) {
        func_02015258(a0, v6, v7 + v8, 1);
    }
    a0->mUnk_1128 = v6 * 0x20;
    a0->mUnk_112c = v7 * 0x20;
    if (a0->mUnk_116c != 0) {
        v9 = ((s32(*)(...)) func_02015f20)(a0, 1);
        v10 = ((s32(*)(...)) func_020010ec)(v9, -4);
        ((s32(*)(...)) func_02015f6c)(a0, 1, v10);
        ((s32(*)(...)) DC_StoreRange)(v10, v9);
        ((s32(*)(...)) func_02076358)();
        ((s32(*)(...)) func_0207638c)(v10 + 0x10, a0->mUnk_1144, a0->mUnk_114c);
        ((s32(*)(...)) func_020763f8)();
        if (v10 == 0) {
            return;
        }
        ((s32(*)(...)) func_02001124)(v10);
        return;
    }
    v11 = (*(FN ***) &data_020aa2d4);
    ((UnkVirtuals *) v11)->func_v0(a0->mUnk_0c, 0x2000001, 0, 0);
    ((s32(*)(...)) DC_StoreRange)(a0->mUnk_18, a0->mUnk_10);
    ((s32(*)(...)) func_02076358)();
    ((s32(*)(...)) func_0207638c)(a0->mUnk_18 + 0x10, a0->mUnk_1144, a0->mUnk_114c);
    ((s32(*)(...)) func_020763f8)();
    ((s32(*)(...)) func_02002150)(a0->mUnk_0c);
}

struct Unk02014adcZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk02014adcY {
    /* 00 */ s32 mUnk_00[6];
};

// non-matching: regs, order: 61 words differ (first +0x84)
void func_02014adc(struct Unk02014adcY *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02014adcY *v7;
    s32 v8;
    s32 v9;
    s32 *v11;
    s32 v12;
    s32 v13;
    struct Unk02014adcY *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk02014adcY *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 *v29;
    s32 v31;
    struct Unk02014adcY *v30;
    s32 v32;
    s32 v33;
    s32 *v34;
    s32 v35;
    s32 v36;

    v1 = (*(struct Unk02014adcZ **) ((u8 *) a0 + 0x3c))->mUnk_00;
    if (a1 <= v1) {
        if (a1 < 0) {
            a1 = 0;
        }
        v1 = a1;
    }
    *(s32 *) ((u8 *) a0 + 0x1120) = v1;
    v2 = (*(struct Unk02014adcZ **) ((u8 *) a0 + 0x3c))->mUnk_02;
    if (a2 <= v2) {
        if (a2 < 0) {
            a2 = 0;
        }
        v2 = a2;
    }
    *(s32 *) ((u8 *) a0 + 0x1124) = v2;
    v3 = *(s32 *) ((u8 *) a0 + 0x1130) + 1;
    *(s32 *) ((u8 *) a0 + 0x1130) = v3;
    if ((v3 & 1) != 0) {
        v4 = *(s32 *) ((u8 *) a0 + 0x1120) - *(s32 *) ((u8 *) a0 + 0x1128);
        ((s32(*)(...)) func_02003228)(v4);
        v5 = -1;
        if (v4 >= 0x20) {
            v12 = *(s32 *) ((u8 *) a0 + 0x1128);
            v13 = *(u16 *) ((u8 *) a0 + 0x50);
            *(s32 *) ((u8 *) a0 + 0x1128) = v12 + (v4 / 0x20 << 5);
            v5 = v12 + v13;
            v14 = a0;
            v15 = 0;
            do {
                v16 = *(s32 *) ((u8 *) a0 + (v15 >> 5 << 2) + 0x10fc);
                v17 = v15 & 0x1f;
                v18 = &a0->mUnk_00[(v15 >> 5) + 1087];
                if ((v16 & (1 << v17)) != 0 && *(s16 *) ((u8 *) v14 + 0x200) < *(s32 *) ((u8 *) a0 + 0x1128)) {
                    *v18 = v16 & ~(1 << v17);
                }
                v15++;
                v14++;
            } while ((u32) v15 < 0xa0);
        } else if (v4 <= v5 - 0x1f) {
            v6 = -v4;
            v5 = *(s32 *) ((u8 *) a0 + 0x1128) - (v6 / 0x20 << 5);
            v7 = a0;
            *(s32 *) ((u8 *) a0 + 0x1128) = v5;
            v8 = 0;
            do {
                v9 = *(s32 *) ((u8 *) a0 + (v8 >> 5 << 2) + 0x10fc);
                v11 = &a0->mUnk_00[(v8 >> 5) + 1087];
                if ((v9 & (1 << (v8 & 0x1f))) != 0 &&
                    *(s16 *) ((u8 *) v7 + 0x200) >= *(s32 *) ((u8 *) a0 + 0x1128) + *(u16 *) ((u8 *) a0 + 0x50)) {
                    *v11 = v9 & ~(1 << (v8 & 0x1f));
                }
                v8++;
                v7++;
            } while ((u32) v8 < 0xa0);
        }
        if (v5 < 0) {
            return;
        }
        v19 = (*(struct Unk02014adcZ **) ((u8 *) a0 + 0x3c))->mUnk_00;
        if (v5 >= v19) {
            return;
        }
        v20 = *(s32 *) ((u8 *) a0 + 0x112c);
        ((s32(*)(...)) func_02015308)(a0, v5 / 0x20, v20 / 0x20, 0);
        return;
    }
    v21 = *(s32 *) ((u8 *) a0 + 0x112c);
    v22 = -1;
    v23 = *(s32 *) ((u8 *) a0 + 0x1124) - v21;
    if (v23 >= 0x20) {
        v22 = v21 + *(u16 *) ((u8 *) a0 + 0x52);
        v30 = a0;
        *(s32 *) ((u8 *) a0 + 0x112c) = v21 + (v23 / 0x20 << 5);
        v31 = 0;
        do {
            v32 = *(s32 *) ((u8 *) a0 + (v31 >> 5 << 2) + 0x10fc);
            v33 = v31 & 0x1f;
            v34 = &a0->mUnk_00[(v31 >> 5) + 1087];
            if ((v32 & (1 << v33)) != 0 && *(s16 *) ((u8 *) v30 + 0x202) < *(s32 *) ((u8 *) a0 + 0x112c)) {
                *v34 = v32 & ~(1 << v33);
            }
            v31++;
            v30++;
        } while ((u32) v31 < 0xa0);
    } else if (v23 <= v22 - 0x1f) {
        v24 = -v23;
        v22 = v21 - (v24 / 0x20 << 5);
        v25 = a0;
        *(s32 *) ((u8 *) a0 + 0x112c) = v22;
        v26 = 0;
        do {
            v27 = *(s32 *) ((u8 *) a0 + (v26 >> 5 << 2) + 0x10fc);
            v28 = v26 & 0x1f;
            v29 = &a0->mUnk_00[(v26 >> 5) + 1087];
            if ((v27 & (1 << v28)) != 0 &&
                *(s16 *) ((u8 *) v25 + 0x202) >= *(s32 *) ((u8 *) a0 + 0x112c) + *(u16 *) ((u8 *) a0 + 0x52)) {
                *v29 = v27 & ~(1 << v28);
            }
            v26++;
            v25++;
        } while ((u32) v26 < 0xa0);
    }
    if (v22 < 0) {
        return;
    }
    v35 = (*(struct Unk02014adcZ **) ((u8 *) a0 + 0x3c))->mUnk_02;
    if (v22 >= v35) {
        return;
    }
    v36 = *(s32 *) ((u8 *) a0 + 0x1128);
    ((s32(*)(...)) func_02015258)(a0, v36 / 0x20, v22 / 0x20, 0);
}

// non-matching: regs, order: 30 words differ (first +0x8)
s32 UnkStruct_0201461c::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v3;
    s32 v5;
    struct Unk02015be8B *v2;

    mUnk_1150 = 5;
    mUnk_1154 = a1 + 5;
    v2 = mUnk_1f8;
    for (v3 = 0; (u32) v3 < 0xa0; v3++) {
        if ((mUnk_10fc[v3 >> 5] & (1 << (v3 & 0x1f))) != 0) {
            v5 = mUnk_1f8[v3].mUnk_14;
            func_02015be8((struct Unk02015be8 *) &mUnk_148[v5], v2, v5);
        }
        v2++;
    }
    (*(struct Unk01ff8050B **) &mUnk_58)->mUnk_08(&mUnk_58, mUnk_1154 - 3, a2);
    (*(struct Unk01ff8050B **) &mUnk_148[0])->mUnk_08(&mUnk_148[0], mUnk_1154 - 2, a2);
    (*(struct Unk01ff8050B **) &mUnk_148[1])->mUnk_08(&mUnk_148[1], mUnk_1154 - 1, a2);
    (*(struct Unk01ff8050B **) &mUnk_148[2])->mUnk_08(&mUnk_148[2], mUnk_1154, a2);
    (*(struct Unk01ff8050B **) &mUnk_148[3])->mUnk_08(&mUnk_148[3], mUnk_1154 - 0xa, a2);
    return mUnk_1150;
}

struct Unk02014f40D {
    /* 00 */ struct Unk02014f40G *mUnk_00;
    /* 04 */ u8 pad_04[0x28];
};

struct Unk02014f40 {
    /* 000 */ u8 pad_00[0x58];
    /* 058 */ struct Unk02014f40F *mUnk_58;
    /* 05c */ u8 pad_5c[0xec];
    /* 148 */ struct Unk02014f40D mUnk_148;
};

struct Unk02014f40F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk02014f40G {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void UnkStruct_0201461c::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk02014f40 *a0 = (struct Unk02014f40 *) this;
    struct Unk02014f40F **v1;
    u32 v3;
    struct Unk02014f40D *v4;

    v1 = &a0->mUnk_58;
    ((UnkVirtuals *) v1)->func_v3(a1);
    struct Unk02014f40D *v2 = &a0->mUnk_148;
    v3 = 0;
    do {
        v4 = v2;
        ((UnkVirtuals *) v4)->func_v3(a1);
        v3++;
        v2++;
    } while (v3 < 4);
    ((s32(*)(...)) func_02014fac)(a0);
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void func_02014fac(struct UnkStruct_0201461c *a0) {}

struct Unk02014fb0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04[8];
};

// non-matching: size, frame: sub sp #16 vs #24; 16 bytes smaller (0x298 vs 0x2a8); mla of v4 after vs before the return
// test
static inline s32 func_02014fb0_find(const u32 *f) {
    for (s32 j = 0; j < 0xa0; j++) {
        if (!(f[j >> 5] & (1 << (j & 31)))) {
            return j;
        }
    }
    return -1;
}
static inline void func_02014fb0_set(u32 *f, s32 j) {
    f[j >> 5] |= 1 << (j & 31);
}
// non-matching: frame, regs, order: 128 words differ (first +0xc)
void func_02014fb0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct UnkStruct_0201461c *v1 = (struct UnkStruct_0201461c *) a0;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02014fb0 *v5;
    u32 v6;
    u8 *v7;
    s32 v8;
    s32 v9;
    s32 i;
    s32 j;
    s32 k;

    v2 = a1 % v1->mUnk_48;
    v3 = a2 % v1->mUnk_4c;
    s32 en = (s32) v1->mUnk_116c;
    v4 = a2 * v1->mUnk_1118 + a1 + 2;
    if (!en) {
        return;
    }
    func_02015f6c((struct Unk02015f6cZ *) v1, (v4 + 0x2000000) & 0xffffff, *(void **) a3);
    v5 = *(struct Unk02014fb0 **) a3;
    v6 = v5->mUnk_00;
    u8 *idx = (u8 *) v5->mUnk_04;
    v7 = (u8 *) v5 + 0x10;
    v8 = ((struct Unk0201489cB *) v1->mUnk_3c)->mUnk_08[0] == 3 ? 0x80 : 0x100;
    for (i = 0; i < 4; i++) {
        if (v6 & (1 << i)) {
            v7 += v8;
        }
    }
    for (i = 0; i < 4; i++) {
        if (v6 & (1 << (i + 4))) {
            

            u32 v17 = v1->mUnk_1140 + v1->mUnk_1148 - 0x14000;

            s32 v10 = func_02014fb0_find((u32 *) v1->mUnk_10fc);
            if (v10 >= 0) {
                u32 v11 = v17 + (v10 << 9);

                if (a4) {
                    func_020761cc(v7, v11, 0x200);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0, v11, v7, 0x200);
                }
                func_02014fb0_set((u32 *) v1->mUnk_10fc, v10);
                v1->mUnk_1f8[v10].mUnk_00 = v11;
                v1->mUnk_1f8[v10].mUnk_04 = idx[i + 4];
                v1->mUnk_1f8[v10].mUnk_08 = a1 << 5;
                v1->mUnk_1f8[v10].mUnk_0a = a2 << 5;
                v1->mUnk_1f8[v10].mUnk_14 = i;
            }
            v7 += 0x200;
        }
    }
    for (k = 0; k < 2; k++) {
        for (i = 0; i < 2; i++) {
            s32 v12 = i + (v2 << 1);
            s32 v13 = (v3 << 1) + k;
            u32 v14 = v1->mUnk_52 * (v12 * v1->mUnk_1134) + ((v13 * v1->mUnk_1134) << 4);
            u32 v15 = (v1->mUnk_1134 << 4) * (k * 2 + i);
            u8 *v16 = (u8 *) v5 + 0x10 + v15;

            if (a4) {
                func_020761cc(v16, v1->mUnk_1140 + v14, v1->mUnk_1134 << 4);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0, v1->mUnk_1140 + v14, v16, v1->mUnk_1134 << 4);
            }
            func_02015ef4((struct Unk02015ef4 *) &v1->mUnk_58, v12 * v1->mUnk_56 + v13,
                          v1->mUnk_1144 + (idx[k * 2 + i] << 5),
                          ((struct Unk0201489cB *) v1->mUnk_3c)->mUnk_08[0]);
        }
    }
}

// non-matching: regs: 12 words differ (first +0x34), end/i/offset in r6/r5/r4
void UnkStruct_0201461c::func_02015258(s32 a1, s32 a2, s32 a3) {
    s32 end;
    s32 i;
    struct Unk02015258Z *v1;

    if (a2 < 0) {
        return;
    }
    v1 = (struct Unk02015258Z *) mUnk_3c;
    if (a2 >= (s32) ((u32) v1->mUnk_02 >> 5)) {
        return;
    }
    end = mUnk_48;
    i = a1 < 0 ? -a1 : 0;
    if (a1 + end >= (s32) ((u32) v1->mUnk_00 >> 5)) {
        end = (s32) ((u32) v1->mUnk_00 >> 5) - a1;
    }
    if (a3 != 0) {
        func_02076170();
    }
    for (; i < end; i++) {
        func_02014fb0(this, a1 + i, a2, (s32) mUnk_40 + i * 4, a3);
    }
    if (a3 == 0) {
        return;
    }
    func_0207630c();
}

// non-matching: regs: 12 words differ (first +0x34), end/i/offset in r6/r5/r4
void func_02015308(struct Unk02015308 *a0, s32 a1, s32 a2, s32 a3) {
    s32 end;
    s32 i;
    struct Unk02015308B *v1;

    if (a1 < 0) {
        return;
    }
    v1 = a0->mUnk_3c;
    if (a1 >= (s32) ((u32) v1->mUnk_00 >> 5)) {
        return;
    }
    end = a0->mUnk_4c;
    i = a2 < 0 ? -a2 : 0;
    if (a2 + end >= (s32) ((u32) v1->mUnk_02 >> 5)) {
        end = ((s32) ((u32) v1->mUnk_02 >> 5)) - a2;
    }
    if (a3 != 0) {
        func_02076170();
    }
    for (; i < end; i++) {
        func_02014fb0(a0, a1, a2 + i, a0->mUnk_44 + i * 4, a3);
    }
    if (a3 == 0) {
        return;
    }
    func_0207630c();
}

void UnkStruct_0201461c::func_020153b8(s32 a1, s32 a2, s32 a3) {
    func_02014adc(this, a2 - ((u32) mUnk_50 >> 1), a3 - ((u32) mUnk_52 >> 1));
}

void func_020153d4(struct Unk020153d4 *a0, struct Unk020153d4B *a1) {
    struct R6Pair { s32 x; s32 y; };
    R6Pair rp = *(R6Pair *) &a1->mUnk_00;
    rp.x -= ((u32) a0->mUnk_50 >> 1 << 0xc);
    rp.y -= ((u32) a0->mUnk_52 >> 1 << 0xc);
    ((s32 (*)(...)) func_02015418)(a0, rp.x >> 0xc, rp.y >> 0xc, rp.y);
}
