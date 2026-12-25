#include "ov002/code_020e1638.h"
#include "main/code_0200191c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "main/code_02022580.h"
#include "ov002/code_020d3a54.h"
#include "main/code_020218b4.h"
#include "main/code_020652dc.h"
#include "main/code_0201071c.h"
#include "unk_virtuals.h"

// non-matching: sched: 6 words differ (first +0x8)
void UnkStruct_02121128::func_v4(UnkStruct_020d3fe4 *a1) {
    struct Unkov002_020e1638Y *v1;

    *(s32 *) ((u8 *) (*((struct Unkov002_020e1638Z **) a1))->mUnk_2c(((struct Unkov002_020e1638Z **) a1), -1) + 0x7f8) =
        0x1ccc;
    v1 = (struct Unkov002_020e1638Y *) (*((struct Unkov002_020e1638Z **) a1))
             ->mUnk_2c(((struct Unkov002_020e1638Z **) a1), -1);
    v1->mUnk_7f8 = v1->mUnk_7fc;
}

void UnkStruct_02121128::func_v3() {}

s32 func_ov002_020e1684(s32 a0) {
    func_02002150((struct Unk02002150Z *) (a0 + 0x20));
    func_020020d0((void **) (a0 + 0x20));
    return a0;
}

struct Unkov002_020e16a4Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020e16a4Y {
    /* 000 */ struct Unkov002_020e16a4Z mUnk_00[51];
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 pad_d0[41];
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 mUnk_178;
    /* 17c */ u8 mUnk_17c[0x24];
    /* 1a0 */ u8 mUnk_1a0[0x200];
    /* 3a0 */ s32 mUnk_3a0;
};

struct Unkov002_020e16a4X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e16a4W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020e16a4V {
    /* 0000 */ struct Unkov002_020e16a4X *mUnk_00;
    /* 0004 */ s32 pad_04[43];
    /* 00b0 */ u8 mUnk_b0[0x40];
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 pad_f8[1939];
    /* 1f44 */ s32 mUnk_1f44;
    /* 1f48 */ struct Unkov002_020e16a4W *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[6];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[145];
    /* 21ac */ s32 mUnk_21ac;
};

struct Unkov002_020e16a4U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e16a4T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov002_02105c3c(...);
s32 func_ov002_020da5d4(...);

// non-matching: size, frame: 4 bytes smaller (0x20c vs 0x210); 74 words differ (first +0x0)
void func_ov002_020e16a4(struct Unkov002_020e16a4Y *a0, struct Unkov002_020e16a4V *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov002_020e16a4Z *v3;
    struct Unkov002_020e16a4Z *v4;
    s32 v5;
    struct Unkov002_020e16a4Z *v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    struct Unkov002_020e16a4W *v12;
    s32 v13;
    s32 v14;
    struct Unkov002_020e16a4U sp0;
    struct Unkov002_020e16a4T sp8;

    v1 = 0;
    v2 = 0;
    do {
        v3 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v3 + 0x48) = -1;
        v1++;
        *(s32 *) ((u8 *) v3 + 0x88) = v2;
    } while (v1 < 0x10);
    do {
        v4 = &a0->mUnk_00[v2];
        *(s32 *) ((u8 *) v4 + 0xd0) = -1;
        v2++;
        *(s32 *) ((u8 *) v4 + 0x118) = -1;
    } while (v2 < 2);
    v5 = 0;
    do {
        v6 = &a0->mUnk_00[v5];
        *(s32 *) ((u8 *) v6 + 0x120) = -1;
        v5++;
        *(s32 *) ((u8 *) v6 + 0x148) = -1;
    } while (v5 < 0xa);
    a0->mUnk_174 = a1->mUnk_21ac;
    v7 = a1->mUnk_f4;
    sp8.mUnk_08 = a1->mUnk_f0;
    sp8.mUnk_0c = v7;
    v8 = ((s32(*)(...)) func_02022580)(((u8 *) &data_020b61b0), 0);
    if (v8 != 1) {
        if (v8 == 1 || a0->mUnk_174 == 0) {
            v10 = sp8.mUnk_08;
            if (v10 == 0) {
                v11 = sp8.mUnk_0c;
            }
            if (v10 == 0 && v11 == 0) {
                a0->mUnk_cc = 2;
            } else {
                sp8.mUnk_00 = 0;
                sp8.mUnk_04 = 0;
                ((s32(*)(...)) func_ov002_020d3bb0)(a1->mUnk_b0, &sp8, 0x3000);
                a0->mUnk_cc = 1;
            }
            a1->mUnk_1f64 = 0xcbaff;
            if (a0->mUnk_174 != 0) {
                a1->mUnk_1f64 = 0xcb2cf;
            }
        } else {
            v12 = a1->mUnk_1f48;
            v12->mUnk_1c = 0;
            v12->mUnk_14 = 0;
            a1->mUnk_1f48->mUnk_18 = 0;
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0x1e, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0x1e, 1);
            v13 = sp8.mUnk_08;
            a0->mUnk_cc = 0;
            a1->mUnk_1f64 = 0xcbaff;
            if (v13 == 0) {
                v14 = sp8.mUnk_0c;
            }
            if (v13 != 0 || v14 != 0) {
                sp0.mUnk_00 = 0;
                sp0.mUnk_04 = 0;
                ((s32(*)(...)) func_ov002_020d3bb0)(a1->mUnk_b0, &sp0, 0x3000);
            }
        }
    }
    ((s32(*)(...)) func_02065940)(a0->mUnk_17c, a0->mUnk_1a0, 0x80);
    ((s32(*)(...)) func_02010a04)(((UnkVirtuals *) a1)->func_v11(-1), 1, 0);
    func_ov002_02105c3c(a1->mUnk_1f44);
    a0->mUnk_178 = 0;
    a0->mUnk_3a0 = a0->mUnk_3a0 & ~1 & ~2 & ~4;
    func_ov002_020da5d4(a1);
}
