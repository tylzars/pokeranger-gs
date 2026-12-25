#include "ov026/code_020d8094.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_0203e6e4.h"
#include "ov026/code_020d8c58.h"
#include "ov026/code_020d98fc.h"
#include "main/code_0205c000.h"
#include "ov026/code_020d787c.h"
#include "main/code_020620e8.h"
#include "main/code_0205b768.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0d84_ov026.h"
#include "ov026/code_020d6390.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"

struct Unkov026_020d8094Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[10];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ u8 mUnk_23cc[0x9c];
    /* 2468 */ s32 mUnk_2468;
    /* 246c */ s32 mUnk_246c;
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ s32 mUnk_2474[3];
    /* 2480 */ s32 mUnk_2480;
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 mUnk_2488;
    /* 248c */ s32 pad_248c[4];
    /* 249c */ s32 mUnk_249c;
};

extern s32 data_ov026_020e6d60;
s32 func_ov026_020d9424(...);
s32 func_ov026_020d9a24(...);
s32 _Znwm(...);
s32 func_ov026_020d0c98(...);
s32 func_ov026_020d90ec(...);
s32 func_ov026_020d915c(...);
s32 func_ov026_020d9584(...);
s32 func_ov026_020d9754(...);

void func_ov026_020d8094(struct Unkov026_020d8094Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    func_ov026_020da410(((u8 *) &data_ov026_020e6d70));
    func_ov026_020da420(((u8 *) &data_ov026_020e6d70), 0x100011a);
    ((UnkStruct_02061d18 *) a0)->func_020624e4(0xe5);
    ((UnkStruct_02061d18 *) a0)->func_020624e4(0x1fb);
    func_02062474((struct Unk02062474Z *) a0, 0x31, 0x30);
    func_0200910c((void *) a0->mUnk_2398, 0x10000fe);
    ((s32(*)(...)) func_02018354)(a0->mUnk_10, 0, 0x13b0, 0x3350, 0x1000, 0, 1, 0);
    v1 = func_0205c418((Unk020bd32c *) ((u8 *) &data_020bd32c), 0);
    a0->mUnk_23c4 = v1;
    a0->mUnk_23c8 = func_02062858(v1);
    func_ov026_020d8524((UnkStruct_020d7e0c *) a0);
    func_ov026_020d9424(a0);
    ((UnkStruct_020d7e0c *) a0)->func_ov026_020d9ce0();
    func_ov026_020d9a24(a0);
    func_ov026_020d67a0((struct Unkov026_020d67a0 *) a0->mUnk_23cc, (void *) a0->mUnk_10, 1);
    ((Unkov026_020d67a0 *) a0->mUnk_23cc)->func_ov026_020d70c8(1, a0->mUnk_23c4);
    ((UnkStruct_020d7e0c *) a0)->func_ov026_020d864c();
    v2 = 0;
    v3 = 0xe;
    do {
        v4 = _Znwm(0xc);
        if (v4 != 0) {
            v4 = ((s32(*)(...)) func_ov026_020d09b8)(v4);
        }
        a0->mUnk_2474[v2] = v4;
        func_ov026_020d0b08((struct Unkov026_020d0b08Z *) a0->mUnk_2474[v2], (s32) a0->mUnk_10, (s32) 0, (s32) v3,
                            (s32) (v3 + 1), (s32) (v3 + 2), (s32) (v3 + 3), (s32) 0xe);
        v2++;
        v3 += 4;
    } while (v2 < 3);
    v5 = _Znwm(0xc);
    if (v5 != 0) {
        v5 = func_ov026_020d0c98(v5);
    }
    a0->mUnk_246c = v5;
    func_ov026_020d0d84((struct Unkov026_020d0d84Z *) a0->mUnk_246c, (s32) a0->mUnk_10, (s32) 0, (s32) 9, (s32) 0xa,
                        (s32) 0xb, (s32) 0xc, (s32) 0xd, (s32) 0);
    v6 = _Znwm(0xc);
    if (v6 != 0) {
        v6 = func_ov026_020d0c98(v6);
    }
    a0->mUnk_2470 = v6;
    func_ov026_020d0d84((struct Unkov026_020d0d84Z *) a0->mUnk_2470, (s32) a0->mUnk_10, (s32) 0, (s32) 0x2c, (s32) 0x2d,
                        (s32) 0x2e, (s32) 0x2f, (s32) 0x30, (s32) 0xe);
    v7 = _Znwm(0x20);
    if (v7 != 0) {
        v7 = ((s32(*)(...)) func_ov026_020d0324)(v7);
    }
    a0->mUnk_2480 = v7;
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0->mUnk_2480, (s32) a0->mUnk_10, (s32) 0, (s32) 0x1b, (s32) 0);
    v8 = _Znwm(0x20);
    if (v8 != 0) {
        v8 = ((s32(*)(...)) func_ov026_020d0324)(v8);
    }
    a0->mUnk_2484 = v8;
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0->mUnk_2484, (s32) a0->mUnk_10, (s32) 0, (s32) 0x1e, (s32) 0);
    v9 = _Znwm(0x20);
    if (v9 != 0) {
        v9 = ((s32(*)(...)) func_ov026_020d0324)(v9);
    }
    a0->mUnk_2488 = v9;
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0->mUnk_2488, (s32) a0->mUnk_10, (s32) 0, (s32) 0x21, (s32) 0);
    v10 = _Znwm(0x4c);
    if (v10 != 0) {
        v10 = (s32) func_ov026_020d1728((struct Unkov026_020d1728Z *) v10);
    }
    a0->mUnk_249c = v10;
    func_ov026_020d1790((s32) a0->mUnk_249c, (void *) a0, (s32) a0->mUnk_10, (s32) 0, (s32) 0x2a, (s32) 0x2b);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 8, 0);
    func_ov026_020d90ec(a0);
    func_ov026_020d915c(a0);
    func_ov026_020d96e4((UnkStruct_020d7e0c *) a0);
    func_ov026_020d9584(a0);
    ((UnkStruct_020d7e0c *) a0)->func_ov026_020d9754();
    ((s32(*)(...)) func_ov026_020d9e00)(a0);
    a0->mUnk_2468 = 1;
    data_ov026_020e6d60 = 1;
}

struct Unkov026_020d8404Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020d8404Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020d8404X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020d8404W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020d8404V {
    /* 0000 */ s32 mUnk_00[2291];
    /* 23cc */ u8 mUnk_23cc[0xa0];
    /* 246c */ struct Unkov026_020d8404X **mUnk_246c;
    /* 2470 */ struct Unkov026_020d8404W **mUnk_2470;
    /* 2474 */ s32 pad_2474[10];
    /* 249c */ s32 mUnk_249c;
};

// non-matching: size, frame: 8 bytes larger (0x128 vs 0x120); 29 words differ (first +0x0)
void func_ov026_020d8404(struct Unkov026_020d8404V *a0) {
    struct Unkov026_020d8404X **v1;
    struct Unkov026_020d8404W **v2;
    s32 v3;
    struct Unkov026_020d8404Z **v4;
    s32 *v5;
    struct Unkov026_020d8404Y **v6;
    s32 *v7;
    s32 v8;

    v1 = a0->mUnk_246c;
    if (v1) {
        if (v1) {
            ((UnkVirtuals *) v1)->func_v1();
        }
        a0->mUnk_246c = 0;
    }
    v2 = a0->mUnk_2470;
    if (v2) {
        if (v2) {
            ((UnkVirtuals *) v2)->func_v1();
        }
        a0->mUnk_2470 = 0;
    }
    for (v3 = 0; v3 < 3; v3++) {
        v4 = *(struct Unkov026_020d8404Z ***) ((u8 *) a0 + (v3 << 2) + 0x2474);
        v5 = &a0->mUnk_00[v3 + 2333];
        if (v4) {
            if (v4) {
                ((UnkVirtuals *) v4)->func_v1();
            }
            *v5 = 0;
        }
        v6 = *(struct Unkov026_020d8404Y ***) ((u8 *) a0 + (v3 << 2) + 0x2480);
        v7 = &a0->mUnk_00[v3 + 2336];
        if (v6) {
            if (v6) {
                ((UnkVirtuals *) v6)->func_v1();
            }
            *v7 = 0;
        }
    }
    ((s32(*)(...)) func_ov026_020d6a10)(a0->mUnk_23cc);
    v8 = a0->mUnk_249c;
    if (v8 != 0) {
        if (v8 != 0) {
            ((s32(*)(...)) func_ov026_020d178c)(v8);
            ((s32(*)(...)) func_0200119c)(v8);
        }
        a0->mUnk_249c = 0;
    }
    ((s32(*)(...)) func_ov026_020da414)(((u8 *) &data_ov026_020e6d70));
}

void func_ov026_020d8524(UnkStruct_020d7e0c *a0) {
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x23, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x24, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x25, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x26, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x27, 4, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x28, 5, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x29, 6, 0x1000115, -1, -1);
}

void UnkStruct_020d7e0c::func_ov026_020d864c() {
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x23,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x20), 0, 0, 3, 0, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x24,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 2), 0, 0, 0xb, 0, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x25,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 5), 0, 0, 0xb, 0, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x26,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 4), 0, 0, 0xb, 0, 0);
}

struct Unkov026_020d8764Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2448];
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 pad_245c[3];
    /* 2468 */ s32 mUnk_2468;
    /* 246c */ s32 pad_246c[12];
    /* 249c */ s32 mUnk_249c;
    /* 24a0 */ s32 pad_24a0[32];
    /* 2520 */ s32 mUnk_2520;
};

s32 func_ov026_020d1898(...);
s32 func_ov026_020d8c58(...);
s32 func_ov026_020d9a88(...);

void func_ov026_020d8764(struct Unkov026_020d8764Z *a0) {
    s32 v1;
    s32 v2;

    if (func_ov026_020d1884((struct Unkov026_020d1884 *) a0->mUnk_249c) != 0) {
        func_ov026_020d1898(a0->mUnk_249c);
    } else {
        v1 = a0->mUnk_2520;
        if (v1 > 0) {
            v2 = v1 - 1;
            a0->mUnk_2520 = v2;
            if (v2 == 0) {
                a0->mUnk_2458 = 0;
                a0->mUnk_2468 = 1;
                func_ov026_020d96e4((UnkStruct_020d7e0c *) a0);
                ((s32(*)(...)) func_ov026_020d90ec)(a0);
                ((s32(*)(...)) func_ov026_020d915c)(a0);
                ((UnkStruct_020d7e0c *) a0)->func_ov026_020d9754();
            }
        } else if (((UnkStruct_020d7e0c *) a0)->func_ov026_020d8844() == 0 &&
                   ((UnkStruct_020d7e0c *) a0)
                           ->func_ov026_020d8c58(func_0201692c((struct Unk020169a8Z *) a0->mUnk_10, 1)) == 0 &&
                   func_ov026_020d9694((UnkStruct_020d7e0c *) a0) == 0 && func_ov026_020da01c((void *) a0) == 0) {
            func_ov026_020d9bbc(a0);
        }
    }
    func_ov026_020d9a88(a0);
}

s32 UnkStruct_020d7e0c::func_ov026_020d8844() {
    s32 v1;
    UnkStruct_020aa0f4 *v2;

    v1 = 1;
    v2 = data_020aa0f4.func_0200148c();
    if ((u16) (v2->mUnk_06 & 1)) {
        if (mUnk_251c != 9) {
            func_ov026_020da380(this, mUnk_251c);
        }
    } else if ((u16) (v2->mUnk_06 & 2)) {
        func_ov026_020d8c58(6);
    } else if ((u16) (v2->mUnk_06 & 0x40) || (u16) (v2->mUnk_0a & 0x40)) {
        if (mUnk_2434 == 4) {
            if (mUnk_251c != 9) {
                func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, 8, 0);
            }
            func_ov026_020da188(this, 4, 1);
            func_ov026_020d9500(this, 2, 1, 0);
        } else if (mUnk_2434 == 1) {
            func_ov026_020d9500(this, 0, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(this, mUnk_251c - 2, 1);
            }
        } else if (mUnk_2434 == 2) {
            func_ov026_020d9500(this, 1, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(this, mUnk_251c - 2, 1);
            }
        } else {
            v1 = 0;
        }
    } else if ((u16) (v2->mUnk_06 & 0x80) || (u16) (v2->mUnk_0a & 0x80)) {
        if (mUnk_2434 == 4) {
            if (mUnk_251c == 9) {
                func_ov026_020d9500(this, 0, 1, 0);
            }
        } else if (mUnk_2434 == 0) {
            func_ov026_020d9500(this, 1, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(this, mUnk_251c + 2, 1);
            }
        } else if (mUnk_2434 == 1) {
            func_ov026_020d9500(this, 2, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(this, mUnk_251c + 2, 1);
            }
        } else if (mUnk_2434 == 2) {
            if (func_ov026_020d9dc4() != 0) {
                func_ov026_020d96c4(this);
                func_ov026_020da188(this, 7, 1);
                func_ov026_020d9754();
                func_ov026_020d915c();
            }
        } else {
            v1 = 0;
        }
    } else if ((u16) (v2->mUnk_06 & 0x20)) {
        if (mUnk_251c == 9) {
            if (mUnk_2434 != 4) {
                func_ov026_020da188(this, mUnk_2434 * 2 + 1, v1);
            }
        } else if (mUnk_251c == 7) {
            func_ov026_020da188(this, 6, v1);
            func_ov026_020d9754();
        } else if (mUnk_251c == 1) {
            func_ov026_020da188(this, 0, v1);
        } else if (mUnk_251c == 3) {
            func_ov026_020da188(this, 2, v1);
        } else if (mUnk_251c == 5) {
            func_ov026_020da188(this, 4, v1);
        } else {
            v1 = 0;
        }
    } else if ((u16) (v2->mUnk_06 & 0x10)) {
        if (mUnk_251c == 9) {
            if (mUnk_2434 != 4) {
                func_ov026_020da188(this, mUnk_2434 * 2, v1);
            }
        } else if (mUnk_251c == 6) {
            func_ov026_020da188(this, 7, v1);
            func_ov026_020d9754();
        } else if (mUnk_251c == 0) {
            func_ov026_020da188(this, 1, v1);
        } else if (mUnk_251c == 2) {
            func_ov026_020da188(this, 3, v1);
        } else if (mUnk_251c == 4) {
            func_ov026_020da188(this, 5, v1);
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
