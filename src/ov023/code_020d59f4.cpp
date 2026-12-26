#include "unk_plain_types.h"
#include "ov023/code_020d59f4.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02027504.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "code_02094ec4.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "dma_busy_and_transfer_wait.h"
#include "main/code_0201ab68.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_0200c14c.h"
#include "main/code_02010000.h"
#include "main/code_02010d78.h"
#include "gx_inlines.h"
#include "g3_inlines.h"
#include "ov023/code_020d0d98.h"

void CWaterActor::func_v2(s32 a1) {
    CActor::func_v2(a1);
}

void CWaterEnemyObject::func_ov023_020d5a44(s32 a1) {
    s32 v1;

    v1 = mUnk_124;
    func_v5(a1, 0);
    func_02010968(v1);
    mUnk_1d4 = 1;
}

s32 CWaterActor::func_ov023_020d5a7c(struct UnkS32x3 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_00 - (s32) mUnk_1dc;
    v2 = a1->mUnk_04 - mUnk_1e0;
    v3 = a1->mUnk_08 + mUnk_1e4;
    v4 = 0;
    if ((v1 < 0 ? -v1 : v1) > v3) {
        return v4;
    }
    if ((v2 < 0 ? -v2 : v2) > v3) {
        return v4;
    }
    if ((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12) <=
        (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        v4 = 1;
    }
    return v4;
}

struct Unkov023_020d5b18Z;

s32 CWaterActor::func_ov023_020d5b18(s32 a1) {
    s32 v1;
    struct Unkov023_020d5b18Z *v2;

    v1 = 0;
    v2 = (Unkov023_020d5b18Z *) (func_v11());
    struct Unk020031ac w = *(Unk020031ac *) v2;
    if (mUnk_1f0 > 0) {
        if (w.mUnk_04 - mUnk_1e4 > a1 + 0x100000) {
            v1 = 1;
        }
    } else if (w.mUnk_04 + mUnk_1e4 < -a1) {
        v1 = 1;
    }
    return v1;
}

struct Unk0200fe58C_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

static inline s32 func_ov023_020d5b84_inline(CWaterActor *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void CWaterActor::func_v3() {
    CWaterActor *a0 = this;
    struct Unk0200fe58C_5 *v1;
    s32 v2;
    Unk0201071cF *v4;
    s32 v5;
    Unk020031ac *v6;
    s32 v7;
    s32 v8;

    a0->CActor::func_v3();
    if ((a0->mUnk_1d8 & 4) == 0) {
        return;
    }
    v1 = (Unk0200fe58C_5 *) func_0200fe58(a0->mUnk_1c, (Unk0200fe58Y *) a0->mUnk_10);
    if (!v1) {
        return;
    }
    v2 = a0->mUnk_20.mUnk_22;
    v4 = v1->mUnk_08[v2];
    v5 = v1->mUnk_0c ? v1->mUnk_0c[v2] : 0;
    if (!v4) {
        return;
    }
    v6 = a0->func_v11();
    v7 = v6->mUnk_00 + a0->mUnk_20.mUnk_24.mUnk_00 >> 0xc;
    v8 = v6->mUnk_04 + a0->mUnk_20.mUnk_24.mUnk_04 -
             (a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08 + func_ov023_020d5b84_inline(a0)) >>
         0xc;
    func_ov023_020d5ca0(&a0->mUnk_214, v7, v8, (s32) a0->CActor::func_v21(), v5);
    func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) &a0->mUnk_214);
}

void func_ov023_020d5c4c(CWaterActor::CDrawBlur *a0, s32 a1, s32 a2, s32 a3) {
    CWaterActor *v1;

    v1 = a0->mUnk_0c;
    v1->mUnk_1d8 = v1->mUnk_1d8 | 4;
    a0->mUnk_120 = a3;
    a0->mUnk_118 = 0;
    a0->mUnk_110 = a1;
    if (a2 >= 0x10) {
        a2 = 0x10;
    }
    a0->mUnk_11c = a2;
    a0->mUnk_114 = a0->mUnk_110;
}

void func_ov023_020d5c8c(CWaterActor::CDrawBlur *a0) {
    CWaterActor *v1;

    v1 = a0->mUnk_0c;
    v1->mUnk_1d8 = v1->mUnk_1d8 & ~4;
}

void func_ov023_020d5ca0(CWaterActor::CDrawBlur *p, s32 a1, s32 a2, s32 a3, s32 a4) {
    p->mUnk_114++;
    if (p->mUnk_114 >= p->mUnk_110) {
        p->mUnk_114 = 0;
        if (p->mUnk_118 < p->mUnk_11c) {
            p->mUnk_118++;
        }
        for (s32 i = p->mUnk_118 - 1; i > 0; i--) {
            p->mUnk_10[i] = p->mUnk_10[i - 1];
            p->mUnk_10[i].mUnk_0c -= 2;
            if (p->mUnk_10[i].mUnk_0c < 0) {
                p->mUnk_10[i].mUnk_0c = 0;
            }
        }
    }
    p->mUnk_04 = a3;
    p->mUnk_10[0].mUnk_00 = a1;
    p->mUnk_10[0].mUnk_04 = a2;
    p->mUnk_10[0].mUnk_08 = (UnkStruct_020d5d88B *) a4;
    p->mUnk_10[0].mUnk_0c = 0x1f;
}

s32 CWaterActor::CDrawBlur::func_v2(s32 a1, UnkS32x2 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    G3_RestoreMtx(0);
    v2 = mUnk_10[0].mUnk_08->mUnk_04;
    v1 = v2;
    v1 += v2 * mUnk_118;
    v3 = mUnk_10[0].mUnk_04;
    G3_Translate(mUnk_10[0].mUnk_00, v3, a1 + v1);
    return v1;
}

static inline u32 func_ov023_020d5d88_inline(struct Unk02010d78 *a0) {
    return (a0->mUnk_04 & 0xffff) << 3;
}

static inline s32 func_ov023_020d5d88_inline2(struct Unk02010d78 *a0) {
    return a0->mUnk_00 == 2;
}

static inline void func_ov023_020d5d88_inline3(struct Unk02010d78 *a0) {
    reg_G3_TEXPLTT_BASE = func_ov023_020d5d88_inline(a0) >> (4 - func_ov023_020d5d88_inline2(a0));
}

void CWaterActor::CDrawBlur::func_v3(IDrawableListener *a1) {
    struct Unk02010d78 *v2;
    s32 i;

    if (mUnk_118 <= 1) {
        return;
    }
    for (i = 1; i < mUnk_118; i++) {
        if (mUnk_10[i].mUnk_0c != 0) {
            G3_RestoreMtx(0);
            s32 v1 = mUnk_10[i].mUnk_08->mUnk_04;
            G3_Translate(mUnk_10[i].mUnk_00, mUnk_10[i].mUnk_04, -i * v1);
            v2 = (struct Unk02010d78 *) data_020ab224;
            if (v2 != NULL) {
                func_ov023_020d5d88_inline3(v2);
            }
            G3_PolygonAttr(0, 0, 3, i + 4, mUnk_10[i].mUnk_0c, 0);
            G3_Color(0x774c);
            mUnk_10[i].mUnk_08->func_v2(a1, 1);
        }
    }
}

struct Unkov023_020d6160Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unkov023_020d63d4Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0x4];
};

struct Unkov023_020d63d4Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unkov023_020d63d4Z mUnk_04[3];
    /* 16 */ u16 mUnk_16;
};
