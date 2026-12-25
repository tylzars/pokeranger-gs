#include "ov026/code_020d98fc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d0d84_ov026.h"
#include "ov026/code_020d8c58.h"
#include "unk_virtuals.h"
#include "ov026/code_020e606c.h"

s32 UnkStruct_020d7e0c::func_ov026_020d98fc(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1 == 0) {
        v1 = mUnk_2490;
        if (v1 < 5 && func_ov026_020d9c14(v1) <= mUnk_248c) {
            return 1;
        }
        return 0;
    }
    if (a1 == 1) {
        v2 = mUnk_2494;
        if (v2 < 5 && func_ov026_020d9c58(v2) <= mUnk_248c) {
            return 1;
        }
        return 0;
    }
    v3 = mUnk_2498;
    if (v3 < 5 && func_ov026_020d9c9c(v3) <= mUnk_248c) {
        return 1;
    }
    return 0;
}

struct Unkov026_020d99a0Z {
    /* 0000 */ s32 pad_00[2290];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[49];
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
};

s32 func_ov026_020d99a0(struct Unkov026_020d99a0Z *a0, s32 a1) {
    void *v1;

    v1 = ((u8 *) &data_020bd32c);
    if (a1 == 0) {
        return func_0205e068(v1, a0->mUnk_23c8) < a0->mUnk_2490;
    }
    if (a1 == 1) {
        return func_0205e0d0(v1, a0->mUnk_23c8) < a0->mUnk_2494;
    }
    return func_0205e138((Unk020bd32c *) v1, a0->mUnk_23c8) < a0->mUnk_2498;
}

void func_ov026_020d9a24(struct Unkov026_020d9b04Y *a0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        a0->mUnk_24bc[i].mUnk_00 = i % 2 == 0 ? 0xc0 : 0xdd;
        a0->mUnk_24bc[i].mUnk_04 = i / 2 * 16 + 0x40;
        a0->mUnk_24bc[i].mUnk_08 = 0x20;
        a0->mUnk_24bc[i].mUnk_0c = 0x10;
    }
}

struct Unkov026_020d9a88Z {
    /* 00 */ s32 mUnk_00[4];
    /* 10 */ u8 mUnk_10[0x4];
};

// non-matching: size: 4 bytes larger (0x80 vs 0x7c); 17 words differ (first +0x4)
void func_ov026_020d9a88(struct Unkov026_020d9a88Z *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 *v3;
    s32 v4;

    for (v1 = 0; v1 < 6; v1++) {
        v2 = *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x24a4);
        v3 = &a0->mUnk_00[v1 + 2345];
        if (v2 <= 0) {
            v4 = v1 % 2 == 0 ? 0 : 2;
            ((s32(*)(...)) func_02016c84)(a0->mUnk_10, 0, v1, v4);
            *v3 = 0;
        } else {
            *v3 = v2 - 1;
        }
    }
}

struct Unkov026_020d9b04X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

s32 func_ov026_020d9b04(struct Unkov026_020d9b04Y *a0) {
    struct Unkov026_020d9b04X *v1;
    s32 v5;
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v7;

    v1 = ((struct Unkov026_020d9b04X * (*) (...)) func_02001d9c)(((u8 *) &data_020aa19c));
    if (v1->mUnk_0c != 0) {
        v2 = v1->mUnk_06;
        v3 = 0;
        v4 = v1->mUnk_04;
        for (; v3 < 6; v3++) {
            v5 = a0->mUnk_24bc[v3].mUnk_00;
            v7 = v4 >= v5 && v4 < v5 + a0->mUnk_24bc[v3].mUnk_08 && v2 >= a0->mUnk_24bc[v3].mUnk_04 &&
                 v2 < a0->mUnk_24bc[v3].mUnk_04 + a0->mUnk_24bc[v3].mUnk_0c;
            if (v7 != 0 && func_02016db0((struct Unk02016db0Y *) a0->mUnk_10, 0, v3) == 0) {
                return v3;
            }
        }
    }
    return 7;
}

s32 func_ov026_020d9bbc(void *a0) {
    s32 v1;

    v1 = func_ov026_020d9b04((struct Unkov026_020d9b04Y *) a0);
    if (v1 == 7) {
        return 0;
    }
    func_020624f8((struct Unk020624bcZ *) a0, 0xe1);
    func_ov026_020da188(a0, v1, 0);
    func_ov026_020d9500((UnkStruct_020d7e0c *) a0, v1 / 2, 0, 0);
    return 1;
}

s32 UnkStruct_020d7e0c::func_ov026_020d9c14(s32 a1) {
    struct Unkov026_020d9c14Y *v1;

    v1 = (struct Unkov026_020d9c14Y *) func_0205f578((struct Unk0202272c *) (&data_020bd4c0), mUnk_23c8);
    if (a1 == 1) {
        return v1->mUnk_18;
    }
    if (a1 == 2) {
        return v1->mUnk_1a;
    }
    return a1 == 3 ? v1->mUnk_1c : v1->mUnk_1e;
}

s32 UnkStruct_020d7e0c::func_ov026_020d9c58(s32 a1) {
    struct Unkov026_020d9c58Y *v1;

    v1 = (struct Unkov026_020d9c58Y *) func_0205f578((struct Unk0202272c *) (&data_020bd4c0), mUnk_23c8);
    if (a1 == 1) {
        return v1->mUnk_28;
    }
    if (a1 == 2) {
        return v1->mUnk_2a;
    }
    return a1 == 3 ? v1->mUnk_2c : v1->mUnk_2e;
}

s32 UnkStruct_020d7e0c::func_ov026_020d9c9c(s32 a1) {
    struct Unkov026_020d9c9cY *v1;

    v1 = (struct Unkov026_020d9c9cY *) func_0205f578((struct Unk0202272c *) (&data_020bd4c0), mUnk_23c8);
    if (a1 == 1) {
        return v1->mUnk_20;
    }
    if (a1 == 2) {
        return v1->mUnk_22;
    }
    return a1 == 3 ? v1->mUnk_24 : v1->mUnk_26;
}

void UnkStruct_020d7e0c::func_ov026_020d9ce0() {
    (*(s32 *) ((u8 *) this + 0x2438)) = 0x20;
    (*(s32 *) ((u8 *) this + 0x243c)) = 0x88;
    (*(s32 *) ((u8 *) this + 0x2440)) = 0x58;
    (*(s32 *) ((u8 *) this + 0x2444)) = 0x10;
    (*(s32 *) ((u8 *) this + 0x2448)) = 0x90;
    (*(s32 *) ((u8 *) this + 0x244c)) = 0x88;
    (*(s32 *) ((u8 *) this + 0x2450)) = 0x58;
    (*(s32 *) ((u8 *) this + 0x2454)) = 0x10;
}

struct Unkov026_020d9d1cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

s32 func_ov026_020d9dc4(...);

// non-matching: size, frame: 16 bytes larger (0xb8 vs 0xa8); 15 words differ (first +0x0)
s32 func_ov026_020d9d1c(s32 a0) {
    struct Unkov026_020d9d1cZ *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (func_ov026_020d9dc4(a0) == 0) {
        return 3;
    }
    v1 = ((struct Unkov026_020d9d1cZ * (*) (...)) func_02001d9c)(((u8 *) &data_020aa19c));
    if (v1->mUnk_0c != 0) {
        v2 = v1->mUnk_04;
        v3 = v1->mUnk_06;
        for (v4 = 0; v4 < 2; v4++) {
            v5 = a0 + (v4 << 4);
            v6 = *(s32 *) ((u8 *) v5 + 0x2438);
            if (!(v2 >= v6 && v2 < v6 + *(s32 *) ((u8 *) v5 + 0x2440))) {
                v8 = 0;
            } else {
                v7 = *(s32 *) ((u8 *) v5 + 0x243c);
                if (v3 >= v7 && v3 < v7 + *(s32 *) ((u8 *) v5 + 0x2444)) {
                    v8 = 1;
                } else {
                    v8 = 0;
                }
            }
            if (v8 != 0) {
                return v4;
            }
        }
    }
    return 3;
}

s32 UnkStruct_020d7e0c::func_ov026_020d9dc4() {
    return *(s32 *) ((u8 *) this + 0x248c) !=
           (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x1af0) ^
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x1dc0));
}

struct Unkov026_020d9e00Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov026_020d9e00Y {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ struct Unkov026_020d9e00Z mUnk_10;
    /* 0014 */ s32 pad_14[2273];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[47];
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c;
    /* 2460 */ s32 mUnk_2460;
    /* 2464 */ s32 mUnk_2464;
    /* 2468 */ s32 mUnk_2468;
};

// non-matching: size, frame: 4 bytes larger (0x220 vs 0x21c); 56 words differ (first +0x0)
void func_ov026_020d9e00(struct Unkov026_020d9e00Y *a0) {
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov026_020d9e00Z *v9;

    if (((s32(*)(...)) func_ov026_020d9dc4)(a0) != 0) {
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1c00;
        v1 = a0->mUnk_2468;
        if (v1 == 0) {
        }
        if (v1 != 0 || a0->mUnk_2458 != a0->mUnk_2460) {
            ((s32(*)(...)) func_02016878)(&a0->mUnk_10, 0, 0x27, 0);
            v4 = 0;
            if (a0->mUnk_2458 != 0) {
                v4 = 1;
                ((s32(*)(...)) func_02016900)(&a0->mUnk_10, 0, 1);
            } else {
                ((s32(*)(...)) func_02016900)(&a0->mUnk_10, 0, 0);
            }
            ((s32(*)(...)) func_02016750)(&a0->mUnk_10, 0, 0x27,
                                          ((s32(*)(...)) func_0200918c)(a0->mUnk_2398, 0x10000fe, 0x22), 0x28, v4, 1, 1,
                                          0);
            a0->mUnk_2460 = a0->mUnk_2458;
        }
        v5 = a0->mUnk_2468;
        if (v5 == 0) {
            v6 = a0->mUnk_245c;
            v7 = a0->mUnk_2464;
        }
        if (v5 != 0 || v6 != v7) {
            ((s32(*)(...)) func_02016878)(&a0->mUnk_10, 0, 0x28, 0);
            v8 = 0;
            v9 = &a0->mUnk_10;
            if (a0->mUnk_245c != 0) {
                v8 = 1;
                ((s32(*)(...)) func_02016900)(v9, 0, 3);
            } else {
                ((s32(*)(...)) func_02016900)(v9, 0, 2);
            }
            ((s32(*)(...)) func_02016750)(&a0->mUnk_10, 0, 0x28,
                                          ((s32(*)(...)) func_0200918c)(a0->mUnk_2398, 0x10000fe, 0x17), 0x28, v8, 1, 1,
                                          0);
            a0->mUnk_2464 = a0->mUnk_245c;
        }
        ((s32(*)(...)) func_02016d6c)(&a0->mUnk_10, 0, 6, 0);
        a0->mUnk_2468 = 0;
        return;
    }
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1800;
    ((s32(*)(...)) func_02016878)(&a0->mUnk_10, 0, 0x27, 0);
    ((s32(*)(...)) func_02016878)(&a0->mUnk_10, 0, 0x28, 0);
    ((s32(*)(...)) func_02016d6c)(&a0->mUnk_10, 0, 6, 1);
    a0->mUnk_2468 = 1;
}

s32 func_ov026_020da01c(void *a0) {
    return func_ov026_020da038(a0, func_ov026_020d9d1c((s32) a0));
}

s32 func_ov026_020da038(void *a0, s32 a1) {
    s32 v1;

    v1 = 1;
    if (a1 == 0) {
        func_ov026_020d96c4((UnkStruct_020d7e0c *) a0);
        ((UnkStruct_020d7e0c *) a0)->func_ov026_020d9584();
        func_ov026_020da188(a0, 6, 0);
        ((UnkStruct_020d7e0c *) a0)->func_ov026_020da0ac();
    } else if (a1 != 1) {
        v1 = 0;
    } else {
        func_ov026_020d96c4((UnkStruct_020d7e0c *) a0);
        ((UnkStruct_020d7e0c *) a0)->func_ov026_020d9584();
        func_ov026_020da188(a0, 7, 0);
        ((UnkStruct_020d7e0c *) a0)->func_ov026_020da0e4();
    }
    return v1;
}

void UnkStruct_020d7e0c::func_ov026_020da0ac() {
    func_020624f8((struct Unk020624bcZ *) this, 0xe2);
    (*(s32 *) ((u8 *) this + 0x2458)) = 1;
    (*(s32 *) ((u8 *) this + 0x2468)) = 1;
    func_ov026_020d9e00(this);
    mUnk_2520 = 0xa;
}

void UnkStruct_020d7e0c::func_ov026_020da0e4() {
    func_020624f8((struct Unk020624bcZ *) this, 4);
    (*(s32 *) ((u8 *) this + 0x245c)) = 1;
    (*(s32 *) ((u8 *) this + 0x2468)) = 1;
    func_ov026_020d9e00(this);
    func_ov026_020d1804(mUnk_249c);
    func_ov026_020d986c(0);
}

void func_ov026_020da128(struct Unkov026_020da128Z *a0) {
    func_ov026_020d96e4((UnkStruct_020d7e0c *) a0);
    func_0205d504(&data_020bd32c, a0->mUnk_248c);
    func_0205e02c(&data_020bd32c, a0->mUnk_23c8, a0->mUnk_2490);
    func_0205e094(&data_020bd32c, a0->mUnk_23c8, a0->mUnk_2494);
    func_0205e0fc(&data_020bd32c, a0->mUnk_23c8, a0->mUnk_2498);
}

void func_ov026_020da188(void *a0, s32 a1, s32 a2) {
    if (a2 != 0) {
        func_020624f8((struct Unk020624bcZ *) a0, 0xf2);
    }
    *(s32 *) ((u8 *) a0 + 0x251c) = a1;
    switch (a1) {
        case 0:
            func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 0x10), 0, 7, 0xbe, 0x3f);
            func_ov026_020da338((s32) a0, 0);
            break;
        case 1:
            func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 0x10), 0, 7, 0xdb, 0x3f);
            func_ov026_020da338((s32) a0, 0);
            break;
        case 2:
            func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 0x10), 0, 7, 0xbe, 0x4f);
            func_ov026_020da338((s32) a0, 0);
            break;
        case 3:
            func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 0x10), 0, 7, 0xdb, 0x4f);
            func_ov026_020da338((s32) a0, 0);
            break;
        case 4:
            func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 0x10), 0, 7, 0xbe, 0x5f);
            func_ov026_020da338((s32) a0, 0);
            break;
        case 5:
            func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 0x10), 0, 7, 0xdb, 0x5f);
            func_ov026_020da338((s32) a0, 0);
            break;
        case 6:
            func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 0x10), 0, 8, 0x1d, 0x86);
            func_ov026_020da338((s32) a0, 1);
            break;
        case 7:
            func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 0x10), 0, 8, 0x8d, 0x86);
            func_ov026_020da338((s32) a0, 1);
            break;
    }
}

void func_ov026_020da338(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1 == 1;
    v2 = v1 == 0;
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x10), 0, 7, v2);
    func_02016d6c((struct Unk02016c84Y *) (a0 + 0x10), 0, 8, v1);
}

void func_ov026_020da380(void *a0, s32 a1) {
    switch (a1) {
        case 0:
            ((UnkStruct_020d7e0c *) a0)->func_ov026_020d8c58(0);
            break;
        case 1:
            ((UnkStruct_020d7e0c *) a0)->func_ov026_020d8c58(1);
            break;
        case 2:
            ((UnkStruct_020d7e0c *) a0)->func_ov026_020d8c58(2);
            break;
        case 3:
            ((UnkStruct_020d7e0c *) a0)->func_ov026_020d8c58(3);
            break;
        case 4:
            ((UnkStruct_020d7e0c *) a0)->func_ov026_020d8c58(4);
            break;
        case 5:
            ((UnkStruct_020d7e0c *) a0)->func_ov026_020d8c58(5);
            break;
        case 6:
            func_ov026_020da038(a0, 0);
            break;
        case 7:
            func_ov026_020da038(a0, 1);
            break;
    }
}

void func_ov026_020da410(u8 *a0) {}

void func_ov026_020da414(void *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

typedef s32 (*FN)(...);

void func_ov026_020da420(u8 *a0, s32 a1) {
    FN **v1;

    v1 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    ((UnkVirtuals *) v1)->func_v0(a0, a1, 0, 0);
}

void *func_ov026_020da454(void *a0, s32 a1) {
    return func_02022754((struct Unk0202272c *) a0, a1);
}

Unkov026_020da460::~Unkov026_020da460() {}

UnkStruct_020da474::UnkStruct_020da474() : UnkStruct_02061d18(0) {
    mUnk_23c4 = 0xc;
    func_0200a82c(mUnk_23c8);
}

s32 func_02061dc8(...);

s32 func_ov026_020da4b0(s32 a0) {
    func_0200a854((void *) (a0 + 0x23c8));
    func_02061dc8(a0);
    return a0;
}

s32 func_ov026_020da4d4(s32 a0) {
    func_0200a854((void *) (a0 + 0x23c8));
    ((s32(*)(...)) func_02061dc8)(a0);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_020da474::func_v21() {
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1200;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x100;
}
