#include "ov002/code_020e1638.h"
#include "main/code_0200191c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "main/code_02022580.h"
#include "ov002/code_020d3a54.h"
#include "main/code_020218b4.h"
#include "main/code_020646d4.h"
#include "main/code_0201071c.h"
#include "unk_virtuals.h"
#include "ov002/code_02105590.h"
#include "ov002/code_020da1d0.h"

void CFieldGetoffPokemonState::func_v4(CFieldContext *a1) {
    *(s32 *) ((u8 *) a1->func_v11(-1) + 0x7f8) = 0x1ccc;
    struct Unkov002_020e1638Y *v1 = (struct Unkov002_020e1638Y *) a1->func_v11(-1);
    v1->mUnk_7f8 = v1->mUnk_7fc;
}

void CFieldGetoffPokemonState::func_v3() {}

CFieldGetoffPokemonState::~CFieldGetoffPokemonState() {}

struct Unkov002_020e16a4Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020e16a4Y {
    /* 000 */ s32 pad_00[0x12];
    /* 048 */ s32 mUnk_48[0x10];
    /* 088 */ s32 mUnk_88[0x10];
    /* 0c8 */ s32 pad_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0[2];
    /* 0d8 */ s32 pad_d8[0x10];
    /* 118 */ s32 mUnk_118[2];
    /* 120 */ s32 mUnk_120[0xa];
    /* 148 */ s32 mUnk_148[0xa];
    /* 170 */ s32 pad_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 mUnk_178;
    /* 17c */ u8 mUnk_17c[0x24];
    /* 1a0 */ u8 mUnk_1a0[0x200];
    /* 3a0 */ s32 mUnk_3a0;
};

struct Unkov002_020e16a4X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e16a4W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020e16a4V {
    /* 0000 */ struct Unkov002_020e16a4X *mUnk_00;
    /* 0004 */ s32 pad_04[43];
    /* 00b0 */ u8 mUnk_b0[0x40];
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 pad_f8[1939];
    /* 1f44 */ s32 mUnk_1f44;
    /* 1f48 */ struct Unkov002_020e16a4W *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[6];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[145];
    /* 21ac */ s32 mUnk_21ac;
};

struct Unkov002_020e16a4U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e16a4T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct P020e16a4 {
    s32 x, y;
};
void func_ov002_020e16a4(struct Unkov002_020e16a4Y *a0, struct Unkov002_020e16a4V *a1) {
    for (s32 i = 0; i < 0x10; i++) {
        a0->mUnk_48[i] = -1;
        a0->mUnk_88[i] = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        a0->mUnk_d0[i] = -1;
        a0->mUnk_118[i] = -1;
    }
    for (s32 i = 0; i < 0xa; i++) {
        a0->mUnk_120[i] = -1;
        a0->mUnk_148[i] = -1;
    }
    a0->mUnk_174 = a1->mUnk_21ac;
    P020e16a4 v = *(P020e16a4 *) &a1->mUnk_f0;
    s32 v8 = data_020b61b0.func_02022580(0);
    if (v8 == 1 || a0->mUnk_174 == 0) {
        if (v.x == 0 && v.y == 0) {
            a0->mUnk_cc = 2;
        } else {
            P020e16a4 z;
            z.x = 0;
            z.y = 0;
            func_ov002_020d3bb0((struct UnkStruct_020d3894 *) a1->mUnk_b0, *(const struct Unk020031ac *) &z,
                                (s32) 0x3000);
            a0->mUnk_cc = 1;
        }
        if (a0->mUnk_174 != 0) {
            a1->mUnk_1f64 = 0xcb2cf;
        } else {
            a1->mUnk_1f64 = 0xcbaff;
        }
    } else {
        struct Unkov002_020e16a4W *v12 = a1->mUnk_1f48;
        v12->mUnk_1c = 0;
        v12->mUnk_14 = 0;
        a1->mUnk_1f48->mUnk_18 = 0;
        data_020b61b0.func_02022538(1, 0x1e, 1);
        data_020b61b0.func_02022538(0, 0x1e, 1);
        a0->mUnk_cc = 0;
        a1->mUnk_1f64 = 0xcbaff;
        if (v.x != 0 || v.y != 0) {
            P020e16a4 z;
            z.x = 0;
            z.y = 0;
            func_ov002_020d3bb0((struct UnkStruct_020d3894 *) a1->mUnk_b0, *(const struct Unk020031ac *) &z,
                                (s32) 0x3000);
        }
    }
    func_02065940((struct Unk02065940 *) a0->mUnk_17c, (u8 *) a0->mUnk_1a0, 0x80);
    func_02010a04((CSkyCapturePokemon *) ((UnkVirtuals *) a1)->func_v11(-1), 1, 0);
    func_ov002_02105c3c((struct Unkov002_02105c3c *) a1->mUnk_1f44);
    a0->mUnk_178 = 0;
    a0->mUnk_3a0 &= ~1;
    a0->mUnk_3a0 &= ~2;
    a0->mUnk_3a0 &= ~4;
    func_ov002_020da5d4((struct Unkov002_020da5d4 *) a1);
}
