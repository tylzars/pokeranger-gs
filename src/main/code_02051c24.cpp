#include "main/code_02051c24.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02015418.h"
#include "main/code_0204fea8.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"

static inline void func_02051c24_inline(UnkStruct_020507c0 *a0, const u16 &a1) {
    if (a0->mUnk_240 != 0) {
        a0->mUnk_148.mUnk_22 = a1 - 0x4000;
        a0->mUnk_148.mUnk_24 = data_0209cb44[(a0->mUnk_148.mUnk_22 >> 4) * 2];
        a0->mUnk_148.mUnk_28 = data_0209cb44[(a0->mUnk_148.mUnk_22 >> 4) * 2 + 1];
    } else {
        func_02010968(a0, a1);
    }
}

void UnkStruct_020507c0::func_02051c24() {
    Unk020031ac b24;
    Unk020031ac b16;
    Unk020031ac b8;

    mUnk_1f0 = 0;
    switch (mUnk_242) {
        case 1: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            func_02013a88(&mUnk_b0, v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 2: {
            UnkStruct_020507c0C *v1 = &mUnk_224.mUnk_00_2;
            s32 v2 = v1->mUnk_04.mUnk_00;
            s32 v3 = v1->mUnk_04.mUnk_04;
            b24.mUnk_00 = v2;
            b24.mUnk_04 = v3;
            func_v12(&b24, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_0c);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 4: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            func_02013a88(&mUnk_b0, v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 5: {
            UnkStruct_020507c0D *v1 = &mUnk_224.mUnk_00_3;
            func_02013a88(&mUnk_b0, v1->mUnk_08, v1->mUnk_00);
            func_02013d90(&mUnk_f0, v1->mUnk_04, v1->mUnk_0a, 0);
            func_02051c24_inline(this, v1->mUnk_08);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 6: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            s32 v2 = v1->mUnk_00;
            s32 v3 = (v1->mUnk_04 + 1) * v1->mUnk_04 / 2;
            func_02013e78((struct Unk02013b3c *) &mUnk_f0, v2, 0, 0, ((s64) v2 << 12) / (v3 << 12));
            break;
        }
        case 8: {
            UnkStruct_020507c0E *v1 = &mUnk_224.mUnk_00_4;
            func_v9(v1->mUnk_00 - v1->mUnk_08, v1->mUnk_04);
            u16 v2 = v1->mUnk_10;
            s32 v3 = v1->mUnk_04;
            b8.mUnk_00 = v1->mUnk_00;
            b8.mUnk_04 = v3;
            func_020139a0((struct Unk020139a0 *) &mUnk_b0, (struct Unk020139a0B *) &b8, v2);
            func_02013e58((struct Unk02013d90 *) &mUnk_f0, v1->mUnk_0c, v1->mUnk_10);
            break;
        }
        case 7:
            mUnk_1ea = mUnk_224.mUnk_00_5.mUnk_14;
            mUnk_148.mUnk_18 = 0;
            mUnk_148.mUnk_1c = 0x1000;
            ::func_02010968(this, mUnk_1ea);
            mUnk_148.func_02011524_inline(mUnk_1ea);
            mUnk_208 = *func_v11();
            mUnk_210 = *func_v11();
            break;
        case 9: {
            UnkStruct_020507c0G *v1 = &mUnk_224.mUnk_00_6;
            mUnk_1fc = v1->mUnk_08;
            s32 v2 = v1->mUnk_04;
            b16.mUnk_00 = v1->mUnk_00;
            b16.mUnk_04 = v2;
            func_02013af8((struct Unk02013730 *) &mUnk_b0, (struct Unk02013af8B *) &b16, mUnk_1fc,
                          MUL_FIXED12_ROUNDED(mUnk_1fc, v1->mUnk_14), v1->mUnk_18, v1->mUnk_1a);
            break;
        }
        case 10:
            mUnk_200.mUnk_00 = func_v11()->mUnk_00;
            mUnk_200.mUnk_04 = func_v11()->mUnk_04;
            mUnk_1f0 = mUnk_224.mUnk_00;
            break;
    }
}

void func_0205209c(struct Unk0205209cZ *a0) {
    s32 v1;

    a0->mUnk_1f8 = 0x1000;
    v1 = a0->mUnk_25c;
    if (v1 != 1) {
        if (v1 == 2) {
            a0->mUnk_1f8 = a0->mUnk_250;
        }
        return;
    }
    a0->mUnk_1f8 = a0->mUnk_250;
    a0->mUnk_1e9 = 0;
}

struct Unk020520d4 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xf0];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x11c];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
};

void func_020520d4(struct Unk020520d4 *a0) {
    s32 v1;

    a0->mUnk_218 = ((UnkStruct_020103f4 *) a0)->func_v11()->mUnk_00;
    v1 = a0->mUnk_f4 + a0->mUnk_f8;
    a0->mUnk_21c = ((UnkStruct_020103f4 *) a0)->func_v11()->mUnk_04 - v1;
}

void UnkStruct_020a7fec::func_v2(s32 a1) {
    UnkStruct_020507c0::func_v2(a1);
}

void UnkStruct_020a7fec::func_v3() {
    UnkStruct_020507c0::func_v3();
}

s32 UnkStruct_020a7fec::func_v22(s32 a1, s32 a2, s32 a3) {
    UnkStruct_020507c0::func_v22(a1, a2, a3);
}

s32 UnkStruct_020a7fec::func_v23(s32 a1) {
    UnkStruct_020507c0::func_v23(a1);
}

void UnkStruct_020a7fec::func_v28(void *a1) {
    MIi_CpuCopyFast(a1, (void *) (((s32) this) + 0x224), 0x20);
}

UnkStruct_020a7fec::~UnkStruct_020a7fec() {}

void UnkStruct_020a808c::func_v2(s32 a1) {
    UnkStruct_020507c0::func_v2(a1);
}

void UnkStruct_020a808c::func_v3() {
    UnkStruct_020507c0::func_v3();
}

s32 UnkStruct_020a808c::func_v22(s32 a1, s32 a2, s32 a3) {
    UnkStruct_020507c0::func_v22(a1, a2, a3);
}

s32 UnkStruct_020a808c::func_v23(s32 a1) {
    UnkStruct_020507c0::func_v23(a1);
}

void UnkStruct_020a808c::func_v28() {}

UnkStruct_020a808c::~UnkStruct_020a808c() {}

void UnkStruct_020a812c::func_v2(s32 a1) {
    UnkStruct_020507c0::func_v2(a1);
}

void UnkStruct_020a812c::func_v3() {
    UnkStruct_020507c0::func_v3();
}

s32 UnkStruct_020a812c::func_v22(s32 a1, s32 a2, s32 a3) {
    UnkStruct_020507c0::func_v22(a1, a2, a3);
}

s32 UnkStruct_020a812c::func_v23(s32 a1) {
    UnkStruct_020507c0::func_v23(a1);
}

void UnkStruct_020a812c::func_v28() {}

UnkStruct_020a812c::~UnkStruct_020a812c() {}

void UnkStruct_020a81c8::func_v2(s32 a1) {
    UnkStruct_020507c0::func_v2(a1);
}

void UnkStruct_020a81c8::func_v3() {
    UnkStruct_020507c0::func_v3();
}

s32 UnkStruct_020a81c8::func_v22(s32 a1, s32 a2, s32 a3) {
    UnkStruct_020507c0::func_v22(a1, a2, a3);
}

s32 UnkStruct_020a81c8::func_v23(s32 a1) {
    UnkStruct_020507c0::func_v23(a1);
}

UnkStruct_020a81c8::~UnkStruct_020a81c8() {}

struct Unk020a1e78_4 {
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
    /* 6c */ u8 pad_6c[0xc];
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

struct Unk020522c0 {
    /* 00 */ struct Unk020a1e78_4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

extern struct Unk020a1e78_4 data_020a8264;

UnkStruct_020522c0::UnkStruct_020522c0() {}

UnkStruct_020522c0::~UnkStruct_020522c0() {}

s32 UnkStruct_020522c0::func_v8() {
    return (s32) new UnkStruct_020507c0;
}

UnkStruct_02051784 *UnkStruct_020522c0::func_v9(s32 a1) {
    u32 i;
    UnkStruct_02051784 *v1;

    v1 = 0;
    if (!mUnk_08) {
        return v1;
    }
    for (i = 0; i < mUnk_04; i++) {
        if (!mUnk_08[i]) {
            mUnk_08[i] = (s32) func_020523b8(a1);
            v1 = (UnkStruct_02051784 *) mUnk_08[i];
            mUnk_0c++;
            break;
        }
    }
    return v1;
}

struct Unk020523b8Z *func_020523b8(s32 a0) {
    switch (a0) {
        case 0:
            return (struct Unk020523b8Z *) new UnkStruct_020507c0;
        case 1:
            return (struct Unk020523b8Z *) new UnkStruct_020a7fec;
        case 2:
            return (struct Unk020523b8Z *) new UnkStruct_020a808c;
        case 3:
            return (struct Unk020523b8Z *) new UnkStruct_020a812c;
        case 4:
            return (struct Unk020523b8Z *) new UnkStruct_020a81c8;
        default:
            return 0;
    }
}

struct Unk020524c8 {
    /* 00 */ struct Unk020a82a8_2 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unk020a1e78 *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0xd];
    /* 49 */ u8 mUnk_49;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
};

struct Unk020a82a8_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

extern struct Unk020a82a8_2 data_020a82a8;

void func_020524c8(struct Unk020524c8 *a0) {
    a0->mUnk_00 = &data_020a82a8;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
}

UnkStruct_020524c8::~UnkStruct_020524c8() {
    func_v3();
}

void UnkStruct_020524c8::func_v2(s32 a1) {
    func_v3();
    mUnk_04 = a1;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_18 = (struct Unk02052688A *) func_02094f20(a1, 8, 0, (s32 (*)(...)) func_020525fc, 0);
    mUnk_1c = (s32 *) func_02001180(a1 << 2);
    mUnk_20 = (struct Unk02052688B *) func_02094f20(a1, 0x10, 0, (s32 (*)(...)) func_02052600, 0);
    mUnk_24 = (struct Unk02052688A *) func_02094f20(a1, 8, 0, (s32 (*)(...)) func_020525fc, 0);
}

void func_020525fc(void) {}

void func_02052600(void) {}

void UnkStruct_020524c8::func_v3() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    v1 = mUnk_24;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_24 = 0;
    }
    v2 = mUnk_20;
    if (v2 != 0) {
        func_020011b4(v2);
        mUnk_20 = 0;
    }
    v3 = mUnk_1c;
    if (v3 != 0) {
        func_020011b4(v3);
        mUnk_1c = 0;
    }
    v4 = mUnk_18;
    if (v4 != 0) {
        func_020011b4(v4);
        mUnk_18 = 0;
    }
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
}

static inline u32 func_02052688_inline(UnkStruct_020524c8 *a0, s32 a1) {
    u32 v1;

    v1 = a1 + a0->mUnk_0c;
    if (v1 >= a0->mUnk_04) {
        v1 -= a0->mUnk_04;
    }
    return v1;
}

// non-matching: regs: the ldr of mUnk_20 at +0x130 vs after the ldr of mUnk_18[].mUnk_00
void UnkStruct_020524c8::func_v4(s32 a1, s32 a2) {
    Unk02052688A v1;
    Unk02052688A *p1;
    Unk02052688B *p2;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;

    if (mUnk_08 == 0) {
        v5 = mUnk_08++;
        p1 = &mUnk_18[v5];
        p1->mUnk_00 = a1;
        p1->mUnk_04 = a2;
        return;
    }
    ((UnkStruct_020e5298 *) this)->func_02052988((struct Unk020139a0B *) &v1);
    v2 = v1.mUnk_00 - a1;
    if (v2 < 0) {
        v2 = -v2;
    }
    v3 = v1.mUnk_04 - a2;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v2 == 0 && v3 == 0) {
        v4 = 0;
    } else {
        v4 = func_02003108_j(v2, v3);
    }
    if (mUnk_08 == mUnk_04) {
        func_v5(1);
    }
    v5 = func_02052688_inline(this, mUnk_08);
    p1 = &mUnk_18[v5];
    p1->mUnk_00 = a1;
    p1->mUnk_04 = a2;
    mUnk_1c[func_02052688_inline(this, mUnk_08 - 1)] = v4;
    mUnk_10 += v4;
    v6 = mUnk_14 + v4;
    if (v6 >= 0) {
        mUnk_14 = v6;
        if (v6 >= 0x1869f000) {
            mUnk_14 = 0x1869f000;
        }
    }
    mUnk_08++;
    v5 = func_02052688_inline(this, mUnk_08 - 2);
    p1 = &mUnk_18[v5];
    p2 = &mUnk_20[v5];
    p2->mUnk_00 = p1->mUnk_00;
    p2->mUnk_04 = p1->mUnk_04;
    p2->mUnk_08 = a1;
    p2->mUnk_0c = a2;
    v7 = FX_Atan2Idx(a2 - p2->mUnk_04, p2->mUnk_08 - p2->mUnk_00) >> 4;
    p1 = &mUnk_24[v5];
    p1->mUnk_00 = data_0209cb44[v7 << 1];
    p1->mUnk_04 = data_0209cb44[(v7 << 1) + 1];
}

void func_0205282c(UnkStruct_020524c8 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    v1 = a1;
    v2 = v1 > 0;
    v3 = a0->mUnk_08;
    if (v1 < 0) {
        v1 = -v1;
    }
    if (v3 < v1) {
        a0->func_v6();
        return;
    }
    v4 = 0;
    while (v4 < v1) {
        if (v2 == 0) {
            a0->mUnk_10 = a0->mUnk_10 - a0->func_v8(a0->mUnk_08 - 2);
        } else {
            a0->mUnk_10 = a0->mUnk_10 - a0->func_v8(0);
            v6 = a0->mUnk_0c + 1;
            a0->mUnk_0c = v6;
            if (v6 >= a0->mUnk_04) {
                a0->mUnk_0c = 0;
            }
        }
        v4++;
        a0->mUnk_08 = a0->mUnk_08 - 1;
    }
}
