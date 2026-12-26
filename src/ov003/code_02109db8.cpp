#include "ov003/code_02109db8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "code_02070df0.h"
#include "main/code_02012fe8.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "unk_virtuals.h"
#include "code_02070dfc.h"
#include "registers.h"

CSkyActor::CSkyActor()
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

static inline s32 func_ov003_0210a16c_inline(Unkov003_0210a16cF *a0) {
    return a0->mUnk_14 != 0 || a0->mUnk_34 != 0;
}

void CSkyActor::func_v2(s32 a1) {
    if (mUnk_1c == 0 && (mUnk_1e8 & 0x200) == 0 && !func_ov003_0210a16c_inline((Unkov003_0210a16cF *) mUnk_224)) {
        struct Unk0200e61cZ *v1 =
            (Unk0200e61cZ *) func_0200e61c((Unkov003_0211e4dc *) mUnk_224, mUnk_218, mUnk_21c, mUnk_220);
        s32 v2 = mUnk_228;

        ::func_02010668(this, v1, 0);
        func_v5(v2, 1);
    }
    func_0201046c(a1);
}

void CSkyActor::func_v3() {
    if (mUnk_1c == 0 || mUnk_10 == 0) {
        return;
    }
    struct Unk0200fe58C *a = func_0200fe58((Unk0200fe58 *) mUnk_1c, (Unk0200fe58Y *) mUnk_10);
    if (a == 0) {
        return;
    }
    s32 b = mUnk_20.mUnk_22;
    struct Unk0201071cF *c = (Unk0201071cF *) a->mUnk_08[b];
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
    func_02070dfc(m, FX_SinCosTable_[((u16) f >> 4) * 2], FX_SinCosTable_[((u16) f >> 4) * 2 + 1]);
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
    mUnk_148.func_02011598(k, l, CActor::func_v21(), c, (void *) d, 1);
    if ((mUnk_1e8 & 1) != 0 && mUnk_1d8 != 0) {
        func_ov003_021007a8((Unkov003_021007a8 *) mUnk_1d8, (Unk0207178c *) &mUnk_1dc, (s32 *) &k, (s32 *) &l);
        s32 n = func_ov003_0210a634((Unk0207178c *) &mUnk_1dc);
        if (n <= 0) {
            return;
        }
        if (g != 0 || h != 0) {
            g = MUL_FIXED12_ROUNDED(g, n) >> 0xc;
            h = MUL_FIXED12_ROUNDED(h, n) >> 0xc;
            k += MUL_FIXED12_ROUNDED(m[0], g) + MUL_FIXED12_ROUNDED(m[2], h);
            l += MUL_FIXED12_ROUNDED(m[1], g) + MUL_FIXED12_ROUNDED(m[3], h);
        }
        mUnk_234.func_ov003_0210a974(k, l, n, CActor::func_v21(), c, 0);
        func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) &mUnk_234);
    } else {
        func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) &mUnk_148);
    }
    if (b != mUnk_18) {
        if (c->func_ov003_0210a200_inline()) {
            if (func_020114b8((Unk020114b8 *) &mUnk_148, c,
                              (Unk020136c4B *) ((Unk0200fe58 *) mUnk_1c)->func_ov003_0210a200_inline(a->mUnk_00))) {
                mUnk_18 = b;
            }
        } else {
            mUnk_18 = b;
        }
    }
}

s32 CSkyActor::func_ov003_0210a634(struct Unk0207178c *a1) {
    s32 v1;

    v1 = func_ov003_0210a67c((Unkov003_0210a67cY *) a1);
    return (s32) ((0xa646e000 / (s64) v1));
}

s32 CSkyEnemyObject::func_ov003_0210a658(Unkov003_0210a658Y *a1) {
    if ((mUnk_1e8 & 0x100) != 0) {
        return -a1->mUnk_08;
    }
    return func_ov003_02100998((Unkov003_021007a8 *) mUnk_1d8, (Unk0207178c *) a1);
}

s32 CSkyActor::func_ov003_0210a67c(Unkov003_0210a67cY *a1) {
    if ((mUnk_1e8 & 0x100) != 0) {
        return 0xa646e - a1->mUnk_08;
    }
    return func_ov003_02100968((Unkov003_02100394 *) this->mUnk_1d8, (Unk0207178c *) a1);
}

s32 func_ov003_0210a974(...);

void CSkyActor::func_ov003_0210a6ac(s32 a1, s32 a2) {
    Unk020031ac *v1;

    v1 = func_v11();
    mUnk_1ec = v1->mUnk_00;
    mUnk_1f0 = v1->mUnk_04;
    mUnk_1ec = mUnk_1ec + a1;
    mUnk_1f0 = mUnk_1f0 + (a2 + (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08));
}

void CSkyActor::func_ov003_0210a704() {
    s32 sp4;
    s32 sp0;

    func_ov003_021007a8((Unkov003_021007a8 *) mUnk_1d8, (Unk0207178c *) &mUnk_1dc, (s32 *) &sp4, (s32 *) &sp0);
    func_v9(sp4 << 0xc, sp0 << 0xc);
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

struct Unkov003_0210a74cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void func_ov003_0210a74c(Unkov003_0210a74cY *a0, Unkov003_0210a74cX *a1, Unkov003_0210a74cX *a2) {
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v6;
    s32 v7;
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
    func_02070dfc(&sp8, ((s16 *) &FX_SinCosTable_)[(u16) v2 >> 4 << 1],
                  ((s16 *) &FX_SinCosTable_)[((u16) v2 >> 4 << 1) + 1]);
    v6 = a0->mUnk_200 + a0->mUnk_44;
    v7 = a0->mUnk_204 + a0->mUnk_48 - a0->mUnk_4c - (a0->mUnk_f4 + a0->mUnk_f8);
    v6 += a1->mUnk_00;
    v7 += a1->mUnk_04;
    if (((s32) a0->mUnk_1e8 & 1) != 0 && a0->mUnk_1d8) {
        func_ov003_021007a8((Unkov003_021007a8 *) a0->mUnk_1d8, (Unk0207178c *) a0->mUnk_1dc, (s32 *) &sp4,
                            (s32 *) &sp0);
        a2->mUnk_00 = sp4 << 0xc;
        a2->mUnk_04 = sp0 << 0xc;
        v8 = ((CSkyActor *) a0)->func_ov003_0210a634((Unk0207178c *) a0->mUnk_1dc);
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

void func_ov003_0210a90c(Unkov003_0210a90cZ *a0, Unkov003_0211e4dc *a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_224 = a1;
    a0->mUnk_218 = a2;
    a0->mUnk_21c = a3;
    a0->mUnk_220 = a4;
    func_02010668(a0, func_0200e9cc(a0->mUnk_224, a0->mUnk_218, a0->mUnk_21c, a0->mUnk_220, 0, 0, 0, 0, 0, 0), 0);
}

void CSkyActor::CDrawPers::func_ov003_0210a974(s32 a1, s32 a2, s32 a3, s32 a4, Unk0201071cF *a5, s32 a6) {
    mUnk_04 = a4;
    mUnk_10 = a1;
    mUnk_14 = a2;
    mUnk_1c = a3;
    mUnk_18 = a5;
}

s32 CSkyActor::CDrawPers::func_v2(s32 a1, Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    CSkyActor *v9;
    s32 v10;

    v1 = 0;
    reg_G3_MTX_RESTORE = v1;
    v2 = mUnk_18->mUnk_04;
    v3 = ((CSkyActor *) mUnk_0c)->mUnk_148.mUnk_3c;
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
    v7 = mUnk_14;
    reg_G3_MTX_TRANS = mUnk_10;
    reg_G3_MTX_TRANS = v7;
    reg_G3_MTX_TRANS = a1 + v4;
    v8 = mUnk_1c;
    reg_G3_MTX_SCALE = v8;
    reg_G3_MTX_SCALE = v8;
    reg_G3_MTX_SCALE = 0x1000;
    v9 = (CSkyActor *) mUnk_0c;
    if ((v9->mUnk_1e8 & 0x40) != 0 && (v10 = (u16) (0x2aaa - v9->mUnk_1d8->mUnk_58)) != 0) {
        MultRotationX(FX_SinCosTable_[v10 >> 4 << 1], FX_SinCosTable_[(v10 >> 4 << 1) + 1]);
    }
    return v4;
}
