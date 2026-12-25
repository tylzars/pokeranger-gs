#include "ov003/code_0210ef20.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_0210fb5c.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"

struct Unkov003_02102f1cB_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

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

struct Unkov003_02102180_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x20];
    /* 30 */ u8 mUnk_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_02102b7cB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ struct Unkov003_02102180_3 mUnk_5c;
};

struct Unkov003_02101e2c_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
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
    /* 0a70 */ struct Unkov003_02101e2c_4 mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB_2 mUnk_a98;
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
    /* 2310 */ struct Unkov003_02102f1cB_3 mUnk_2310[4];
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

struct Unkov003_02102248_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov003_02102004_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unkov003_02102248_2 mUnk_10;
    /* 11 */ u8 pad_11[0x3f];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
};

struct Unkov003_0210eda8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov003_0210f230_2 **mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct Unkov003_02102004_2 mUnk_4c;
    /* a8 */ u8 pad_a8[0x4];
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
};

struct Unkov003_0210f230_2 {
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

struct Unk020c20bc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02123148_3 {
    /* 00 */ struct Unkov003_02100a38_2 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unkov003_0210ef20 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_0210ef20Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210ef20Y {
    /* 00 */ struct Unkov003_0210ef20Z mUnk_00;
};

struct Unkov003_0210ef20X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210f230_2 *func_ov003_0210eee4(...);

// non-matching: size, frame: 12 bytes smaller (0x224 vs 0x230); 104 words differ (first +0x0)
void func_ov003_0210ef20(struct Unkov003_0210eda8 *a0) {
    struct Unkov003_02100a38_2 *v1 __attribute__((aligned(4)));
    struct Unkov003_0210f230_2 *v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov003_0210ef20Y *v7;
    struct Unkov003_0210ef20X *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_0210f230_2 *v12;
    struct Unkov003_0210ef20Y *v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unkov003_0210ef20X *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unkov003_0210f230_2 *v22;
    s32 v23;
    struct Unkov003_0210ef20X sp0;
    struct Unkov003_0210ef20Y spc;
    struct Unkov003_0210ef20X sp18;
    struct Unkov003_0210ef20Y sp24;
    struct Unkov003_0210ef20Y sp30;

    v1 = (*(struct Unkov003_02123148_3 *) &data_ov003_02123148).mUnk_00;
    v2 = func_ov003_0210eee4(a0);
    v3 = (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_00 +
         (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_08;
    (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_00 = v3;
    v4 = v3 >> 0x10;
    v5 = a0->mUnk_28;
    v6 = -a0->mUnk_1c;
    sp30.mUnk_00.mUnk_00 = a0->mUnk_20 + ((u16) ((u32) (v4 + (v4 << 6)) >> 0x10) - 0x20 << 0xc);
    sp30.mUnk_00.mUnk_04 = v5;
    sp30.mUnk_00.mUnk_08 = v6;
    if (v2) {
        v7 = &sp30;
        sp24.mUnk_00 = v7->mUnk_00;
        v8 = &sp18;
        v2->mUnk_1e4 = sp24.mUnk_00.mUnk_00;
        v9 = v7->mUnk_00.mUnk_00;
        v10 = v7->mUnk_00.mUnk_04;
        v11 = v7->mUnk_00.mUnk_08;
        v2->mUnk_1e8 = sp24.mUnk_00.mUnk_04;
        v2->mUnk_1ec = sp24.mUnk_00.mUnk_08;
        v8->mUnk_00 = v9;
        v8->mUnk_04 = v10;
        v8->mUnk_08 = v11;
        v2->mUnk_1d4 = sp18.mUnk_00;
        v2->mUnk_1d8 = sp18.mUnk_04;
        v2->mUnk_1dc = sp18.mUnk_08;
        ((UnkVirtuals *) v2)->func_v6();
        ((s32(*)(...)) func_ov003_0210f230)(v2);
    }
    if ((a0->mUnk_48 & 1) != 0 && (v12 = func_ov003_0210eee4(a0))) {
        v13 = &sp30;
        v14 = (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_04 * (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_00 +
              (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_08;
        (*(struct Unk020c20bc_2 *) &data_020c20bc).mUnk_00 = v14;
        v15 = v14 >> 0x10;
        v16 = a0->mUnk_2c;
        v17 = -a0->mUnk_1c;
        sp30.mUnk_00.mUnk_00 = a0->mUnk_20 + ((u16) ((u32) (v15 + (v15 << 6)) >> 0x10) - 0x20 << 0xc);
        sp30.mUnk_00.mUnk_04 = v16;
        sp30.mUnk_00.mUnk_08 = v17;
        spc.mUnk_00 = v13->mUnk_00;
        v18 = &sp0;
        v12->mUnk_1e4 = spc.mUnk_00.mUnk_00;
        v19 = v13->mUnk_00.mUnk_00;
        v20 = v13->mUnk_00.mUnk_04;
        v21 = v13->mUnk_00.mUnk_08;
        v12->mUnk_1e8 = spc.mUnk_00.mUnk_04;
        v12->mUnk_1ec = spc.mUnk_00.mUnk_08;
        v18->mUnk_00 = v19;
        v18->mUnk_04 = v20;
        v18->mUnk_08 = v21;
        v22 = v12;
        v12->mUnk_1d4 = sp0.mUnk_00;
        v12->mUnk_1d8 = sp0.mUnk_04;
        v12->mUnk_1dc = sp0.mUnk_08;
        ((UnkVirtuals *) v22)->func_v6();
        ((s32(*)(...)) func_ov003_0210f230)(v12);
    }
    a0->mUnk_20 = a0->mUnk_20 + a0->mUnk_24;
    v23 = a0->mUnk_20;
    if (v1->mUnk_2250 == 1) {
        if (v23 >= 0x100000) {
            a0->mUnk_24 = -0x80000;
            return;
        }
        if (v23 <= -0x100000) {
            a0->mUnk_24 = 0x80000;
        }
        return;
    }
    if (v23 >= 0x180000) {
        a0->mUnk_24 = -0x80000;
        return;
    }
    if (v23 <= -0x180000) {
        a0->mUnk_24 = 0x80000;
    }
}

// non-matching: frame, regs: 10 words differ (first +0x0)
void func_ov003_0210f150(struct Unkov003_0210eda8 *a0) {
    s32 v1;

    ((s32(*)(...)) func_ov003_0210f1c0)(a0);
    a0->mUnk_1c = -0x60000;
    while (v1 < 0x200000) {
        ((s32(*)(...)) func_ov003_0210ef20)(a0);
        v1 = a0->mUnk_1c + (a0->mUnk_14 << 0xc);
        a0->mUnk_1c = v1;
    }
}

void func_ov003_0210f194(struct Unkov003_0210f194 *a0, s32 a1, s32 a2, s32 a3) {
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

void func_ov003_0210f1c0(UnkStruct_0211d438 *a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov003_02123148) + 0x2250) == 1 ? 0xf : 0xa;
    *(s32 *) ((u8 *) a0 + 0x14) = v1;
}

s32 func_ov003_0210f1e8(s32 a0) {
    func_ov003_02102000(a0 + 0x4c);
    ((s32(*)(...)) func_020127bc)(a0);
    func_0200119c((void *) a0);
    return a0;
}

s32 func_ov003_0210f210(s32 a0) {
    func_ov003_02102000(a0 + 0x4c);
    ((s32(*)(...)) func_020127bc)(a0);
    return a0;
}

void func_ov003_0210f230(struct Unkov003_0210f230 *a0) {
    a0->mUnk_13c = 1;
}

s32 UnkStruct_0211d4c0::func_v2(s32 a1) {
    func_ov003_0210f248(this);
}

struct Unkov003_0210f248Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_0210f248Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210f248X {
    /* 000 */ struct Unkov003_0210f248Z *mUnk_00;
    /* 004 */ s32 pad_04[75];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[2];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[38];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 pad_1dc[1];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ struct Unkov003_0210f248Y mUnk_1e4;
    /* 1f0 */ s32 mUnk_1f0;
};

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

struct Unkov003_0210f248U {
    /* 00 */ struct Unkov003_0210f248Y mUnk_00;
};

struct Unkov003_0210f248T {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

// non-matching: size, frame: 16 bytes smaller (0x21c vs 0x22c); 65 words differ (first +0x8)
s32 func_ov003_0210f248(struct Unkov003_0210f248X *a0) {
    s32 v20 __attribute__((aligned(4)));
    s32 v19;
    s32 v18;
    s32 v17;
    s32 v16;
    s32 v15;
    s32 v14;
    s32 v13;
    struct Unkov003_0210f248W *v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s64 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    u16 v2;
    struct Unkov003_0210f248V *v1;
    struct Unkov003_0210f248U spc;
    struct Unkov003_0210f248U sp0;

    v1 = (*(struct Unkov003_0210f248V **) &data_ov003_02123148);
    spc.mUnk_00 = a0->mUnk_1e4;
    v2 = v1->mUnk_e54->mUnk_34;
    if (v2 != 0) {
        v3 = spc.mUnk_00.mUnk_08;
        v4 = -(v3 + 0x40000);
        v5 = ((struct Unkov003_0210f248T *) &data_0209cb44)[v2 >> 4].mUnk_00;
        v6 = ((s64) v4 * v5 + 0x800);
        v7 = (u32) (s32) v6 >> 0xc;
        if (v3 < 0) {
            v3 = -v3;
        }
        spc.mUnk_00.mUnk_00 = spc.mUnk_00.mUnk_00 + (v7 | (s32) (v6 >> 32) << 0x14);
        v8 = v3 >> 0xc << 7;
        v9 = v8 / 0x200 + 0x180;
        v10 = spc.mUnk_00.mUnk_00;
        v11 = v9 << 0xc;
        if (v10 > v9 << 0xc) {
            spc.mUnk_00.mUnk_00 = v10 - (v11 << 1);
        } else if (v10 < -v11) {
            spc.mUnk_00.mUnk_00 = v10 + (v11 << 1);
        }
    }
    v12 = v1->mUnk_e54;
    spc.mUnk_00.mUnk_08 = spc.mUnk_00.mUnk_08 + v12->mUnk_18;
    spc.mUnk_00.mUnk_04 = a0->mUnk_1d8 + v12->mUnk_30;
    sp0.mUnk_00 = spc.mUnk_00;
    a0->mUnk_1e4.mUnk_00 = sp0.mUnk_00.mUnk_00;
    a0->mUnk_1e4.mUnk_04 = sp0.mUnk_00.mUnk_04;
    a0->mUnk_1e4.mUnk_08 = sp0.mUnk_00.mUnk_08;
    v13 = (v1->mUnk_e48 & 0x2000) != 0;
    if (v13 != 0 && spc.mUnk_00.mUnk_08 > 0x80000) {
        return ((UnkVirtuals *) a0)->func_v7();
    }
    v14 = ((s32(*)(...)) func_ov003_02100968)(a0->mUnk_1e0, &a0->mUnk_1e4);
    if (v14 > 0x40000) {
        v15 = v14 - 0x140000;
        a0->mUnk_130 = (v14 >> 0xc) - 0x400;
        if (v15 > 0) {
            v16 = v15 << 5;
            v17 = v16 / 0xc0000;
            if (v17 > 0x1f) {
                v17 = 0x1f;
            } else if (v17 < 1) {
                v17 = 1;
            }
            a0->mUnk_13c = 0x1f - v17;
        } else {
            a0->mUnk_13c = 0x1e;
        }
        if (v1->mUnk_2250 != 0) {
            v18 = (v1->mUnk_e48 & 0x2000) != 0;
            if (v18 == 0) {
                return v18;
            }
        }
        v19 = a0->mUnk_1f0;
        if (((s32(*)(...)) func_02003228)(spc.mUnk_00.mUnk_00) - 0x20000 > v14) {
            v20 = v19 | 0x80000000;
            a0->mUnk_1f0 = v20;
        } else {
            v20 = v19 & -0x80000001;
            a0->mUnk_1f0 = v20;
        }
        return v20;
    }
    return ((UnkVirtuals *) a0)->func_v7();
}

struct Unk0200fe58C_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

struct Unk020114b8_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x1];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x1c];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x1c];
    /* 80 */ s8 mUnk_80;
    /* 81 */ s8 mUnk_81;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mUnk_83;
};

struct Unk02072638_3 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210dfd4B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0207178c_3 {
    /* 00 */ struct Unkov003_0210dfd4B_2 mUnk_00;
    /* 0c */ struct Unk02072638_3 mUnk_0c;
};

struct Unkov003_0210f474 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ struct Unk0200fe58 *mUnk_1c;
    /* 020 */ u8 pad_20[0x22];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0xf8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x8];
    /* 148 */ struct Unk020114b8_2 mUnk_148;
    /* 1cc */ u8 pad_1cc[0x14];
    /* 1e0 */ struct Unkov003_021007a8 *mUnk_1e0;
    /* 1e4 */ struct Unk0207178c_3 mUnk_1e4;
};

struct Unk0209cb44_3 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

struct Unk020ab4a0_6 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

s32 func_ov003_021007a8(...);
s32 func_02011598(...);
s32 func_020106e8(...);

void func_ov003_0210f474(struct Unkov003_0210f474 *a0) {
    struct Unk0200fe58C_3 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    u8 sp10[4];
    u8 spc[4];

    if ((*(s32 *) ((u8 *) a0 + 0x1f0) & 0x80000000) != 0) {
        return;
    }
    v1 = (struct Unk0200fe58C_3 *) func_0200fe58((struct Unk0200fe58 *) *(s32 *) ((u8 *) a0 + 0x1c),
                                                 (struct Unk0200fe58Y *) *(s32 *) ((u8 *) a0 + 0x10));
    if (!v1) {
        return;
    }
    v2 = *(u16 *) ((u8 *) a0 + 0x42);
    v4 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 8) + (v2 << 2));
    v3 = *(s32 *) ((u8 *) v1 + 0xc);
    v5 = v3 != 0 ? *(s32 *) ((u8 *) v3 + (v2 << 2)) : 0;
    if (v4 == 0) {
        return;
    }
    v6 = *(s32 *) ((u8 *) a0 + 0x13c);
    if (v6 < 1) {
        return;
    }
    *(u8 *) ((u8 *) a0 + 0x168) = v6;
    v7 = func_ov003_0210f5c8((struct Unk020106e8 *) a0, (struct Unk0207178c *) &a0->mUnk_1e4);
    if (v7 <= 0) {
        return;
    }
    *(u16 *) ((u8 *) a0 + 0x16a) = -*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x1e0) + 0x60);
    *(s32 *) ((u8 *) a0 + 0x16c) =
        *(s16 *) ((u8 *) ((struct Unk0209cb44_3 *) &data_0209cb44) + (*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 2));
    *(s32 *) ((u8 *) a0 + 0x170) = *(s16 *) ((u8 *) ((struct Unk0209cb44_3 *) &data_0209cb44) +
                                             ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1 << 1));
    func_ov003_021007a8(*(s32 *) ((u8 *) a0 + 0x1e0), &a0->mUnk_1e4, sp10, spc);
    func_02011598(&a0->mUnk_148, *(s32 *) ((u8 *) sp10), *(s32 *) ((u8 *) spc), func_020106e8(a0), v4, v5, 1);
    func_ov003_0210f5f0((struct Unkov003_0210f5f0 *) &a0->mUnk_1e4.mUnk_0c.mUnk_04, *(s32 *) ((u8 *) sp10),
                        *(s32 *) ((u8 *) spc), v7, func_020106e8(a0), (struct Unk0201071cF *) v4, 0);
    func_0200ce9c((struct Unk0200ce64 *) ((struct Unk020ab4a0_6 *) &data_020ab4a0),
                  (struct Unk0200cef8 *) &a0->mUnk_1e4.mUnk_0c.mUnk_04);
}

s32 func_ov003_0210f5c8(struct Unk020106e8 *a0, struct Unk0207178c *a1) {
    s32 v1;

    v1 = func_ov003_02100968((struct Unkov003_02100394 *) a0->mUnk_1e0, a1);
    return (s32) ((0xa646e000 / (s64) v1));
}

void func_ov003_0210f5f0(struct Unkov003_0210f5f0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, struct Unk0201071cF *a5,
                         s32 a6) {
    a0->mUnk_04 = a4;
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_1c = a3;
    a0->mUnk_18 = a5;
}

s32 UnkStruct_0211d48c::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_18->mUnk_04;
    v2 = mUnk_14;
    *(volatile s32 *) 0x4000470 = mUnk_10;
    *(volatile s32 *) 0x4000470 = v2;
    *(volatile s32 *) 0x4000470 = a1 + v1;
    v3 = mUnk_1c;
    *(volatile s32 *) 0x400046c = v3;
    *(volatile s32 *) 0x400046c = v3;
    *(volatile s32 *) 0x400046c = 0x1000;
    return v1;
}

struct Unkov003_0210f664 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov003_0210f664B_2 *mUnk_0c;
};

struct Unkov003_0210f664B_2 {
    /* 000 */ u8 pad_00[0x148];
    /* 148 */ struct Unkov003_0210f664D *mUnk_148;
};

struct Unkov003_0210f664D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov003_0210f664(struct Unkov003_0210f664 *a0, s32 a1) {
    struct Unkov003_0210f664D **v1;

    v1 = &a0->mUnk_0c->mUnk_148;
    ((UnkVirtuals *) v1)->func_v3(a1);
}

UnkStruct_0211d4c0::~UnkStruct_0211d4c0() {}

s32 func_ov003_0210f6b0(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

s32 UnkStruct_0211d544::func_v8() {
    return (s32) new UnkStruct_0210fc5c;
}

struct Unkov003_0210f6e0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210f6e0Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_0210f6e0X {
    /* 000 */ struct Unkov003_0210f6e0Y *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x9e];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x15];
    /* 1e8 */ s32 mUnk_1e8;
};

// non-matching: order: 5 words differ (first +0x60)
void func_ov003_0210f6e0(struct Unkov003_0210f6e0Z *a0, struct Unkov003_02122cd8 *a1) {
    s32 v1;
    u32 v2;
    struct Unkov003_0210f6e0X *v3;

    if (a0->mUnk_08 == 0) {
        return;
    }
    v1 = 7;
    v2 = 0;
    for (; v2 < a0->mUnk_04; v2++) {
        v3 = ((struct Unkov003_0210f6e0X * (*) (...)) func_02012934)(a0, 0, 1);
        ((s32(*)(...)) func_ov003_0210fc8c)(v3, a1);
        v3->mUnk_128 = 1;
        v3->mUnk_130 = 0xb00;
        v3->mUnk_1d2 = v1;
        v1++;
        *(u8 *) &v3->mUnk_1e8 = *(u8 *) &v3->mUnk_1e8 | 8;
        if (v1 >= 0x20) {
            v1 = 7;
        }
        ((UnkVirtuals *) v3)->func_v7();
        v3->mUnk_08 = v2 | 0x10000000;
    }
}

void UnkStruct_0211d544::func_v6(s32 a1) {
    u32 v1;
    struct Unkov003_0210f784C *v2;
    struct Unkov003_0210f784C *v3;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = (struct Unkov003_0210f784C *) mUnk_08[v1];
            if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
                mUnk_14 = (u16) v2->mUnk_08;
                v3 = (struct Unkov003_0210f784C *) mUnk_08[v1];
                v3->mUnk_00->mUnk_08(v3, 1);
            }
        }
    }
    mUnk_14 = -1;
}

struct Unkov003_0210a90c_2 {
    /* 000 */ struct Unkov003_0210f810 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x120];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x1c];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ u8 pad_290[0x4b0];
    /* 740 */ s32 mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ s32 mUnk_748;
    /* 74c */ u8 pad_74c[0x20];
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x254];
    /* 9c4 */ u16 mUnk_9c4;
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 mUnk_9c8[0x38];
    /* a00 */ s32 mUnk_a00;
    /* a04 */ u8 pad_a04[0x214];
    /* c18 */ s32 mUnk_c18;
};

struct Unkov003_0210f810 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_0210f810Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210f810Y {
    /* 00 */ struct Unkov003_0210f810Z mUnk_00;
};

// non-matching: size, frame: 20 bytes smaller (0x338 vs 0x34c); 46 words differ (first +0x0)
void *func_ov003_0210f810(struct Unk02012dd0Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unkov003_0210a90c_2 *v1;
    struct Unkov003_02100a38_2 *v2;
    s32 v3;
    struct Unkov003_0210f810Y *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov003_0210f810Y sp10;
    struct Unkov003_0210f810Y sp4;

    v1 = ((struct Unkov003_0210a90c_2 * (*) (...)) func_02012dd0)(a0, a1);
    if (v1) {
        v2 = (*(struct Unkov003_02123148_3 *) &data_ov003_02123148).mUnk_00;
        ((s32(*)(...)) func_ov003_0210a90c)(v1, &v2->mUnk_18.mUnk_274.mUnk_b7c, a2, a7, 5);
        v1->mUnk_1e8 = 0x2000088;
        ((UnkVirtuals *) v1)->func_v5(1, 0);
        ((UnkVirtuals *) v1)->func_v7();
        v1->mUnk_76c = 0;
        v1->mUnk_a00 = 0xb00;
        if (v2->mUnk_2250 == 0) {
            v3 = (a5 >> 0xc) * 0x1980;
            sp10.mUnk_00.mUnk_00 = a3 / 0x100 * 0x2200 - 0x1100000;
            sp10.mUnk_00.mUnk_04 = a4;
            sp10.mUnk_00.mUnk_08 = v3 / 0xc0 - 0xcc0 << 0xc;
        } else {
            v1->mUnk_c18 = v1->mUnk_c18 | 0x80000000;
            v1->mUnk_1e8 = v1->mUnk_1e8 | 0x100;
            sp10.mUnk_00.mUnk_00 = a3 - 0x80000;
            sp10.mUnk_00.mUnk_04 = 0x60000 - a4;
            sp10.mUnk_00.mUnk_08 = -a5;
        }
        v4 = &sp10;
        v1->mUnk_740 = sp10.mUnk_00.mUnk_00;
        v1->mUnk_744 = sp10.mUnk_00.mUnk_04;
        v1->mUnk_748 = sp10.mUnk_00.mUnk_08;
        sp4.mUnk_00 = v4->mUnk_00;
        v1->mUnk_1dc = sp4.mUnk_00.mUnk_00;
        v1->mUnk_1e0 = sp4.mUnk_00.mUnk_04;
        v1->mUnk_1e4 = sp4.mUnk_00.mUnk_08;
        v1->mUnk_22c = ((s32(*)(...)) func_ov003_02100968)(v1->mUnk_1d8, v4);
        switch (a6) {
            case 0:
                v1->mUnk_1e8 = v1->mUnk_1e8 | 1;
                v1->mUnk_1d4 = 8;
                break;
            case 1:
                v1->mUnk_a00 = 0xc00;
                v1->mUnk_1e8 = v1->mUnk_1e8 | 1;
                v1->mUnk_1d4 = 9;
                v1->mUnk_1e8 = (v1->mUnk_1e8 & ~0x80) | 4;
                v1->mUnk_1f4 = 0x10000;
                break;
            case 2:
                ((UnkVirtuals *) v1)->func_v9(a3, a4);
                if (a5 != 0) {
                    v5 = a5 + (0xa646e000 >> 0xc);
                    v6 = v1->mUnk_230;
                    v7 = (s32) ((0xa646e000 / (s64) v5));
                    v8 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
                    v1->mUnk_214 = v8;
                    v1->mUnk_160 = v8;
                    v1->mUnk_164 = v8;
                }
                v1->mUnk_1d4 = 1;
                break;
            case 3:
                ((UnkVirtuals *) v1)->func_v9(a3, a4);
                if (a5 != 0) {
                    v9 = a5 + (0xa646e000 >> 0xc);
                    v10 = v1->mUnk_230;
                    v11 = (s32) ((0xa646e000 / (s64) v9));
                    v12 = (s32) (((s64) v10 * v11 + 0x800) >> 12);
                    v1->mUnk_214 = v12;
                    v1->mUnk_160 = v12;
                    v1->mUnk_164 = v12;
                }
                v1->mUnk_1e8 = v1->mUnk_1e8 | 0x40000000;
                v1->mUnk_1d4 = 0xb;
                break;
            case 4:
                v1->mUnk_1e8 = v1->mUnk_1e8 | 1;
                v1->mUnk_1d4 = 0;
                break;
            case 5:
                ((UnkVirtuals *) v1)->func_v6();
                ((UnkVirtuals *) v1)->func_v5(1, 0);
                v1->mUnk_a00 = 0xc00;
                v1->mUnk_1e8 = 0x43000088;
                v1->mUnk_1d4 = 0xd;
                break;
            case 6:
                v1->mUnk_1e8 = v1->mUnk_1e8 | 1 | 0x8000;
                v1->mUnk_1d4 = 0;
                break;
        }
    }
    return v1;
}
