#include "unk_plain_types.h"
#include "ov003/code_02114138.h"
#include "main/code_02010000.h"
#include "types.h"
#include "ov003/code_02114a34_ov003.h"
#include "main/code_02000b98.h"
#include "main/code_0200fbcc.h"
#include "main/code_0200e724.h"
#include "ov003/code_02114dc4.h"
#include "code_020744a4.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02022000.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02108580.h"
#include "main/code_02012fe8.h"
#include "ov003/code_021018e4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "gx_inlines.h"

UnkStruct_ov003_02114138::UnkStruct_ov003_02114138() {
    mUnk_cd0 = 0;
    mUnk_cdc = -1;
    mUnk_cd8 = 0;
}

UnkStruct_ov003_02114138::~UnkStruct_ov003_02114138() {}

void func_ov003_02114a88(struct Unkov003_02114a88 *a0) {
    func_ov003_02114a94(a0);
}

void func_ov003_02114a94(struct Unkov003_02114a88 *a0) {
    a0->mUnk_cd0 = 0;
    a0->mUnk_cdc = -1;
    a0->mUnk_cd8 = 0;
}

void func_ov003_02114aac(u8 *a0) {}

void func_ov003_02114ab0(struct Unkov003_02114a88 *a0, s32 a1, struct Unkov003_0211e4dc *a2) {
    s32 v1;
    Unk02010668 *v2;
    Unk02010668 *v3;

    v1 = a1 | 0x10000 | 0x80000000;
    a0->mUnk_cd4 = v1;
    if ((v1 & 2) != 0) {
        v2 = (Unk02010668 *) func_0200e724((struct Unk0200e724Z *) a2, 0x2512, -1, 5, 0, 0, 0, 0, 0, 0);
        ((CActor *) a0)->func_02010668(v2, 0);
        a0->mUnk_128 = 1;
        a0->mUnk_130 = 0x2000;
        ((CActor *) a0)->func_v9(0x74000, 0xc0000);
        ((CActor *) a0)->func_v5(1, 0);
        ((CActor *) a0)->func_v6();
        ((CActor *) &a0->mUnk_1d4)->func_02010668(v2, 0);
        a0->mUnk_2fc = 1;
        a0->mUnk_304 = 0x2000;
        ((CActor *) &a0->mUnk_1d4)->func_v9(0x6c000, 0xc8000);
        ((CActor *) &a0->mUnk_1d4)->func_v5(4, 0);
        a0->mUnk_310 = 0x10;
        ((CActor *) &a0->mUnk_1d4)->func_v6();
    }
    if ((a0->mUnk_cd4 & 4) != 0) {
        v3 = (Unk02010668 *) func_0200e724((struct Unk0200e724Z *) a2, 0x2513, -1, 5, 0, 0, 0, 0, 0, 0);
        ((CActor *) &a0->mUnk_750)->func_02010668(v3, 0);
        a0->mUnk_878 = 1;
        a0->mUnk_880 = 0x2000;
        ((CActor *) &a0->mUnk_750)->func_v9(-0x20000, 0x40000);
        a0->mUnk_88c = 0x10;
        ((CActor *) &a0->mUnk_750)->func_v5(1, 0);
        a0->mUnk_922 = 4;
        ((CActor *) &a0->mUnk_750)->func_v6();
        ((CActor *) &a0->mUnk_924)->func_02010668(v3, 0);
        a0->mUnk_a4c = 1;
        a0->mUnk_a54 = 0x2000;
        ((CActor *) &a0->mUnk_924)->func_v9(0x100000, 0x40000);
        a0->mUnk_a60 = 0x10;
        ((CActor *) &a0->mUnk_924)->func_v5(2, 0);
        a0->mUnk_af6 = 4;
        ((CActor *) &a0->mUnk_924)->func_v6();
    }
    if ((a0->mUnk_cd4 & 0x10) == 0) {
        return;
    }
    ((CActor *) &a0->mUnk_af8)
        ->func_02010668(
            (void *) (Unk02010668 *) func_0200e724((struct Unk0200e724Z *) a2, 0x2514, -1, 5, 0, 0, 0, 0, 0, 0), 0);
    a0->mUnk_c20 = 1;
    a0->mUnk_c28 = 0x2000;
    ((CActor *) &a0->mUnk_af8)->func_v9(0xde000, 0xc0000);
    ((CActor *) &a0->mUnk_af8)->func_v5(1, 0);
    ((CActor *) &a0->mUnk_af8)->func_v6();
}

void UnkStruct_ov003_02114138::func_ov003_02114dc4(s32 a1) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v8;
    Unk020031ac v2;
    Unk020031ac v5;
    Unk020031ac v6;

    func_ov003_02115198();
    if ((mUnk_cd4 & 2) != 0) {
        v2.mUnk_00 = 0x74000;
        v2.mUnk_04 = 0x98000;
        v1 = mUnk_cd0;
        if ((v1 & 0x800) != 0) {
            if (mUnk_00.func_v11()->mUnk_04 == 0x98000) {
                mUnk_cd0 = mUnk_cd0 | 0x2000;
            }
        } else {
            mUnk_cd0 = v1 & ~0x2000;
            v2.mUnk_04 = 0xc0000;
        }
        if (mUnk_00.func_v13() == 0) {
            if (mUnk_00.func_v11()->mUnk_04 == 0xc0000) {
                mUnk_00.func_v5(1, 0);
            }
            if (v2.mUnk_04 != mUnk_00.func_v11()->mUnk_04) {
                mUnk_00.mUnk_b0.func_020139a0(&v2, 5);
                v2.mUnk_00 = v2.mUnk_00 - 0x8000;
                v2.mUnk_04 = v2.mUnk_04 + 0x8000;
                mUnk_1d4.mUnk_b0.func_020139a0(&v2, 5);
            }
        }
        mUnk_00.func_v2(a1);
        mUnk_1d4.func_v2(a1);
    }
    if ((mUnk_cd4 & 4) != 0) {
        v3 = 0;
        mUnk_750.mUnk_13c = (mUnk_cd0 & 8) != 0 ? 0x1f : 0x10;
        mUnk_924.mUnk_13c = (mUnk_cd0 & 0x10) != 0 ? 0x1f : 0x10;
        v4 = 0xe0000;
        if ((mUnk_cd0 & 0x10000) == 0) {
            v3 = v4 - 0x100000;
            v4 = 0x100000;
        }
        if (mUnk_750.func_v13() == 0) {
            if (v3 != mUnk_750.func_v11()->mUnk_00) {
                v8 = mUnk_750.func_v11()->mUnk_04;
                v5.mUnk_00 = v3;
                v5.mUnk_04 = v8;
                mUnk_750.mUnk_b0.func_020139a0(&v5, 5);
                v5.mUnk_00 = v4;
                mUnk_924.mUnk_b0.func_020139a0(&v5, 5);
            }
        }
        mUnk_750.func_v2(a1);
        mUnk_924.func_v2(a1);
    }
    if ((mUnk_cd4 & 0x10) == 0) {
        return;
    }
    v6.mUnk_00 = 0xde000;
    v6.mUnk_04 = 0xa7000;
    v1 = mUnk_cd0;
    if ((v1 & 0x10000) != 0) {
        if (mUnk_af8.func_v11()->mUnk_04 == 0xa7000) {
            mUnk_cd0 = mUnk_cd0 | 0x8000;
        }
    } else {
        mUnk_cd0 = v1 & ~0x8000;
        v6.mUnk_04 = 0xc0000;
    }
    if (mUnk_af8.func_v13() == 0) {
        if (mUnk_af8.func_v11()->mUnk_04 == 0xc0000) {
            mUnk_af8.func_v5(1, 0);
        }
        if (v6.mUnk_04 != mUnk_af8.func_v11()->mUnk_04) {
            mUnk_af8.mUnk_b0.func_020139a0(&v6, 5);
        }
    }
    mUnk_af8.func_v2(a1);
}

void UnkStruct_ov003_02114138::func_ov003_02115114() {
    if ((mUnk_cd4 & 2) != 0) {
        mUnk_00.func_v3();
        mUnk_1d4.func_v3();
    }
    if ((mUnk_cd4 & 4) != 0) {
        mUnk_750.func_v3();
        mUnk_924.func_v3();
    }
    if ((mUnk_cd4 & 0x10) == 0) {
        return;
    }
    mUnk_af8.func_v3();
}

static inline BOOL func_ov003_02115198_inline(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (a >= c && a < d && b >= e && b < f) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_ov003_02114138::func_ov003_02115198() {
    if (mUnk_cd0 & 0x20000) {
        if (--mUnk_ccc <= 0) {
            mUnk_cd0 &= ~0x20000;
        }
        return;
    }
    UnkStruct_020aa0f4 *a = gChapterProgress.func_0200148c();
    CTouchPanel *b = gGameData.func_02001d9c();
    s32 h;
    u16 c = a->mUnk_06 & 0x2f0f;
    u16 d = a->mUnk_04 & 0x2fff;
    s32 g;
    s32 f;
    s32 e;

    e = b->mUnk_06 << 0xc;
    f = b->mUnk_04 << 0xc;
    g = b->mUnk_0d;
    if (!(mUnk_cd4 & 0x80000000) || !(mUnk_cd4 & 0x10000) || (mUnk_cd0 & 0x1002)) {
        c = 0;
        d = 0;
        g = 0;
    }
    if (g == 1) {
        h = b->mUnk_0c;
    } else {
        e = 0x100000;
        h = 0;
        f = 0;
    }
    if ((mUnk_cd4 & 2) && (mUnk_cd0 & 0x800) && (mUnk_cd0 & 0x2000)) {
        s32 i = 0;
        if (c & 0x800) {
            i = 1;
        } else if (b->mUnk_0c != 0 && func_ov003_02115198_inline(f, e, 0x6c000, 0x94000, 0x98000, 0xc0000) == TRUE) {
            e = -0x1000;
            i = 1;
        }
        if (i == 1) {
            data_020b617c.func_0202208c(4);
            mUnk_00.func_v5(2, 0);
            c = 0;
            d = 0;
            g = 0;
            mUnk_ccc = 4;
            mUnk_cd0 |= 0x20002;
        }
    }
    if ((mUnk_cd4 & 0x10) && (mUnk_cd0 & 0x8000)) {
        s32 i = 0;
        if (c & 0x400) {
            i = 1;
        } else if (b->mUnk_0c != 0 && func_ov003_02115198_inline(f, e, 0xde000, 0xff000, 0xa7000, 0xbf000) == TRUE) {
            i = 1;
        }
        if (i == 1) {
            data_020b617c.func_0202208c(4);
            mUnk_af8.func_v5(2, 0);
            c = 0;
            d = 0;
            g = 0;
            mUnk_ccc = 4;
            mUnk_cd0 |= 0x21000;
        }
    }
    if (mUnk_cd4 & 4) {
        mUnk_cd0 &= ~0x18;
        s32 i = 0;
        if (d & 0x20) {
            mUnk_cd0 |= 8;
            mUnk_ce0 = 0x32;
            i = 1;
        } else if (d & 0x10) {
            mUnk_cd0 |= 0x10;
            mUnk_ce0 = 0x32;
            i = 1;
        }
        if (i == 0 && g != 0) {
            if (func_ov003_02115198_inline(f, e, 0, 0x60000, 0, 0xc0000) == TRUE) {
                mUnk_cd0 |= 8;
                mUnk_ce0 = ((0x60000 - f) >> 0xc) * 100 / 0x60;
                if (f <= 0x20000 && !(mUnk_cd0 & 0x20)) {
                    if (h != 0) {
                        mUnk_cd8 = 0;
                    }
                    g = 0;
                }
            } else if (func_ov003_02115198_inline(f, e, 0xa0000, 0x100000, 0, 0xc0000) == TRUE) {
                mUnk_cd0 |= 0x10;
                mUnk_ce0 = ((f - 0xa0000) >> 0xc) * 100 / 0x60;
                if (f >= 0xe0000 && !(mUnk_cd0 & 0x20)) {
                    if (h != 0) {
                        mUnk_cd8 = 0;
                    }
                    g = 0;
                }
            }
        }
    }
    if (mUnk_cd4 & 8) {
        if ((d & 2) || g != 0) {
            s32 i = 0;
            if (mUnk_cd0 & 0x20) {
                if (c & 2) {
                    i = 1;
                } else if (h != 0 && func_ov003_02115198_inline(f, e, 0, 0x100000, 0, 0xc0000) == TRUE) {
                    i = 1;
                }
                if (i == 1) {
                    if (mUnk_cd4 & 0x4000) {
                        if (mUnk_cd0 & 4) {
                            mUnk_cd0 &= ~4;
                        } else {
                            mUnk_cd0 |= 4;
                        }
                    }
                    mUnk_cd8 = 0x14;
                }
            } else {
                if (d & 2) {
                    i = 1;
                } else if (g != 0 && func_ov003_02115198_inline(f, e, 0, 0x100000, 0, 0xc0000) == TRUE) {
                    i = 1;
                }
                if (i == 1) {
                    mUnk_cd0 |= 0x20;
                    mUnk_cd8 = 0x14;
                }
            }
        } else {
            if (mUnk_cd8 != 0) {
                mUnk_cd8--;
            }
            if (mUnk_cd8 <= 0) {
                mUnk_cd0 &= ~0x24;
            }
        }
    }
}

Unkov003_02115698::Unkov003_02115698() {
    mUnk_04 = 0;
    mUnk_5c = 1;
}

Unkov003_02115698::~Unkov003_02115698() {}

void func_ov003_021156d8(s32 a0) {
    func_0200650c((CBGText *) (a0 + 0x10));
}

struct Unkov003_021156e8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_021156e8C *mUnk_10;
};

void func_ov003_021156e8(struct Unkov003_021156e8 *a0) {
    func_02008e30((struct Unk02008e30 *) &data_020aa714, 0, 0, 0xc, 0x1000116);
    ((CBGText *) &a0->mUnk_10)->func_02006544(3, 5, 1);
    ((CBGText *) &a0->mUnk_10)->func_v2(1);
}

void func_ov003_02115748(void *a0, s32 a1) {
    func_ov003_021157ac((struct UnkS32x4 *) a0);
}

void func_ov003_02115754(struct Unkov003_02115828Y *a0, s32 a1, s32 a2) {
    if (a2 != 0) {
        a0->mUnk_00 = 0;
        a0->mUnk_04 = a2;
        a0->mUnk_08 = reg_G2_BLDALPHA & 0x1f;
        a0->mUnk_0c = a1;
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 3, a1, 0x1f - a1);
}

void func_ov003_021157ac(struct UnkS32x4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_04 == 0) {
        return;
    }
    v1 = a0->mUnk_00 + 1;
    a0->mUnk_00 = v1;
    v2 = a0->mUnk_04;
    if (v1 >= v2) {
        v3 = a0->mUnk_0c;
        a0->mUnk_04 = 0;
    } else {
        v4 = a0->mUnk_08;
        v3 = v4 + v1 * (a0->mUnk_0c - v4) / v2;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 3, v3, 0x1f - v3);
}

static inline s32 func_ov003_02115828_inline() {
    return GX_GetVisiblePlane();
}

static inline void func_ov003_02115828_inline2(s32 a0) {
    GX_SetVisiblePlane(a0);
}

void func_ov003_02115828(struct Unkov003_02115828Y *a0, u32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    const char *v2;
    s32 v3;

    v1 = a3;
    ((CBGText *) &a0->mUnk_10)->func_02006818(0, 0x20, 2, 0, a4 >> 3, a0->mUnk_5c, 0, 2, 0xc, 0x1000113, 0);
    v2 = data_020aa770.func_0200918c(a1, a2);
    v3 = 0;
    if (v1 == 0) {
        v3 = 1;
        v1 = 0x80;
    }
    ((CBGText *) &a0->mUnk_10)->func_v3(0, v1, a4 & 7, 1, (const char *) v2, v3);
    func_ov003_02115828_inline2(func_ov003_02115828_inline() & ~8);
    a0->mUnk_5c = a0->mUnk_5c + 0x40;
}

void func_ov003_02115914(void) {
    CSkyContext *v1;
    u32 v3;

    v1 = data_ov003_02123148;
    v1->mUnk_222c = v1->mUnk_222c | 0x10000;
    v3 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(v3 | 8);
}

void func_ov003_02115958(void) {
    CSkyContext *v1;
    u32 v3;

    v1 = data_ov003_02123148;
    v1->mUnk_222c = v1->mUnk_222c & ~0x10000;
    v3 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(v3 & ~8);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
}
