#include "ov026/code_020d8c58.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205dd9c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d0d84_ov026.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "unk_virtuals.h"

s32 data_ov026_020e6570[3] = {2, 5, 4};

s32 UnkStruct_020d7e0c::func_ov026_020d8c58(s32 a1) {
    s32 v1;

    v1 = 1;
    switch (a1) {
        case 6:
            if (func_ov026_020d9dc4() == 0) {
                func_020624f8((struct Unk020624bcZ *) this, 6);
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 6, 1);
                s32 v2 = mUnk_23c8 == func_0205e3d8(&data_020bd32c);
                if (v2 != 0) {
                    func_v27(-3);
                } else {
                    func_ov026_020d1804(mUnk_249c);
                    func_ov026_020d986c(1);
                }
            }
            break;
        case 0:
            if (func_ov026_020d98fc(0)) {
                func_020624f8((struct Unk020624bcZ *) this, 0xe6);
                mUnk_248c -= func_ov026_020d9c14(mUnk_2490);
                mUnk_2490++;
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 0, 1);
                mUnk_24a4[0] = 5;
            } else {
                func_020624f8((struct Unk020624bcZ *) this, 0xe1);
            }
            func_ov026_020da188(this, 0, 0);
            func_ov026_020d9500(this, 0, 0, 0);
            break;
        case 1:
            if (func_ov026_020d99a0(0)) {
                func_020624f8((struct Unk020624bcZ *) this, 0xe7);
                mUnk_2490--;
                mUnk_248c += func_ov026_020d9c14(mUnk_2490);
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 1, 3);
                mUnk_24a4[1] = 5;
            } else {
                func_020624f8((struct Unk020624bcZ *) this, 0xe1);
            }
            func_ov026_020da188(this, 1, 0);
            func_ov026_020d9500(this, 0, 0, 0);
            break;
        case 2:
            if (func_ov026_020d98fc(1)) {
                func_020624f8((struct Unk020624bcZ *) this, 0xe6);
                mUnk_248c -= func_ov026_020d9c58(mUnk_2494);
                mUnk_2494++;
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 2, 1);
                mUnk_24a4[2] = 5;
            } else {
                func_020624f8((struct Unk020624bcZ *) this, 0xe1);
            }
            func_ov026_020da188(this, 2, 0);
            func_ov026_020d9500(this, 1, 0, 0);
            break;
        case 3:
            if (func_ov026_020d99a0(1)) {
                func_020624f8((struct Unk020624bcZ *) this, 0xe7);
                mUnk_2494--;
                mUnk_248c += func_ov026_020d9c58(mUnk_2494);
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 3, 3);
                mUnk_24a4[3] = 5;
            } else {
                func_020624f8((struct Unk020624bcZ *) this, 0xe1);
            }
            func_ov026_020da188(this, 3, 0);
            func_ov026_020d9500(this, 1, 0, 0);
            break;
        case 4:
            if (func_ov026_020d98fc(2)) {
                func_020624f8((struct Unk020624bcZ *) this, 0xe6);
                mUnk_248c -= func_ov026_020d9c9c(mUnk_2498);
                mUnk_2498++;
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 4, 1);
                mUnk_24a4[4] = 5;
            } else {
                func_020624f8((struct Unk020624bcZ *) this, 0xe1);
            }
            func_ov026_020da188(this, 4, 0);
            func_ov026_020d9500(this, 2, 0, 0);
            break;
        case 5:
            if (func_ov026_020d99a0(2)) {
                func_020624f8((struct Unk020624bcZ *) this, 0xe7);
                mUnk_2498--;
                mUnk_248c += func_ov026_020d9c9c(mUnk_2498);
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 5, 3);
                mUnk_24a4[5] = 5;
            } else {
                func_020624f8((struct Unk020624bcZ *) this, 0xe1);
            }
            func_ov026_020da188(this, 5, 0);
            func_ov026_020d9500(this, 2, 0, 0);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

s32 func_ov026_020d9dc4(...);
s32 func_ov026_020d986c(...);
s32 func_ov026_020d98fc(...);
s32 func_ov026_020d9c14(...);
s32 func_ov026_020d915c(...);
s32 func_ov026_020d99a0(...);
s32 func_ov026_020d9c58(...);
s32 func_ov026_020d9c9c(...);

struct Unkov026_020d90ecZ {
    /* 0000 */ s32 pad_00[2290];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[48];
    /* 248c */ s32 mUnk_248c;
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
};

struct Unkov026_020d90ecY {
    /* 0000 */ s32 pad_00[1724];
    /* 1af0 */ s32 mUnk_1af0[180];
    /* 1dc0 */ s32 mUnk_1dc0[1];
};

struct Unkov026_020d90ecX {
    /* 00 */ struct Unkov026_020d90ecY *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov026_020d90ec(struct Unkov026_020d90ecZ *a0) {
    a0->mUnk_248c = (*(struct Unkov026_020d90ecX *) &data_020bd32c)
                        .mUnk_00->mUnk_1af0[(*(struct Unkov026_020d90ecX *) &data_020bd32c).mUnk_04] ^
                    *(s32 *) (((*(struct Unkov026_020d90ecX *) &data_020bd32c).mUnk_04 << 2) +
                              (s32) (*(struct Unkov026_020d90ecX *) &data_020bd32c).mUnk_00 + 0x1dc0);
    a0->mUnk_2490 = func_0205e068(((struct Unkov026_020d90ecX *) &data_020bd32c), a0->mUnk_23c8);
    a0->mUnk_2494 = func_0205e0d0(((struct Unkov026_020d90ecX *) &data_020bd32c), a0->mUnk_23c8);
    a0->mUnk_2498 = func_0205e138((Unk020bd32c *) ((struct Unkov026_020d90ecX *) &data_020bd32c), a0->mUnk_23c8);
}

struct Unkov026_020d915cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov026_020d915cY {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ struct Unkov026_020d915cZ mUnk_10;
    /* 0014 */ s32 pad_14[2284];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 pad_23c8[1];
    /* 23cc */ u8 mUnk_23cc[0xa0];
    /* 246c */ s32 mUnk_246c;
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ s32 mUnk_2474;
    /* 2478 */ s32 mUnk_2478;
    /* 247c */ s32 mUnk_247c;
    /* 2480 */ s32 mUnk_2480;
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 mUnk_2488;
    /* 248c */ s32 mUnk_248c;
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
};

struct Unkov026_020d915cX {
    /* 0000 */ s32 pad_00[1724];
    /* 1af0 */ s32 mUnk_1af0[180];
    /* 1dc0 */ s32 mUnk_1dc0[1];
};

struct Unkov026_020d915cW {
    /* 00 */ struct Unkov026_020d915cX *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov026_020d9584(...);
s32 func_ov026_020d787c(...);

void func_ov026_020d915c(struct Unkov026_020d915cY *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov026_020d915cZ *v10;
    struct Unkov026_020d915cZ *v11;
    struct Unkov026_020d915cZ *v12;

    v1 = (*(struct Unkov026_020d915cW *) &data_020bd32c)
             .mUnk_00->mUnk_1af0[(*(struct Unkov026_020d915cW *) &data_020bd32c).mUnk_04] ^
         (*(struct Unkov026_020d915cW *) &data_020bd32c)
             .mUnk_00->mUnk_1dc0[(*(struct Unkov026_020d915cW *) &data_020bd32c).mUnk_04];
    func_ov026_020d0e24((struct Unkov026_020d0e24Z *) a0->mUnk_246c, v1, 1);
    v2 = v1 - a0->mUnk_248c;
    func_ov026_020d0e24((struct Unkov026_020d0e24Z *) a0->mUnk_2470, v2, 1);
    v3 = v2;
    v4 = 0xd1;
    if (v2 > 9) {
        do {
            v5 = v3;
            v3 = v5 / 0xa;
            v4 -= 7;
        } while (v3 > 9);
    }
    v6 = v2 > 0;
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0x32, v6);
    func_0201734c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0x32, v4, 0x2f);
    v7 = a0->mUnk_2490;
    if (v7 >= 5) {
        func_ov026_020d0c74((struct Unkov026_020d0c74Z *) a0->mUnk_2474, 0x18);
    } else {
        ((UnkStruct_020d099c *) a0->mUnk_2474)
            ->func_ov026_020d0ba0(((UnkStruct_020d7e0c *) a0)->func_ov026_020d9c14(v7), 1);
    }
    v8 = a0->mUnk_2494;
    if (v8 >= 5) {
        func_ov026_020d0c74((struct Unkov026_020d0c74Z *) a0->mUnk_2478, 0x18);
    } else {
        ((UnkStruct_020d099c *) a0->mUnk_2478)
            ->func_ov026_020d0ba0(((UnkStruct_020d7e0c *) a0)->func_ov026_020d9c58(v8), 1);
    }
    v9 = a0->mUnk_2498;
    if (v9 >= 5) {
        func_ov026_020d0c74((struct Unkov026_020d0c74Z *) a0->mUnk_247c, 0x18);
    } else {
        ((UnkStruct_020d099c *) a0->mUnk_247c)
            ->func_ov026_020d0ba0(((UnkStruct_020d7e0c *) a0)->func_ov026_020d9c9c(v9), 1);
    }
    v10 = &a0->mUnk_10;
    if (v7 >= 5) {
        func_02016c84((struct Unk02016c84Y *) v10, 0, 0x1a, 0xb);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2480, 0);
    } else {
        func_02016c84((struct Unk02016c84Y *) v10, 0, 0x1a, 0xe);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2480, 1);
        func_ov026_020d03c8((struct Unkov026_020d036c *) a0->mUnk_2480, v7 + 1);
    }
    v11 = &a0->mUnk_10;
    if (v8 >= 5) {
        func_02016c84((struct Unk02016c84Y *) v11, 0, 0x1d, 0xb);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2484, 0);
    } else {
        func_02016c84((struct Unk02016c84Y *) v11, 0, 0x1d, 0xe);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2484, 1);
        func_ov026_020d03c8((struct Unkov026_020d036c *) a0->mUnk_2484, v8 + 1);
    }
    v12 = &a0->mUnk_10;
    if (v9 >= 5) {
        func_02016c84((struct Unk02016c84Y *) v12, 0, 0x20, 0xb);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2488, 0);
    } else {
        func_02016c84((struct Unk02016c84Y *) v12, 0, 0x20, 0xe);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2488, 1);
        func_ov026_020d03c8((struct Unkov026_020d036c *) a0->mUnk_2488, v9 + 1);
    }
    func_ov026_020d9584(a0);
    ((s32(*)(...)) func_ov026_020d9e00)(a0);
    func_ov026_020d787c(a0->mUnk_23cc, a0->mUnk_23c4, a0->mUnk_2490, a0->mUnk_2494, a0->mUnk_2498);
}

void func_ov026_020d9424(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0x40;
    do {
        v3 = a0 + (v1 << 4);
        *(s32 *) ((u8 *) v3 + 0x2404) = 8;
        *(s32 *) ((u8 *) v3 + 0x2408) = v2;
        *(s32 *) ((u8 *) v3 + 0x240c) = 0xb8;
        v1++;
        *(s32 *) ((u8 *) v3 + 0x2410) = 0x10;
        v2 += 0x10;
    } while (v1 < 3);
}

struct Unkov026_020d9468Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov026_020d9468Z *func_02001d9c(...);

// non-matching: size, frame: 16 bytes larger (0xa8 vs 0x98); 13 words differ (first +0x0)
s32 func_ov026_020d9468(s32 a0) {
    struct Unkov026_020d9468Z *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02001d9c(((u8 *) &data_020aa19c));
    if (v1->mUnk_0c != 0) {
        v2 = v1->mUnk_04;
        v3 = v1->mUnk_06;
        for (v4 = 0; v4 < 3; v4++) {
            v5 = a0 + (v4 << 4);
            v6 = *(s32 *) ((u8 *) v5 + 0x2404);
            if (!(v2 >= v6 && v2 < v6 + *(s32 *) ((u8 *) v5 + 0x240c))) {
                v8 = 0;
            } else {
                v7 = *(s32 *) ((u8 *) v5 + 0x2408);
                if (v3 >= v7 && v3 < v7 + *(s32 *) ((u8 *) v5 + 0x2410)) {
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
    return 4;
}

s32 func_ov026_020d9500(UnkStruct_020d7e0c *a0, s32 a1, s32 a2, s32 a3) {
    if (a1 != a0->mUnk_2434) {
        a0->mUnk_2434 = a1;
        if (a2 != 0) {
            func_020624f8((struct Unk020624bcZ *) a0, 0xf2);
        }
        if (a3 != 0) {
            func_ov026_020da188(a0, a0->mUnk_2434 << 1, 0);
        }
        func_ov026_020d7bb8((struct Unkov026_020d7bb8Z *) a0->mUnk_23cc, a1);
        ((s32(*)(...)) func_ov026_020d9584)(a0);
        ((UnkStruct_020d7e0c *) a0)->func_ov026_020d9754();
        return 1;
    }
    return 0;
}

struct Unkov026_020d9584Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[38];
    /* 2434 */ s32 mUnk_2434;
};

extern s32 data_ov026_020e6570[];

void func_ov026_020d9584(struct Unkov026_020d9584Z *a0) {
    s32 v1;
    s32 v4;

    for (v1 = 0; v1 < 3; v1++) {
        if (v1 == a0->mUnk_2434) {
            func_02016750((struct Unk02016750 *) a0->mUnk_10, 0, v1 + 0x24,
                          (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000fe,
                                                       data_ov026_020e6570[v1]),
                          0, 0, 5, 0, 0);
            func_02016900((struct Unk02016900 *) a0->mUnk_10, 0, v1 + 4);
        } else {
            func_02016750((struct Unk02016750 *) a0->mUnk_10, 0, v1 + 0x24,
                          (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000fe,
                                                       data_ov026_020e6570[v1]),
                          0, 0, 0xb, 0, 0);
            func_02016900((struct Unk02016900 *) a0->mUnk_10, 0, v1 + 7);
        }
        v4 = ((UnkStruct_020d7e0c *) a0)->func_ov026_020d98fc(v1);
        func_ov026_020d9714((UnkStruct_020d7e0c *) a0, v1, v4, ((s32(*)(...)) func_ov026_020d99a0)(a0, v1));
    }
}

s32 func_ov026_020d9694(UnkStruct_020d7e0c *a0) {
    s32 v1;

    v1 = func_ov026_020d9468(a0);
    if (v1 == 4) {
        return 0;
    }
    return func_ov026_020d9500(a0, v1, 1, 1);
}

void func_ov026_020d96c4(UnkStruct_020d7e0c *a0) {
    a0->mUnk_2434 = 4;
    func_ov026_020d7bb8((struct Unkov026_020d7bb8Z *) &a0->mUnk_23cc, 4);
}

void func_ov026_020d96e4(UnkStruct_020d7e0c *a0) {
    func_ov026_020da188(a0, 0, 0);
    a0->mUnk_2434 = 0;
    func_ov026_020d7bb8((struct Unkov026_020d7bb8Z *) a0->mUnk_23cc, 0);
}

void func_ov026_020d9714(UnkStruct_020d7e0c *a0, s32 a1, s32 a2, s32 a3) {
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, a1 << 1, a2);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, (a1 << 1) + 1, a3);
}

void UnkStruct_020d7e0c::func_ov026_020d9754() {
    s32 v1;
    s32 v2;

    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x29, 0);
    v1 = mUnk_2434;
    if (v1 == 4) {
        v2 = mUnk_251c;
        if (v2 == 6) {
            func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x29,
                          func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x24), 0, 0, 0xb, 0, 0);
        } else if (v2 == 7) {
            func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x29,
                          func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x25), 0, 0, 0xb, 0, 0);
        }
    } else {
        func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x29,
                      func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, v1 + 0x1d), 0, 0, 0xb, 0, 0);
    }
    mUnk_24a0 = 3;
}

void UnkStruct_020d7e0c::func_ov026_020d986c(s32 a1) {
    s32 v1;

    mUnk_24a0 = a1;
    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x29, 0);
    v1 = -1;
    if (a1 != 0) {
        if (a1 == 1) {
            v1 = 0x21;
        }
    } else {
        v1 = 0x23;
    }
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x29,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, v1), 0, 0, 0xb, 0, 0);
}
