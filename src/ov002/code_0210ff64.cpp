#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02022000.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020422a4.h"
#include "ov002/code_0210e584.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"

struct Unkov002_0210ff64Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[24];
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ s32 pad_94[1];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov002_0210ff64Y {
    /* 0000 */ struct Unkov002_0210ff64Z *mUnk_00;
    /* 0004 */ s32 pad_04[1989];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[283];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
};

struct Unkov002_0210ff64X {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[43];
    /* d0 */ s32 mUnk_d0;
};

struct Unkov002_0210ff64W {
    /* 00 */ s32 pad_00[26];
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
};

s32 func_ov002_0210ff64(struct Unkov002_0210ff64Y *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11(-1) + 0x848) != 0;
    if (v1 != 0) {
        return v1;
    }
    v2 = ((*(struct Unkov002_0210ff64X *) &data_020b874c).mUnk_d0 & 4) != 0;
    if (v2 != 0) {
        return v2;
    }
    a0->mUnk_238c = a1;
    a0->mUnk_2390 = a2;
    a0->mUnk_2394 = a3;
    a0->mUnk_1f18 = 3;
    a0->mUnk_1f1c = 0;
    v3 = ((struct Unkov002_0210ff64W * (*) (...))
              func_0204b8b8)(((u8 *) &data_020bcf34), (*(struct Unkov002_0210ff64X *) &data_020b874c).mUnk_20)
             ->mUnk_68;
    v4 = 0;
    if (a3 != 0) {
        switch (v3) {
            case 3:
                v3 = 0x3a;
                break;
            case 0x53:
                v3 = 0x54;
                break;
            case 0x35:
                v3 = 0x3b;
                break;
            case 0x36:
                v3 = 0x3c;
                break;
            case 0x37:
                v3 = 0x3d;
                break;
            case 0x38:
                v3 = 0x3e;
                break;
            case 0x39:
                v3 = 0x40;
                break;
        }
        v5 = ((struct Unkov002_0210ff64W * (*) (...))
                  func_0204b8b8)(((u8 *) &data_020bcf34), (*(struct Unkov002_0210ff64X *) &data_020b874c).mUnk_20)
                 ->mUnk_69;
        switch (v5) {
            default:
                if (v5 == 2) {
                    v4 = 0xa;
                }
                break;
            case 0:
                v4 = 8;
                break;
            case 1:
                v4 = 9;
                break;
        }
    }
    ((UnkVirtuals *) a0)->func_v36(v3);
    return ((UnkVirtuals *) a0)->func_v38(v4);
}

static inline BOOL func_ov002_021100d8_inline(const UnkStruct_021100d8B &a, const Unk020031ac &b) {
    if (b.mUnk_00 >= a.mUnk_00 && b.mUnk_00 < a.mUnk_00 + a.mUnk_08 && b.mUnk_04 >= a.mUnk_04 &&
        b.mUnk_04 < a.mUnk_04 + a.mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov002_021100d8_inline5(UnkStruct_020103f4 *a, s32 x, s32 y, s32 w, s32 h) {
    UnkStruct_021100d8B b;
    b.mUnk_00 = x - w / 2;
    b.mUnk_04 = y - h / 2;
    b.mUnk_08 = w;
    b.mUnk_0c = h;
    return func_ov002_021100d8_inline(b, *a->func_v11());
}

static inline BOOL func_ov002_021100d8_inline2(s32 a) {
    u8 b = data_020b874c.mUnk_12c[a].mUnk_21a.mUnk_02[1];
    u8 c = data_020b874c.mUnk_12c[a].mUnk_21a.mUnk_02[0];
    if (c >= b) {
        return FALSE;
    }
    s32 d = c + 1;
    if (d > b) {
        data_020b874c.mUnk_12c[a].mUnk_21a.mUnk_02[0] = b;
    } else {
        data_020b874c.mUnk_12c[a].mUnk_21a.mUnk_02[0] = d;
    }
    return TRUE;
}

static inline s32 func_ov002_021100d8_inline6(s32 a) {
    s32 b = 0x30000;
    if (a == 2) {
        b = 0x30000;
    }
    return b;
}

static inline BOOL func_ov002_021100d8_inline3(s32 a, u64 b) {
    return (data_020b8838[a].mUnk_04 & b) != 0;
}

static inline BOOL func_ov002_021100d8_inline4(s32 a) {
    return a == 0;
}

// non-matching: regs, order: 25 words differ (first +0x78)
void UnkStruct_0210cd90::func_ov002_021100d8(s32 a1) {
    UnkStruct_021100d8 *h;
    UnkStruct_020422a4 *b = (UnkStruct_020422a4 *) data_020b99f8;
    Unk02012f04B *j = (Unk02012f04B *) mUnk_237c;
    s32 c = b->vfunc_74();
    Unk02012f04 d;
    func_02012f04(&d, j);
    UnkStruct_020ffee4 *e = func_v11(-1);
    BOOL f = FALSE;
    BOOL g = FALSE;

    while (d.func_02012f04_inline()) {
        h = (UnkStruct_021100d8 *) func_02012f54(&d);
        switch (h->mUnk_7f0) {
            case 0xfe:
                if (func_ov002_021100d8_inline5(e, h->func_v11()->mUnk_00, h->func_v11()->mUnk_04, 0x20000, 0x18000)) {
                    g = TRUE;
                    s32 i = mUnk_23a8 + a1;
                    if (i >= 60) {
                        if (func_ov002_021100d8_inline2(b->vfunc_74())) {
                            data_020b617c.func_0202208c(0x1f7);
                        }
                        i = 0;
                    }
                    mUnk_23a8 = i;
                }
                break;
            case 0xfd:
                if (c == 0) {
                    s32 k = func_ov002_021100d8_inline6(
                        ((struct Unk0204b8b8 *) func_0204b8b8(&data_020bcf34, data_020b874c.mUnk_20))->mUnk_69);
                    if (func_ov002_0211050c(*h->func_v11(), 0xa8000, k)) {
                        data_020b874c.mUnk_f90 = 0;
                        data_020b8838[c].mUnk_04 |= 1ULL << 49;
                    }
                }
                break;
            case 0xfc:
                if (func_ov002_021100d8_inline3(c, 1ULL << 48)) {
                    if (func_ov002_021100d8_inline5(e, h->func_v11()->mUnk_00, h->func_v11()->mUnk_04, 0x20000,
                                                    0x20000)) {
                        g = TRUE;
                        if (func_ov002_021100d8_inline4(mUnk_23a0)) {
                            func_02044060(b, h->mUnk_7f1, 0);
                            f = TRUE;
                        }
                    }
                }
                break;
            default:
                if (func_ov002_021100d8_inline5(e, h->func_v11()->mUnk_00, h->func_v11()->mUnk_04, 0x20000, 0x18000)) {
                    g = TRUE;
                    if (func_ov002_021100d8_inline4(mUnk_23a0)) {
                        func_02044060(b, h->mUnk_7f0, h->mUnk_7f1);
                        f = TRUE;
                    }
                }
                break;
        }
        if (f) {
            break;
        }
    }
    if (g) {
        return;
    }
    mUnk_23a0 = 0;
    mUnk_23a8 = 0;
}

void UnkStruct_0210cd90::func_v35(s32 a1) {}

struct Unkov002_021100d8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_021100d8Y {
    /* 000 */ s32 pad_00[223];
    /* 37c */ s32 mUnk_37c;
};

struct Unkov002_021100d8X {
    /* 0000 */ struct Unkov002_021100d8Z *mUnk_00;
    /* 0004 */ s32 pad_04[2047];
    /* 2000 */ struct Unkov002_021100d8Y mUnk_2000;
    /* 2380 */ s32 pad_2380[8];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 pad_23a4[1];
    /* 23a8 */ s32 mUnk_23a8;
};

struct Unkov002_021100d8W {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_021100d8V {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_021100d8U {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

struct Unkov002_021100d8T {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_021100d8S {
    /* 000 */ struct Unkov002_021100d8T *mUnk_00;
    /* 004 */ s32 pad_04[507];
    /* 7f0 */ u8 mUnk_7f0;
    /* 7f1 */ u8 mUnk_7f1;
};

struct Unkov002_021100d8_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021100d8_109 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021100d8_110 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021100d8_111 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021100d8_112 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_021100d8_113 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

struct Unkov002_021100d8_114 {
    /* 000 */ s32 pad_00[210];
    /* 348 */ struct Unkov002_021100d8_113 mUnk_348[5];
    /* dfc */ s32 pad_dfc[101];
    /* f90 */ s32 mUnk_f90;
};

s32 func_0202208c(...);
s32 func_ov002_0211050c(...);

struct Unkov002_0211050cZ {
    /* 00 */ s32 pad_00[18];
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 pad_4c[10];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_0211050cY {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 pad_01[0x222];
    /* 223 */ u8 mUnk_223[0x1];
};

struct Unkov002_0211050cX {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ struct Unkov002_0211050cY mUnk_01[1];
};

struct Unkov002_0211050cW {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[136];
};

struct Unkov002_0211050cV {
    /* 000 */ u8 pad_00[0x34a];
    /* 34a */ struct Unkov002_0211050cW mUnk_34a[1];
};

struct Unkov002_0211050cU {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_02043d20(...);

// non-matching: regs, order: 23 words differ (first +0xc)
s32 func_ov002_0211050c(s32 a0, struct Unkov002_0211050cU a1) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov002_0211050cX *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;

    v1 = a1.mUnk_08;
    struct Unkov002_0211050cZ **v2 = (*(struct Unkov002_0211050cZ ***) &data_020b99f8);
    v3 = a1.mUnk_0c;
    v4 = a1.mUnk_04;
    v5 = ((UnkVirtuals *) v2)->func_v29();
    v6 = ((struct Unkov002_0211050cX *) &data_020b8a92);
    v7 = 0;
    v8 = v6->mUnk_01[v5].mUnk_00 & 0xf;
    for (; v7 < 4; v7++) {
        if (v7 != v5 && ((UnkVirtuals *) v2)->func_v18(v7) != 0 &&
            (func_02043d20(v2, v7 & 0xff) == 2 || v8 != (v6->mUnk_01[0].mUnk_00 & 0xf))) {
            if (v7 < 4) {
                return 0;
            }
            break;
        }
        v6 += 0;
    }
    v9 = a1.mUnk_00;
    for (v10 = 0; v10 < 4; v10 = (v10 + 1) & 0xff) {
        if (((UnkVirtuals *) v2)->func_v18(v10) != 0) {
            v11 = ((*(struct Unkov002_0211050cV *) &data_020b874c).mUnk_34a[v10].mUnk_02 * 0x1000) - v4;
            if (((s32(*)(...)) func_02003228)(
                    ((*(struct Unkov002_0211050cV *) &data_020b874c).mUnk_34a[v10].mUnk_00 * 0x1000) - v9) > v1 ||
                ((s32(*)(...)) func_02003228)(v11) > v3) {
                return 0;
            }
        }
    }
    return 1;
}

struct Unk020d6408G *UnkStruct_0210cd90::func_v31() {
    return (struct Unk020d6408G *) (((s32) this) + 0x23b0);
}

static inline BOOL func_ov002_02110668_inline2() {
    return data_020b98c4 != 0;
}

static inline BOOL func_ov002_02110668_inline3() {
    return (data_020b874c.mUnk_d0 & 4) != 0;
}

static inline BOOL func_ov002_02110668_inline4() {
    return data_020b98e5 == 1;
}

static inline void func_ov002_02110668_inline(Unk020031ac &a, s32 b) {
    a.mUnk_00 = data_020b874c.mUnk_12c[b].mUnk_21a.mUnk_04[0] << 12;
    a.mUnk_04 = data_020b874c.mUnk_12c[b].mUnk_21a.mUnk_04[1] << 12;
}

static inline s32 func_ov002_02110668_inline6(s32 a) {
    return data_020b874c.mUnk_12c[a].mUnk_21a.mUnk_08;
}

static inline void func_ov002_02110668_inline5(Unk020031ac &a, s32 b, s32 c) {
    a.mUnk_00 = b;
    a.mUnk_04 = c;
}

// non-matching: size: 64 bytes smaller (0x508 vs 0x548); 87 words differ (first +0x14)
void UnkStruct_021250c8::func_v9(s32 a1, UnkStruct_020422a4 *a2) {
    u32 b = a2->vfunc_74();
    BOOL c = data_020b98c4 == 0;

    for (u32 i = 0; i < 4; i++) {
        UnkStruct_0210b5bc *d = (UnkStruct_0210b5bc *) func_02012dd0(i);
        if (d != NULL && d->mUnk_04_0) {
            if (!func_ov002_02110668_inline2() || func_ov002_02110668_inline3()) {
                if (i != b) {
                    if (func_ov002_02110668_inline4() && c) {
                        func_ov002_0210b9f4((struct Unkov002_0210b9f4Z *) d);
                    } else {
                        func_ov002_0210ba04((struct Unkov002_0210ba04Z *) d);
                    }
                }
                if (i != b && data_020b874c.mUnk_12c[(s32) i].mUnk_04 != 0) {
                    s32 e = d->mUnk_7f4;
                    switch (data_020b874c.mUnk_12c[(s32) i].mUnk_21a.mUnk_00 & 0x7f) {
                        case 1: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->func_02010a04(1, 0);
                            d->mUnk_b0.func_020139a0(&h, (s16) data_020b874c.mUnk_0a);
                            d->func_v5(2, 0);
                            break;
                        }
                        case 10: {
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->func_02010a04(1, 0);
                            d->mUnk_b0.func_020139a0(&h, (s16) data_020b874c.mUnk_0a);
                            d->func_v5(2, 0);
                            break;
                        }
                        case 0: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->func_02010a04(0, 0);
                            d->mUnk_894 = h;
                            d->func_v10(&h);
                            d->func_02010968(func_ov002_02110668_inline6(i));
                            func_ov002_021005e0(d);
                            break;
                        }
                        case 4: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->func_02010a04(0, 0);
                            d->mUnk_894 = h;
                            d->func_v10(&h);
                            d->func_02010968(func_ov002_02110668_inline6(i));
                            func_ov002_02100678((struct Unkov002_02100678Y *) d);
                            break;
                        }
                        case 3: {
                            if (e != 3) {
                                data_020b617c.func_0202209c(
                                    29,
                                    func_ov002_020d8a9c((struct Unkov002_020d8a9cZ *) data_ov002_021260e0,
                                                        (struct Unkov002_020d8a9cY *) d->func_v11(), 48, 96, 0x260));
                            }
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->func_02010a04(0, 0);
                            d->mUnk_b0.func_020139a0(&h, (s16) data_020b874c.mUnk_0a);
                            d->func_02010968(func_ov002_02110668_inline6(i));
                            d->mUnk_82c = 10;
                            d->func_ov002_0210069c();
                            break;
                        }
                        case 5: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->func_02010a04(0, 0);
                            d->mUnk_894 = h;
                            d->func_v10(&h);
                            d->func_v5(64, 0);
                            d->func_02010968(func_ov002_02110668_inline6(i));
                            break;
                        }
                        case 9: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->mUnk_894 = h;
                            d->func_v10(&h);
                            d->func_02010a04(1, 0);
                            func_ov002_021005e0(d);
                            break;
                        }
                    }
                    func_ov002_0210b774((struct Unkov002_0210b774 *) d, func_ov002_02110668_inline6(i) + 0x20000000);
                    d->func_v2(a1);
                    func_ov002_02110668_inline5(d->mUnk_89c, d->func_v11()->mUnk_00, d->func_v11()->mUnk_04);
                    d->mUnk_8a8 = d->mUnk_124;
                    continue;
                }
            } else {
                func_ov002_0210ba04((struct Unkov002_0210ba04Z *) d);
            }
            d->func_v2(a1);
        }
    }
}

s32 UnkStruct_021250c8::func_v8() {
    struct Unk020bd31c *v1;

    v1 = (struct Unk020bd31c *) func_02001164(0x236c);
    if (v1 == 0) {
        return;
    }
    func_ov002_0210b5bc(v1);
}

UnkStruct_021250c8::~UnkStruct_021250c8() {}

void UnkStruct_021250c8::func_v6(s32 a1) {}

void UnkStruct_0212511c::func_v9(s32 a1) {
    UnkStruct_02124524::func_v9(a1);
}

u16 UnkStruct_0212511c::func_v0(u16 a1) {
    return a1 & 0xf0;
}

u16 UnkStruct_0212511c::func_v1(UnkStruct_020d3fe4 *a1, u16 a2) {
    return 0;
}

s32 UnkStruct_0212511c::func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
    return 0;
}

s32 UnkStruct_0212511c::func_v3(UnkStruct_020d3fe4 *a1) {
    return 0;
}
