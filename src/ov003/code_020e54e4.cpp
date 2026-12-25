#include "ov003/code_020e54e4.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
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
#include "unk_virtuals.h"
#include "ov003/code_020e6dfc.h"
#include "main/code_02012fe8.h"
#include "mi_dma_itcm.h"
#include "main/code_02010000.h"
#include "ov003/code_020e4864.h"

struct Unkov003_020e54e4Z {
    /* 00 */ s32 mUnk_00[4];
};

struct Unkov003_020e54e4R {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ struct Unkov003_020e54e4Z *mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
};

// non-matching: regs, sched: 5 words differ (first +0x60): store and return value
s32 func_ov003_020e54e4(s32 a0, s32 a1) {
    s32 v1;
    u32 v4;

    for (v1 = 0; v1 < *(s32 *) ((u8 *) a0 + 8) - 3; v1++) {
        v4 = v1 + *(s32 *) ((u8 *) a0 + 0xc);
        if (v4 >= (*(s32 *) ((u8 *) a0 + 4))) {
            v4 -= (*(s32 *) ((u8 *) a0 + 4));
        }
        if (((s32(*)(struct Unkov003_020e54e4Z, struct Unkov003_020e54e4Z)) func_ov003_020e5194)(
                *(struct Unkov003_020e54e4Z *) a1,
                *(struct Unkov003_020e54e4Z *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x20) + (v4 * 0x10))) != 0) {
            *(s32 *) ((u8 *) a0 + 0x40) = v1;
            *(s32 *) ((u8 *) a0 + 0x44) = *(s32 *) ((u8 *) a0 + 8) - v1 - 1;
            return 1;
        }
    }
    return 0;
}

struct Unkov003_020e5580Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020e5758B {
    /* 0 */ struct Unkov003_020de9c0 mUnk_00;
    /* 8 */ struct Unkov003_020de9c0 mUnk_08;
};

struct Unkov003_020e5580Y {
    /* 00 */ struct Unkov003_020e5580Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ struct Unkov003_020e5758B *mUnk_20;
    /* 24 */ struct Unkov003_020de9c0 *mUnk_24;
    /* 28 */ s32 pad_28[6];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 pad_48[6];
    /* 60 */ s32 mUnk_60;
};

struct Unkov003_020e5580U {
    /* 00 */ s32 pad_00[4];
    /* 10 */ struct Unkov003_020e5758B *mUnk_10;
    /* 14 */ struct Unkov003_020de9c0 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
};

extern const s16 data_0209cb44[];

static inline u32 func_ov003_020e5580_wrap(struct Unkov003_020e5580Y *a0) {
    u32 i = a0->mUnk_40 + a0->mUnk_0c;
    u32 r = i;
    if (i >= a0->mUnk_04) {
        r = i - a0->mUnk_04;
    }
    return r;
}

static inline void func_ov003_020e5580_set(struct Unkov003_020de9c0 *p, s32 x, s32 y) {
    p->mUnk_00 = x;
    p->mUnk_04 = y;
}

void func_ov003_020e5580(struct Unkov003_020e5580Y *a0, struct Unkov003_020e5580U *a1) {
    s32 rest;
    s32 n = a0->mUnk_44;
    struct Unkov003_020e5758B *v5 = a1->mUnk_10;
    struct Unkov003_020de9c0 *v6 = a1->mUnk_14;

    if (n + func_ov003_020e5580_wrap(a0) <= a0->mUnk_04) {
        MIi_CpuCopyFast(&a0->mUnk_20[func_ov003_020e5580_wrap(a0)], v5, n << 4);
        MIi_CpuCopyFast(&a0->mUnk_24[func_ov003_020e5580_wrap(a0)], v6, a0->mUnk_44 << 3);
    } else {
        u32 first = a0->mUnk_04 - func_ov003_020e5580_wrap(a0);
        rest = n - first;
        MIi_CpuCopyFast(&a0->mUnk_20[func_ov003_020e5580_wrap(a0)], v5, first << 4);
        MIi_CpuCopyFast(&a0->mUnk_24[func_ov003_020e5580_wrap(a0)], v6, first << 3);
        MIi_CpuCopyFast(a0->mUnk_20, &v5[first], rest << 4);
        MIi_CpuCopyFast(a0->mUnk_24, &v6[first], rest << 3);
    }
    v5[a0->mUnk_44].mUnk_00 = v5[a0->mUnk_44 - 1].mUnk_08;
    v5[a0->mUnk_44].mUnk_08 = v5[0].mUnk_00;
    u16 angle = FX_Atan2Idx(v5[a0->mUnk_44].mUnk_08.mUnk_04 - v5[a0->mUnk_44].mUnk_00.mUnk_04,
                            v5[a0->mUnk_44].mUnk_08.mUnk_00 - v5[a0->mUnk_44].mUnk_00.mUnk_00);
    func_ov003_020e5580_set(&v6[a0->mUnk_44], data_0209cb44[(angle >> 4) * 2], data_0209cb44[(angle >> 4) * 2 + 1]);
    a1->mUnk_18 = a0->mUnk_44 + 1;
    if (a0->mUnk_60 != 0) {
        a1->mUnk_1c = 1;
    } else {
        a1->mUnk_1c = 0;
    }
    func_ov003_020e7300((struct Unkov003_020e5580B_2 *) a1);
    ((UnkVirtuals *) a0)->func_v5(-a0->mUnk_44);
}

// non-matching: regs: r6, r4, r5, r7 vs r7, r5, r6, r4
void UnkStruct_020e5298::func_ov003_020e5758(UnkStruct_020e71e0 *a1) {
    struct Unkov003_020e5758B b0[0x200];
    s32 v1;
    s32 v4;
    struct Unkov003_020e5758B *v2;
    struct Unkov003_020de9c0 *v3;

    v1 = mUnk_44;
    v2 = (struct Unkov003_020e5758B *) a1->mUnk_10;
    v3 = (struct Unkov003_020de9c0 *) a1->mUnk_14;
    if ((u32) (mUnk_0c + v1) <= (u32) UnkStruct_020524c8::mUnk_04) {
        MIi_CpuCopyFast((struct Unkov003_020e5758B *) mUnk_20 + mUnk_0c, v2, v1 * sizeof(struct Unkov003_020e5758B));
        MIi_CpuCopyFast((struct Unkov003_020de9c0 *) mUnk_24 + mUnk_0c, v3, mUnk_44 * sizeof(struct Unkov003_020de9c0));
    } else {
        v4 = UnkStruct_020524c8::mUnk_04 - mUnk_0c;
        MIi_CpuCopyFast((struct Unkov003_020e5758B *) mUnk_20 + mUnk_0c, v2, v4 * sizeof(struct Unkov003_020e5758B));
        MIi_CpuCopyFast(mUnk_20, v2 + v4, (v1 - v4) * sizeof(struct Unkov003_020e5758B));
        MIi_CpuCopyFast(mUnk_20, v2 + v4, (v1 - v4) * sizeof(struct Unkov003_020e5758B));
        MIi_CpuCopyFast(mUnk_24, v3 + v4, (v1 - v4) * sizeof(struct Unkov003_020de9c0));
    }
    v4 = ((UnkStruct_020e5298 *) mUnk_60)->mUnk_44;
    func_ov003_020e5f84((struct Unkov003_020e5f84 *) mUnk_60, (s32) b0);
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
        v3[v1].mUnk_00 = data_0209cb44[v7 * 2];
        v3[v1].mUnk_04 = data_0209cb44[v7 * 2 + 1];
    }
    a1->mUnk_18 = mUnk_44 + v4 + 1;
    a1->mUnk_1c = 2;
    func_ov003_020e7300((struct Unkov003_020e5580B_2 *) a1);
    ((UnkVirtuals *) this)->func_v5(mUnk_44);
}

// non-matching: size: v3 / 0x8000 ahead of the two other divides vs after them; 12 bytes smaller (0x2c8 vs 0x2d4)
s32 UnkStruct_020e5298::func_v9(s32 a1, s32 a2, UnkStruct_020e71e0 *a3, s32 *a4) {
    struct Unk020139a0B b0;
    struct Unkov003_020de9c0 b1;
    struct Unkov003_020de9c0 b2;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v6;

    *a4 = 0;
    if (UnkStruct_020524c8::mUnk_08 == 0) {
        func_v4(a1, a2);
        return 1;
    }
    func_02052988((struct Unk020139a0B *) &b1);
    b0.mUnk_00 = b1.mUnk_00;
    b0.mUnk_08 = a1;
    b0.mUnk_0c = a2;
    b0.mUnk_04 = b1.mUnk_04;
    if (UnkStruct_020524c8::mUnk_08 >= 3 && ::func_ov003_020e54e4((s32) this, (s32) &b0) != 0) {
        ::func_ov003_020e5580((struct Unkov003_020e5580Y *) this, (struct Unkov003_020e5580U *) a3);
        *a4 = 1;
    } else if (mUnk_60 != 0 && func_ov003_020e5ee8((s32) mUnk_60, (s32) &b0, UnkStruct_020524c8::mUnk_08) != 0) {
        mUnk_44 = UnkStruct_020524c8::mUnk_08 - 1;
        func_ov003_020e5758(a3);
        *a4 = 1;
        UnkStruct_020524c8::func_v6();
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
        for (s32 i = 0; i < v6; i++) {
            while (mUnk_10 + 0x8000 > mUnk_50) {
                ((UnkVirtuals *) this)->func_v5(1);
                if (mUnk_60 != 0) {
                    ((UnkStruct_020e5298 *) mUnk_60)->mUnk_60 = 0;
                    mUnk_60 = 0;
                }
            }
            func_02052988((struct Unk020139a0B *) &b1);
            func_v4(b1.mUnk_00 + MUL_FIXED12_ROUNDED(v1, 0x8000), b1.mUnk_04 + MUL_FIXED12_ROUNDED(v2, 0x8000));
        }
        return v6;
    }
    return 0;
}

struct Unkov003_020e5c58Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
};

s32 func_ov003_020e5c58(struct Unkov003_020e5c58Z *a0, s32 a1) {
    s32 v1;
    s32 v2;
    u32 v4;
    u32 v6;

    v1 = a0->mUnk_08;
    if (v1 < 2) {
        return 0;
    }
    v2 = 0;
    while (v2 < a0->mUnk_08 - 1) {
        v4 = v2 + a0->mUnk_0c;
        if (v4 >= a0->mUnk_04) {
            v4 -= a0->mUnk_04;
        }
        if (func_02003be4((void *) (a0->mUnk_20 + (v4 << 4)), (struct Unk02003a90_2 *) a1) != 0) {
            v6 = v2 + a0->mUnk_0c;
            if (v6 >= a0->mUnk_04) {
                v6 -= a0->mUnk_04;
            }
            return a0->mUnk_20 + (v6 << 4);
            break;
        }
        v2++;
    }
    return 0;
}

struct Unkov003_020e5cecZ {
    /* 00 */ s32 mUnk_00[4];
};

static inline u32 func_ov003_020e5cec_inline(struct Unkov003_020e54e4R *r, u32 i) {
    u32 n = i + r->mUnk_0c;
    if (n >= r->mUnk_04) {
        n -= r->mUnk_04;
    }
    return n;
}

s32 func_ov003_020e5cec(s32 a0, s32 a1, s32 a2) {
    struct Unkov003_020e54e4R *r = (struct Unkov003_020e54e4R *) a0;
    s32 v1;
    u32 v5;
    struct Unkov003_020e5cecV_ {
        s32 x;
        s32 y;
        s32 z;
    } sp10;

    if (r->mUnk_08 < 2) {
        return 0;
    }
    sp10.z = a2 + 0x1000;
    for (v1 = 0; v1 < r->mUnk_08 - 1; v1++) {
        struct Unkov003_020e5cecZ *v6 = (struct Unkov003_020e5cecZ *) r->mUnk_20;
        v5 = func_ov003_020e5cec_inline(r, v1);
        sp10.x = *(s32 *) &v6[v5];
        sp10.y = *((s32 *) &v6[v5] + 1);
        v5 = func_ov003_020e5cec_inline(r, v1);
        if (((s32(*)(struct Unkov003_020e5cecZ, struct Unkov003_020e5cecZ)) func_ov003_020e5194)(
                *(struct Unkov003_020e5cecZ *) a1, *(struct Unkov003_020e5cecZ *) &r->mUnk_20[v5]) != 0 &&
            func_02003be4((void *) a1, (struct Unk02003a90_2 *) &sp10) != 0) {
            v5 = func_ov003_020e5cec_inline(r, v1);
            return (s32) &r->mUnk_20[v5];
        }
    }
    return 0;
}

s32 UnkStruct_020dcb58::func_ov003_020e5dec() {
    UnkStruct_020e5298 *v0;
    s32 v1;
    u32 v2;
    s32 v3;
    u32 v4;

    v0 = (UnkStruct_020e5298 *) this;
    if (v0->mUnk_48 == 3) {
        if ((((UnkStruct_ov003_0211aa30 *) data_ov003_0211e224.mUnk_00)->mUnk_1c & 7) == 0) {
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

struct Unkov003_020e5e70 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unkov003_020e5e70B *mUnk_18;
    /* 1c */ u8 pad_1c[0x44];
    /* 60 */ s32 mUnk_60;
};

struct Unk02052954_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e5e70B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e5e70Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020e5e70(struct Unkov003_020e5e70 *a0, struct Unk02052954_2 *a1) {
    struct Unkov003_020e5e70B *v1;
    struct Unkov003_020e5e70Z sp0;

    if (a0->mUnk_08 == 0) {
        return 0;
    }
    if (a0->mUnk_60 != 0) {
        return 0;
    }
    v1 = &a0->mUnk_18[a0->mUnk_0c];
    sp0.mUnk_00 = a1->mUnk_00 - v1->mUnk_00;
    sp0.mUnk_04 = a1->mUnk_04 - v1->mUnk_04;
    return func_020031ac((struct Unk020031ac *) &sp0) < 0x100000;
}

struct Unkov003_020e5ee8Z {
    /* 00 */ s32 mUnk_00[4];
};

s32 func_ov003_020e5ee8(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v5;

    v1 = *(s32 *) ((u8 *) a0 + 8);
    for (v2 = a2 < 2; v2 < *(s32 *) ((u8 *) a0 + 8) - 1; v2++) {
        v5 = v2 + *(s32 *) ((u8 *) a0 + 0xc);
        if (v5 >= (*(s32 *) ((u8 *) a0 + 4))) {
            v5 -= (*(s32 *) ((u8 *) a0 + 4));
        }
        if (((s32(*)(struct Unkov003_020e5ee8Z, struct Unkov003_020e5ee8Z)) func_ov003_020e5194)(
                *(struct Unkov003_020e5ee8Z *) a1,
                *(struct Unkov003_020e5ee8Z *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x20) + (v5 * 0x10))) != 0) {
            *(s32 *) ((u8 *) a0 + 0x40) = v2;
            *(s32 *) ((u8 *) a0 + 0x44) = v2 + 1;
            return 1;
        }
    }
    return 0;
}

struct Unkov003_020e5f84 {
    /* 00 */ struct Unkov003_020e5f84B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x20];
    /* 44 */ s32 mUnk_44;
};

struct Unkov003_020e5f84B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_ov003_020e5f84(struct Unkov003_020e5f84 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    u32 v3;
    s32 v5;

    v1 = a0->mUnk_44;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_04;
    if ((u32) (v2 + v1) <= v3) {
        ((s32(*)(...)) MIi_CpuCopyFast)(a0->mUnk_20 + (v2 << 4), a1, v1 << 4);
    } else {
        v5 = v3 - v2;
        ((s32(*)(...)) MIi_CpuCopyFast)(a0->mUnk_20 + (v2 << 4), a1, v5 << 4);
        ((s32(*)(...)) MIi_CpuCopyFast)(a0->mUnk_20, a1 + (v5 << 4), v1 - v5 << 4);
    }
    ((UnkVirtuals *) a0)->func_v5(a0->mUnk_44);
}

struct Unkov003_020e5dec_8 {
    /* 00 */ struct Unkov003_020df9b0 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unkov003_020e5ff8B *mUnk_18;
    /* 1c */ u8 pad_1c[0x2c];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u16 mUnk_4a;
};

struct Unkov003_020e5ff8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e5ff8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020e5ff8(struct Unkov003_020e5dec_8 *a0, struct Unkov003_020de9c0 *a1) {
    struct Unkov003_020e5ff8B *v1;
    struct Unkov003_020e5ff8Z sp0;

    if (a0->mUnk_08 <= 2) {
        v1 = &a0->mUnk_18[a0->mUnk_0c];
        sp0.mUnk_00 = a1->mUnk_00 - v1->mUnk_00;
        sp0.mUnk_04 = a1->mUnk_04 - v1->mUnk_04;
        if (func_020031ac((struct Unk020031ac *) &sp0) < 0x40000) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e605c(struct Unkov003_020e605c *a0) {
    return a0->mUnk_48 == 1;
}

struct Unkov003_020e605c_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unkov003_020e6070B_2 *mUnk_18;
    /* 1c */ u8 pad_1c[0x2c];
    /* 48 */ u8 mUnk_48;
};

struct Unkov003_020e6070 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6070B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e6070Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020e6070(struct Unkov003_020e605c_2 *a0, struct Unkov003_020e6070 *a1) {
    struct Unkov003_020e6070B_2 *v1;
    s32 v2;
    struct Unkov003_020e6070Z sp0;

    if (func_ov003_020e605c((struct Unkov003_020e605c *) a0) != 0) {
        v1 = a0->mUnk_18;
        v2 = a0->mUnk_0c;
        __typeof__(v1[v2]) *r6e = &v1[v2];
        sp0.mUnk_00 = a1->mUnk_00 - r6e->mUnk_00;
        sp0.mUnk_04 = a1->mUnk_04 - r6e->mUnk_04;
        if (func_020031ac((struct Unk020031ac *) &sp0) < 0x100000) {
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

s32 UnkStruct_020e5298::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    if (mUnk_48 == 0) {
        v1 = UnkStruct_020524c8::mUnk_08 - 1;
        if (v1 <= 1) {
            v1 = 1;
        }
        return v1;
    }
    return 1;
}
