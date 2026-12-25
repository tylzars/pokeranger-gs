#include "ov003/code_020ead48.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_020528fc.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020deddc.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02052d68.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"

void func_ov003_020ead48(struct Unkov003_020ea56cV *a0, struct Unkov003_020ead48 *a1, s32 a2) {
    a0->mUnk_08 = a1->mUnk_00;
    a0->mUnk_0c = a1->mUnk_04;
    a0->mUnk_10 = a2;
    a0->mUnk_f8.func_v9(a0->mUnk_08, a0->mUnk_0c);
    func_02010968(&a0->mUnk_f8, a0->mUnk_10);
}

void func_ov003_020ead8c(struct Unkov003_020ead8c *a0) {
    a0->mUnk_4f0 = func_0205f25c(&data_020bd37c, a0->mUnk_00);
    a0->mUnk_4f4 = (struct Unkov003_020e9ef8B *) func_02041f5c((s32) data_020b7c78, a0->mUnk_00);
    a0->mUnk_4f8 = func_02042074(data_020b7ca4, a0->mUnk_02);
    a0->mUnk_27 = a0->mUnk_4f4->mUnk_4d;
}

void func_ov003_020eade0(struct Unkov003_020ea02c *a0) {
    a0->mUnk_22 = 4;
}

void func_ov003_020eadec(struct Unkov003_020ea56cV *a0, struct Unkov003_020ead48 *a1, s32 a2, UnkStruct_020103f4 *a3) {
    a0->mUnk_2dc = a3;
    a0->mUnk_08 = a1->mUnk_00;
    a0->mUnk_0c = a1->mUnk_04;
    a0->mUnk_10 = a2;
    a0->mUnk_f8.func_v9(a0->mUnk_08, a0->mUnk_0c);
    func_02010968(&a0->mUnk_f8, a0->mUnk_10);
    func_ov003_020f8dd4((struct Unkov003_020f8dd4 *) &a0->mUnk_f8, 0, 0);
    a0->mUnk_f8.mUnk_1e0 = 1;
    func_ov003_020eae54(a0);
}

void func_ov003_020eae54(struct Unkov003_020ea56cV *a0) {
    a0->mUnk_2dc->mUnk_13c = 0x1f;
    a0->mUnk_f8.func_v5(8, 1);
    func_02010968(&a0->mUnk_f8, a0->mUnk_10);
    a0->mUnk_f8.mUnk_13c = 0x1f;
    data_020b617c.func_020220cc(a0->mUnk_4f0->mUnk_2e, 0x40);
    a0->mUnk_26 = 1;
    a0->mUnk_24 = 0x3c;
    a0->mUnk_14 = 0;
    a0->mUnk_22 = 3;
    a0->mUnk_28 = 0;
}

void func_ov003_020eaed4(struct Unkov003_020ea56cV *a0) {
    UnkStruct_02052d68 *v1;

    if ((u32) ((a0->mUnk_26 + 0xfb) & 0xff) <= 1) {
        return;
    }
    a0->mUnk_24 = 0x32;
    data_020b617c.func_020220cc(a0->mUnk_4f0->mUnk_2e, 0x40);
    a0->mUnk_2dc->mUnk_f0.func_02013d90(0x14000, 0x1e, 0);
    a0->mUnk_2e0.func_v5(1, 1);
    a0->mUnk_26 = 5;
    a0->mUnk_28 = 1;
    v1 = a0->mUnk_f4;
    if (!v1) {
        return;
    }
    v1->func_v9();
}

void func_ov003_020eaf6c(struct Unkov003_020ea56cV *a0) {
    a0->mUnk_28 = 0;
    a0->mUnk_2dc = 0;
    a0->mUnk_f8.func_v9(0, 0xf0000);
    a0->mUnk_22 = 0;
}

struct Unkov003_0211e230_34 {
    /* 00 */ struct Unkov003_020df7d4Y *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

void func_ov003_020eafa0(struct Unkov003_020ea56cV *a0) {
    a0->mUnk_2dc = 0;
    a0->mUnk_f8.func_v9(0, 0xf0000);
    if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) data_ov003_0211e224.mUnk_00)) {
        func_ov003_020ea4ec(a0);
        func_02001034((s32) (struct Unk020aa0c8 *) &data_020aa0c8, 3);
        func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 2);
    }
    a0->mUnk_22 = 0;
}

void func_ov003_020eb00c(struct Unkov003_020ea56cV *a0) {
    UnkStruct_020103f4 *v1;
    UnkStruct_02052d68 *v2;

    if (a0->mUnk_22 == 0) {
        return;
    }
    if (a0->mUnk_28 == 0) {
        v1 = &a0->mUnk_f8;
    } else {
        v1 = a0->mUnk_2dc;
        if (!v1) {
            v1 = &a0->mUnk_f8;
        }
    }
    v1->func_v3();
    v2 = a0->mUnk_f4;
    if (v2) {
        if (v2->mUnk_0f != 0) {
            v2->func_v12();
        }
    }
    if (a0->mUnk_26 < 5) {
        return;
    }
    a0->mUnk_2e0.func_v3();
}

struct Unkov003_02119770 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
};

struct Unkov003_020eb088Z {
    /* 00 */ u8 mUnk_00[1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
};

extern struct Unkov003_02119770 data_ov003_02119770;

s32 func_ov003_020eb088(struct Unkov003_020ea56cV *a0) {
    struct Unk02042074 *v1;
    s32 v2;
    UnkStruct_02052d68 *v3;
    s32 v4;
    struct Unkov003_0211e230_34 *v5;
    struct Unkov003_020df7d4Y *v6;
    s32 v7;
    struct Unkov003_020eb088Z v8;

    v1 = a0->mUnk_4f8;
    v2 = v1->mUnk_06;
    v8.mUnk_00[0] = data_ov003_02119770.mUnk_00;
    v8.mUnk_01 = data_ov003_02119770.mUnk_01;
    v8.mUnk_02 = data_ov003_02119770.mUnk_02;
    v8.mUnk_03 = data_ov003_02119770.mUnk_03;
    v8.mUnk_04 = data_ov003_02119770.mUnk_04;
    v8.mUnk_05 = data_ov003_02119770.mUnk_05;
    if (v2 != 0x11) {
        return 0;
    }
    v3 = a0->mUnk_f4;
    if (!v3) {
        return 0;
    }
    if (v3->mUnk_0f != 0 && (v3->mUnk_19 & 1) != 0) {
        v4 = 0;
        v5 = (struct Unkov003_0211e230_34 *) data_ov003_0211e230;
        while (TRUE) {
            v6 = v5->mUnk_00[v4];
            if (!v6 || v6->mUnk_159 != 1) {
                v4++;
                if (v4 < 4) {
                    continue;
                }
                v6 = 0;
                break;
            }
            break;
        }
        v7 = v1->mUnk_07;
        func_ov003_020df7d4(v6, v8.mUnk_00[v7], 0, v7);
        return 1;
    }
    return 0;
}
