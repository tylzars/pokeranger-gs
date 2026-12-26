#include "ov003/code_020e4864.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "fixed_arctangent.h"
#include "main/code_02023f64.h"
#include "ov003/code_020e1c74.h"
#include "main/code_02022000.h"
#include "ov003/code_020e54e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02012fe8.h"
#include "mi_dma_itcm.h"
#include "main/code_02010000.h"
#include "code_02072fbc.h"
#include "ov003/code_020e6140.h"
#include "g3_inlines.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02013b3c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "unk_virtuals.h"

s32 func_ov003_020e4aec(Unkov003_020e45d8 *a0);

void func_ov003_020e4864(Unkov003_020e45d8 *a0, s32 a1) {
    UnkStruct_020b617c *v1;
    CCaptureContext *v2;
    u32 v3;
    CCapturePlayer *v4;
    s32 v5;
    Unkov003_020e461c *v6;
    s32 v7;
    s32 v8;

    v1 = (&data_020b617c);
    a0->mUnk_10 = func_ov003_020e4d80((Unkov003_020e4d80Z **) a0);
    v2 = (*(Unkov003_0211e224 *) &data_ov003_0211e224).mUnk_00;
    for (v3 = 0; v3 < 4; v3++) {
        v4 = a0->mUnk_00[v3];
        if (v4) {
            v5 = v4->mUnk_159;
            if (v5 != 0) {
                ((CCapturePlayer *) v4)->func_v11(a1);
            }
        }
    }
    v6 = a0->mUnk_20;
    if (v6) {
        v6->func_ov003_020e877c(a1);
        v7 = a0->mUnk_1a;
        if (v7 != 0) {
            a0->mUnk_1a = v7 - 1;
        }
        v8 = a0->mUnk_18;
        if (v8 != 0) {
            a0->mUnk_18 = v8 - 1;
        }
    }
    if (v2->mUnk_10 == 1) {
        func_ov003_020e4aec(a0);
    }
    if (func_ov003_020e4f10((Unkov003_020e4f10Z **) a0) == 0) {
        v1->func_0202215c();
    }
    if (func_ov003_020e4f88((Unkov003_020e4f88Z **) a0) != 0) {
        return;
    }
    v1->func_020220ac(0x152, 0);
}

void func_ov003_020e4948(Unkov003_020e45d8 *a0) {
    u32 v1;
    CCapturePlayer *v2;
    s32 v3;
    Unkov003_020e461c *v4;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_00[v1];
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0) {
                func_ov003_020df1a8(v2);
            }
        }
    }
    v4 = a0->mUnk_20;
    if (!v4) {
        return;
    }
    v4->func_ov003_020e884c();
}

void func_ov003_020e498c(CCapturePlayer **a0, Unkov003_020e498cY *a1, s32 a2) {
    s32 v1;
    class CCapturePlayer *v4;
    s32 v3;
    s32 v2;
    s32 v5;

    v1 = a1->mUnk_01;
    v2 = a1->mUnk_00;
    v3 = 0;
    while (TRUE) {
        v4 = a0[v3];
        if (v4) {
            v5 = v4->mUnk_159;
            if (v5 != 0 && v2 == v4->mUnk_158) {
                break;
            }
        }
        v3++;
        if (v3 >= 4) {
            v4 = 0;
            break;
        }
    }
    if (!v4) {
        return;
    }
    ((CCapturePlayer *) v4)->func_ov003_020e3874(v1, (union Unkov003_020e3874 *) &a1->mUnk_04);
}

void func_ov003_020e49e8(Unkov003_020e49e8Z **a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unkov003_020e49e8Z *v2;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0[v1];
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0) {
                func_ov003_020df7d4((CCapturePlayer *) v2, a1, a2, a3);
            }
        }
    }
}

void func_ov003_020e4a34(Unkov003_020e45d8 *a0) {
    s32 v1;
    CCapturePlayer *v2;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_00[v1];
        if (v2) {
            func_ov003_020dfd44((CCapturePlayer *) v2);
        }
    }
}

void func_ov003_020e4a60(s32 *a0) {
    s32 v1;
    struct Unkov003_020dfd7cZ *v2;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = (Unkov003_020dfd7cZ *) a0[v1];
        if (v2 != 0) {
            ((CCapturePlayer *) v2)->func_ov003_020dfd7c();
        }
    }
}

void func_ov003_020e4a8c(s32 *a0) {
    s32 v1;

    v1 = func_ov003_020d40cc((CCaptureContext *) (*(s32 *) &data_ov003_0211e224));
    if (v1 == 0 || (v1 = *a0) == 0) {
        return;
    }
    ((CCapturePlayer *) v1)->func_ov003_020dfdb4();
}

void func_ov003_020e4abc(s32 *a0) {
    s32 v1;

    v1 = func_ov003_020d40cc((CCaptureContext *) (*(s32 *) &data_ov003_0211e224));
    if (v1 == 0 || (v1 = *a0) == 0) {
        return;
    }
    func_ov003_020dfdec((CCapturePlayer *) v1);
}

struct Unkov003_020e4cb0 {
    /* 00 */ struct Unkov003_020e4cb0B *mUnk_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_020e4cb0B {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

s32 func_ov003_020e4aec(Unkov003_020e45d8 *a0) {
    CCapturePlayer **v1;
    CCapturePlayer *v2;
    CCapturePlayer *v3;
    class CCaptureCommandManage *v4;
    s32 v5;
    s32 v6;
    s32 j;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v9;
    s32 i;

    v1 = (CCapturePlayer **) a0;
    if (func_ov003_020d1634() == 0) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    for (i = 0; i < 4; i++) {
        v2 = v1[i];
        if (v2 == 0 || v2->mUnk_159 == 0) {
            continue;
        }
        if (v5 != 0 && v6 != 0) {
            break;
        }
        if (v5 != 0) {
            if ((v5 & (1 << i)) == 0 && (v3 = v2->mUnk_160) != 0) {
                v7 = v3->mUnk_158;
                v8 = i;
                v6 = (u8) ((1 << v7) | (1 << i));
            }
        } else if ((v3 = v2->mUnk_160) != 0) {
            v9 = v3->mUnk_158;
            v10 = i;
            v5 = (u8) ((1 << i) | (1 << v9));
        }
    }
    for (j = 0; j < 4; j++) {
        v2 = v1[j];
        if (v2 == 0 || v2->mUnk_159 == 0) {
            continue;
        }
        if (v5 != 0) {
            if ((v5 & (1 << j)) != 0) {
                continue;
            }
            v3 = v2->func_ov003_020e0be4(v5);
            if (v3 != 0) {
                s32 t = v3->mUnk_158;

                v6 = (u8) ((1 << t) | (1 << j));
                if (j < t) {
                    v8 = j;
                    v7 = t;
                } else {
                    v7 = j;
                    v8 = t;
                }
            }
        } else {
            v3 = v2->func_ov003_020e0be4(0);
            if (v3 != 0) {
                s32 t = v3->mUnk_158;

                v5 = (u8) ((1 << j) | (1 << t));
                if (j < t) {
                    v10 = j;
                    v9 = t;
                } else {
                    v9 = j;
                    v10 = t;
                }
            }
        }
    }
    if (v5 != 0) {
        v4 = data_ov003_0211e234;
        v4->mUnk_05 = 0xca;
        v4->mUnk_04 = v5 | (v6 << 4);
        v4->mUnk_06 = v1[v10]->mUnk_1c | (v1[v9]->mUnk_1c << 3);
        if (v6 != 0) {
            v4->mUnk_07 = v1[v8]->mUnk_1c | (v1[v7]->mUnk_1c << 3);
        }
        return 1;
    }
    return 0;
}

// non-matching: size
static inline struct Unkov003_020e4cb0B *R6find(Unkov003_020e4cb0 *a0) {
    s32 v1;
    struct Unkov003_020e4cb0B *v2;
    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_00[v1];
        if (v2 && v2->mUnk_159 == 1) {
            return v2;
        }
    }
    return 0;
}
void func_ov003_020e4cb0(Unkov003_020e4cb0 *a0) {
    ((Unkov003_020e461c *) a0->mUnk_20)->func_ov003_020e8aa0();
    func_ov003_020e25d4((CCapturePlayer *) R6find(a0));
}

void func_ov003_020e4cf4(struct Unkov003_020e45d8 *a0, s32 a1) {
    s32 v1;
    CCapturePlayer *v2;

    a0->mUnk_20->func_ov003_020e8c3c((s32) a1);
    v1 = 0;
    while (TRUE) {
        v2 = a0->mUnk_00[v1];
        if (!v2 || v2->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v2 = 0;
            break;
        }
        break;
    }
    func_ov003_020dfa94(v2);
    a0->mUnk_18 = 0x46;
    a0->mUnk_1a = 0x154;
}

s32 func_ov003_020e4d48(Unkov003_020e4d48Z *a0, s32 a1) {
    return ((Unkov003_020e461c *) a0->mUnk_20)->func_ov003_020e8eb8((Unkov003_020de9c0 *) a1);
}

s32 Unkov003_020e45d8::func_ov003_020e4d58() {
    return mUnk_1a == 0;
}

s32 Unkov003_020e45d8::func_ov003_020e4d6c() {
    return mUnk_18 == 0;
}

s32 func_ov003_020e4d80(Unkov003_020e4d80Z **a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e4d80Z *v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a0[v2];
        v2++;
        if (v3) {
            v4 = v3->mUnk_159;
            if (v4 != 0) {
                v1++;
            }
        }
    } while (v2 < 4);
    return v1;
}

s32 func_ov003_020e4db0(Unkov003_020e45d8 *a0) {
    s32 v7;
    u32 v6;
    u16 v5;
    CCapturePlayer *v4;
    s32 v2;
    s32 v1;
    s32 sp0[4];

    v1 = 0;
    v2 = 0;
    for (; v2 < 4; v2++) {
        v4 = a0->mUnk_00[v2];
        if (v4 && (v4->mUnk_94 & 1) != 0) {
            sp0[v1] = v2;
            v1++;
        }
    }
    if (v1 == 0) {
        return -1;
    }
    v7 = MATH_Rand16_i(&gRandContext, v1);
    return sp0[v7];
}

s32 func_ov003_020e4e3c(Unkov003_020e45d8 *a0) {
    s32 v2;
    CCapturePlayer *v4;
    u16 v5;
    u32 v6;
    s32 v7;
    s32 sp0[4];

    s32 v1 = 0;
    v2 = 0;
    for (; v2 < 4; v2++) {
        v4 = a0->mUnk_00[v2];
        if (v4 && func_ov003_020e0934((Unkov003_020e0934 *) v4) != 0) {
            sp0[v1] = v2;
            v1++;
        }
    }
    if (v1 == 0) {
        return -1;
    }
    v7 = MATH_Rand16_i(&gRandContext, v1);
    return sp0[v7];
}

s32 func_ov003_020e4ecc(struct Unkov003_020e45d8 **a0) {
    s32 v1;
    struct Unkov003_020e45d8 *v2;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0[v1];
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0 && func_ov003_020e2acc((Unkov003_020e2accY *) v2) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

s32 func_ov003_020e4f10(Unkov003_020e4f10Z **a0) {
    struct Unkov003_020e4f10Z *v4;
    s32 v3;
    struct Unkov003_020e4f10Z *v2;
    s32 v1;

    v1 = 0;
    while (TRUE) {
        v2 = a0[v1];
        if (!v2 || v2->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v2 = 0;
            break;
        }
        break;
    }
    if (v2) {
        v3 = 0;
        while (TRUE) {
            v4 = a0[v3];
            if (!v4 || v4->mUnk_159 != 1) {
                v3++;
                if (v3 < 4) {
                    continue;
                }
                v4 = 0;
                break;
            }
            break;
        }
        if ((v4->mUnk_94 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e4f88(Unkov003_020e4f88Z **a0) {
    struct Unkov003_020e4f88Z *v4;
    s32 v3;
    struct Unkov003_020e4f88Z *v2;
    s32 v1;

    v1 = 0;
    while (TRUE) {
        v2 = a0[v1];
        if (!v2 || v2->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v2 = 0;
            break;
        }
        break;
    }
    if (v2) {
        v3 = 0;
        while (TRUE) {
            v4 = a0[v3];
            if (!v4 || v4->mUnk_159 != 1) {
                v3++;
                if (v3 < 4) {
                    continue;
                }
                v4 = 0;
                break;
            }
            break;
        }
        if ((v4->mUnk_94 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e5000(struct Unkov003_020e5000Z a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0.mUnk_04;
    v2 = a0.mUnk_00;
    v3 = a0.mUnk_08 - v2 >> 2;
    v4 = a0.mUnk_14 - v1 >> 2;
    v5 = a0.mUnk_0c - v1 >> 2;
    v6 = a0.mUnk_10 - v2 >> 2;
    v7 = (s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v8 = 0;
    if (v7 < 0) {
        return v8 - 1;
    }
    if (v7 > 0) {
        v8 = 1;
    }
    return (s8) v8;
}

s32 func_ov003_020e509c(struct Unk02013d90 a0) {
    s32 dy;
    s32 cy;
    s32 ay;
    s32 by;
    s32 dx;
    s32 ax;
    s32 bx __attribute__((aligned(4)));

    bx = a0.mUnk_08;
    ax = a0.mUnk_00;
    dx = a0.mUnk_18;
    by = a0.mUnk_0c;
    ay = a0.mUnk_04;
    cy = a0.mUnk_14;
    dy = a0.mUnk_1c;
    if (ax >= bx) {
        if ((ax < a0.mUnk_10 && ax < dx) || (bx > a0.mUnk_10 && bx > dx)) {
            return 0;
        }
    } else if ((bx < a0.mUnk_10 && bx < dx) || (a0.mUnk_00 > a0.mUnk_10 && a0.mUnk_00 > dx)) {
        return 0;
    }
    if (ay >= by) {
        if ((ay < cy && ay < dy) || (by > cy && by > dy)) {
            return 0;
        }
    } else if ((by < cy && by < dy) || (ay > cy && ay > dy)) {
        return 0;
    }
    return 1;
}

s32 func_ov003_020e5194(struct Sg5_ a0, struct Sg5_ a1) {
    if (((s32(*)(struct Sg5_, struct Sg5_)) func_ov003_020e509c)(a0, a1) == 0) {
        return 0;
    }
    s32 v = ((s32(*)(struct Sg5_, struct Pt5_)) func_ov003_020e5000)(a0, a1.a);
    if ((s8) (v * ((s32(*)(struct Sg5_, struct Pt5_)) func_ov003_020e5000)(a0, a1.b)) > 0) {
        return 0;
    }
    s32 w = ((s32(*)(struct Sg5_, struct Pt5_)) func_ov003_020e5000)(a1, a0.a);
    return (s8) (w * ((s32(*)(struct Sg5_, struct Pt5_)) func_ov003_020e5000)(a1, a0.b)) <= 0;
}

CCaptureStylerLine::CCaptureStylerLine() {
    mUnk_49 = 0;
    mUnk_4c = 0;
    mUnk_50 = 0x400000;
    mUnk_54 = 0x7fff;
    mUnk_58 = 0;
    mUnk_60 = 0;
    CDrawable::mUnk_04 = 0x60000000;
}

CCaptureStylerLine::~CCaptureStylerLine() {
    func_v3();
}

void CCaptureStylerLine::func_v2(s32 a1) {
    func_v3();
    CLineBase::func_v2(a1);
    mUnk_48 = 0;
    CDrawable::mUnk_04 = -1;
    mUnk_54 = 0x7fff;
}

void CCaptureStylerLine::func_v3() {
    mUnk_44 = 0;
    CLineBase::func_v3();
}

void CCaptureStylerLine::func_ov003_020e53e0(Unk02010668 *a1) {
    mUnk_5c = a1;
}

void func_ov003_020e53e8(Unkov003_020e53e8Z *a0, s32 a1) {
    a0->mUnk_58 = a1;
}

void CCaptureStylerLine::func_v4(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v12;

    v1 = CLineBase::mUnk_0c;
    CLineBase::func_v4(a1, a2);
    v2 = CLineBase::mUnk_08;
    if (v2 < 2) {
        return;
    }
    v3 = v2 - 2 + CLineBase::mUnk_0c;
    v4 = CLineBase::mUnk_04;
    v5 = (s32) CLineBase::mUnk_18;
    if (v3 >= v4) {
        v3 -= v4;
    }
    v6 = (s32) CLineBase::mUnk_20;
    *(s32 *) ((u8 *) v6 + (v3 << 4)) = *(s32 *) ((u8 *) v5 + (v3 << 3));
    v7 = (s32) & ((Sg5_ *) v6)[v3];
    *(s32 *) ((u8 *) v7 + 4) = *(s32 *) ((u8 *) v5 + (v3 << 3) + 4);
    ((Sg5_ *) v7)->b.x = a1;
    ((Sg5_ *) v7)->b.y = a2;
    v8 = FX_Atan2Idx(a2 - ((Sg5_ *) v7)->a.y, ((Sg5_ *) v7)->b.x - ((Sg5_ *) v6)[v3].a.x) >> 4 << 1;
    v9 = FX_SinCosTable_[v8];
    v10 = (s32) CLineBase::mUnk_24;
    *(s32 *) ((u8 *) v10 + (v3 << 3)) = v9;
    *(s32 *) ((u8 *) v10 + (v3 << 3) + 4) = (*(s16 *) ((u8 *) FX_SinCosTable_ + (v8 + 1 << 1)));
    v12 = CLineBase::mUnk_0c;
    if (v1 != v12) {
        v9 = *(s32 *) &mUnk_60;
        if (v9 != 0) {
            ((CCaptureStylerLine *) v9)->mUnk_60 = 0;
            mUnk_60 = 0;
        }
    }
}

void CCaptureStylerLine::func_v6() {
    CCaptureStylerLine *v1;

    CLineBase::func_v6();
    mUnk_48 = 0;
    mUnk_4a = 0;
    v1 = mUnk_60;
    if (v1) {
        v1->mUnk_60 = 0;
        mUnk_60 = 0;
    }
}

s32 CCaptureStylerLine::func_ov003_020e54e4(s32 a1) {
    s32 v1;
    u32 v4;

    for (v1 = 0; v1 < CLineBase::mUnk_08 - 3; v1++) {
        v4 = v1 + mUnk_0c;
        if (v4 >= CLineBase::mUnk_04) {
            v4 -= CLineBase::mUnk_04;
        }
        if (func_ov003_020e5194(*(struct Sg5_ *) a1, *(struct Sg5_ *) &mUnk_20[v4]) != 0) {
            mUnk_40 = v1;
            mUnk_44 = CLineBase::mUnk_08 - mUnk_40 - 1;
            return 1;
        }
    }
    return 0;
}

struct Unkov003_020e5758B {
    /* 0 */ struct Unkov003_020de9c0 mUnk_00;
    /* 8 */ struct Unkov003_020de9c0 mUnk_08;
};

#include "fx_sincos.h"
#include "main/code_02009e6c.h"

CNCGRFile data_ov003_0211e5bc;
CNCLRFile data_ov003_0211e5a0;

static inline u32 func_ov003_020e5580_wrap(CCaptureStylerLine *a0) {
    u32 i = a0->mUnk_40 + a0->mUnk_0c;
    u32 r = i;
    if (i >= a0->CLineBase::mUnk_04) {
        r = i - a0->CLineBase::mUnk_04;
    }
    return r;
}

static inline void func_ov003_020e5580_set(struct Unkov003_020de9c0 *p, s32 x, s32 y) {
    p->mUnk_00 = x;
    p->mUnk_04 = y;
}

void func_ov003_020e5580(CCaptureStylerLine *line, CCaptureCircle *circle) {
    s32 rest;
    s32 n = line->mUnk_44;
    struct Unkov003_020e5758B *v5 = (struct Unkov003_020e5758B *) circle->mUnk_10;
    struct Unkov003_020de9c0 *v6 = circle->mUnk_14;

    if (n + func_ov003_020e5580_wrap(line) <= line->CLineBase::mUnk_04) {
        MIi_CpuCopyFast(&line->mUnk_20[func_ov003_020e5580_wrap(line)], v5, n << 4);
        MIi_CpuCopyFast(&line->mUnk_24[func_ov003_020e5580_wrap(line)], v6, line->mUnk_44 << 3);
    } else {
        u32 first = line->CLineBase::mUnk_04 - func_ov003_020e5580_wrap(line);
        rest = n - first;
        MIi_CpuCopyFast(&line->mUnk_20[func_ov003_020e5580_wrap(line)], v5, first << 4);
        MIi_CpuCopyFast(&line->mUnk_24[func_ov003_020e5580_wrap(line)], v6, first << 3);
        MIi_CpuCopyFast(line->mUnk_20, &v5[first], rest << 4);
        MIi_CpuCopyFast(line->mUnk_24, &v6[first], rest << 3);
    }
    v5[line->mUnk_44].mUnk_00 = v5[line->mUnk_44 - 1].mUnk_08;
    v5[line->mUnk_44].mUnk_08 = v5[0].mUnk_00;
    u16 angle = FX_Atan2Idx(v5[line->mUnk_44].mUnk_08.mUnk_04 - v5[line->mUnk_44].mUnk_00.mUnk_04,
                            v5[line->mUnk_44].mUnk_08.mUnk_00 - v5[line->mUnk_44].mUnk_00.mUnk_00);
    func_ov003_020e5580_set(&v6[line->mUnk_44], FX_SinCosTable_[(angle >> 4) * 2],
                            FX_SinCosTable_[(angle >> 4) * 2 + 1]);
    circle->mUnk_18 = line->mUnk_44 + 1;
    if (line->mUnk_60 != 0) {
        circle->mUnk_1c = 1;
    } else {
        circle->mUnk_1c = 0;
    }
    func_ov003_020e7300((struct Unkov003_020e5580B_2 *) circle);
    line->func_v5(-line->mUnk_44);
}

void CCaptureStylerLine::func_ov003_020e5758(CCaptureCircle *a1) {
    struct Unkov003_020e5758B b0[0x200];
    s32 v1;
    u32 v4;
    struct Unkov003_020e5758B *v2;

    v1 = mUnk_44;
    v2 = (struct Unkov003_020e5758B *) a1->mUnk_10;
    struct Unkov003_020de9c0 *v3 = a1->mUnk_14;
    if ((u32) (mUnk_0c + v1) <= (u32) CLineBase::mUnk_04) {
        MIi_CpuCopyFast((struct Unkov003_020e5758B *) mUnk_20 + mUnk_0c, v2, v1 * sizeof(struct Unkov003_020e5758B));
        MIi_CpuCopyFast((struct Unkov003_020de9c0 *) mUnk_24 + mUnk_0c, v3, mUnk_44 * sizeof(struct Unkov003_020de9c0));
    } else {
        s32 v5 = CLineBase::mUnk_04 - mUnk_0c;
        MIi_CpuCopyFast((struct Unkov003_020e5758B *) mUnk_20 + mUnk_0c, v2, v5 * sizeof(struct Unkov003_020e5758B));
        MIi_CpuCopyFast(mUnk_20, v2 + v5, (v1 - v5) * sizeof(struct Unkov003_020e5758B));
        MIi_CpuCopyFast(mUnk_20, v2 + v5, (v1 - v5) * sizeof(struct Unkov003_020e5758B));
        MIi_CpuCopyFast(mUnk_24, v3 + v5, (v1 - v5) * sizeof(struct Unkov003_020de9c0));
    }
    v4 = mUnk_60->mUnk_44;
    func_ov003_020e5f84(mUnk_60, (s32) b0);
    if (v1 != 0) {
        v2[v1].mUnk_00 = (&v2[v1])[-1].mUnk_08;
        v2[v1].mUnk_08 = (&b0[v4])[-1].mUnk_08;
    } else {
        v2[v1].mUnk_00 = *(struct Unkov003_020de9c0 *) mUnk_18;
        v2[v1].mUnk_08 = (&b0[v4])[-1].mUnk_08;
    }
    for (u32 i = 0; i < v4; i++) {
        (&v2[v1])[i + 1].mUnk_00 = b0[v4 - 1 - i].mUnk_08;
        (&v2[v1])[i + 1].mUnk_08 = b0[v4 - 1 - i].mUnk_00;
    }
    for (u32 i = v1 + v4 + 1; v1 < i; v1++) {
        s32 v7 = FX_Atan2Idx(v2[v1].mUnk_08.mUnk_04 - v2[v1].mUnk_00.mUnk_04,
                             v2[v1].mUnk_08.mUnk_00 - v2[v1].mUnk_00.mUnk_00) >>
                 4;
        v3[v1].mUnk_00 = FX_SinCosTable_[v7 * 2];
        v3[v1].mUnk_04 = FX_SinCosTable_[v7 * 2 + 1];
    }
    a1->mUnk_18 = mUnk_44 + v4 + 1;
    a1->mUnk_1c = 2;
    func_ov003_020e7300((struct Unkov003_020e5580B_2 *) a1);
    func_v5(mUnk_44);
}

s32 CCaptureStylerLine::func_v9(s32 a1, s32 a2, CCaptureCircle *a3, s32 *a4) {
    struct {
        s32 mUnk_00;
        s32 mUnk_04;
        s32 mUnk_08;
        s32 mUnk_0c;
    } b0;
    struct Unkov003_020de9c0 b1;
    struct Unkov003_020de9c0 b2;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v6;

    *a4 = 0;
    if (CLineBase::mUnk_08 == 0) {
        func_v4(a1, a2);
        return 1;
    }
    func_02052988((Unk020031ac *) &b1);
    b0.mUnk_00 = b1.mUnk_00;
    b0.mUnk_08 = a1;
    b0.mUnk_0c = a2;
    b0.mUnk_04 = b1.mUnk_04;
    if (CLineBase::mUnk_08 >= 3 && func_ov003_020e54e4((s32) &b0) != 0) {
        ::func_ov003_020e5580(this, a3);
        *a4 = 1;
    } else if (mUnk_60 != 0 && func_ov003_020e5ee8(mUnk_60, (s32) &b0, CLineBase::mUnk_08) != 0) {
        mUnk_44 = CLineBase::mUnk_08 - 1;
        func_ov003_020e5758(a3);
        *a4 = 1;
        CLineBase::func_v6();
        ((CCaptureStylerLine *) mUnk_60)->func_02052954((Unk020031ac *) &b2);
        func_v4(b2.mUnk_00, b2.mUnk_04);
    }
    func_02052988((Unk020031ac *) &b1);
    v1 = ABS(a1 - b1.mUnk_00);
    v2 = ABS(a2 - b1.mUnk_04);
    if (MUL_FIXED12_ROUNDED(v1, v1) + MUL_FIXED12_ROUNDED(v2, v2) >= 0x40000) {
        v3 = func_02003108(v1, v2);
        v1 = (s32) (((s64) (a1 - b1.mUnk_00) << 12) / v3);
        v2 = (s32) (((s64) (a2 - b1.mUnk_04) << 12) / v3);
        v6 = (s32) (((s64) v3 << 12) / 0x8000) >> 12;
        s32 i = 0;
        if (i < v6) {
            s32 stepY = MUL_FIXED12_ROUNDED(v2, 0x8000);
            s32 stepX = MUL_FIXED12_ROUNDED(v1, 0x8000);
            for (; i < v6; i++) {
                while (mUnk_10 + 0x8000 > mUnk_50) {
                    func_v5(1);
                    if (mUnk_60 != 0) {
                        mUnk_60->mUnk_60 = 0;
                        mUnk_60 = 0;
                    }
                }
                func_02052988((Unk020031ac *) &b1);
                func_v4(b1.mUnk_00 + stepX, b1.mUnk_04 + stepY);
            }
        }
        return v6;
    }
    return 0;
}

s32 CCaptureStylerLine::func_ov003_020e5c58(struct Vec3 *a1) {
    s32 v1;
    s32 v2;
    u32 v4;
    u32 v6;

    v1 = CLineBase::mUnk_08;
    if (v1 < 2) {
        return 0;
    }
    v2 = 0;
    while (v2 < CLineBase::mUnk_08 - 1) {
        v4 = v2 + mUnk_0c;
        if (v4 >= CLineBase::mUnk_04) {
            v4 -= CLineBase::mUnk_04;
        }
        if (func_02003be4((void *) &mUnk_20[v4], (struct Unk02003a90_2 *) a1) != 0) {
            v6 = v2 + mUnk_0c;
            if (v6 >= CLineBase::mUnk_04) {
                v6 -= CLineBase::mUnk_04;
            }
            return (s32) &mUnk_20[v6];
            break;
        }
        v2++;
    }
    return 0;
}

static inline u32 func_ov003_020e5cec_inline(CCaptureStylerLine *r, u32 i) {
    u32 n = i + r->mUnk_0c;
    if (n >= r->CLineBase::mUnk_04) {
        n -= r->CLineBase::mUnk_04;
    }
    return n;
}

s32 func_ov003_020e5cec(CCaptureStylerLine *r, s32 a1, s32 a2) {
    s32 v1;
    u32 v5;
    struct Unkov003_020e5cecV_ {
        s32 x;
        s32 y;
        s32 z;
    } sp10;

    if (r->CLineBase::mUnk_08 < 2) {
        return 0;
    }
    sp10.z = a2 + 0x1000;
    for (v1 = 0; v1 < r->CLineBase::mUnk_08 - 1; v1++) {
        struct Sg5_ *v6 = (struct Sg5_ *) r->mUnk_20;
        v5 = func_ov003_020e5cec_inline(r, v1);
        sp10.x = *(s32 *) &v6[v5];
        sp10.y = *((s32 *) &v6[v5] + 1);
        v5 = func_ov003_020e5cec_inline(r, v1);
        if (func_ov003_020e5194(*(struct Sg5_ *) a1, *(struct Sg5_ *) &r->mUnk_20[v5]) != 0 &&
            func_02003be4((void *) a1, (struct Unk02003a90_2 *) &sp10) != 0) {
            v5 = func_ov003_020e5cec_inline(r, v1);
            return (s32) &r->mUnk_20[v5];
        }
    }
    return 0;
}

s32 CCapturePlayer::func_ov003_020e5dec() {
    CCaptureStylerLine *v0;
    s32 v1;
    u32 v2;
    s32 v3;
    u32 v4;

    v0 = (CCaptureStylerLine *) this;
    if (v0->mUnk_48 == 3) {
        if ((((CCaptureContext *) data_ov003_0211e224.mUnk_00)->mUnk_1c & 7) == 0) {
            v1 = v0->mUnk_49 + 1;
            v2 = v1 & 0xff;
            v0->mUnk_49 = v1;
            if (v2 >= 0xc) {
                v0->mUnk_49 = 0;
            }
        }
        v0->mUnk_4a++;
        if ((u32) v0->mUnk_4a >= 0x12c) {
            v0->mUnk_4a = 0x12c;
        }
    } else {
        v3 = v0->mUnk_49 + 1;
        v4 = v3 & 0xff;
        v0->mUnk_49 = v3;
        if (v4 >= 0xc) {
            v0->mUnk_49 = 0;
        }
    }
    return 1;
}

struct Unk02052954_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020e5e70(CCaptureStylerLine *line, struct Unk02052954_2 *a1) {
    struct Unk02052688A *v1;
    Unk020031ac sp0;

    if (line->CLineBase::mUnk_08 == 0) {
        return 0;
    }
    if (line->mUnk_60 != 0) {
        return 0;
    }
    v1 = &line->mUnk_18[line->mUnk_0c];
    sp0.mUnk_00 = a1->mUnk_00 - v1->mUnk_00;
    sp0.mUnk_04 = a1->mUnk_04 - v1->mUnk_04;
    return sp0.func_020031ac() < 0x100000;
}

s32 func_ov003_020e5ee8(CCaptureStylerLine *line, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v5;

    v1 = line->CLineBase::mUnk_08;
    for (v2 = a2 < 2; v2 < line->CLineBase::mUnk_08 - 1; v2++) {
        v5 = v2 + line->mUnk_0c;
        if (v5 >= (line->CLineBase::mUnk_04)) {
            v5 -= (line->CLineBase::mUnk_04);
        }
        if (func_ov003_020e5194(*(struct Sg5_ *) a1, *(struct Sg5_ *) &line->mUnk_20[v5]) != 0) {
            line->mUnk_40 = v2;
            line->mUnk_44 = v2 + 1;
            return 1;
        }
    }
    return 0;
}

void func_ov003_020e5f84(CCaptureStylerLine *line, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    u32 v3;
    s32 v5;

    v1 = line->mUnk_44;
    v2 = line->mUnk_0c;
    v3 = line->CLineBase::mUnk_04;
    if ((u32) (v2 + v1) <= v3) {
        MIi_CpuCopyFast((const void *) &line->mUnk_20[v2], (void *) a1, v1 << 4);
    } else {
        v5 = v3 - v2;
        MIi_CpuCopyFast((const void *) &line->mUnk_20[v2], (void *) a1, v5 << 4);
        MIi_CpuCopyFast((const void *) line->mUnk_20, (void *) (a1 + (v5 << 4)), v1 - v5 << 4);
    }
    line->func_v5(line->mUnk_44);
}

s32 func_ov003_020e5ff8(CCaptureStylerLine *line, struct Unkov003_020de9c0 *a1) {
    struct Unk02052688A *v1;
    Unk020031ac sp0;

    if ((u32) line->CLineBase::mUnk_08 <= 2) {
        v1 = &line->mUnk_18[line->mUnk_0c];
        sp0.mUnk_00 = a1->mUnk_00 - v1->mUnk_00;
        sp0.mUnk_04 = a1->mUnk_04 - v1->mUnk_04;
        if (sp0.func_020031ac() < 0x40000) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e605c(CCaptureStylerLine *a0) {
    return a0->mUnk_48 == 1;
}

s32 func_ov003_020e6070(CCaptureStylerLine *line, struct Unkov003_020de9c0 *a1) {
    struct Unk02052688A *v1;
    s32 v2;
    Unk020031ac sp0;

    if (func_ov003_020e605c(line) != 0) {
        v1 = line->mUnk_18;
        v2 = line->mUnk_0c;
        __typeof__(v1[v2]) *r6e = &v1[v2];
        sp0.mUnk_00 = a1->mUnk_00 - r6e->mUnk_00;
        sp0.mUnk_04 = a1->mUnk_04 - r6e->mUnk_04;
        if (sp0.func_020031ac() < 0x100000) {
            return 1;
        }
    }
    return 0;
}

void func_ov003_020e60dc(s32 a0) {
    s32 v1;

    v1 = a0;
    if (v1 != 0) {
        v1 += 0x30;
    }
    func_0200ce9c((struct Unk0200ce64 *) ((s32) &data_020ab4a0), (struct Unk0200cef8 *) v1);
}

s32 CCaptureStylerLine::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    if (mUnk_48 == 0) {
        v1 = CLineBase::mUnk_08 - 1;
        if (v1 <= 1) {
            v1 = 1;
        }
        return v1;
    }
    return 1;
}

typedef s32 (*FN)(...);

const u8 data_ov003_02119654[24] = {0x1f, 0x42, 0x1f, 0x43, 0xff, 0x43, 0xf8, 0x43, 0xf0, 0x43, 0xf0, 0x63,
                                    0xf0, 0x7f, 0x10, 0x7f, 0x10, 0x7e, 0x18, 0x7e, 0x1f, 0x7e, 0x1f, 0x62};
const s32 data_ov003_02119688[7] = {0x4000, 0x3999, 0x3333, 0x2ccc, 0x2666, 0x2333, 0x2000};
const s32 data_ov003_0211966c[7] = {0x2000, 0x1ccc, 0x1999, 0x1666, 0x1333, 0x1199, 0x1000};
u8 data_ov003_0211e57c[12];
u8 data_ov003_0211e5d8[128];

void CCaptureStylerLine::func_v3(IDrawableListener *a1) {
    s32 v1;

    if (CLineBase::mUnk_08 < 2) {
        if (a1 != 0) {
            ((UnkVirtuals *) a1)->func_v0();
        }
        return;
    }
    v1 = mUnk_48;
    if (!func_ov003_020d40cc((CCaptureContext *) data_ov003_0211e224.mUnk_00)) {
        v1 = 0;
    }
    switch (v1) {
        case 0:
            func_ov003_020e6200();
            break;
        case 1:
            func_ov003_020e6550();
            break;
        case 2:
            func_ov003_020e6774();
            break;
        case 3:
            func_ov003_020e6774();
            break;
        default:
            func_ov003_020e6200();
            break;
    }
    if (a1 != 0) {
        ((UnkVirtuals *) a1)->func_v0();
    }
}

struct Quad6550 {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
};
struct Half6550 {
    s32 x;
    s32 y;
};
struct Trail6550 {
    u8 pad_00[4];
    u32 mUnk_04;
    s32 mUnk_08;
    u32 mUnk_0c;
    u8 pad_10[0x10];
    Quad6550 *mUnk_20;
    Half6550 *mUnk_24;
    u8 pad_28[0x21];
    u8 mUnk_49;
    u8 pad_4a[2];
    s32 mUnk_4c;
    u8 pad_50[8];
    s32 mUnk_58;
};
static inline void Vtx16_6550(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | (u16) y << 16;
    reg_G3_VTX_16 = (u16) z;
}
static inline void VtxXY_6550(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | (u16) y << 16;
}
struct Img6200 {
    u8 pad_00[4];
    s32 mUnk_04;
    u8 pad_08[4];
    s32 mUnk_0c;
};
struct Pltt6200 {
    s32 mUnk_00;
    s32 mUnk_04;
};
struct Tex6200 {
    u8 pad_00[0xc];
    u32 mUnk_0c;
    u8 pad_10[8];
    Pltt6200 *mUnk_18;
    u8 pad_1c[4];
    Img6200 **mUnk_20;
};
struct Ref6200 {
    u8 pad_00[0x4c];
    s32 mUnk_4c;
};
struct Trail6200 {
    u8 pad_00[4];
    u32 mUnk_04;
    s32 mUnk_08;
    u32 mUnk_0c;
    u8 pad_10[0x10];
    Quad6550 *mUnk_20;
    Half6550 *mUnk_24;
    u8 pad_28[0x24];
    s32 mUnk_4c;
    u8 pad_50[4];
    u16 mUnk_54;
    u16 pad_56;
    s32 mUnk_58;
    Tex6200 *mUnk_5c;
    Ref6200 *mUnk_60;
};
static inline void TexCoord_6200(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | (u16) t << 16;
}
static inline Img6200 *GetImg_6200(Tex6200 *t, u32 i = 0) {
    if (t->mUnk_20 != 0 && t->mUnk_0c > i) {
        return t->mUnk_20[i];
    }
    return 0;
}
static inline u32 PlttAddr_6200(Pltt6200 *p) {
    return (u16) p->mUnk_04 << 3;
}
static inline void PlttBase_6200(u32 addr, s32 fmt) {
    reg_G3_TEXPLTT_BASE = addr >> (4 - (fmt == 2));
}
void CCaptureStylerLine::func_ov003_020e6200() {
    Trail6200 *p = (Trail6200 *) (s32) this;
    if (p->mUnk_08 < 2) {
        return;
    }
    Tex6200 *tex = p->mUnk_5c;
    Img6200 *img = GetImg_6200(tex);
    Pltt6200 *pltt = p->mUnk_5c->mUnk_18;
    reg_G3_TEXIMAGE_PARAM = (u16) img->mUnk_0c & ~0xe0000000 | (img->mUnk_04 << 0x1a) | 0x230000 | 0x61000000;
    PlttBase_6200(PlttAddr_6200(pltt) + (p->mUnk_58 << 5), pltt->mUnk_00);
    if (p->mUnk_4c != 0 || (p->mUnk_60 != 0 && p->mUnk_60->mUnk_4c != 0)) {
        reg_G3_POLYGON_ATTR = 0x1f00c0;
    } else {
        reg_G3_POLYGON_ATTR = 0x1000c0 | (p->mUnk_58 + 1 << 0x18);
    }
    s32 w = p->mUnk_4c != 0 ? 4 : 2;
    if (p->mUnk_60 != 0 && p->mUnk_60->mUnk_4c != 0) {
        w = 4;
    }
    reg_G3_COLOR = p->mUnk_54;
    G3_Begin(3);
    u32 n = p->mUnk_0c;
    if (n >= p->mUnk_04) {
        n -= p->mUnk_04;
    }
    Half6550 *h = &p->mUnk_24[n];
    Quad6550 *q = &p->mUnk_20[n];
    s32 sx = h->x * w;
    s32 sy = h->y * w;
    TexCoord_6200(0x20000 >> 8, 0);
    Vtx16_6550((q->x0 + sx) >> 12, (q->y0 - sy) >> 12, 0);
    TexCoord_6200(0, 0);
    Vtx16_6550((q->x0 - sx) >> 12, (q->y0 + sy) >> 12, 0);
    for (u32 i = 0; i < (u32) (p->mUnk_08 - 1); i++) {
        u32 a = i + p->mUnk_0c;
        u32 b = i + 1 + p->mUnk_0c;
        if (a >= p->mUnk_04) {
            a -= p->mUnk_04;
        }
        if (b >= p->mUnk_04) {
            b -= p->mUnk_04;
        }
        Quad6550 *qa = &p->mUnk_20[a];
        s32 idx = FX_Atan2Idx(p->mUnk_24[a].y + p->mUnk_24[b].y, p->mUnk_24[a].x + p->mUnk_24[b].x) >> 4;
        s32 sn = FX_SinCosTable_[idx * 2];
        s32 cs = FX_SinCosTable_[idx * 2 + 1];
        s32 dx = w * cs;
        s32 dy = w * sn;
        s32 t = (i & 0x1f) << 12;
        TexCoord_6200(0x20000 >> 8, t >> 8);
        Vtx16_6550((qa->x1 + dx) >> 12, (qa->y1 - dy) >> 12, i);
        TexCoord_6200(0, t >> 8);
        Vtx16_6550((qa->x1 - dx) >> 12, (qa->y1 + dy) >> 12, i);
    }
    G3_End();
}

extern const u8 data_ov003_02119654[];

void CCaptureStylerLine::func_ov003_020e6550() {
    Trail6550 *p = (Trail6550 *) (s32) this;
    u32 col = p->mUnk_49;
    u32 i;
    if (p->mUnk_4c != 0) {
        reg_G3_POLYGON_ATTR = 0x1f00c0;
    } else {
        reg_G3_POLYGON_ATTR = 0x1000c0 | (p->mUnk_58 + 1 << 0x18);
    }
    reg_G3_TEXIMAGE_PARAM = 0x41230000;
    reg_G3_TEXPLTT_BASE = 0;
    if (p->mUnk_08 < 2) {
        return;
    }
    G3_Begin(3);
    u32 n = p->mUnk_0c;
    if (n >= p->mUnk_04) {
        n -= p->mUnk_04;
    }
    Half6550 *h = &p->mUnk_24[n];
    Quad6550 *q = &p->mUnk_20[n];
    s32 hx = h->x;
    s32 hy = h->y;
    reg_G3_COLOR = ((const u16 *) data_ov003_02119654)[col];
    Vtx16_6550((q->x0 + (hx << 1)) >> 12, (q->y0 - (hy << 1)) >> 12, 0);
    VtxXY_6550((q->x0 - (hx << 1)) >> 12, (q->y0 + (hy << 1)) >> 12);
    for (i = 0; i < (u32) (p->mUnk_08 - 1); i++) {
        col = (col + 1) & 0xff;
        if (col >= 0xc) {
            col = 0;
        }
        u32 m = i + p->mUnk_0c;
        if (m >= p->mUnk_04) {
            m -= p->mUnk_04;
        }
        Quad6550 *q2 = &p->mUnk_20[m];
        Half6550 *h2 = &p->mUnk_24[m];
        s32 ax = h2->x;
        s32 ay = h2->y;
        reg_G3_COLOR = ((const u16 *) data_ov003_02119654)[col];
        VtxXY_6550((q2->x1 + (ax << 1)) >> 12, (q2->y1 - (ay << 1)) >> 12);
        VtxXY_6550((q2->x1 - (ax << 1)) >> 12, (q2->y1 + (ay << 1)) >> 12);
    }
    G3_End();
}

void CCaptureStylerLine::func_ov003_020e6774() {
    Trail6550 *p = (Trail6550 *) (s32) this;
    u32 col = p->mUnk_49;
    u32 i;
    if (p->mUnk_4c != 0) {
        reg_G3_POLYGON_ATTR = 0x1f00c0;
    } else {
        reg_G3_POLYGON_ATTR = 0x1000c0 | (p->mUnk_58 + 1 << 0x18);
    }
    reg_G3_TEXIMAGE_PARAM = 0x41230000;
    reg_G3_TEXPLTT_BASE = 0;
    if (p->mUnk_08 < 2) {
        return;
    }
    G3_Begin(3);
    u32 n = p->mUnk_0c;
    if (n >= p->mUnk_04) {
        n -= p->mUnk_04;
    }
    Half6550 *h = &p->mUnk_24[n];
    Quad6550 *q = &p->mUnk_20[n];
    s32 hx = h->x;
    s32 hy = h->y;
    reg_G3_COLOR = ((const u16 *) data_ov003_02119654)[col];
    Vtx16_6550((q->x0 + (hx << 2)) >> 12, (q->y0 - (hy << 2)) >> 12, 0);
    VtxXY_6550((q->x0 - (hx << 2)) >> 12, (q->y0 + (hy << 2)) >> 12);
    for (i = 0; i < (u32) (p->mUnk_08 - 1); i++) {
        col = (col + 1) & 0xff;
        if (col >= 0xc) {
            col = 0;
        }
        u32 m = i + p->mUnk_0c;
        if (m >= p->mUnk_04) {
            m -= p->mUnk_04;
        }
        Quad6550 *q2 = &p->mUnk_20[m];
        Half6550 *h2 = &p->mUnk_24[m];
        s32 ax = h2->x;
        s32 ay = h2->y;
        reg_G3_COLOR = ((const u16 *) data_ov003_02119654)[col];
        VtxXY_6550((q2->x1 + (ax << 2)) >> 12, (q2->y1 - (ay << 2)) >> 12);
        VtxXY_6550((q2->x1 - (ax << 2)) >> 12, (q2->y1 + (ay << 2)) >> 12);
    }
    G3_End();
}

s32 CCaptureStylerLine::func_v7() {
    s32 v1;

    v1 = CLineBase::mUnk_08;
    return v1 > 0 ? v1 - 1 << 0xf : 0;
}

struct Unkov003_020e69f0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_020e69f0Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e69f0X {
    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unkov003_020e69f0Z *mUnk_04;
    /* 008 */ struct Unkov003_020e69f0Y *mUnk_08;
    /* 00c */ s32 pad_0c[12];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 pad_40[6];
    /* 058 */ s32 mUnk_58;
};

extern u8 data_ov003_0211e5d8[];

static inline void func_ov003_020e69f0_inline(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                                              u32 a8) {
    AddCommandListTexImage(a0, a1, a2, a3, a4, a5, a6, a7, a8);
}

void func_ov003_020e69f0(void) {
    struct Unkov003_020e69f0Z *v2;
    struct Unkov003_020e69f0Y *v3;
    s32 v4;
    u8 sp14[20] __attribute__((aligned(4)));

    func_ov003_020e6be4();
    CBinaryFileLoadManage *v1 = data_020aa2d4;
    v1->func_v0(&data_ov003_0211e5bc, 0x1ab1, 0, 0);
    v1->func_v0(&data_ov003_0211e5a0, 0x1ab2, 0, 0);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_04 = (struct Unkov003_020e69f0Z *) func_0200bff4(
        (struct Unk020ab014 *) &data_020ab014,
        (struct Unk0200bbbcY *) (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_58, 0, 1);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_08 =
        ((struct Unkov003_020e69f0Y * (*) (...))
             func_0200c9e4)(&data_020ab234, (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_3c, 1);
    InitCommandList((struct Unk0207638cB *) sp14, (void *) data_ov003_0211e5d8, 0x80);
    v2 = (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_04;
    func_ov003_020e69f0_inline(sp14, v2->mUnk_04, 1, v2->mUnk_20, v2->mUnk_24, 0, 0, v2->mUnk_08,
                               (u16) v2->mUnk_0c * 0x8);
    v3 = (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_08;
    AddCommandListTexPalette(sp14, (u16) v3->mUnk_04 * 0x8, v3->mUnk_00);
    AddCommandListBegin(sp14, 1);
    AddCommandListColor(sp14, 0x7fff);
    AddCommandListTexCoord(sp14, 0, 0);
    AddCommandListVertex(sp14, -8, -8, 0);
    AddCommandListTexCoord(sp14, 0, 0x10000);
    AddCommandListVertexXy(sp14, -8, 8);
    AddCommandListTexCoord(sp14, 0x10000, 0x10000);
    AddCommandListVertexXy(sp14, 8, 8);
    AddCommandListTexCoord(sp14, 0x10000, 0);
    AddCommandListVertexXy(sp14, 8, -8);
    AddCommandListEnd(sp14);
    v4 = FinishCommandList((struct Unk0207638cB *) sp14);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_00 = v4;
    DC_StoreRange(data_ov003_0211e5d8, v4);
}

void func_ov003_020e6be4(void) {
    s32 v1;
    s32 v2;

    v1 = (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_04;
    if (v1 != 0) {
        data_020ab014.func_0200c37c(v1);
        ((CBinaryFile *) &data_ov003_0211e5bc)->func_02002150();
        (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_04 = 0;
    }
    v2 = (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_08;
    if (v2 == 0) {
        return;
    }
    data_020ab234.func_0200cbb0(v2);
    ((CBinaryFile *) &data_ov003_0211e5a0)->func_02002150();
    (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_08 = 0;
}

void func_ov003_020e6c58(struct Unkov003_020e6c58 *a0, s32 a1) {
    u32 v1;

    a0->mUnk_04 = 0x801;
    v1 = a0->mUnk_1c + 1;
    a0->mUnk_1c = v1;
    if (v1 >= 7) {
        a0->mUnk_1c = 0;
    }
    a0->mUnk_18 = 0x1000;
    if (a1 == 1) {
        a0->mUnk_18 = data_ov003_0211966c[a0->mUnk_1c];
    } else if (a1 >= 2) {
        a0->mUnk_18 = data_ov003_02119688[a0->mUnk_1c];
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 CCaptureStylerChargePoint::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    reg_G3_MTX_RESTORE = 0;
    v1 = mUnk_10;
    G3_Translate(mUnk_0c >> 0xc, v1 >> 0xc, a1 + 1);
    v2 = mUnk_18;
    v3 = mUnk_14;
    v4 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    G3_Scale(v4, v4, 0x1000);
    return 1;
}

void CCaptureStylerChargePoint::func_v3(IDrawableListener *a1) {
    reg_G3_POLYGON_ATTR = 0x1f1f00c0;
    MI_SendGXCommand(3, data_ov003_0211e5d8, (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_00);
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void func_ov003_020e6d94(CCaptureDeltaChargePoint *a0) {
    s32 v1;

    a0->mUnk_04 = 0x801;
    a0->mUnk_1c += 0x800;
    a0->mUnk_14 = FX_SinCosTable_[(a0->mUnk_1c >> 4) * 2];
    v1 = FX_SinCosTable_[(a0->mUnk_1c >> 4) * 2 + 1];
    a0->mUnk_18 = v1;
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), a0, v1, (s32) ((u8 *) &FX_SinCosTable_));
}
