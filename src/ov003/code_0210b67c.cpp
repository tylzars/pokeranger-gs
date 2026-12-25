#include "ov003/code_0210b67c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "ov002/code_020ef150.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210c32c.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0201ab68.h"
#include "code_02079d64.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0204e55c.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov003/code_02102428.h"

const u8 data_ov003_02119798[24] = {0, 1, 0, 1, 0, 0, 0, 1, 0, 2, 2, 0, 0, 2, 0, 1, 1, 0, 0, 2, 0, 2, 3, 0};

CSkyDirectionActor::CSkyDirectionActor() {
    mUnk_1d8 = 0;
    mUnk_1e6 = 0;
}

void CSkyDirectionActor::func_v2(s32 a1) {
    if (mUnk_04_0 == 0) {
        return;
    }
    func_0201046c(a1);
    func_ov003_0210b9c4();
    func_ov003_0210ba50();
}

struct Unk0200fe58C_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

struct Unkov003_0210b824Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 SetScaleMatrix2x2(...);

static inline s32 func_ov003_0210b824_inline(CActor *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void CActor::func_ov003_0210b824(s32 a1) {
    struct Unk0200fe58C_4 *v1;
    s32 v2;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    Unk020031ac *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unkov003_0210b824Y spc;

    if (mUnk_04_0 == 0 || (a1 = mUnk_10) == 0) {
        return;
    }
    v1 = (Unk0200fe58C_4 *) func_0200fe58((Unk0200fe58 *) mUnk_1c, (Unk0200fe58Y *) a1);
    if (!v1) {
        return;
    }
    v2 = mUnk_20.mUnk_22;
    Unk0201071cF *v4 = v1->mUnk_08[v2];
    v5 = v1->mUnk_0c ? v1->mUnk_0c[v2] : 0;
    if (!v4) {
        return;
    }
    v6 = mUnk_13c;
    v7 = mUnk_20.mUnk_48;
    if (v6 < 0x1f) {
        v8 = v7 * v6;
        v7 = v8 / 0x1f;
    }
    if (v7 < 0x1000) {
        return;
    }
    mUnk_148.mUnk_20 = v7 >> 0xc;
    v9 = func_v11();
    v10 = v9->mUnk_00 + mUnk_20.mUnk_24.mUnk_00 >> 0xc;
    v11 = v9->mUnk_04 + mUnk_20.mUnk_24.mUnk_04 -
              (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 + func_ov003_0210b824_inline(this)) >>
          0xc;
    SetScaleMatrix2x2(&spc, mUnk_148.mUnk_18, mUnk_148.mUnk_1c);
    v12 = v11 - 0x60;
    v13 = v10 - 0x80;
    v14 = spc.mUnk_00 * v13 + spc.mUnk_08 * v12 >> 0xc;
    v15 = spc.mUnk_04 * v13 + spc.mUnk_0c * v12 >> 0xc;
    s32 y = v15 + 0x60;
    func_02011598((Unk02011598Y *) &mUnk_148, (s32) (v14 + 0x80), y, func_v21(), (s32) v4, (s32) v5, (s32) mUnk_144);
    func_0200ce9c((Unk0200ce64 *) &data_020ab4a0, (Unk0200cef8 *) &mUnk_148);
}

void func_ov003_0210b998(Unkov003_0210b998 *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_160 = a1;
        a0->mUnk_164 = a1;
        return;
    }
    a0->mUnk_1d4 = 0;
    a0->mUnk_1d8 = a2;
    a0->mUnk_1dc = a0->mUnk_160;
    a0->mUnk_1e0 = a1;
}

void CSkyDirectionActor::func_ov003_0210b9c4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_1d8 == 0) {
        return;
    }
    v1 = mUnk_1d4 + 1;
    mUnk_1d4 = v1;
    v2 = mUnk_1d8;
    if (v1 >= v2) {
        v3 = mUnk_1e0;
        mUnk_1d8 = 0;
    } else {
        v4 = mUnk_1dc;
        v3 = v4 + v1 * (mUnk_1e0 - v4) / v2;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
}

void func_ov003_0210ba24(Unkov003_0210b998 *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_1e4 = 0;
    a0->mUnk_1e6 = a2;
    a0->mUnk_1e8 = a0->mUnk_13c;
    a0->mUnk_1ea = a1;
}

void CSkyDirectionActor::func_ov003_0210ba50() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_1e6 == 0) {
        return;
    }
    mUnk_1e4 = mUnk_1e4 + 1;
    v1 = mUnk_1e6;
    v2 = mUnk_1e4;
    if (v2 >= v1) {
        v3 = mUnk_1ea;
        mUnk_1e6 = 0;
    } else {
        v4 = mUnk_1e8;
        v3 = v4 + v2 * (mUnk_1ea - v4) / v1;
    }
    mUnk_13c = v3;
}

CSkyDirectionActor::~CSkyDirectionActor() {}

Unkov003_0210baec::Unkov003_0210baec() {
    mUnk_00 = 0;
    mUnk_c8 = 0;
    mUnk_cc = 0;
}

Unkov003_0210baec::~Unkov003_0210baec() {}

struct Unkov026_020d7bb8_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unkov026_020ded50_8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_9 mUnk_04;
    /* 0c */ Unk0200d3f4 mUnk_0c;
};

struct Unk0200a988_7 {
    /* 00 */ class UnkStruct_020b617c *mUnk_00;
    /* 04 */ class UnkStruct_020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_8 mUnk_30;
};

struct Unk02001fa4_8 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_7 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_8 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02113f94B_4 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ struct Unk0200e470_7 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_4 {
    /* 000 */ struct Unkov003_021044a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x12c];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x28];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x10];
    /* 274 */ struct Unkov003_02113f94B_4 mUnk_274;
};

struct Unkov003_02100a38_4 {
    /* 0000 */ u8 mUnk_00[0x18];
    /* 0018 */ struct Unkov003_0210d198_4 mUnk_18;
    /* 1f6c */ u8 pad_1f6c[0x2bc];
    /* 2228 */ struct Unkov003_0212653c *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s16 mUnk_227c;
    /* 227e */ s16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x80];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 mUnk_2308;
    /* 230c */ s32 mUnk_230c;
    /* 2310 */ struct Unkov003_02102f1cB mUnk_2310[4];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ u8 pad_2338[0x78];
    /* 23b0 */ struct Unkov003_02116990B *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ u8 pad_23d0[0xac];
    /* 247c */ s32 mUnk_247c;
};

struct Unkov003_0210bb3c_2 {
    /* 00 */ struct Unkov003_02122cd8 *mUnk_00;
    /* 04 */ struct Unk0200a988_7 mUnk_04;
    /* 5c */ struct Unkov003_021021f4 mUnk_5c;
};

struct Unkov003_02123148_5 {
    /* 00 */ struct Unkov003_02100a38_4 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

extern const u8 data_ov003_02119798[];

// non-matching: sched
void func_ov003_0210bb3c(Unkov003_0210bb3c_2 *a0) {
    s32 v1;
    struct Unkov003_0210bb3cB *v2;
    s32 v3;
    s32 v4;
    u32 pl0;

    v1 = (*(Unkov003_02123148_5 *) &data_ov003_02123148).mUnk_00->mUnk_2334;
    a0->mUnk_04.mUnk_00 = (UnkStruct_020b617c *) 0x1;
    ((Unk0200a910 *) &a0->mUnk_04)->func_0200a8b8((void *) &a0->mUnk_04.mUnk_04, v1, 0);
    ((Unk0200a910 *) &a0->mUnk_04)->func_0200a8b8((void *) &a0->mUnk_04.mUnk_30.mUnk_0c, v1 + 1, 0);
    ((Unk0200a910 *) &a0->mUnk_04)->func_0200a8b8((void *) &a0->mUnk_04.mUnk_20, v1 + 2, 0);
    DC_StoreAll();
    v2 = a0->mUnk_04.mUnk_30.mUnk_04.mUnk_04[0];
    v3 = v2->mUnk_00;
    v4 = v2->mUnk_02;
    v1 = v2->mUnk_04 != 0;
    *(vu16 *) 0x400000a =
        (*(vu16 *) 0x400000a & 0x43) |
        (func_ov003_0210bd90((s32) a0, (Unkov003_0210bd90Y *) data_ov003_02119798, (s32) v3, (s32) v4) << 0xe) |
        (v1 * 0x80) | 0xc10 | 0x1000;
    ((Unk0200a910 *) &a0->mUnk_04)->func_0200a910(0, 0, 0);
    ((Unk0200a910 *) &a0->mUnk_04)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &a0->mUnk_04)->func_0200aa00(0, 0, 0);
    ((Unk0200a910 *) &a0->mUnk_04)->func_0200a8e0();
    ((Unk0200a910 *) &a0->mUnk_04)->func_0200a8f0();
    func_ov003_021021f4((Unkov003_021021f4 *) &a0->mUnk_5c, func_0200d3f4((Unk0200d3f4 *) &a0->mUnk_04.mUnk_30.mUnk_0c),
                        0);
    pl0 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(pl0 | 2);
}

void func_ov003_0210bc7c(u8 *a0) {
    func_ov003_0210bc88((s32) a0);
}

void func_ov003_0210bc88(s32 a0) {
    ((Unk0200a910 *) (a0 + 4))->func_0200a900();
}

void func_ov003_0210bc98(s32 a0, s32 a1) {
    func_ov003_02102004((Unkov003_02102004Y *) (a0 + 0x5c), a1);
    func_ov003_0210bdd8((Unkov003_0210bdd8 *) a0);
}

struct Unkov003_0210bcb4_2 {
    /* 00 */ struct Unkov003_0210bcb4B_2 *mUnk_00;
    /* 04 */ u8 pad_04[0xc8];
    /* cc */ s32 mUnk_cc;
};

struct Unkov003_0210bcb4B_2 {
    /* 00 */ u8 pad_00[0x58];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

void func_ov003_0210bcb4(Unkov003_0210bcb4_2 *a0) {
    struct Unkov003_0210bcb4B_2 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    struct Unkov003_02100a38_4 *v7;
    s32 v8;
    s32 v9;

    v1 = a0->mUnk_00;
    if (v1) {
        v2 = (u16) v1->mUnk_5c * 0x600;
        v3 = v2 / 0x10000;
        s32 w = (u16) (v1->mUnk_58 + 0xaaa);
        if (w > 0x3555) {
            w = 0;
        }
        v7 = (*(Unkov003_02123148_5 *) &data_ov003_02123148).mUnk_00;
        v9 = (w << 7) / 0x3555 + v7->mUnk_227e;
        v8 = v7->mUnk_227c + v3;
        if (v9 < 0) {
            v9 = 0;
        } else if (v9 > 0x80) {
            v9 = 0x80;
        }
        reg_G2_BG1OFS = (-v8 & 0x1ff) | (0x1ff0000 & (v9 << 0x10));
        return;
    }
    reg_G2_BG1OFS = a0->mUnk_cc & 0x1ff;
}

struct Unkov003_0210bd90Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0x4];
};

struct Unkov003_0210bd90Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unkov003_0210bd90Z mUnk_04[3];
    /* 16 */ u16 mUnk_16;
};

s32 func_ov003_0210bd90(s32 a0, Unkov003_0210bd90Y *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    struct R6Row {
        u16 m[3];
    };
    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = ((R6Row *) a1)[v2].m[0];
        if (a2 <= v3) {
            v4 = ((R6Row *) a1)[v2].m[1];
            if (a3 <= v4) {
                return a1->mUnk_04[v2].mUnk_00;
            }
        }
    }
    return a1->mUnk_16;
}

void func_ov003_0210bdd8(Unkov003_0210bdd8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a0->mUnk_c8 == 0) {
        return;
    }
    v1 = a0->mUnk_c4 + 1;
    a0->mUnk_c4 = v1;
    v2 = a0->mUnk_c8;
    if (v1 >= v2) {
        a0->mUnk_cc = a0->mUnk_c0;
        a0->mUnk_c8 = 0;
        return;
    }
    v3 = a0->mUnk_bc;
    a0->mUnk_cc = v3 + v1 * (a0->mUnk_c0 - v3) / v2;
}

void func_ov003_0210be38(Unkov003_0210be38Z *a0, s32 a1, s32 a2) {
    if (a2 != 0) {
        a0->mUnk_c4 = 0;
        a0->mUnk_c8 = a2;
        a0->mUnk_bc = a0->mUnk_cc;
        a0->mUnk_c0 = a1;
        return;
    }
    a0->mUnk_c8 = 0;
    a0->mUnk_cc = a0->mUnk_c0;
}

typedef s32 (*FN)(...);

void func_ov003_0210be70(u8 *a0) {
    data_020aa2d4->func_v0(a0 + 4, 0x253a, 0, 0);
}

void func_ov003_0210bea8(s32 a0) {
    func_02002150((Unk02002150Z *) (a0 + 4));
}

void *func_ov003_0210beb8(s32 a0, s32 a1) {
    return func_02022754((Unk020bcf34_2 *) (a0 + 4), a1);
}

inline CCsv2BinData::~CCsv2BinData() {}

Unkov003_0210bec8::~Unkov003_0210bec8() {}

s32 func_0204f158(...);

CSkyPlayer::CSkyPlayer()
    : mUnk_258(0), mUnk_25c(0), mUnk_262(0), mUnk_264(0xc000), mUnk_2a4(0), mUnk_2a8(0), mUnk_2bc(0), mUnk_698(0x80000),
      mUnk_69c(0x78000), mUnk_6a0(0x80000), mUnk_6a4(0xc0000), mUnk_6ac(0), mUnk_898(0), mUnk_89c(0), mUnk_8a4(-1),
      mUnk_b3c(this) {
    mUnk_27c = 0;
    mUnk_148.mUnk_8a = 1;
    mUnk_1f4 = 0x7000;
    mUnk_2b0 = data_020bd32c.func_0205d7a0();
    mUnk_2ac = data_020bd32c.func_0205c3a4_inline4();
    if (mUnk_2ac > mUnk_2b0) {
        mUnk_2ac = mUnk_2b0;
    }
    mUnk_2b4 = data_020bd32c.func_0205c3a4_inline()->mUnk_3e;
    mUnk_2b8 = data_020bd32c.func_0205d7fc();
    mUnk_128 = 1;
    mUnk_130 = 0xc00;
    mUnk_280 = 0;
    mUnk_284 = 0;
    mUnk_288 = 0;
    mUnk_22c = 0xa646e;
    mUnk_6b8.mUnk_128 = 1;
    mUnk_6b8.mUnk_130 = 0xc01;
}

CSkyPlayer::~CSkyPlayer() {}

void CSkyPlayer::func_v2(s32 a1) {
    CActorIcon *v1;
    CActor *v2;
    s32 v3;
    CActor *v4;
    CSkyShadow *v5;

    func_ov003_0210c2e8(a1);
    v1 = &mUnk_2c0;
    v1->func_v0(a1);
    if ((*(volatile s32 *) &mUnk_1e8 & 0x2000000) != 0) {
        *(volatile s32 *) &mUnk_1e8 = (mUnk_1e8 & ~0x2000000) | 0x40000000;
    }
    if (mUnk_6b8.mUnk_04_0 != 0) {
        v2 = &mUnk_6b8;
        v2->func_v2(a1);
        v3 = mUnk_6b8.mUnk_20.mUnk_04 == 0;
        if (v3 == 1) {
            v4 = &mUnk_6b8;
            v4->func_v7();
        }
    }
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v5 = &mUnk_8b4;
    v5->func_v2(a1);
}

void CSkyPlayer::func_ov003_0210c2e8(s32 a1) {
    if (mUnk_894 == 0) {
        func_ov003_0210c3ec();
    } else {
        func_ov003_0210c32c(this);
    }
    func_ov003_0210dc60();
    CSkyActor::func_v2(a1);
    func_ov003_0210ce88();
}
