#include "ov003/code_0210eac0.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210f230.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"

s32 CSkyEnvEffectManage::func_v8() {
    return (s32) new CSkyEnvEffect;
}

void func_ov003_0210ec60(void) {}

struct Unkov003_0210ec64 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov003_0210ec64C **mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct Unkov003_02102218 mUnk_4c;
    /* ac */ u8 pad_ac[0x4];
    /* b0 */ s32 mUnk_b0;
};

struct Unkov003_0210ec64C {
    /* 000 */ struct Unkov003_0210ec64D *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x11c];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x34];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0xd];
    /* 1e0 */ struct Unkov003_02122cd8 *mUnk_1e0;
};

struct Unkov003_0210ec64D;

void func_ov003_0210ec64(Unkov003_0210ec64 *a0, Unkov003_0211e4dc *a1) {
    struct Unk02010668 *v1;
    u32 v2;
    struct Unkov003_0210ec64C *v3;

    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x200000;
    a0->mUnk_34 = 0;
    a0->mUnk_28 = -0x80000;
    a0->mUnk_2c = 0x80000;
    a0->mUnk_30 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_40 = 0;
    a0->mUnk_b0 = 0;
    if (!a0->mUnk_08) {
        return;
    }
    v1 = (Unk02010668 *) func_0200e724((Unk0200e724Z *) a1, 0x2534, -1, 7, 0, 0, 0, 0, 0, 0);
    func_ov003_02102218((Unkov003_02102218 *) &a0->mUnk_4c, (Unkov003_02102218B *) v1->mUnk_18, 0);
    v2 = 0;
    for (; v2 < a0->mUnk_04; v2++) {
        ((CActorManage *) a0)->func_02012934(0, 1);
        v3 = a0->mUnk_08[v2];
        func_02010668(v3, v1, 0);
        v3->mUnk_128 = 1;
        ((UnkVirtuals *) v3)->func_v5(1, 0);
        v3->mUnk_1d2 = 3;
        ((UnkVirtuals *) v3)->func_v7();
        v3->mUnk_08 = v2 | 0x30000000;
        v3->mUnk_1e0 = &data_ov003_02122cd8[1];
        v3->mUnk_160 = 0x2000;
        v3->mUnk_164 = 0x2000;
    }
}

void CSkyEnvEffectManage::func_v6(s32 a1) {
    s32 v1;
    s32 v2;

    func_ov003_0210f1c0();
    func_ov003_0210ee24();
    func_ov003_0210ee84();
    v1 = mUnk_1c - mUnk_18;
    mUnk_1c = v1;
    if (v1 < 0x200000) {
        do {
            func_ov003_0210ef20();
            v2 = mUnk_1c + (mUnk_14 << 0xc);
            mUnk_1c = v2;
        } while (v2 < 0x200000);
    }
    CActorManage::func_v6(a1);
    mUnk_34 = 0;
    func_ov003_02102004((Unkov003_02102004Y *) &mUnk_4c, a1);
}

void CSkyEnvEffectManage::func_ov003_0210ee24() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_40 == 0) {
        return;
    }
    v1 = mUnk_44 + 1;
    mUnk_44 = v1;
    v2 = mUnk_40;
    if (v1 >= v2) {
        mUnk_40 = 0;
        mUnk_18 = mUnk_3c;
        return;
    }
    v3 = mUnk_38;
    mUnk_18 = v3 + v1 * (mUnk_3c - v3) / v2;
}

void CSkyEnvEffectManage::func_ov003_0210ee84() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_b0 == 0) {
        return;
    }
    v1 = mUnk_ac + 1;
    mUnk_ac = v1;
    v2 = mUnk_b0;
    if (v1 >= v2) {
        mUnk_b0 = 0;
        mUnk_30 = mUnk_b8;
        return;
    }
    v3 = mUnk_b4;
    mUnk_30 = v3 + v1 * (mUnk_b8 - v3) / v2;
}

struct Unkov003_0210f230_3 {
    /* 000 */ struct Unkov003_0210ef20 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x134];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x4];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
};

struct Unkov003_0210f230_3 *CSkyEnvEffectManage::func_ov003_0210eee4() {
    u32 v2;

    for (v2 = 0; v2 < mUnk_04; v2++) {
        if ((u32) ((((Unkov003_0210f230_3 **) (mUnk_08))[v2])->mUnk_04 << 0x1f) >> 0x1f == 0) {
            return (((Unkov003_0210f230_3 **) (mUnk_08))[v2]);
        }
    }
    return 0;
}

struct Unk02001fa4_5 {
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

struct Unk0200e470_4 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_5 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_02113f94B_2 {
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
    /* 0b7c */ struct Unk0200e470_4 mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};

struct Unkov003_0210d198_2 {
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
    /* 274 */ struct Unkov003_02113f94B_2 mUnk_274;
};

struct Unkov003_02100a38_2 {
    /* 0000 */ u8 mUnk_00[0x18];
    /* 0018 */ struct Unkov003_0210d198_2 mUnk_18;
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

struct Unkov003_02123148_3 {
    /* 00 */ struct Unkov003_02100a38_2 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unkov003_0210ef20X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

static inline void func_ov003_0210ef20_inline_a(CSkyEnvEffect *a0, struct Unkov003_0210ef20X a1) {
    a0->mUnk_1e4 = a1.mUnk_00;
    a0->mUnk_1e8 = a1.mUnk_04;
    a0->mUnk_1ec = a1.mUnk_08;
}
static inline void func_ov003_0210ef20_inline_b(CSkyEnvEffect *a0, struct Unkov003_0210ef20X a1) {
    a0->mUnk_1d4 = a1.mUnk_00;
    a0->mUnk_1d8 = a1.mUnk_04;
    a0->mUnk_1dc = a1.mUnk_08;
}

void CSkyEnvEffectManage::func_ov003_0210ef20() {
    struct Unkov003_02100a38_2 *v1 = (*(Unkov003_02123148_3 *) &data_ov003_02123148).mUnk_00;
    CSkyEnvEffect *v2 = (CSkyEnvEffect *) func_ov003_0210eee4();
    s32 x = data_020c20bc_inline(0x41) - 0x20;
    struct Unkov003_0210ef20X pos;
    s32 y = mUnk_28;
    s32 z = -mUnk_1c;

    pos.mUnk_00 = mUnk_20 + (x << 0xc);
    pos.mUnk_04 = y;
    pos.mUnk_08 = z;
    if (v2) {
        func_ov003_0210ef20_inline_a(v2, pos);
        func_ov003_0210ef20_inline_b(v2, pos);
        v2->func_v6();
        ((CSkyEnvEffect *) v2)->func_ov003_0210f230();
    }
    if (mUnk_48 & 1) {
        CSkyEnvEffect *v12 = (CSkyEnvEffect *) func_ov003_0210eee4();
        if (v12) {
            s32 x2 = data_020c20bc_inline(0x41) - 0x20;
            s32 y2 = mUnk_2c;
            s32 z2 = -mUnk_1c;

            pos.mUnk_00 = mUnk_20 + (x2 << 0xc);
            pos.mUnk_04 = y2;
            pos.mUnk_08 = z2;
            func_ov003_0210ef20_inline_a(v12, pos);
            func_ov003_0210ef20_inline_b(v12, pos);
            v12->func_v6();
            ((CSkyEnvEffect *) v12)->func_ov003_0210f230();
        }
    }
    mUnk_20 += mUnk_24;
    if (v1->mUnk_2250 == 1) {
        if (mUnk_20 >= 0x100000) {
            mUnk_24 = -0x80000;
        } else if (mUnk_20 <= -0x100000) {
            mUnk_24 = 0x80000;
        }
    } else {
        if (mUnk_20 >= 0x180000) {
            mUnk_24 = -0x80000;
        } else if (mUnk_20 <= -0x180000) {
            mUnk_24 = 0x80000;
        }
    }
}

void CSkyEnvEffectManage::func_ov003_0210f150() {
    s32 v1;

    ((CSkyEnvEffectManage *) this)->func_ov003_0210f1c0();
    for (v1 = mUnk_1c = -0x60000; v1 < 0x200000; v1 = mUnk_1c += mUnk_14 << 0xc) {
        ((CSkyEnvEffectManage *) this)->func_ov003_0210ef20();
    }
}

void func_ov003_0210f194(Unkov003_0210f194 *a0, s32 a1, s32 a2, s32 a3) {
    if (a3 != 0) {
        a0->mUnk_38 = a1;
        a0->mUnk_3c = a2;
        a0->mUnk_40 = a3;
        a0->mUnk_44 = 0;
    } else {
        a0->mUnk_40 = 0;
        a0->mUnk_18 = a2;
    }
}

void CSkyEnvEffectManage::func_ov003_0210f1c0() {
    s32 v1;

    v1 = data_ov003_02123148->mUnk_2250 == 1 ? 0xf : 0xa;
    mUnk_14 = v1;
}

CSkyEnvEffectManage::~CSkyEnvEffectManage() {}

struct Unkov003_0210f248W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[5];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_0210f248V {
    /* 0000 */ s32 pad_00[914];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 pad_e4c[2];
    /* 0e54 */ struct Unkov003_0210f248W *mUnk_e54;
    /* 0e58 */ s32 pad_e58[1278];
    /* 2250 */ s32 mUnk_2250;
};

struct Unkov003_0210f810Y {
    /* 00 */ struct Unkov003_0210ef20X mUnk_00;
};
