#include "ov003/code_020e54e4.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020dd640.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02012fe8.h"
#include "mi_dma_itcm.h"
#include "main/code_02010000.h"
#include "ov003/code_020e4864.h"
#include "code_02072fbc.h"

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
    struct Unkov003_020de9c0 *v6 = (struct Unkov003_020de9c0 *) circle->mUnk_14;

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
    struct Unkov003_020de9c0 *v3 = (struct Unkov003_020de9c0 *) a1->mUnk_14;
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
    struct Unk020139a0B b0;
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
    func_02052988((struct Unk020139a0B *) &b1);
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
        ::func_02052954((struct Unk02052954B *) mUnk_60, (struct Unk02052954_2 *) &b2);
        func_v4(b2.mUnk_00, b2.mUnk_04);
    }
    func_02052988((struct Unk020139a0B *) &b1);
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
                func_02052988((struct Unk020139a0B *) &b1);
                func_v4(b1.mUnk_00 + stepX, b1.mUnk_04 + stepY);
            }
        }
        return v6;
    }
    return 0;
}

s32 func_ov003_020e5c58(CCaptureStylerLine *line, s32 a1) {
    s32 v1;
    s32 v2;
    u32 v4;
    u32 v6;

    v1 = line->CLineBase::mUnk_08;
    if (v1 < 2) {
        return 0;
    }
    v2 = 0;
    while (v2 < line->CLineBase::mUnk_08 - 1) {
        v4 = v2 + line->mUnk_0c;
        if (v4 >= line->CLineBase::mUnk_04) {
            v4 -= line->CLineBase::mUnk_04;
        }
        if (func_02003be4((void *) &line->mUnk_20[v4], (struct Unk02003a90_2 *) a1) != 0) {
            v6 = v2 + line->mUnk_0c;
            if (v6 >= line->CLineBase::mUnk_04) {
                v6 -= line->CLineBase::mUnk_04;
            }
            return (s32) &line->mUnk_20[v6];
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
    return func_020031ac(&sp0) < 0x100000;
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
        if (func_020031ac(&sp0) < 0x40000) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e605c(CCaptureStylerLine *a0) {
    return a0->mUnk_48 == 1;
}

struct Unkov003_020e6070 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020e6070(CCaptureStylerLine *line, struct Unkov003_020e6070 *a1) {
    struct Unk02052688A *v1;
    s32 v2;
    Unk020031ac sp0;

    if (func_ov003_020e605c(line) != 0) {
        v1 = line->mUnk_18;
        v2 = line->mUnk_0c;
        __typeof__(v1[v2]) *r6e = &v1[v2];
        sp0.mUnk_00 = a1->mUnk_00 - r6e->mUnk_00;
        sp0.mUnk_04 = a1->mUnk_04 - r6e->mUnk_04;
        if (func_020031ac(&sp0) < 0x100000) {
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
