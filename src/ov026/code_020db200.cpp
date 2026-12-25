#include "ov026/code_020db200.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02019e94.h"
#include "main/code_0201ab68.h"
#include "main/code_0201cfa4.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02108724.h"
#include "ov026/code_020d00c0_ov026.h"
#include "main/code_020096fc.h"
#include "main/code_0204d88c.h"
#include "main/code_0205dd9c.h"
#include "main/code_0204ac88.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"

struct Unkov026_020db200Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 4 bytes smaller (0x124 vs 0x128); 59 words differ (first +0x8)
void func_ov026_020db200(void) {
    struct Unkov026_020db200Z sp0;
    u8 sp1c[32];

    ((s32(*)(...)) func_02009e34)(sp1c);
    ((s32(*)(...)) func_02009e64)(sp1c, 0);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 3;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 1);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 2);
    sp0.mUnk_10 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 3);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 3;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e60)(sp1c);
}

void UnkStruct_020db0ec::func_v21() {
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1d00;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1c00;
}

void UnkStruct_020db0ec::func_v22() {
    s32 v1;

    v1 = func_02001154();
    func_0200113c(1);
    func_0204b884(&data_020bcf34, 0x24e7);
    func_0204b880((struct Unk0202272c *) &data_020bcf34);
    func_0200113c(v1);
    func_020624e4(0xe5);
    func_0200910c((void *) mUnk_2398, 0x10000f2);
    func_0200910c((void *) mUnk_2398, 0x10000f3);
    func_0200910c((void *) mUnk_2398, 0x10000f4);
    func_02018354((struct Unk02018354Y_2 *) &mUnk_10, 0, 0x1383, 0x1500, 0x1000, 0, 1, 0);
    func_02018354((struct Unk02018354Y_2 *) &mUnk_10, 1, 0x1384, 0x1500, 0x800, 0, 1, 0);
    func_02016dfc((struct Unk02016c84Y *) &mUnk_10, 0, 1, 1);
    func_ov026_020d0498((struct Unkov026_020d0498Z *) ((u8 *) this + 0x23e4), (s32) &mUnk_10, 1, 0x10, 0x11, 0);
    func_ov026_020d0498((struct Unkov026_020d0498Z *) ((u8 *) this + 0x23fc), (s32) &mUnk_10, 1, 0x13, 0x14, 0);
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 1, 0xa, 0);
    func_ov026_020db554((s32) this);
    func_ov026_020db6a4();
    func_v31();
    func_v29();
    for (s32 i = 0; i < 7; i++) {
        func_v32(i, i);
    }
    func_ov026_020d0204((s32) this);
    func_v30();
    func_v33();
    func_02017c64((struct Unk02017c64Y *) &mUnk_10, 0);
}

s32 UnkStruct_020db0ec::func_v28() {
    return mUnk_23c8;
}

void func_ov026_020db554(s32 a0) {
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 0xa, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 4, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 0xb, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 5, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 1, 2, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 1, 4, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 1, 5, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 1, 6, 3, 0x1000115, -1, -1);
}

void UnkStruct_020db0ec::func_ov026_020db6a4() {
    func_02016750((struct Unk02016750 *) &mUnk_10, 1, 5, func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 3),
                  0, 0, 3, 0, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 1, 6, func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 4),
                  0, 0, 3, 0, 0);
}

struct Unkov026_020db744A {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov026_020db858Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov026_020db858Y {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ struct Unkov026_020db858Z mUnk_10;
    /* 0014 */ s32 pad_14[2273];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[18];
    /* 23e4 */ u8 mUnk_23e4[0x18];
    /* 23fc */ u8 mUnk_23fc[0x4];
};

struct Unkov026_020db858X {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

// non-matching: size: add r0, r5, #972 at +0x10 vs no add; str r0, [r4] vs str r1, [r0, #0x3cc] after the blx; 4 bytes larger (0x118 vs 0x114)
void UnkStruct_020db0ec::func_v24() {
    struct Unkov026_020db744A *p;

    if (((UnkStruct_020dc1ec *) this)->mUnk_23cc != 0 || mUnk_23c8 != func_02017cc0((struct Unk02017cc0 *) &mUnk_10)) {
        mUnk_23c8 = func_02017cc0((struct Unk02017cc0 *) &mUnk_10);
        if (mUnk_23c8 < 0) {
            mUnk_23c8 = 0;
        }
        func_v33();
        ((UnkStruct_020dc1ec *) this)->mUnk_23cc = 0;
    }
    while ((p = (struct Unkov026_020db744A *) func_02017ca0((struct Unk02017ca0Z *) &mUnk_10)) != 0) {
        func_v32(p->mUnk_00, p->mUnk_04);
        p->mUnk_00 = -1;
        p->mUnk_04 = -1;
    }
    if (func_ov026_020d023c((s32) this) != 0) {
        return;
    }
    if (func_v35() != 0) {
        return;
    }
    func_ov026_020dbbc0((struct Unk02062474 *) this, func_0201692c((struct Unk020169a8Z *) &mUnk_10, 1));
    if (((struct Unk02001d9c *) func_02001d9c((s32) &data_020aa19c))->mUnk_0c) {
        func_v34();
    }
}

void func_ov026_020db858(struct Unkov026_020db858Y *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov026_020db858Z *v4;
    struct Unkov026_020db858X *v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v8;
    s32 v10;

    v1 = func_0205e1b0((Unk020bd32c *) ((u8 *) &data_020bd32c), a1);
    v2 = 0;
    switch (v1) {
        case 0:
        case 1:
        case 2:
            ((s32(*)(...)) func_02016d6c)(&a0->mUnk_10, 1, 0xa, v2);
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            ((s32(*)(...)) func_02016d6c)(&a0->mUnk_10, 1, 0xa, 1);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_10, 1, 0xa, 6 - v1);
            v2 = 1;
            break;
    }
    func_02016878((struct Unk02016750 *) &a0->mUnk_10, 1, 2, 0);
    func_02016750((struct Unk02016750 *) &a0->mUnk_10, 1, 2,
                  (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f4, a1), 0, 0, 1,
                  0, 0);
    v3 = 0;
    v4 = &a0->mUnk_10;
    if (v2 != 0) {
        v3 = 0x19;
    }
    func_02016878((struct Unk02016750 *) v4, 1, 4, 0);
    func_02016750((struct Unk02016750 *) &a0->mUnk_10, 1, 4,
                  (void *) ((s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f2, v3 + a1)), 0,
                  0, 0xb, 0, 0);
    v5 = (struct Unkov026_020db858X *) func_0204b8b8((struct Unk0202272c *) ((u8 *) &data_020bcf34), a1);
    v6 = v5->mUnk_06;
    ((UnkStruct_ov026_020d0448 *) a0->mUnk_23e4)->func_ov026_020d065c(v6 / 0x64, 0);
    ((UnkStruct_ov026_020d0448 *) a0->mUnk_23fc)->func_ov026_020d065c(v6 % 0x64, 0);
    v7 = v5->mUnk_0c;
    v9 = (u32) v7 >> 1;
    v10 = v7 % 2 == 1;
    for (v8 = 0; v8 < v9; v8++) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_10, 1, v8 + 0xa);
    }
    if (v10 != 0) {
        func_02016900((struct Unk02016900 *) &a0->mUnk_10, 1, v8 + 5);
        v8++;
    }
    if (v8 >= 5) {
        return;
    }
    do {
        func_02016900((struct Unk02016900 *) &a0->mUnk_10, 1, v8);
        v8++;
    } while (v8 < 5);
}

void func_ov026_020dbaac(UnkStruct_020dc1ec *a0) {
    s32 v1;

    func_02016878((struct Unk02016750 *) ((s32) a0 + 0x10), 1, 2, 0);
    func_02016878((struct Unk02016750 *) ((s32) a0 + 0x10), 1, 4, 0);
    func_02016d6c((struct Unk02016c84Y *) ((s32) a0 + 0x10), 1, 0xa, 0);
    for (v1 = 0; v1 < 5; v1++) {
        func_02016900((struct Unk02016900 *) ((s32) a0 + 0x10), 1, v1);
    }
    ((UnkStruct_ov026_020d0448 *) ((s32) a0 + 0x23e4))->func_ov026_020d065c(0, 0);
    ((UnkStruct_ov026_020d0448 *) ((s32) a0 + 0x23fc))->func_ov026_020d065c(0, 0);
}

s32 UnkStruct_020db0ec::func_v35() {
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = data_020aa0f4.func_0200148c()->mUnk_06;
    if ((u16) (v2 & 2) != 0) {
        func_ov026_020dbbc0((struct Unk02062474 *) this, 0);
    } else if ((u16) (v2 & 1) != 0) {
        if (func_02016db0((struct Unk02016db0Y *) ((s32) this + 0x10), 0, v1) != 0) {
            func_ov026_020dbbc0((struct Unk02062474 *) this, v1);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

struct Unkov026_020d7bb8_18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_17 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_18 mUnk_04;
    /* 0c */ struct Unk0200d3f4_19 mUnk_0c;
};

struct Unkov026_020d20cc_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[0x1f];
    /* 21 */ u8 mUnk_21[0x6];
};

struct Unk02062400_3 {
    /* 0000 */ struct Unkov026_020dbbc0_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ u8 mUnk_10[0x24e0];
    /* 24f0 */ struct Unkov026_020e08a0B **mUnk_24f0[4];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 mUnk_2508;
    /* 250c */ u8 pad_250c[0x10];
    /* 251c */ s32 mUnk_251c;
    /* 2520 */ s32 mUnk_2520;
    /* 2524 */ u8 pad_2524[0x18];
    /* 253c */ struct Unkov026_020ded50_17 mUnk_253c;
    /* 2564 */ u8 pad_2564[0x24];
    /* 2588 */ s32 mUnk_2588;
    /* 258c */ s32 mUnk_258c;
    /* 2590 */ s32 mUnk_2590;
    /* 2594 */ u8 pad_2594[0x2c];
    /* 25c0 */ s32 mUnk_25c0;
    /* 25c4 */ s32 mUnk_25c4;
    /* 25c8 */ struct Unkov026_020d065c *mUnk_25c8;
    /* 25cc */ struct Unkov028_020dd188 *mUnk_25cc;
    /* 25d0 */ struct Unkov028_020dd188 *mUnk_25d0;
    /* 25d4 */ s32 mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ u8 mUnk_25e0;
    /* 25e1 */ u8 pad_25e1[0x3];
    /* 25e4 */ s32 mUnk_25e4;
    /* 25e8 */ s32 mUnk_25e8;
    /* 25ec */ s32 mUnk_25ec;
    /* 25f0 */ u8 pad_25f0[0x4];
    /* 25f4 */ u8 mUnk_25f4[0x38];
    /* 262c */ s32 mUnk_262c;
    /* 2630 */ s32 mUnk_2630;
    /* 2634 */ u8 pad_2634[0xe];
    /* 2642 */ struct Unkov026_020d20cc_4 mUnk_2642;
    /* 2669 */ u8 pad_2669[0x3];
    /* 266c */ s32 mUnk_266c;
};

struct Unkov026_020dbbc0_2 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ u8 pad_3c[0x24];
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ u8 pad_64[0x8];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x4];
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
};

s32 func_ov026_020dbbc0(struct Unk02062400_3 *a0, s32 a1) {
    if (a1 != 0) {
        if (a1 == 1) {
            func_020624f8((struct Unk020624bcZ *) a0, 5);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 1, 0);
            ((UnkVirtuals *) a0)->func_v36();
            ((UnkVirtuals *) a0)->func_v27(-4);
        }
    } else {
        func_020624f8((struct Unk020624bcZ *) a0, 6);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0, 1);
        ((UnkVirtuals *) a0)->func_v27(-3);
    }
    return 1;
}

void func_ov026_020dbc54(s32 a0, s32 a1, s32 a2) {
    if (a1 == 8) {
        a1 = 7;
    }
    func_0201b470((struct Unk0201b470 *) (a0 + 0x23d0), 0, 3, 0x20, (u16) (a1 << 1), 0x1a, 2, 2, (u16) (a2 << 1));
    func_0201b5a8((struct Unk0201b5a8 *) (a0 + 0x23d0));
}

void func_ov026_020dbcc0(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = (u16) (a1 << 1);
    ((s32(*)(...)) func_0201b470)(a0 + 0x23d0, 0, 3, 0x3a, v1, 4, 2, 2, (u16) (a2 << 1));
    func_0201b5a8((struct Unk0201b5a8 *) (a0 + 0x23d0));
}

s32 UnkStruct_020db0ec::func_v34() {
    return 0;
}

UnkStruct_ov026_020dbd2c::UnkStruct_ov026_020dbd2c() {
    mUnk_2414 = 0;
    mUnk_2418 = 0;
    mUnk_241c = 0;
}

UnkStruct_ov026_020dbd2c::~UnkStruct_ov026_020dbd2c() {}

void UnkStruct_ov026_020dbd2c::func_v22() {
    func_02062904((struct Unk02062904 *) (&data_020bd52c));
    UnkStruct_020db0ec::func_v22();
}

void UnkStruct_ov026_020dbd2c::func_v23() {
    void *v1;

    func_0206297c(&data_020bd52c);
    v1 = mUnk_2414;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_2414 = 0;
    }
    UnkStruct_02061d18::func_v23();
}

s32 UnkStruct_ov026_020dbd2c::func_v28() {
    return mUnk_2414[mUnk_23c8];
}
