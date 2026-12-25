#include "ov003/code_02109db8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "code_02070df0.h"
#include "main/code_02012fe8.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "unk_virtuals.h"

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov003_0211d134[];
extern u8 data_ov003_0211d14c[];

UnkStruct_02109db8::UnkStruct_02109db8()
    : mUnk_1d4(0), mUnk_1d8(0), mUnk_1e8(0), mUnk_1f8(0), mUnk_1fc(0), mUnk_200(0), mUnk_204(0), mUnk_208(0),
      mUnk_20c(0), mUnk_210(0), mUnk_214(0x1000), mUnk_22c(0xa646e), mUnk_230(0x1000), mUnk_234(this) {
    mUnk_1f4 = 0;
    mUnk_1ec = 0;
    mUnk_1f0 = 0;
}

struct Unkov003_0210a16cF {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x1c];
    /* 34 */ s32 mUnk_34;
};

static inline s32 func_ov003_0210a16c_inline(struct Unkov003_0210a16cF *a0) {
    return a0->mUnk_14 != 0 || a0->mUnk_34 != 0;
}

void UnkStruct_02109db8::func_v2(s32 a1) {
    if (mUnk_1c == 0 && (mUnk_1e8 & 0x200) == 0 &&
        !func_ov003_0210a16c_inline((struct Unkov003_0210a16cF *) mUnk_224)) {
        struct Unk0200e61cZ *v1 =
            func_0200e61c((struct Unk0200e61cY *) mUnk_224, mUnk_218, mUnk_21c, mUnk_220);
        s32 v2 = mUnk_228;

        ::func_02010668(this, v1, 0);
        func_v5(v2, 1);
    }
    ::func_0201046c((struct Unk0201046cY *) this, a1);
}

void UnkStruct_02109db8::func_v3() {
    if (mUnk_1c == 0 || mUnk_10 == 0) {
        return;
    }
    struct Unk0200fe58C *a = func_0200fe58((struct Unk0200fe58 *) mUnk_1c, (struct Unk0200fe58Y *) mUnk_10);
    if (a == 0) {
        return;
    }
    s32 b = mUnk_20.mUnk_22;
    struct Unk0201071cF *c = (struct Unk0201071cF *) a->mUnk_08[b];
    s32 d = a->func_ov003_0210a200_inline(b);
    if (c == 0) {
        return;
    }
    s32 e = mUnk_20.mUnk_48;
    if ((u32) mUnk_13c < 0x1f) {
        e = e * mUnk_13c / 0x1f;
    }
    mUnk_148.mUnk_20 = e >> 0xc;
    if (e < 0x1000) {
        return;
    }
    s32 f = mUnk_20c;
    if (mUnk_1d8 != 0 && (mUnk_1e8 & 8) != 0) {
        f -= mUnk_1d8->mUnk_60;
    }
    if (mUnk_148.mUnk_18 < 0) {
        mUnk_148.func_ov003_0210a200_inline(-f);
    } else {
        mUnk_148.func_ov003_0210a200_inline(f);
    }
    s32 m[4];
    s32 g = mUnk_200 + mUnk_20.mUnk_24.mUnk_00;
    s32 h = mUnk_204 + mUnk_20.mUnk_24.mUnk_04 - mUnk_20.mUnk_2c - (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08);
    func_02070dfc(m, data_0209cb44[((u16) f >> 4) * 2], data_0209cb44[((u16) f >> 4) * 2 + 1]);
    s32 i;
    s32 j;
    if (mUnk_214 == 0x1000) {
        i = g;
        j = h;
    } else {
        i = MUL_FIXED12_ROUNDED(g, mUnk_214);
        j = MUL_FIXED12_ROUNDED(h, mUnk_214);
    }
    s32 k = (mUnk_b0.mUnk_04.mUnk_00 + MUL_FIXED12_ROUNDED(m[0], i) + MUL_FIXED12_ROUNDED(m[2], j)) >> 0xc;
    s32 l = (mUnk_b0.mUnk_04.mUnk_04 + MUL_FIXED12_ROUNDED(m[1], i) + MUL_FIXED12_ROUNDED(m[3], j)) >> 0xc;
    mUnk_148.func_02011598(k, l, UnkStruct_020103f4::func_v21(), c, (void *) d, 1);
    if ((mUnk_1e8 & 1) != 0 && mUnk_1d8 != 0) {
        func_ov003_021007a8(mUnk_1d8, (struct Unk0207178c *) &mUnk_1dc, &k, &l);
        s32 n = func_ov003_0210a634((struct Unkov003_0210a634 *) this, (struct Unk0207178c *) &mUnk_1dc);
        if (n <= 0) {
            return;
        }
        if (g != 0 || h != 0) {
            g = MUL_FIXED12_ROUNDED(g, n) >> 0xc;
            h = MUL_FIXED12_ROUNDED(h, n) >> 0xc;
            k += MUL_FIXED12_ROUNDED(m[0], g) + MUL_FIXED12_ROUNDED(m[2], h);
            l += MUL_FIXED12_ROUNDED(m[1], g) + MUL_FIXED12_ROUNDED(m[3], h);
        }
        mUnk_234.func_ov003_0210a974(k, l, n, UnkStruct_020103f4::func_v21(), c, 0);
        func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) &mUnk_234);
    } else {
        func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) &mUnk_148);
    }
    if (b != mUnk_18) {
        if (c->func_ov003_0210a200_inline()) {
            if (func_020114b8(
                    (struct Unk020114b8 *) &mUnk_148, c,
                    (struct Unk020136c4B *) ((struct Unk0200fe58 *) mUnk_1c)->func_ov003_0210a200_inline(a->mUnk_00))) {
                mUnk_18 = b;
            }
        } else {
            mUnk_18 = b;
        }
    }
}

s32 func_ov003_0210a634(struct Unkov003_0210a634 *a0, struct Unk0207178c *a1) {
    s32 v1;

    v1 = func_ov003_0210a67c((struct Unkov003_0210a67cZ *) a0, (struct Unkov003_0210a67cY *) a1);
    return (s32) ((0xa646e000 / (s64) v1));
}

s32 func_ov003_0210a658(UnkStruct_0210fc5c *a0, struct Unkov003_0210a658Y *a1) {
    if (((*(s32 *) ((u8 *) a0 + 0x1e8)) & 0x100) != 0) {
        return -a1->mUnk_08;
    }
    return func_ov003_02100998((*(struct Unkov003_021007a8 **) ((u8 *) a0 + 0x1d8)), (struct Unk0207178c *) a1);
}

s32 func_ov003_0210a67c(struct Unkov003_0210a67cZ *a0, struct Unkov003_0210a67cY *a1) {
    if ((a0->mUnk_1e8 & 0x100) != 0) {
        return 0xa646e - a1->mUnk_08;
    }
    return func_ov003_02100968((struct Unkov003_02100394 *) a0->mUnk_1d8, (struct Unk0207178c *) a1);
}

struct Unk02070dfc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0200fe58C_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

struct Unk0209cb44 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

struct Unk020ab4a0_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

s32 func_02011598(...);
s32 func_020106e8(...);
s32 func_ov003_021007a8(...);
s32 func_ov003_0210a974(...);

struct Unkov003_02110478 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_3 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_3 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_3 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_3 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_3 mUnk_04;
};

struct Unk02072638_2 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_2 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_3 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210dfd4D_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_2 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_2 mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210dfd4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_2 {
    /* 000 */ struct Unkov003_0210a16cB *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ struct Unkov003_0210acc8 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4_2 mUnk_b3c;
};

struct Unkov003_0210a16cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unkov003_0210a6acZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, sched: 13 words differ (first +0x4)
void func_ov003_0210a6ac(struct Unkov003_0210a16c_2 *a0, s32 a1, s32 a2) {
    struct Unkov003_0210a6acZ *v1;

    v1 = (Unkov003_0210a6acZ *) (((UnkVirtuals *) a0)->func_v11(a1, a2));
    a0->mUnk_1ec = v1->mUnk_00;
    a0->mUnk_1f0 = v1->mUnk_04;
    a0->mUnk_1ec = a0->mUnk_1ec + a1;
    a0->mUnk_1f0 = a0->mUnk_1f0 + (a2 + (a0->mUnk_f4 + a0->mUnk_f8));
}

struct Unk0207178c_2 {
    /* 00 */ struct Unkov003_0210dfd4B mUnk_00;
    /* 0c */ struct Unk02072638_2 mUnk_0c;
};

struct Unkov003_0210a704 {
    /* 000 */ struct Unkov003_0210a704B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d4];
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unk0207178c_2 mUnk_1dc;
};

struct Unkov003_0210a704B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_0210a704(struct Unkov003_0210a704 *a0) {
    s32 sp4;
    s32 sp0;

    func_ov003_021007a8(a0->mUnk_1d8, &a0->mUnk_1dc, &sp4, &sp0);
    ((UnkVirtuals *) a0)->func_v9(sp4 << 0xc, sp0 << 0xc);
}

struct Unkov003_0210a74cZ {
    /* 00 */ s32 pad_00[24];
    /* 60 */ s32 mUnk_60;
};

struct Unkov003_0210a74cY {
    /* 000 */ s32 pad_00[17];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 pad_50[25];
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 pad_bc[14];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[55];
    /* 1d8 */ struct Unkov003_0210a74cZ *mUnk_1d8;
    /* 1dc */ u8 mUnk_1dc[0xc];
    /* 1e8 */ struct Unkov003_0210a74cZ *mUnk_1e8;
    /* 1ec */ s32 pad_1ec[5];
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 pad_208[1];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 pad_210[1];
    /* 214 */ s32 mUnk_214;
};

struct Unkov003_0210a74cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0210a74cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0210a74cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: size, frame: 4 bytes larger (0x1c4 vs 0x1c0); 28 words differ (first +0x74)
void func_ov003_0210a74c(struct Unkov003_0210a74cY *a0, struct Unkov003_0210a74cX *a1, struct Unkov003_0210a74cW *a2) {
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    struct Unkov003_0210a74cZ *v3;
    s32 v2;
    struct Unkov003_0210a74cZ *v1;
    struct Unkov003_0210a74cV sp8;
    s32 sp4;
    s32 sp0;

    v1 = a0->mUnk_1d8;
    v2 = a0->mUnk_20c;
    if (v1 && ((s32) a0->mUnk_1e8 & 8) != 0) {
        v2 -= v1->mUnk_60;
    }
    ((s32(*)(...)) func_02070dfc)(&sp8, ((s16 *) &data_0209cb44)[(u16) v2 >> 4 << 1],
                                  ((s16 *) &data_0209cb44)[((u16) v2 >> 4 << 1) + 1]);
    v3 = a0->mUnk_1e8;
    v4 = a0->mUnk_204 + a0->mUnk_48;
    v5 = a0->mUnk_4c;
    if (((s32) v3 & 1) != 0) {
        v3 = a0->mUnk_1d8;
    }
    v6 = a0->mUnk_200 + a0->mUnk_44 + a1->mUnk_00;
    v7 = v4 - v5 - (a0->mUnk_f4 + a0->mUnk_f8) + a1->mUnk_04;
    if (((s32) v3 & 1) != 0 && v3) {
        ((s32(*)(...)) func_ov003_021007a8)(v3, a0->mUnk_1dc, &sp4, &sp0);
        a2->mUnk_00 = sp4 << 0xc;
        a2->mUnk_04 = sp0 << 0xc;
        v8 = ((s32(*)(...)) func_ov003_0210a634)(a0, a0->mUnk_1dc);
    } else {
        a2->mUnk_00 = a0->mUnk_b4;
        a2->mUnk_04 = a0->mUnk_b8;
        v8 = a0->mUnk_214;
    }
    if (v8 != 0x1000) {
        v6 = (s32) (((s64) v6 * v8 + 0x800) >> 12);
        v7 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
    }
    v9 = sp8.mUnk_00;
    v10 = sp8.mUnk_08;
    a2->mUnk_00 = a2->mUnk_00 + ((s32) (((s64) v9 * v6 + 0x800) >> 12) + (s32) (((s64) v10 * v7 + 0x800) >> 12));
    v11 = sp8.mUnk_04;
    v12 = sp8.mUnk_0c;
    a2->mUnk_04 = a2->mUnk_04 + ((s32) (((s64) v11 * v6 + 0x800) >> 12) + (s32) (((s64) v12 * v7 + 0x800) >> 12));
}

void func_ov003_0210a90c(struct Unkov003_0210a90cZ *a0, struct Unkov003_0211e4dc *a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_224 = a1;
    a0->mUnk_218 = a2;
    a0->mUnk_21c = a3;
    a0->mUnk_220 = a4;
    func_02010668(a0, func_0200e9cc(a0->mUnk_224, a0->mUnk_218, a0->mUnk_21c, a0->mUnk_220, 0, 0, 0, 0, 0, 0), 0);
}

void Unkov003_0210a974::func_ov003_0210a974(s32 a1, s32 a2, s32 a3, s32 a4, struct Unk0201071cF *a5, s32 a6) {
    mUnk_04 = a4;
    mUnk_10 = a1;
    mUnk_14 = a2;
    mUnk_1c = a3;
    mUnk_18 = a5;
}

struct Unkov003_0210a998Z {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 mUnk_58;
};

struct Unkov003_0210a998Y {
    /* 000 */ s32 pad_00[97];
    /* 184 */ s32 mUnk_184;
    /* 188 */ s32 pad_188[20];
    /* 1d8 */ struct Unkov003_0210a998Z *mUnk_1d8;
    /* 1dc */ s32 pad_1dc[3];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_0210a998X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0210a998W {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov003_0210a998Y *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov003_0210a998X *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

s32 func_ov003_0210a998(struct Unkov003_0210a998W *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_0210a998Y *v9;
    s32 v10;

    v1 = 0;
    *(volatile s32 *) 0x4000450 = v1;
    v2 = a0->mUnk_18->mUnk_04;
    v3 = a0->mUnk_0c->mUnk_184;
    v4 = v2;
    if ((v3 & 1) != 0) {
        v1 = 1;
    }
    if (v1 == 1) {
        v4 += v2;
    }
    v5 = (v3 & 4) != 0;
    if (v5 == 1) {
        v4 += v2 << 3;
    }
    v6 = (v3 & 2) != 0;
    if (v6 == 1) {
        v4 += v2 << 3;
    }
    v7 = a0->mUnk_14;
    *(volatile s32 *) 0x4000470 = a0->mUnk_10;
    *(volatile s32 *) 0x4000470 = v7;
    *(volatile s32 *) 0x4000470 = a1 + v4;
    v8 = a0->mUnk_1c;
    *(volatile s32 *) 0x400046c = v8;
    *(volatile s32 *) 0x400046c = v8;
    *(volatile s32 *) 0x400046c = 0x1000;
    v9 = a0->mUnk_0c;
    if ((v9->mUnk_1e8 & 0x40) != 0 && (v10 = (u16) (0x2aaa - v9->mUnk_1d8->mUnk_58)) != 0) {
        MultRotationX(data_0209cb44[v10 >> 4 << 1], data_0209cb44[(v10 >> 4 << 1) + 1]);
    }
    return v4;
}
