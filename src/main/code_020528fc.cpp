#include "main/code_020528fc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02012fe8.h"
#include "main/code_02020bd4.h"
#include "main/code_02022580.h"
#include "main/code_02051c24.h"
#include "main/code_020652dc.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204fea8.h"
#include "main/code_0205341c.h"
#include "main/code_02053858.h"
#include "main/code_02022000.h"
#include "main/code_0200e724.h"
#include "main/code_0200da64.h"
#include "unk_virtuals.h"

u16 data_020a833c[18] = {0x10d, 0x10e, 0x116, 0x119, 0x11e, 0x11f, 0x129, 0x136, 0x12f, 0x132, 0x17a, 0x17d, 0x180, 0x186, 0x18f, 0x19e, 0x1a4, 0xffff};
s32 data_020a8360[168] = {0x5e9, 0x5ea, 0x5eb, 0x5ec, 0x5ed, 0x5ee, 0x5ef, 0x5f0, 0x5f7, 0x5f1, 0x5f2, 0x5f3, 0x5f4, 0x5f5, 0x5f6, 0x5f8, 0x5f9, 0x5fa, 0x5fb, 0x5fc, 0x5fd, 0x5fe, 0x5ff, 0x600, 0x601, 0x602, 0x603, 0x604, 0x605, 0x606, 0x607, 0x608, 0x609, 0x60a, 0x60b, 0x60c, 0x60d, 0x60e, 0x60f, 0x610, 0x611, 0x612, 0x613, 0x614, 0x615, 0x616, 0x617, 0x618, 0x619, 0x61a, 0x61b, 0x61c, 0x61d, 0x61e, 0x61f, 0x620, 0x621, 0x622, 0x623, 0x624, 0x625, 0x626, 0x627, 0x628, 0x629, 0x62a, 0x62b, 0x62c, 0x62d, 0x62e, 0x62f, 0x630, 0x631, 0x632, 0x633, 0x634, 0x635, 0x636, 0x637, 0x638, 0x639, 0x63a, 0x63b, 0x63c, 0x63d, 0x63e, 0x63f, 0x640, 0x641, 0x642, 0x643, 0x644, 0x649, 0x645, 0x646, 0x647, 0x648, 0x64a, 0x64b, 0x64c, 0x64d, 0x652, 0x64e, 0x64f, 0x650, 0x651, 0x653, 0x654, 0x655, 0x657, 0x659, 0x65a, 0x65b, 0x65c, 0x658, 0x65d, 0x65e, 0x65f, 0x660, 0x661, 0x662, 0x663, 0x664, 0x667, 0x667, 0x668, 0x669, 0x66a, 0x66b, 0x66c, 0x66d, 0x66e, 0x66f, 0x670, 0x671, 0x672, 0x673, 0x674, 0x677, 0x678, 0x675, 0x679, 0x676, 0x67a, 0x67b, 0x67c, 0x67d, 0x67e, 0x67f, 0x680, 0x681, 0x682, 0x683, 0x684, 0x685, 0x686, 0x687, 0x688, 0x689, 0x68a, 0x68b, 0x68c, 0x68d, 0x68e, 0x690, 0x691, 0x692, 0x693};

void UnkStruct_020524c8::func_v6() {
    mUnk_0c = 0;
    mUnk_08 = 0;
    mUnk_10 = 0;
}

struct Unk02052954_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02052910(struct Unk02052688 *a0, struct Unk020139a0B *a1, s32 a2) {
    u32 v1;

    if (a2 >= a0->mUnk_08) {
        return 0;
    }
    v1 = a2 + a0->mUnk_0c;
    if (v1 >= a0->mUnk_04) {
        v1 -= a0->mUnk_04;
    }
    *(struct Unk02052954_2 *) a1 = ((struct Unk02052954_2 *) a0->mUnk_18)[v1];
    return 1;
}

struct Unk02052954B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk02052954C_2 *mUnk_18;
};

struct Unk02052954C_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02052954(struct Unk02052954B *a0, struct Unk02052954_2 *a1) {
    struct Unk02052954C_2 *v1;
    s32 v2;

    if (a0->mUnk_08 == 0) {
        return 0;
    }
    v1 = a0->mUnk_18;
    v2 = a0->mUnk_0c;
    struct P2s32 {
        s32 x, y;
    };
    *(P2s32 *) &a1->mUnk_00 = *(P2s32 *) &v1[v2].mUnk_00;
    return 1;
}

void UnkStruct_020e5298::func_02052988(struct Unk020139a0B *a1) {
    func_02052910((struct Unk02052688 *) this, a1, UnkStruct_020524c8::mUnk_08 - 1);
}

s32 UnkStruct_020524c8::func_v7() {
    return mUnk_10;
}

s32 UnkStruct_020524c8::func_v8(s32 a1) {
    u32 v1;
    u32 v2;
    s32 *v3;

    v1 = a1 + mUnk_0c;
    v2 = mUnk_04;
    v3 = mUnk_1c;
    if (v1 >= v2) {
        v1 -= v2;
    }
    return v3[v1];
}

s32 func_020529c4(s32 a0) {
    return data_020a8360[a0];
}

s32 func_020529d4(s32 a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 0x18; v1++) {
        v2 = data_020a833c[v1];
        if (a0 == v2) {
            return 1;
        }
        if (v2 == 0xffff) {
            return 0;
        }
    }
    return 0;
}

struct Unk02052a1c_58 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

Unk02052a1cA::Unk02052a1cA() : mUnk_04(0) {}

s32 func_02052b14(...);

Unk02052a1cA::~Unk02052a1cA() {
    func_02052b14(this);
}

struct Unk02052b14_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
    /* 18 */ s32 mUnk_18;
};

void func_02052a7c(struct Unk02052a1c_58 *a0) {
    struct Unk02052b14_2 *v1;
    struct Unk02052b14_2 *v2;

    v1 = (Unk02052b14_2 *) (a0->mUnk_04);
    if (v1) {
        ((s32(*)(...)) __cxa_vec_delete)(v1, 0x1c, 8, func_02052ae4);
        a0->mUnk_04 = 0;
    }
    v2 = ((struct Unk02052b14_2 * (*) (...)) func_02094f20)(1, 0x1c, 8, func_02052afc, func_02052ae4);
    a0->mUnk_04 = (Unk02052b14 *) (v2);
    v2->mUnk_00 = 0;
}

s32 func_02052ae4(s32 a0) {
    func_020216b8((void *) (a0 + 4));
    return a0;
}

s32 func_02052afc(s32 a0) {
    func_02021698((void **) (a0 + 4));
    return a0;
}

s32 func_02052b14(struct Unk02052a1c_58 *a0) {
    s32 v1;
    struct Unk02052b14_2 *v2;
    s32 v3;
    struct Unk02052b14_2 *v4;
    s32 v5;
    struct Unk02052b14_2 *v6;

    if (a0->mUnk_04) {
        for (v1 = 0; v1 < 1; v1++) {
            v2 = (Unk02052b14_2 *) (a0->mUnk_04);
            if (v2[v1].mUnk_00 != 0) {
                v2[v1].mUnk_00 = 0;
            }
            v4 = (Unk02052b14_2 *) (&a0->mUnk_04[v1]);
            v3 = 1;
            v5 = v4->mUnk_18;
            if (v5 != 5 && v5 != 0) {
                v3 = 0;
            }
            if (v3 == 0) {
                return 0;
            }
            func_02002150((struct Unk02002150Z *) v4->mUnk_04);
        }
        v6 = (Unk02052b14_2 *) (a0->mUnk_04);
        if (v6) {
            ((s32(*)(...)) __cxa_vec_delete)(v6, 0x1c, 8, func_02052ae4);
            a0->mUnk_04 = 0;
        }
    }
    return 1;
}

struct Unk02002330_13 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_12 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_12 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_12 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_12 mUnk_6400;
};

struct Unk020aa2d4_12 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_13 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_12 mUnk_26c;
};

struct Unk02052bbc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02052bbcB *mUnk_04;
};

struct Item_i {
    s32 mUnk_00;
    u8 mUnk_04[0x10];
    s32 mUnk_14;
    s32 mUnk_18;
};

static inline BOOL Idle_i(struct Item_i *p) {
    return p->mUnk_18 == 5 || p->mUnk_18 == 0;
}

s32 func_02052bbc(struct Unk02052bbc *a0, s32 a1, s32 a2) {
    struct Item_i *items = (struct Item_i *) a0->mUnk_04;
    if (items[a1].mUnk_00 != 0) {
        if (!Idle_i(&items[a1])) {
            return 0;
        }
        ((s32(*)(...)) func_02002150)(items[a1].mUnk_04);
    }
    data_020aa2d4->func_v0(((struct Item_i *) a0->mUnk_04)[a1].mUnk_04, a2, 0, 0);
    return 0;
}

s32 func_02052c50(struct Unk02052c50Y *a0) {
    s32 v1;
    s32 v2;
    struct Unk02052c50Z *v3;
    s32 v4;

    if (a0->mUnk_04) {
        for (v1 = 0; v1 < 1; v1++) {
            a0->mUnk_04[v1].mUnk_00 = 0;
            v2 = 1;
            v3 = &a0->mUnk_04[v1];
            v4 = v3->mUnk_18;
            if (v4 != 5 && v4 != 0) {
                v2 = 0;
            }
            if (v2 == 0) {
                return 0;
            }
            func_02002150((struct Unk02002150Z *) v3->mUnk_04);
        }
    }
    return 1;
}

struct Unk02021700B_6 {
    /* 00 */ struct Unk02021700B_6 *mUnk_00;
};

struct Unk02052cc4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02052cc4B *mUnk_04;
};

static inline BOOL Done_i(struct Item_i *p) {
    return p->mUnk_18 == 5;
}
struct Unk02021700B_6 *func_02052cc4(struct Unk02052cc4 *a0, s32 a1) {
    for (s32 i = 0; i < 1; i++) {
        if (a1 == ((struct Item_i *) a0->mUnk_04)[i].mUnk_14) {
            if (((struct Item_i *) a0->mUnk_04)[i].mUnk_00 == 0 && Done_i(&((struct Item_i *) a0->mUnk_04)[i])) {
                ((struct Item_i *) a0->mUnk_04)[i].mUnk_00 = 1;
            }
            if (((struct Item_i *) a0->mUnk_04)[i].mUnk_00 != 0) {
                return ((struct Unk02021700B_6 * (*) (...)) func_02021700)(((struct Item_i *) a0->mUnk_04)[i].mUnk_04);
            }
        }
    }
    return 0;
}

void func_02052d50(void) {
    func_02065930(9, data_020a8730);
}

struct Unk020507c0C_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020507c0_2 *mUnk_0c;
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

struct Unk02013730_50 {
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

struct Unk020507c0_2 {
    /* 000 */ struct Unk020a20ec *mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_50 mUnk_b0;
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
    /* 148 */ struct Unk020507c0C_2 mUnk_148;
    /* 1d4 */ u8 pad_1d4[0x12];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x1];
    /* 1e8 */ u8 mUnk_1e8;
    /* 1e9 */ u8 pad_1e9[0x3];
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x6];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0xf];
    /* 25c */ u8 mUnk_25c;
};

struct Unk020a8608_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ s32 (*mUnk_38)(...);
};

extern struct Unk020a8608_3 data_020a864c;

UnkStruct_02052d68::UnkStruct_02052d68() : mUnk_80(0), mUnk_19c(0) {}

struct Unkov003_0211e4dc_90 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02052da4_60 {
    /* 000 */ struct Unk020a8608_3 *mUnk_00;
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
    /* 088 */ struct Unk02052a1c_58 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_90 *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_90 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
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

UnkStruct_02052d68::~UnkStruct_02052d68() {
    func_02052f98(this);
}

struct Unk02052e78Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[156];
};

struct Unk02052e78Y_2 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk02052e78Z_2 mUnk_08[1];
};

struct Unk02052e78X_2 {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x66];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ u8 mUnk_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0xd4];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ struct Unk02052e78Y_2 *mUnk_198;
    /* 19c */ s32 pad_19c[1];
    /* 1a0 */ u8 mUnk_1a0[0x4];
};

void func_02052e78(struct Unk02052e78X_2 *a0, u32 a1, s32 a2) {
    u32 v1;

    ((s32(*)(...)) func_02052f98)(a0);
    a0->mUnk_18c = a1;
    a0->mUnk_190 = 0;
    a0->mUnk_198 = (struct Unk02052e78Y_2 *) new UnkStruct_02053858[a1];
    a0->mUnk_80 = (s32 *) func_02001180(a1 << 2);
    v1 = 0;
    a0->mUnk_84 = v1;
    for (; v1 < a1; v1++) {
        a0->mUnk_198->mUnk_08[v1].mUnk_00 = v1;
        a0->mUnk_80[v1] = 0;
    }
    a0->mUnk_194 = a2;
    a0->mUnk_0e = 0;
    a0->mUnk_19 = 0;
    a0->mUnk_17 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_18 = 0;
    func_02010668(a0->mUnk_1a0, 0, 0);
    a0->mUnk_90 = 0;
    func_02065940((struct Unk02065940 *) a0->mUnk_94, (u8 *) a0->mUnk_b8, 0x30);
    ((s32(*)(...)) func_02052a7c)(a0->mUnk_88);
    a0->mUnk_85 = 0;
}

struct Unk02052e78C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x270];
};

struct Unk02052e78B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk02052e78C mUnk_08[1];
};

struct Unk02053650B_2 {
    /* 000 */ struct Unk02053650C *mUnk_00;
    /* 004 */ u8 pad_04[0x128];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0xc];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x92];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
};

void func_02052f98(struct Unk02052da4_60 *a0) {
    s32 *v1;
    struct Unk02053650B_2 *v2;
    struct Unk02052e78B_2 *v3;

    a0->mUnk_42 = 0;
    a0->mUnk_40 = 1;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    ((s32(*)(...)) func_02052b14)(&a0->mUnk_88);
    v1 = a0->mUnk_80;
    if (v1) {
        func_0200119c(v1);
        a0->mUnk_80 = 0;
    }
    v2 = (Unk02053650B_2 *) (a0->mUnk_19c);
    if (v2) {
        ((s32(*)(...)) __cxa_vec_delete)(v2, 0x1d4, 8, func_020103f4);
        a0->mUnk_19c = 0;
    }
    v3 = (Unk02052e78B_2 *) (a0->mUnk_198);
    if (!v3) {
        return;
    }
    delete[] (UnkStruct_02053858 *) v3;
    a0->mUnk_198 = 0;
}

void func_02053038(UnkStruct_02052d68 *a0, s32 a1) {
    if (a1 == 0xffff) {
        a1 = 1;
    }
    a0->mUnk_42 = 0;
    a0->mUnk_40 = 1;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_0c = a1;
    a0->mUnk_180 = (Unk02053650 *) (((UnkVirtuals *) a0)->func_v14(a1));
    a0->mUnk_85 = 0;
    if (a0->mUnk_0c == 0) {
        return;
    }
    ((s32(*)(...)) func_0205341c)(a0, a0->mUnk_180, 1);
}

void func_020530b4(UnkStruct_02052d68 *a0, s32 a1) {
    if (a1 == 0xffff) {
        a1 = 1;
    }
    a0->mUnk_42 = 0;
    a0->mUnk_40 = 1;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_0c = a1;
    a0->mUnk_180 = (Unk02053650 *) (((UnkVirtuals *) a0)->func_v14(a1));
    if (a0->mUnk_0c == 0) {
        return;
    }
    ((s32(*)(...)) func_0205341c)(a0, a0->mUnk_180, 0);
}

void func_02053128(UnkStruct_02052d68 *a0) {
    a0->mUnk_42 = 0;
    a0->mUnk_40 = 1;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_180 = 0;
    a0->mUnk_184 = 0;
    func_02052c50((struct Unk02052c50Y *) (&(*(struct Unk02052a1c *) ((u8 *) a0 + 0x88))));
}

struct Unkov002_0210b5bc_39 {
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

struct Unk0208cfc4_40 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_40 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_40 *mUnk_0c;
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

struct Unk02057ec8C_40 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_40 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_50 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_40 mUnk_148;
};

struct Unk02057ec8F_40 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_40 *mUnk_0c;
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

struct Unk02057ec8D_40 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_50 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_40 mUnk_148;
};

struct Unkov003_020e3874B_40 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_39 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_40 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_40 mUnk_430;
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

struct Unk02057ec8_40 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_50 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_41 {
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

struct Unk02057ec8B_40 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_50 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_50 {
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

struct Unk02058a20G_39 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_40 {
    /* 000 */ struct Unkov002_020ec5d8_40 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_39 *mUnk_108;
    /* 10c */ struct Unk020b617c_39 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_43 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_39 *mUnk_08;
    /* 0c */ struct Unk020b617c_39 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_46 mUnk_58[1];
};

struct Unk02013d90_48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020f1e6c_49 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_49 {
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
    /* 07c */ struct Unkov003_020f1e6c_49 mUnk_7c[1];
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

struct Unk0204f2c4_49 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_49 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_60 mUnk_1f8;
};

struct Unk020b617c_39 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_90 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_46 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_42 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_48 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_50 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_49 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_43 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_43 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_39 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_40 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_41 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_40 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_40 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_40 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_39 mUnk_2230;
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

struct Unk02053168 {
    /* 000 */ u8 pad_00[0xe];
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x70];
    /* 088 */ struct Unk02052bbc mUnk_88;
    /* 090 */ u8 pad_90[0xe8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ u8 pad_17c[0x4];
    /* 180 */ struct Unk02053168E *mUnk_180;
    /* 184 */ struct Unk02053168F *mUnk_184;
    /* 188 */ u8 pad_188[0xc];
    /* 194 */ struct Unkov003_0211e4dc_90 *mUnk_194;
};

struct Unk02053168B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
};

struct Unk02053168C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
};

struct Unk02053168D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
};

struct Unk02053168E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x7];
    /* 17 */ u8 mUnk_17;
};

struct Unk02053168F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
};

void func_02053168(struct Unk02053168 *a0, struct Unk02053168B *a1, struct Unk02053168C *a2, struct Unk02053168D *a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    data_020b617c.func_02021d6c(a0->mUnk_180->mUnk_08);
    data_020b617c.func_02021d6c(a0->mUnk_180->mUnk_0a);
    if (func_020529d4(a0->mUnk_180->mUnk_0c) != 0) {
        a0->mUnk_17 = a0->mUnk_17 | 4;
    }
    if (func_020529d4(a0->mUnk_180->mUnk_0e) != 0) {
        a0->mUnk_17 = a0->mUnk_17 | 8;
    }
    a0->mUnk_178 = func_020529c4(a0->mUnk_180->mUnk_17);
    func_02052bbc(&a0->mUnk_88, 0, a0->mUnk_178);
    v2 = a0->mUnk_184->mUnk_0e;
    if (v2 != 0) {
        func_0200e9cc(a0->mUnk_194, v2 + 0x190d, 1, 0x65, 0, 0, a2->mUnk_0c, a2->mUnk_20, 0, 0);
    }
    v3 = a0->mUnk_184->mUnk_0c;
    if (v3 != 0) {
        func_0200e9cc(a0->mUnk_194, v3 + 0x190d, 1, 0x65, 0, 0, a1->mUnk_0c, a1->mUnk_20, 0, 0);
    }
    v4 = a0->mUnk_184->mUnk_10;
    if (v4 != 0) {
        func_0200e9cc(a0->mUnk_194, v4 + 0x190d, 1, 0x65, 0, 0, a3->mUnk_0c, a3->mUnk_20, 0, 0);
    }
    a0->mUnk_0e = 1;
}

struct Unk02010668_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_11 *mUnk_2c;
};

struct Unk020532f0 {
    /* 000 */ struct Unkov003_020eb748 *mUnk_00;
    /* 004 */ u8 pad_04[0x13];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x70];
    /* 088 */ struct Unk02052a1c_58 mUnk_88;
    /* 090 */ u8 pad_90[0xf4];
    /* 184 */ struct Unk020532f0B *mUnk_184;
    /* 188 */ u8 pad_188[0xc];
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ u8 pad_198[0x4];
    /* 19c */ s32 mUnk_19c;
};

struct Unk020532f0B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

void func_020532f0(struct Unk020532f0 *a0) {
    struct Unk020532f0B *v1;
    s32 v2;
    struct Unk02010668_11 *v3;
    s32 v4;
    struct Unk02010668_11 *v5;
    s32 v6;
    struct Unk02010668_11 *v7;
    s32 v8;
    struct Unk02010668_11 *v9;
    s32 v10;

    v1 = a0->mUnk_184;
    if (v1) {
        v2 = v1->mUnk_0e;
        if (v2 != 0 && (v3 = ((struct Unk02010668_11 * (*) (...)) func_0200e61c)(a0->mUnk_194, v2 + 0x190d, 1, 0x65))) {
            func_0200e920((struct Unk0200e724Z *) a0->mUnk_194, (struct Unk0200e61cZ *) v3);
        }
        v4 = a0->mUnk_184->mUnk_0c;
        if (v4 != 0 && (v5 = ((struct Unk02010668_11 * (*) (...)) func_0200e61c)(a0->mUnk_194, v4 + 0x190d, 1, 0x65))) {
            func_0200e920((struct Unk0200e724Z *) a0->mUnk_194, (struct Unk0200e61cZ *) v5);
        }
        v6 = a0->mUnk_184->mUnk_10;
        if (v6 != 0 && (v7 = ((struct Unk02010668_11 * (*) (...)) func_0200e61c)(a0->mUnk_194, v6 + 0x190d, 1, 0x65))) {
            func_0200e920((struct Unk0200e724Z *) a0->mUnk_194, (struct Unk0200e61cZ *) v7);
        }
        v8 = a0->mUnk_184->mUnk_12;
        if (v8 != 0 && (v9 = ((struct Unk02010668_11 * (*) (...)) func_0200e61c)(a0->mUnk_194, v8 + 0x190d, 1, 0x65))) {
            func_0200e920((struct Unk0200e724Z *) a0->mUnk_194, (struct Unk0200e61cZ *) v9);
        }
    }
    func_02052c50((struct Unk02052c50Y *) &a0->mUnk_88);
    a0->mUnk_17 = 0;
    v10 = a0->mUnk_19c;
    if (v10 == 0) {
        return;
    }
    ((s32(*)(...)) __cxa_vec_delete)(v10, 0x1d4, 8, func_020103f4);
    a0->mUnk_19c = 0;
}
