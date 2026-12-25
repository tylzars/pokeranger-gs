#include "ov002/code_020d2f50.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_02051c24.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "main/code_020646d4.h"
#include "main/code_020652dc.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020d5920.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c000.h"
#include "main/code_02063a0c.h"
#include "main/code_0205d0e8.h"
#include "code_02074f54.h"
#include "main/code_02014748.h"
#include "unk_virtuals.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0205c43c.h"

u8 data_ov002_02120880[12] = "InitData";
u8 data_ov002_021208b8[16] = "ReleaseResource";

void func_ov002_020d2f50(void) {}

static inline void func_ov002_020d31d4_inline_j(struct Unk020031ac a0) {
    struct Unkov002_020d31d4B *p;

    p = (struct Unkov002_020d31d4B *) &((struct Unkov002_020d31d4C *) &data_020bd32c)
            ->mUnk_00[((struct Unkov002_020d31d4C *) &data_020bd32c)->mUnk_04];
    p->mUnk_24 = a0.mUnk_00;
    p->mUnk_28 = a0.mUnk_04;
}

s32 UnkStruct_ov002_020d1b98::func_v2() {
    s32 r;
    s32 d;
    UnkStruct_020d3fe4 *v;
    UnkStruct_02012764 *q;
    UnkStruct_020103f4 *e;
    s32 i;
    s32 t;
    u16 c;

    r = -2;
    d = (s32) &data_020bd32c;
    ((UnkStruct_020d3fe4 *) mUnk_14)->mUnk_21c0++;
    v = (UnkStruct_020d3fe4 *) mUnk_14;
    if (v->mUnk_21bc == 1 || !(v->mUnk_21c0 & 1)) {
        func_ov002_020d31d4_inline_j(*v->func_v11(-1)->func_v11());
        t = *(u16 *) ((u8 *) ((UnkStruct_020d3fe4 *) mUnk_14)->func_v11(-1) + 0x124) >> 8;
        ((struct Unkov002_020d31d4B *) &((struct Unkov002_020d31d4C *) &data_020bd32c)
             ->mUnk_00[((struct Unkov002_020d31d4C *) &data_020bd32c)->mUnk_04])
            ->mUnk_2f = t;
        c = ((UnkStruct_020d3fe4 *) mUnk_14)->mUnk_1f30;
        ((struct Unkov002_020d31d4B *) &((struct Unkov002_020d31d4C *) &data_020bd32c)
             ->mUnk_00[((struct Unkov002_020d31d4C *) &data_020bd32c)->mUnk_04])
            ->mUnk_2c = c;
        func_0201d5b4((u8 *) &data_020b4da4);
        r = ::func_ov002_020d337c((struct Unkov002_020d337cY *) this, (struct Unkov002_020d337cW *) mUnk_14, 0);
    } else {
        data_020b4588.mUnk_7fc &= ~1;
    }
    q = (UnkStruct_02012764 *) ((UnkStruct_020d3fe4 *) mUnk_14)->mUnk_1f3c;
    for (i = 0; i < (u32) q->mUnk_0c; i++) {
        e = q->func_02012dd0(i);
        if (e) {
            func_0205cfc8(d, i, (const struct Unk020bd320D *) e->func_v11());
        }
    }
    if (r == 3) {
        func_02064f0c((struct Unk02064f0cZ *) &data_020c1c74);
    }
    if (r != -2) {
        func_ov002_020da5d4((struct Unkov002_020da5d4 *) mUnk_14);
    }
    return r;
}

UnkStruct_020daedc::~UnkStruct_020daedc() {}

struct Unk020d6408G *UnkStruct_020d3fe4::func_v31() {
    return (struct Unk020d6408G *) ((s32) this + 4);
}

void UnkStruct_ov002_020d1b98::func_ov002_020d2f70(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    func_02065930(3, (u8 *) ((s32) data_ov002_02125860));
    func_02065930(4, (u8 *) ((s32) data_ov002_02125d3c));
    func_02065930(6, (u8 *) ((s32) data_ov002_02125e74));
    func_02065930(0xa, (u8 *) ((s32) data_ov002_02125fdc));
    func_02065930(0x10, (u8 *) ((s32) data_ov002_021260c0));
    if (a2 != 0) {
        func_0201c65c((void *) ((s32) &data_020b4da4), 1, 0, 1);
    }
    data_020b617c.func_02021c8c();
    v1 = *(s32 *) ((u8 *) this + 0x14);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 8))(v1, a1);
    v2 = *(s32 *) ((u8 *) this + 0x10);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2)))(v2, *(s32 *) ((u8 *) this + 0x14));
    v3 = *(s32 *) ((u8 *) this + 0x14);
    *(s32 *) ((u8 *) v3 + 0x1f18) = 0;
    *(s32 *) ((u8 *) v3 + 0x1f1c) = 0;
    *(s8 *) ((u8 *) a1 + 0x59) = -1;
    v4 = *(s32 *) ((u8 *) this + 0x14);
    v5 = ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v4) + 0x2c))(v4, -1);
    *(u16 *) ((u8 *) a1 + 0x5a) =
        *(s32 *) ((u8 *) ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v5) + 0x2c))(v5)) >> 0xc;
    v6 = *(s32 *) ((u8 *) this + 0x14);
    v7 = ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v6) + 0x2c))(v6, -1);
    *(u16 *) ((u8 *) a1 + 0x5c) =
        *(s32 *) ((u8 *) ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v7) + 0x2c))(v7) + 4) >> 0xc;
    v8 = *(s32 *) ((u8 *) this + 0x14);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v8) + 0x24))(v8, a1);
    func_02002960((struct Unk02002960Z *) (*(s32 *) ((u8 *) &data_020aa2d4)), 1, (u8 *) ((s32) data_ov002_02120908),
                  0x2b5, (u8 *) ((s32) data_ov002_02120880));
}

void UnkStruct_ov002_020d1b98::func_v12() {
    s32 v1;
    s32 v2;

    func_020028bc((struct Unk020028bcY *) (*(s32 *) ((u8 *) &data_020aa2d4)));
    func_02002960((struct Unk02002960Z *) (*(s32 *) ((u8 *) &data_020aa2d4)), 0, (u8 *) ((s32) data_ov002_02120908),
                  0x2c6, (u8 *) ((s32) data_ov002_021208b8));
    v1 = *(s32 *) ((u8 *) this + 0x10);
    if (v1 != 0) {
        ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x10))(v1, *(s32 *) ((u8 *) this + 0x14));
    }
    v2 = *(s32 *) ((u8 *) this + 0x14);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 0xc))(v2);
    *(s32 *) ((u8 *) this + 0x14) = 0;
    func_0206515c();
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_021260e0) + 0x1f2c) != 0x29) {
        data_020b617c.func_02021c30(0x14);
    }
    func_0201da34((s32) &data_020b4da4);
    func_02009094(&data_020aa770);
    func_ov002_020d3fac();
    *(s32 *) ((u8 *) &data_020b4588 + 0x7fc) = (*(s32 *) ((u8 *) &data_020b4588 + 0x7fc) & ~1) | 1;
    func_0205f410((void *) ((s32) &data_020bd444));
}

static inline void func_ov002_020d31d4_inline(struct Unk020031ac a0) {
    struct Unkov002_020d31d4B *p;

    p = (struct Unkov002_020d31d4B *) &((struct Unkov002_020d31d4C *) &data_020bd32c)
            ->mUnk_00[((struct Unkov002_020d31d4C *) &data_020bd32c)->mUnk_04];
    p->mUnk_24 = a0.mUnk_00;
    p->mUnk_28 = a0.mUnk_04;
}

struct Unkov002_020d337cZ {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_020d337cY {
    /* 00 */ s32 pad_00[4];
    /* 10 */ struct Unkov002_020d337cZ **mUnk_10;
};

struct Unkov002_020d337cX {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 pad_14[9];
    /* 38 */ s32 (*mUnk_38)(...);
};

struct Unkov002_020d337cW {
    /* 0000 */ struct Unkov002_020d337cX *mUnk_00;
    /* 0004 */ s32 pad_04[1988];
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[3];
    /* 1f2c */ s32 mUnk_1f2c;
    /* 1f30 */ s32 pad_1f30[163];
    /* 21bc */ s32 mUnk_21bc;
    /* 21c0 */ s32 mUnk_21c0;
    /* 21c4 */ s32 pad_21c4[92];
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
};

struct Unkov002_020d337cV {
    /* 000 */ s32 pad_00[511];
    /* 7fc */ s32 mUnk_7fc;
};

// non-matching: regs: 4 words differ (first +0x34)
s32 func_ov002_020d337c(struct Unkov002_020d337cY *a0, struct Unkov002_020d337cW *a1, s32 a2) {
    s32 v2;
    struct Unkov002_020d337cZ **v3;
    struct Unkov002_020d337cZ **v4;
    struct Unkov002_020d337cZ **v5;
    s32 v6;
    struct Unkov002_020d337cZ **v7;
    struct Unkov002_020d337cZ **v8;
    struct Unkov002_020d337cZ **v9;
    s32 v10;

    s32 v1 __attribute__((aligned(4))) = a1->mUnk_21bc;
    v2 = -2;
    ((s32(*)(...)) func_ov002_020d5d8c)(a1, 0);
    a1->mUnk_2334 = a1->mUnk_2334 & ~1 & ~2 & ~4 & ~8 & ~0x10;
    a1->mUnk_2338 = 0;
    a1->mUnk_2334 = a1->mUnk_2334 & ~0x20;
    a1->mUnk_233c = 0;
    a1->mUnk_2334 = a1->mUnk_2334 & ~0x40;
    a1->mUnk_2340 = 0;
    a1->mUnk_2334 = a1->mUnk_2334 & ~0x80;
    a1->mUnk_2344 = 0;
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v5(a1, v1);
    }
    ((s32(*)(...)) func_ov002_020d5170)(a1, v1);
    v4 = a0->mUnk_10;
    if (v4) {
        ((UnkVirtuals *) v4)->func_v1(a1, v1);
    }
    ((UnkVirtuals *) a1)->func_v4(v1, a2);
    v5 = a0->mUnk_10;
    if (v5) {
        ((UnkVirtuals *) v5)->func_v2(a1, v1);
    }
    v6 = a1->mUnk_1f18;
    if (v6 != 0) {
        (*(struct Unkov002_020d337cV *) &data_020b4588).mUnk_7fc =
            ((*(struct Unkov002_020d337cV *) &data_020b4588).mUnk_7fc & ~1) | 1;
        a1->mUnk_21bc = 1;
        a1->mUnk_21c0 = 0;
        v7 = (Unkov002_020d337cZ **) (((UnkVirtuals *) a1)->func_v14(v6));
        v8 = v7;
        if (v8) {
            v7 = a0->mUnk_10;
            if (v8 != v7) {
                if (v7) {
                    ((UnkVirtuals *) v7)->func_v4(a1);
                }
                a0->mUnk_10 = v8;
                a1->mUnk_1f14 = v6;
                v9 = a0->mUnk_10;
                if (v9) {
                    ((UnkVirtuals *) v9)->func_v0(a1);
                }
            }
        }
        a1->mUnk_1f18 = 0;
        a1->mUnk_1f1c = 0;
        ((s32(*)(...)) func_ov002_020ec858)(((u8 *) &data_ov002_021298b0));
        ((s32(*)(...)) func_ov002_020eccd4)(((u8 *) &data_ov002_021298dc));
    }
    v10 = a1->mUnk_1f2c;
    if (v10 >= 0) {
        v2 = v10;
    }
    return v2;
}

void UnkStruct_02120e4c::func_v5(s32 a1) {}

void UnkStruct_02120e4c::func_v2(UnkStruct_020d3fe4 *a1) {}

struct Unkov003_02115bac_25 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_24 {
    /* 000 */ struct Unkov002_0210d3ecD_9 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_25 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov002_020d3568 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov002_020d3660B **mUnk_10;
    /* 14 */ struct Unkov002_020d3568B *mUnk_14;
};

struct Unk0205a868 {
    /* 0000 */ u8 pad_00[0x2228];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ struct Unk0205a868F *mUnk_2230;
    /* 2234 */ u8 pad_2234[0x18];
    /* 224c */ s32 mUnk_224c;
    /* 2250 */ u8 pad_2250[0x1b4];
    /* 2404 */ struct Unk0205a868G *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x3a4];
    /* 27ac */ struct Unk0205a868H *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk0205a868I *mUnk_2980;
};

struct Unk020bd32c_18 {
    /* 00 */ struct Unkov026_020df464_11 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_0210d3ecD_9 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk020153d4_2 {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u16 mUnk_52;
};

struct Unk020153d4B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020d3568B {
    /* 0000 */ struct Unkov002_020d3660C *mUnk_00;
    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ struct Unk020153d4B_2 mUnk_b0;
    /* 00b8 */ u8 pad_b8[0xb98];
    /* 0c50 */ struct Unk020153d4_2 mUnk_c50;
    /* 0ca4 */ u8 pad_ca4[0x14e0];
    /* 2184 */ struct Unk0205a868 *mUnk_2184;
    /* 2188 */ u8 pad_2188[0x34];
    /* 21bc */ s32 mUnk_21bc;
    /* 21c0 */ s32 mUnk_21c0;
};

struct Unkov002_020d4140E_10 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140F_11 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_11 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_11 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_11 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140E_10 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140F_11 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_11 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_11 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_11 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_10 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_11 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_11 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_11 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_11 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

s32 func_ov002_020d3660(...);

void func_ov002_020d3568(struct Unkov002_020d3568 *a0) {
    struct Unkov002_020d3568B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    (*(struct Unk020c15a8_24 *) &data_020c15a8).mUnk_00->mUnk_1c(((struct Unk020c15a8_24 *) &data_020c15a8));
    v1 = a0->mUnk_14;
    if (v1->mUnk_21bc != 1) {
        v2 = v1->mUnk_21c0;
        if ((v2 & 1) == 0 && v2 != 0) {
            return;
        }
    }
    func_ov002_020d3660(a0);
    ((s32(*)(...)) func_0201dd18)(((u8 *) &data_020b4da4));
    v3 = 0;
    v4 = (*(struct Unk020bd32c_18 *) &data_020bd32c).mUnk_00->mUnk_1a8[data_020bd32c.mUnk_04];
    v5 = func_0205d16c((&data_020bd32c));
    switch (v5) {
        case 1:
        case 3:
            v4 += 0x3b;
            v3 = 1;
            break;
        case 2:
        case 4:
            v3 = 1;
            break;
    }
    if (v3 != 0) {
        a0->mUnk_14->mUnk_2184->mUnk_2228 = 1;
        ((UnkStruct_0205a4dc *) a0->mUnk_14->mUnk_2184)->func_0205a868(v4);
        return;
    }
    a0->mUnk_14->mUnk_2184->mUnk_2228 = 0;
}

struct Unk020ab4a0_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov002_020d3660B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov002_020d3660C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_ov002_020d3660(struct Unkov002_020d3568 *a0) {
    struct Unk020ab4a0_3 *v1;
    struct Unkov002_020d3568B *v2;
    struct Unkov002_020d3660B **v3;

    v1 = ((struct Unk020ab4a0_3 *) &data_020ab4a0);
    v2 = a0->mUnk_14;
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) v1);
    func_0200cee4((struct Unk0200ce64 *) v1, (struct Unk0200d0a8 *) &v2->mUnk_b0);
    func_020153d4((struct Unk020153d4 *) &v2->mUnk_c50, (struct Unk020153d4B *) &v2->mUnk_b0);
    ((UnkVirtuals *) v2)->func_v5();
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v3();
    }
    func_0200cf88((struct Unk0200ce64 *) v1);
    func_0200cef8((struct Unk0200ce64 *) v1);
}

void UnkStruct_ov002_020d1b98::func_v4() {
    struct Unkov002_020d36d4Z **v1;

    v1 = (struct Unkov002_020d36d4Z **) mUnk_14;
    (*v1)->mUnk_18(v1);
}

void UnkStruct_ov002_020d1b98::func_v7(s32 a1) {
    s32 v1;

    func_0201d6b4((struct Unk0201d6b4 *) ((s32) &data_020b4da4));
    v1 = *(s32 *) ((u8 *) this + 0x14);
    if (v1 == 0) {
        return;
    }
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x44))(v1);
}

void UnkStruct_ov002_020d1b98::func_v6() {
    struct Unkov002_020d371cZ *v1;
    s32 v2;

    v1 = (struct Unkov002_020d371cZ *) mUnk_14;
    if (v1->mUnk_21bc != 1) {
        v2 = v1->mUnk_21c0;
        if ((v2 & 1) == 0 && v2 != 0) {
            return;
        }
    }
    *(volatile s32 *) 0x4000540 = 1;
}

void func_ov002_020d3758(void) {
    func_0200e3c0(data_020b4588.mUnk_7f0, (void (*)(...)) func_0203e6e4);
}

void func_ov002_020d3778(s32 a0, s32 (*a1)(...)) {
    a1 = (s32(*)(...))(data_020b4d94 ? *data_020b4d94 : 0);
    func_0200e3c0(data_020b4588.mUnk_7f0, (void (*)(...)) a1);
}

void UnkStruct_020d3894::func_ov002_020d37a8() {
    u8 b0[16];

    *(s32 *) ((u8 *) this + 0x14) = 0;
    *(struct Unkov002_020d37a8Z *) ((u8 *) b0) = *(struct Unkov002_020d37a8Z *) ((u8 *) data_ov002_0211f9e0);
    *(s32 *) ((u8 *) this + 0x4c) = *(s32 *) ((u8 *) b0);
    *(s32 *) ((u8 *) this + 0x50) = *(s32 *) ((u8 *) b0 + 4);
    *(s32 *) ((u8 *) this + 0x54) = *(s32 *) ((u8 *) b0 + 8);
    *(s32 *) ((u8 *) this + 0x58) = *(s32 *) ((u8 *) b0 + 0xc);
    func_ov002_020d3bc8(this);
}

struct Unkov002_020d3894B_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_26 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_26 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020e3c00C_26 mUnk_70;
};

s32 func_ov002_020d3a54(...);

void func_ov002_020d3800(struct Unk0200d1d4_26 *a0, const struct Unk020031ac &a1, s32 a2) {
    s32 v1;
    s32 v2;

    a0->mUnk_14 = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = a2;
    if (a2 == 0) {
        func_ov002_020d3a54(a0, a1.mUnk_00, a1.mUnk_04, 0);
        a0->mUnk_18.mUnk_00 = a1.mUnk_00;
        a0->mUnk_18.mUnk_04 = a1.mUnk_04;
        return;
    }
    a0->mUnk_20 = a1.mUnk_00;
    a0->mUnk_24 = a1.mUnk_04;
    a0->mUnk_18.mUnk_00 = a0->mUnk_70.mUnk_00;
    v1 = a0->mUnk_70.mUnk_04;
    a0->mUnk_18.mUnk_04 = v1;
    v2 = a0->mUnk_24 - v1;
    a0->mUnk_28 = (a0->mUnk_20 - a0->mUnk_18.mUnk_00) / a2;
    a0->mUnk_2c = v2 / a2;
}

struct Unkov002_020d3894C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020d3894Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 28 bytes smaller (0x1a4 vs 0x1c0); 38 words differ (first +0x0)
void func_ov002_020d3894(struct Unk0200d1d4_26 *a0, s32 a1) {
    u32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov002_020d3894C **v6;
    struct Unkov002_020d3894Z *v7;
    s32 v8;
    s32 v9;
    struct Unkov002_020d3894B_26 *v10;
    s32 v11;
    u32 v12;
    u32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    if (a0->mUnk_14) {
        v2 = a0->mUnk_48;
        v3 = a0->mUnk_38 - a0->mUnk_40;
        v4 = a0->mUnk_3c - a0->mUnk_44;
        if (v3 > v2) {
            a0->mUnk_40 = a0->mUnk_40 + v2;
        } else if (v3 >= -v2) {
            a0->mUnk_40 = a0->mUnk_38;
        } else {
            a0->mUnk_40 = a0->mUnk_40 - v2;
        }
        v5 = a0->mUnk_48;
        if (v4 > v5) {
            a0->mUnk_44 = a0->mUnk_44 + v5;
        } else if (v4 >= -v5) {
            a0->mUnk_44 = a0->mUnk_3c;
        } else {
            a0->mUnk_44 = a0->mUnk_44 - v5;
        }
        v6 = a0->mUnk_14;
        v7 = (Unkov002_020d3894Z *) ((*v6)->mUnk_2c(v6));
        v8 = v7->mUnk_04;
        v9 = a0->mUnk_44;
        a0->mUnk_18.mUnk_00 = v7->mUnk_00 + a0->mUnk_40;
        a0->mUnk_18.mUnk_04 = v8 + v9;
    } else if (a0->mUnk_34 != 0) {
        v1 = a0->mUnk_30 + a1;
        a0->mUnk_30 = v1;
        if (v1 >= a0->mUnk_34) {
            a0->mUnk_34 = 0;
            a0->mUnk_18.mUnk_00 = a0->mUnk_20;
            a0->mUnk_18.mUnk_04 = a0->mUnk_24;
        } else {
            a0->mUnk_18.mUnk_00 = a0->mUnk_28 * a1 + a0->mUnk_18.mUnk_00;
            a0->mUnk_18.mUnk_04 = a0->mUnk_2c * a1 + a0->mUnk_18.mUnk_04;
        }
    }
    v10 = &a0->mUnk_18;
    func_ov002_020d3a54(a0, v10->mUnk_00, v10->mUnk_04);
    v11 = a0->mUnk_6c;
    if (v11 == 0) {
        return;
    }
    v12 = a0->mUnk_64;
    v13 = a0->mUnk_66;
    v14 = a0->mUnk_68;
    v15 = v13 > v12 ? v14 != 0 ? v13 - 0x10000 - v12 : v13 - v12 : v14 != 0 ? v13 - v12 : v13 + 0x10000 - v12;
    v16 = v15 / v11;
    v17 = a0->mUnk_6c - 1;
    a0->mUnk_6c = v17;
    v18 = v17 == 0 ? a0->mUnk_66 : a0->mUnk_64 + (u16) v16;
    a0->mUnk_64 = v18;
    ((s32(*)(...)) func_0200d1d4)(a0, a0->mUnk_64);
}
