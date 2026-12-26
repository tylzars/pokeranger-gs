#include "unk_plain_types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012fcc.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "code_02069f08.h"
#include "code_02069f44.h"
#include "itcm/code_01ff8000.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "main/code_02011948.h"
#include "main/code_02011414.h"
#include "main/code_02012214.h"
#include "main/code_02013b3c.h"
#include "ov002/code_02118d84.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"
#include "main/code_0205167c.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02010d78.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "code_02079d64.h"

struct Unk0200fbcc {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unk0200fbccF *mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ struct Unk0200fbccE *mUnk_38;
};

struct Unk0200fbccB {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0xd];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200fbccG *mUnk_1c;
};

struct Unk0200fbccE {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02069f44 *mUnk_10;
};

struct Unk02069f44 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
};

struct Unk0200fbccF {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
};

struct Unk0200fbccG {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
};

struct Unk0201009cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

struct Unk0201009cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unk0201009cX {
    /* 00 */ struct Unk0201009cY mUnk_00[1];
};

struct Unk0201009cW {
    /* 00 */ u8 pad_00[0x9];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ struct Unk0201009cZ *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk0201009cX *mUnk_24;
};

CActor::~CActor() {
    mUnk_148.func_02011480();
}

void CActor::func_v2(s32 a1) {
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    CActor *v11;
    s32 v12;
    s32 v13;

    struct Unk020031ac w = mUnk_b0.mUnk_04;
    if (mUnk_b0.mUnk_00 != 0) {
        mUnk_b0.func_02013794(a1);
    }
    v4 = mUnk_b0.mUnk_04.mUnk_00 - w.mUnk_00;
    v3 = mUnk_b0.mUnk_04.mUnk_04 - w.mUnk_04;
    if (v4 != 0 || v3 != 0) {
        v5 = FX_Atan2Idx(v3, v4);
        mUnk_134 = ((s16 *) &FX_SinCosTable_)[(v5 >> 4 << 1) + 1];
        v6 = ((s16 *) &FX_SinCosTable_)[v5 >> 4 << 1];
        mUnk_138 = v6;
        if (mUnk_120 == 1) {
            v7 = mUnk_124;
            if (v5 != v7) {
                if (mUnk_04_1) {
                    v9 = v7 & 0xfff;
                    v8 = v7 >> 0xc;
                    v10 = v5 & 0xfff;
                    if (((v5 >> 0xc) - v8 & 0xf) == 1 && v9 > 0xf80 && v10 < 0x80) {
                        v5 = (u16) (0xfff | (v8 << 0xc));
                    } else if (((v8 - (v5 >> 0xc)) & 0xf) == 1 && v9 < 0x80 && v10 > 0xf80) {
                        v5 = (u16) ((v8 << 0xc) | 1);
                    }
                    if ((u32) v5 >= 0xfff0) {
                        v5 = 0;
                    } else if ((u32) v5 > 0x7ff0 && (u32) v5 < 0x8010) {
                        v5 = 0x7ff0;
                    }
                }
                mUnk_20.func_02012214(v5);
                mUnk_124 = v5;
            }
        }
    } else {
        mUnk_134 = mUnk_138 = 0;
    }
    if (mUnk_120 == 2 && (v11 = mUnk_140)) {
        func_02010980((UnkS32x2 *) v11->func_v11());
    }
    if ((mUnk_f0.mUnk_00 & 0x80000000) != 0) {
        func_02013b3c((struct Unk02013b3c *) &mUnk_f0, a1);
    }
    v13 = a1 << 0xc;
    v12 = mUnk_14;
    mUnk_20.func_02011948((s32) (((s64) v12 * v13 + 0x800) >> 12), 0);
    mUnk_144 = a1;
}

Unk020031ac *CActor::func_v11() {
    return &mUnk_b0.mUnk_04;
}

void CActor::func_02010668(void *p1, s32 a2) {
    Unk02010668 *a1 = (Unk02010668 *) p1;
    CDrawImp *v1;
    Unk02010668 *v2;

    mUnk_1c = (Unk02010668 *) a1;
    v1 = &mUnk_148;
    if (a1 && (a1 = a1->mUnk_2c)) {
        v1->func_02011414((struct Unk0200bb78 *) a1, (struct Unk0200bb78 *) a2);
    } else {
        v1->func_02011480();
        if (!mUnk_1c) {
            mUnk_0c = 0;
        }
    }
    func_v5(0, 1);
    v2 = (Unk02010668 *) mUnk_1c;
    if (v2 && (v2->mUnk_08 & 0x20) != 0) {
        mUnk_148.mUnk_21 = 0;
        return;
    }
    mUnk_148.mUnk_21 = -1;
}

s32 CActor::func_v21() {
    if (mUnk_128 != 0) {
        return mUnk_130;
    }
    return mUnk_12c + (func_v11()->mUnk_04 >> 0xc);
}

struct Unk0200fe58C_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

static inline s32 GetFrame(struct Unk0200fe58C_2 *a, s32 i) {
    return a->mUnk_0c ? a->mUnk_0c[i] : 0;
}

static inline Unk0201071cF *GetCell(struct Unk0200fe58C_2 *a, s32 i) {
    return a->mUnk_08[i];
}

static inline s32 func_0201071c_inline(CActor *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void CActor::func_v3() {
    struct Unk0200fe58C_2 *v3;
    Unk020031ac *v8;
    s32 v4;
    Unk0201071cF *v6;
    Unk02010668 *v1;
    s32 v2;
    s32 v7;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    Unk02010668 *v15;
    u32 v16;
    Unk0201071cB *v17;
    s32 v18;

    v1 = mUnk_1c;
    if (!v1) {
        return;
    }
    v2 = mUnk_10;
    if (v2 != 0) {
        v3 = ((struct Unk0200fe58C_2 * (*) (...)) func_0200fe58)(v1, v2);
        if (v3) {
            v4 = mUnk_20.mUnk_22;
            v6 = GetCell(v3, v4);
            v7 = GetFrame(v3, v4);
            if (!v6) {
                return;
            }
            v8 = (func_v11());
            s32 x = (v8->mUnk_00 + mUnk_20.mUnk_24.mUnk_00) >> 0xc;
            s32 y = (v8->mUnk_04 + mUnk_20.mUnk_24.mUnk_04 -
                     (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 + func_0201071c_inline(this))) >>
                    0xc;
            mUnk_148.func_02011598(x, y, func_v21(), v6, (void *) v7, mUnk_144);
            v11 = mUnk_13c;
            v12 = mUnk_20.mUnk_48;
            if (v11 < 0x1f) {
                v13 = v12 * v11;
                v12 = v13 / 0x1f;
            }
            mUnk_148.mUnk_20 = v12 >> 0xc;
            if (v12 < 0x1000) {
                return;
            }
            func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) &mUnk_148);
            if (v4 != mUnk_18) {
                v14 = v6->mUnk_08 != 0;
                if (v14 != 0) {
                    v15 = mUnk_1c;
                    v16 = v3->mUnk_00;
                    v17 = v15->mUnk_20;
                    v18 = (v17 && v16 < v15->mUnk_0c) ? v17[v16].mUnk_00 : 0;
                    if (mUnk_148.func_020114b8(v6, (struct Unk020136c4B *) v18) != 0) {
                        mUnk_18 = v4;
                    }
                } else {
                    mUnk_18 = v4;
                }
            }
        }
    }
    mUnk_144 = 1;
}

void CActor::func_v5(s32 a1, s32 a2) {
    CActor *a0 = this;
    Unk02010668 *v1;
    Unk0200fe6cB *v2;

    if (a0->mUnk_0c == a1 && a2 == 0) {
        return;
    }
    v1 = a0->mUnk_1c;
    if (v1) {
        a0->mUnk_10 = (int) func_0200fe6c((struct Unk0200fe6c *) v1, a1);
        v2 = (Unk0200fe6cB *) a0->mUnk_10;
        if (v2) {
            a0->mUnk_20.func_02011884(v2);
            a0->mUnk_18 = -1;
        }
    } else {
        a0->mUnk_10 = 0;
    }
    if (!a0->mUnk_10) {
        a0->mUnk_20.func_02011884(0);
        a0->mUnk_18 = -1;
    }
    a0->mUnk_0c = a1;
}

void CActor::func_02010938() {
    s32 v2;

    if (mUnk_1c == 0 || (v2 = mUnk_10) == 0) {
        return;
    }
    mUnk_20.func_02011884((Unk0200fe6cB *) v2);
    mUnk_18 = -1;
}

void CActor::func_02010968(s32 a1) {
    mUnk_124 = a1;
    mUnk_20.func_02012214(a1);
}

void CActor::func_02010980(UnkS32x2 *a1) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    if (v2 == 0 && v3 == 0) {
        return;
    }
    v4 = FX_Atan2Idx(v3, v2);
    mUnk_20.func_02012214(v4);
    mUnk_124 = v4;
}

BOOL CActor::func_020109d8(u32 a1) {
    struct Unk0200fe6c *v1;

    v1 = (struct Unk0200fe6c *) mUnk_1c;
    if (v1 != 0) {
        return func_0200fe6c(v1, a1) != 0;
    }
    return 0;
}

void CActor::func_02010a04(s32 a1, CActor *a2) {
    mUnk_120 = a1;
    if (!(a1 == 0 || a1 == 1)) {
        if (a1 == 2) {
            mUnk_140 = a2;
        }
    }
}

void CActor::func_v19(struct Unk02010a20T *a1) {
    a1->mUnk_7c = mUnk_20.mUnk_88;
    a1->mUnk_78 = mUnk_0c;
    a1->mUnk_74 = mUnk_124;
    a1->mUnk_70 = mUnk_120;
    a1->mUnk_40 = mUnk_f0.mUnk_00;
    a1->mUnk_44 = mUnk_f0.mUnk_04;
    a1->mUnk_48 = mUnk_f0.mUnk_08;
    a1->mUnk_4c = mUnk_f0.mUnk_0c;
    a1->mUnk_50 = mUnk_f0.mUnk_10;
    a1->mUnk_54 = mUnk_f0.mUnk_14;
    a1->mUnk_58 = mUnk_f0.mUnk_18;
    a1->mUnk_5c = mUnk_f0.mUnk_1c;
    a1->mUnk_60 = mUnk_110;
    a1->mUnk_64 = mUnk_114;
    a1->mUnk_68 = mUnk_118;
    a1->mUnk_6c = mUnk_11c;
    a1->mUnk_00 = mUnk_b0.mUnk_00;
    a1->mUnk_04 = *(struct Unk02010a20Z *) &mUnk_b0.mUnk_04;
    a1->mUnk_0c = *(struct Unk02010a20Y *) &mUnk_b0.mUnk_0c;
    a1->mUnk_14 = *(struct Unk02010a20X *) &mUnk_b0.mUnk_14;
    a1->mUnk_1c = *(struct Unk02010a20W *) &mUnk_b0.mUnk_1c;
    a1->mUnk_24 = *(struct Unk02010a20V *) &mUnk_b0.mUnk_24;
    a1->mUnk_38 = mUnk_b0.mUnk_38;
    a1->mUnk_3c = mUnk_b0.mUnk_3c;
    a1->mUnk_80 = mUnk_04_0;
    a1->mUnk_84 = mUnk_13c;
}

void CActor::func_v20(struct Unk02010a20T *a1) {
    s32 v1;
    s32 v2;

    func_v5(a1->mUnk_78, 1);
    func_02010968(a1->mUnk_74);
    func_02010a04(a1->mUnk_70, 0);
    mUnk_f0.mUnk_00 = a1->mUnk_40;
    mUnk_f0.mUnk_04 = a1->mUnk_44;
    mUnk_f0.mUnk_08 = a1->mUnk_48;
    mUnk_f0.mUnk_0c = a1->mUnk_4c;
    mUnk_f0.mUnk_10 = a1->mUnk_50;
    mUnk_f0.mUnk_14 = a1->mUnk_54;
    mUnk_f0.mUnk_18 = a1->mUnk_58;
    mUnk_f0.mUnk_1c = a1->mUnk_5c;
    mUnk_110 = a1->mUnk_60;
    mUnk_114 = a1->mUnk_64;
    mUnk_118 = a1->mUnk_68;
    mUnk_11c = a1->mUnk_6c;
    mUnk_b0.mUnk_00 = a1->mUnk_00;
    *(struct Unk02010a20Z *) &mUnk_b0.mUnk_04 = a1->mUnk_04;
    *(struct Unk02010a20Y *) &mUnk_b0.mUnk_0c = a1->mUnk_0c;
    *(struct Unk02010a20X *) &mUnk_b0.mUnk_14 = a1->mUnk_14;
    *(struct Unk02010a20W *) &mUnk_b0.mUnk_1c = a1->mUnk_1c;
    *(struct Unk02010a20V *) &mUnk_b0.mUnk_24 = a1->mUnk_24;
    mUnk_b0.mUnk_38 = a1->mUnk_38;
    mUnk_b0.mUnk_3c = a1->mUnk_3c;
    v1 = a1->mUnk_7c;
    while (TRUE) {
        if (v1 <= 0) {
            break;
        }
        v2 = v1;
        if (v1 >= 0x1000) {
            v2 = 0x1000;
        }
        mUnk_20.func_02011948(v2, 1);
        v1 -= v2;
    }
    mUnk_13c = a1->mUnk_84;
    if (a1->mUnk_80 != 0) {
        func_v6();
    } else {
        func_v7();
    }
}

void CActor::func_v6() {
    mUnk_04_0 = 1;
}

void CActor::func_v7() {
    mUnk_04_0 = 0;
}

s32 CActor::CDrawImp::func_v2(s32 a1, struct UnkS32x2 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02010cd8D **v6;
    struct Unk02010cd8B *v7;

    v1 = mUnk_3c;
    v2 = mUnk_2c->mUnk_04;
    v3 = v2;
    if ((v1 & 1) != 0) {
        v3 += v2;
    }
    if ((v1 & 4) != 0) {
        v3 += v2 << 3;
    }
    if ((v1 & 2) != 0) {
        v3 += v2 << 3;
    }
    G3_RestoreMtx(0);
    v4 = mUnk_14;
    G3_Translate(mUnk_10, v4, a1 + v3);
    v5 = mUnk_34;
    if (v5 != 0) {
        v6 = mUnk_30;
        if (v6) {
            (*v6)->mUnk_0c(v6, v5);
        }
        v7 = mUnk_2c;
        if (v7) {
            v7->mUnk_00->mUnk_0c(v7, mUnk_34);
        }
    }
    return v3;
}

u8 data_020a2878[1] = {0xe};
u8 data_020a287c[2] = {0x10, 8};
u8 data_020a2880[3] = {0x14, 0x10, 6};
u8 data_020a2884[4] = {0x16, 0x14, 0xc, 6};
u8 data_020a2888[5] = {0x16, 0x14, 0x10, 0xc, 5};
u8 data_020a2890[6] = {0x18, 0x16, 0x10, 0xe, 0xa, 4};
u8 data_020a2898[7] = {0x1a, 0x18, 0x12, 0x10, 0x0c, 0x08, 0x04};
u8 data_020a28b0[8] = {0x1c, 0x1a, 0x12, 0x11, 0x0f, 0x0a, 0x06, 0x02};

u8 *data_020a2904[8] = {data_020a2878, data_020a287c, data_020a2880, data_020a2884,
                        data_020a2888, data_020a2890, data_020a2898, data_020a28b0};

static inline u32 func_v3_inline5(struct Unk02010d78 *a) {
    return (u32) (a->mUnk_04 & 0xffff) << 3;
}

static inline s32 func_v3_inline7(struct Unk02010d78 *a) {
    return a->mUnk_00 == 2 ? 1 : 0;
}

static inline void func_v3_inline(struct Unk02010d78 *a) {
    reg_G3_TEXPLTT_BASE = func_v3_inline5(a) >> (4 - func_v3_inline7(a));
}

static inline void func_v3_inline6(struct Unk02010d78 *a, s32 b) {
    reg_G3_TEXPLTT_BASE = (func_v3_inline5(a) + (b << 5)) >> (4 - func_v3_inline7(a));
}

static inline void func_v3_inline2(s32 a, s32 b, s32 c) {
    G3_Translate(a, b, c);
}

static inline void func_v3_inline3(s32 a, s32 b, s32 c) {
    G3_Scale(a, b, c);
}

static inline void func_v3_inline4(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    reg_G3_POLYGON_ATTR = a | (b << 4) | (c << 6) | f | (d << 24) | (e << 16);
}

static inline s32 func_v3_inline8(UnkStruct_02010d78 *a) {
    return a->mUnk_04;
}

void CActor::CDrawImp::func_v3(IDrawableListener *a1) {
    s32 i;
    BOOL v1 = (mUnk_3c & 2) != 0;
    BOOL b1 = (mUnk_3c & 1) != 0;
    s32 v2 = v1 + 1;
    s32 v3 = v1 + 1 + b1;
    G3_PushMtx();
    if ((mUnk_3c & 0x10) && mUnk_30 != 0) {
        struct Unk02010d78 *p1 = (struct Unk02010d78 *) data_020ab224;
        if (p1 != 0) {
            func_v3_inline(p1);
        }
    } else {
        if (mUnk_21 >= 0) {
            struct Unk02010d78 *p2 = mUnk_0c->mUnk_1c->mUnk_18;
            if (p2 != 0) {
                func_v3_inline6(p2, mUnk_21);
            }
        }
    }
    BOOL v4 = mUnk_20 != 31 || mUnk_18 != 0x1000 || mUnk_1c != 0x1000 || (s8) mUnk_8a != 0 || mUnk_38 != 0x7fff ||
              mUnk_22 != 0;
    if (v4) {
        G3_RotZ(mUnk_24, mUnk_28);
        func_v3_inline3(mUnk_18, mUnk_1c, 0x1000);
        func_v3_inline4(0, 0, 3, (s8) mUnk_8a, mUnk_20, 0);
        reg_G3_COLOR = mUnk_38;
    }
    func_v3_inline2(0, 0, -(v1 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
    if (((mUnk_3c & 0x10) && mUnk_30 != 0) || (mUnk_21 >= 0 && !(mUnk_0c->mUnk_1c->mUnk_08 & 0x20))) {
        ((UnkStruct_02010d78 *) mUnk_30)->func_v2(a1, v4);
    } else {
        ((UnkStruct_02010d78 *) mUnk_2c)->func_v2(a1, v4);
    }
    G3_PopMtx(1);
    if ((mUnk_3c & 1) && mUnk_30 != 0) {
        struct Unk02010d78 *p3 = (struct Unk02010d78 *) data_020ab224;
        if (p3 != 0) {
            func_v3_inline(p3);
        }
        for (i = 0; i < 4; i++) {
            G3_PushMtx();
            switch (i) {
                case 0:
                    func_v3_inline2(-2, 0, -(v2 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
                    break;
                case 1:
                    func_v3_inline2(2, 0, -(v2 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
                    break;
                case 2:
                    func_v3_inline2(0, -2, -(v2 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
                    break;
                case 3:
                    func_v3_inline2(0, 2, -(v2 * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
                    break;
            }
            G3_RotZ(mUnk_24, mUnk_28);
            func_v3_inline3(mUnk_18, mUnk_1c, 0x1000);
            func_v3_inline4(0, 0, 3, (s8) mUnk_8a, mUnk_20, 0);
            reg_G3_COLOR = mUnk_3a;
            ((UnkStruct_02010d78 *) mUnk_30)->func_v2(a1, 1);
            G3_PopMtx(1);
        }
    }
    if (mUnk_3c & 4) {
        if ((mUnk_3c & 8) && mUnk_30 != 0) {
            struct Unk02010d78 *p4 = (struct Unk02010d78 *) data_020ab224;
            if (p4 != 0) {
                func_v3_inline(p4);
            }
        } else {
            if (mUnk_21 >= 0) {
                struct Unk02010d78 *p5 = mUnk_0c->mUnk_1c->mUnk_18;
                if (p5 != 0) {
                    func_v3_inline6(p5, mUnk_21);
                }
            }
        }
        for (i = 0; i < (s8) mUnk_82; i++) {
            G3_PushMtx();
            struct Unk02010d78 *p6 = (struct Unk02010d78 *) data_020ab224;
            if (p6 != 0) {
                func_v3_inline(p6);
            }
            func_v3_inline2(mUnk_40[i] - mUnk_10, mUnk_60[i] - mUnk_14,
                            -((i + v3) * func_v3_inline8((UnkStruct_02010d78 *) mUnk_2c)));
            G3_RotZ(mUnk_24, mUnk_28);
            func_v3_inline3(mUnk_18, mUnk_1c, 0x1000);
            func_v3_inline4(0, 0, 3, (s8) mUnk_8a, data_020a2904[(s8) mUnk_82 - 1][i], 0);
            reg_G3_COLOR = mUnk_84;
            if ((mUnk_3c & 8) && mUnk_30 != 0) {
                ((UnkStruct_02010d78 *) mUnk_30)->func_v2(a1, 1);
            } else {
                ((UnkStruct_02010d78 *) mUnk_2c)->func_v2(a1, 1);
            }
            G3_PopMtx(1);
        }
    }
    if ((mUnk_3c & 2) && mUnk_30 != 0) {
        G3_PushMtx();
        struct Unk02010d78 *p7 = (struct Unk02010d78 *) data_020ab224;
        if (p7 != 0) {
            func_v3_inline(p7);
        }
        G3_RotZ(mUnk_24, mUnk_28);
        func_v3_inline3(mUnk_18, mUnk_1c, 0x1000);
        func_v3_inline4(0, 0, 3, (s8) mUnk_8a, mUnk_88, 0);
        reg_G3_COLOR = mUnk_86;
        ((UnkStruct_02010d78 *) mUnk_30)->func_v2(a1, 1);
        G3_PopMtx(1);
    }
}

void CActor::CDrawImp::func_02011414(struct Unk0200bb78 *a1, struct Unk0200bb78 *a2) {
    struct Unk0200bb78 *v1;
    s32 v2;
    Unk020ab014 *v3;

    v1 = a1;
    v2 = mUnk_89;
    v3 = &data_020ab014;
    if (v2 != 0 && (a1 = (Unk0200bb78 *) (mUnk_34))) {
        v3->func_0200c37c((u32) a1);
    }
    mUnk_89 = 0;
    if (a2) {
        mUnk_34 = (int) (a2);
        mUnk_89 = 0;
        return;
    }
    mUnk_34 = (int) ((struct Unk0200bb78 *) v3->func_0200c14c((s32) v1, (s32) 0, (s32) 1));
    mUnk_89 = 1;
}

void CActor::CDrawImp::func_02011480() {
    s32 v1;

    struct Unk020ab014 *pD = &data_020ab014;

    v1 = mUnk_89;
    if (v1 != 0 && (v1 = mUnk_34) != 0) {
        pD->func_0200c37c(v1);
    }
    mUnk_34 = 0;
    mUnk_89 = 0;
}

s32 CActor::CDrawImp::func_020114b8(void *a1, struct Unk020136c4B *a2) {
    return func_020136c4((struct Unk020136c4 *) a1, a2, (struct Unk0200beb4 *) mUnk_34);
}

void CActor::CDrawImp::func_020114d4(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v2;

    mUnk_3c = mUnk_3c | 4;
    v2 = a4 != 0 ? mUnk_3c | 8 : mUnk_3c & ~8;
    mUnk_3c = v2;
    mUnk_84 = a3;
    mUnk_80 = a1;
    if (a2 >= 8) {
        a2 = 8;
    }
    mUnk_83 = a2;
}

void CActor::CDrawImp::func_02011514(s32 a1) {
    mUnk_80 = a1;
    mUnk_83 = 0;
}

void CActor::CDrawImp::func_02011524() {
    mUnk_3c = mUnk_3c & ~4;
    mUnk_80 = 0;
    mUnk_81 = 0;
    mUnk_82 = 0;
}

void CActor::CDrawImp::func_02011544(s32 a1) {
    mUnk_3c = mUnk_3c | 1;
    mUnk_3a = a1;
}

void CActor::CDrawImp::func_02011558() {
    mUnk_3c = mUnk_3c & ~1;
}

void CActor::CDrawImp::func_02011568(s32 a1) {
    mUnk_3c = mUnk_3c | 0x10;
    mUnk_38 = a1;
}

void CActor::CDrawImp::func_0201157c() {
    mUnk_3c = mUnk_3c & ~0x10;
    mUnk_38 = 0x7fff;
}

void CActor::CDrawImp::func_02011598(s32 a1, s32 a2, s32 a3, void *a4, void *a5, s32 a6) {
    s32 v2;
    s32 v3;
    s32 v4;

    if ((mUnk_3c & 4) != 0) {
        mUnk_81 = mUnk_81 + a6;
        if (mUnk_81 >= mUnk_80) {
            mUnk_81 = 0;
            v2 = mUnk_83;
            if (mUnk_82 < v2) {
                mUnk_82 = mUnk_82 + 1;
            } else if (mUnk_82 > v2) {
                mUnk_82 = mUnk_82 - 1;
            }
            v3 = mUnk_82;
            if (v3 > 0) {
                v4 = v3 - 1;
                while (v4 > 0) {
                    mUnk_40[v4] = mUnk_40[v4 - 1];
                    mUnk_60[v4] = mUnk_60[v4 - 1];
                    v4--;
                }
                mUnk_40[0] = mUnk_10;
                mUnk_60[0] = mUnk_14;
            } else {
                mUnk_3c = mUnk_3c & ~4;
            }
        }
    }
    mUnk_10 = a1;
    mUnk_14 = a2;
    mUnk_2c = (struct Unk02010cd8B *) a4;
    mUnk_30 = (struct Unk02010cd8D **) a5;
    mUnk_04 = a3;
}

void CActor::func_v4() {
    CActor *p = this;

    p->mUnk_04_0 = 0;
    p->mUnk_08 = -1;
    p->mUnk_0c = 0;
    p->mUnk_10 = 0;
    p->mUnk_14 = 0x1000;
    p->mUnk_18 = -1;
    p->mUnk_1c = 0;
    p->mUnk_120 = 0;
    p->mUnk_124 = 0;
    p->mUnk_128 = 0;
    p->mUnk_12c = 0;
    p->mUnk_130 = 0;
    p->mUnk_13c = 0x1f;
    p->mUnk_144 = 1;
    p->mUnk_04_1 = 0;
    p->mUnk_148.mUnk_10 = 0;
    p->mUnk_148.mUnk_14 = 0;
    p->mUnk_148.mUnk_20 = 0x1f;
    p->mUnk_148.mUnk_18 = 0x1000;
    p->mUnk_148.mUnk_1c = 0x1000;
    p->mUnk_148.mUnk_2c = 0;
    p->mUnk_148.mUnk_30 = 0;
    p->mUnk_148.mUnk_34 = 0;
    p->mUnk_148.mUnk_21 = -1;
    p->mUnk_148.mUnk_3c = 0;
    p->mUnk_148.mUnk_8a = 0;
    p->mUnk_148.mUnk_38 = 0x7fff;
    p->mUnk_148.mUnk_3a = 0x7fff;
    p->mUnk_148.mUnk_89 = 0;
    p->mUnk_148.mUnk_22 = 0;
    p->mUnk_148.mUnk_24 = FX_SinCosTable_[(p->mUnk_148.mUnk_22 >> 4) * 2];
    p->mUnk_148.mUnk_28 = FX_SinCosTable_[(p->mUnk_148.mUnk_22 >> 4) * 2 + 1];
    for (s32 i = 0; i < 8; i++) {
        p->mUnk_148.mUnk_40[i] = 0;
        p->mUnk_148.mUnk_60[i] = 0;
    }
    p->mUnk_148.func_02011524();
}

s32 CActor::func_v18() {
    return mUnk_148.mUnk_38;
}

void CActor::func_v17(s32 a1) {
    mUnk_148.mUnk_38 = a1;
}

void CActor::func_v16() {
    mUnk_148.func_0201157c();
}

void CActor::func_v15(s32 a1) {
    mUnk_148.func_02011568(a1);
}

s32 CActor::func_v14() {
    return mUnk_b0.mUnk_3c >= mUnk_b0.mUnk_38;
}

s32 CActor::func_v13() {
    CActor *a0 = this;
    s32 v2;

    v2 = 0;
    if (a0->mUnk_b0.mUnk_00 != 0 && a0->mUnk_b0.mUnk_00 != 6) {
        v2 = 1;
    }
    return v2;
}

void CActor::func_v12(struct Unk020031ac *a1, s32 a2) {
    mUnk_b0.func_020139d8(a1, a2);
}

void CActor::func_v8(s32 a1, s32 a2, s32 a3) {
    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = a1;
    mUnk_b0.mUnk_04.mUnk_04 = a2;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    mUnk_f0.mUnk_04 = a3;
}

void CActor::func_v9(s32 a1, s32 a2) {
    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = a1;
    mUnk_b0.mUnk_04.mUnk_04 = a2;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
}

void CActor::func_v10(Unk020031ac *a1) {
    CActor *a0 = this;
    Unk020031ac *p1 = a1;
    s32 v1;
    s32 v2;

    v2 = p1->mUnk_04;
    v1 = p1->mUnk_00;
    a0->mUnk_b0.mUnk_00 = 0;
    a0->mUnk_b0.mUnk_04.mUnk_00 = v1;
    a0->mUnk_b0.mUnk_04.mUnk_04 = v2;
    a0->mUnk_b0.mUnk_3c = 0;
    a0->mUnk_b0.mUnk_38 = 0;
}
