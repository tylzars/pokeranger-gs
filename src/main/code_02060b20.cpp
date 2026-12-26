#include "unk_plain_types.h"
#include "main/code_02013b3c.h"
#include "main/code_02060b20.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0205dd9c.h"
#include "main/code_02060010.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02060000.h"
#include "registers.h"
#include "main/code_0206149c.h"
#include "main/code_0205c3a4.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_0203f3b8.h"

char data_020a8c88[] = "%03d";
s32 data_020a8c90[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x56, 0xb3, 0x53, 0xae, 0x5a, 0xaf, 0x60, 0x9d, 0x57, 0x9d,
    0x57, 0x96, 0x6e, 0xa3, 0x6b, 0xab, 0x6b, 0xab, 0,    0,    0x76, 0x9b, 0x76, 0x95, 0x6d, 0x95, 0x61, 0x93,
    0x6d, 0x8f, 0x78, 0x8b, 0x82, 0x8b, 0x8b, 0x8b, 0x92, 0x7e, 0x90, 0x79, 0x9f, 0x79, 0x93, 0x84, 0xa8, 0x7c,
    0xa3, 0x87, 0xac, 0x92, 0xac, 0x92, 0x99, 0x48, 0x99, 0x3f, 0x90, 0x44, 0x92, 0x30, 0x7b, 0x37, 0x80, 0x49,
    0x7d, 0x42, 0x7d, 0x42, 0xbe, 0xa9, 0x46, 0x62, 0x47, 0x44, 0x1e, 0x92, 0x1e, 0x92, 0x5f, 0xaa, 0xce, 0x3f,
    0xce, 0x3f, 0x83, 0x66, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};
struct Unk020601d4_3 {
    /* 00 */ class UnkStruct_02016094 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

void func_02060b20(struct Unk020601d4_3 *a0) {
    struct Unkov002_02117438 *v1;
    s32 v2;

    v1 = (struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(a0->mUnk_14);
    a0->mUnk_18 = v1->mUnk_2e;
    v2 = v1->mUnk_40;
    if (v2 == 0xffff) {
        v2 = 0;
    }
    a0->mUnk_1c = v2;
    a0->mUnk_20 = v1->mUnk_30;
    a0->mUnk_24 = v1->mUnk_31;
    a0->mUnk_2c = v1->mUnk_3e;
    if ((u16) data_020bd32c.func_0205c418(1) == 0xff00) {
        a0->mUnk_30 = data_020bd32c.func_0205c418(2);
        data_020bd32c.func_0205c4b0(1, -1);
        data_020bd32c.func_0205c4b0(2, -1);
    } else if (a0->mUnk_14 >= 0x1f4) {
        a0->mUnk_30 = 7;
    } else {
        a0->mUnk_30 = *(u8 *) data_020bd32c.func_0205d9b8(v1->mUnk_2e);
    }
    a0->mUnk_28 = v1->mUnk_32;
}

void func_02060bfc(void *a0) {
    struct Unk02060e54Z *v1 = (struct Unk02060e54Z *) a0;

    (v1->mUnk_00)->func_02016704(1, 0, 0, 0x1000115, -1, -1);
    (v1->mUnk_00)->func_02016704(1, 1, 1, 0x1000115, -1, -1);
    (v1->mUnk_00)->func_02016704(1, 2, 2, 0x1000115, -1, -1);
    (v1->mUnk_00)->func_02016704(1, 3, 3, 0x1000115, -1, -1);
    (v1->mUnk_00)->func_02016704(1, 4, 4, 0x1000115, -1, -1);
    (v1->mUnk_00)->func_02016704(1, 5, 5, 0x1000115, -1, -1);
    (v1->mUnk_00)->func_02016704(1, 6, 6, 0x1000115, -1, -1);
    (v1->mUnk_00)->func_02016704(1, 7, 7, 0x1000115, -1, -1);
    (v1->mUnk_00)->func_02016704(1, 0xa, 8, 0x1000115, -1, -1);
}

void func_02060d7c(s32 *a0) {
    struct Unk02060e54Z *v1 = (struct Unk02060e54Z *) a0;

    (v1->mUnk_00)->func_02016750(1, 0, data_020aa770.func_0200918c(0x10000e4, 3), 0, 1, 3, 0, 0);
    (v1->mUnk_00)->func_02016750(1, 2, data_020aa770.func_0200918c(0x10000e4, 4), 0, 1, 3, 0, 0);
    (v1->mUnk_00)->func_02016750(1, 4, data_020aa770.func_0200918c(0x10000e4, 2), 0, 1, 3, 0, 0);
}

void func_02060e54(struct Unk02060e54Z *a0) {
    class UnkStruct_020aa770 *v1;
    s32 v2;
    char b20[4];

    v1 = &data_020aa770;
    if (a0->mUnk_30 > 1) {
        (a0->mUnk_00)
            ->func_02016750(1, 1, v1->func_0200918c(0x1000109, a0->mUnk_2c + 1), 0x26, 1, 1, 1,
                            0);
    }
    if (a0->mUnk_30 > 2) {
        (a0->mUnk_00)
            ->func_02016750(1, 3, v1->func_0200918c(0x1000106, a0->mUnk_28 + 1), 0x26, 1, 1, 1,
                            0);
    }
    if (a0->mUnk_30 > 2) {
        (a0->mUnk_00)
            ->func_02016750(1, 5, v1->func_0200918c(0x1000108, a0->mUnk_20 + 1), 0x26, 1, 1, 1,
                            0);
    }
    if (a0->mUnk_30 > 0) {
        (a0->mUnk_00)
            ->func_02016750(1, 6, v1->func_0200918c(0x100010c, a0->mUnk_18), 0x22, 2, 1, 1, 1);
    }
    v2 = func_02060aa8(a0, a0->mUnk_14);
    if (a0->mUnk_14 >= 0x1f4) {
        v2 = data_020bd32c.func_0205e3d8() + 1;
        if (v2 == 0xdf) {
            v2 = 1;
            (a0->mUnk_00)
                ->func_02016750(v2, 7, v1->func_0200918c(0x10000e4, 0x10), 0xe, 0, 7, 0, 0);
        } else {
            (a0->mUnk_00)
                ->func_02016750(1, 7, v1->func_0200918c(0x10000e4, 8), 0xe, 0, 7, 0, 0);
        }
    } else if (v2 <= 0x12d) {
        (a0->mUnk_00)
            ->func_02016750(1, 7, v1->func_0200918c(0x10000e4, 5), 0xe, 0, 7, 0, 0);
    } else {
        v2 -= 0x12d;
        (a0->mUnk_00)
            ->func_02016750(1, 7, v1->func_0200918c(0x10000e4, 7), 0xe, 0, 7, 0, 0);
    }
    OS_SPrintf(b20, data_020a8c88, v2);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016750(1, 7, b20, 0x1b, 0, 7, 0, 0);
    if (a0->mUnk_14 >= 0x1f4) {
        (a0->mUnk_00)
            ->func_02016750(1, 0xa, v1->func_0200918c(0x100003d, 0x1f1), 4, 1, 0xb, 0, 0);
        return;
    }
    if (a0->mUnk_30 <= 2) {
        return;
    }
    (a0->mUnk_00)
        ->func_02016750(1, 0xa, v1->func_0200918c(0x100003d, a0->mUnk_18), 4, 1, 0xb, 0, 0);
}

void func_02061200(void *a0) {
    struct Unk02060e54Z *v1 = (struct Unk02060e54Z *) a0;

    (v1->mUnk_00)->func_02016d6c(1, 0xb, 0);
    (v1->mUnk_00)->func_02016fb8(1, 0xe, 0);
    (v1->mUnk_00)->func_02016fb8(1, 0xd, 0);
    (v1->mUnk_00)->func_02016fb8(1, 0xc, 0);
    if (v1->mUnk_30 > 2) {
        (v1->mUnk_00)->func_02016c84(1, 0xb, v1->mUnk_24);
        (v1->mUnk_00)->func_02016d6c(1, 0xb, 1);
        (v1->mUnk_00)->func_02016fb8(1, 0xd, 1);
        (v1->mUnk_00)->func_02016fb8(1, 0xc, 1);
    }
    if (v1->mUnk_30 <= 0) {
        return;
    }
    (v1->mUnk_00)->func_02016fb8(1, 0xe, 1);
}

UnkStruct_0206149c::UnkStruct_0206149c() {}

UnkStruct_0206149c::~UnkStruct_0206149c() {}

void func_020612e0(s32 *a0, u8 *a1) {
    *a0 = (s32) a1;
}

void func_020612e8(u8 *a0) {
    struct UnkS32x8 b32;
    struct Unk02009e6c b4;

    func_02009e34(&b32);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64(&b32, 4);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 5);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 6);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 3;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 7);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 4;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1d00;
    func_02009e60((u8 *) &b32);
}

void UnkStruct_0206149c::func_0206149c(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    mUnk_04 = data_020bd32c.func_0205c3a4(1);
    mUnk_08 = data_020bd32c.func_0205c3a4(2);
    mUnk_0c = data_020bd32c.func_0205c3a4(3);
    mUnk_10 = data_020bd32c.func_0205c3a4(4);
    for (v1 = 0; v1 < 35; v1++) {
        mUnk_14[v1] = ((struct Unk020bd320A *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_1830[v1];
    }
    mUnk_00->func_02018354(1, 0x137a, 0x2220, 0x2c00, 0, 1, 0);
    if (mUnk_04 == 1) {
        mUnk_00->func_02016900(1, 0);
        mUnk_00->func_02016c84(1, 0, 12);
    }
    if (mUnk_14[3] == 0) {
        mUnk_00->func_02016900(1, 1);
        mUnk_00->func_02016900(1, 2);
    }
    if (mUnk_14[15] == 0) {
        mUnk_00->func_02016900(1, 3);
    }
    if (mUnk_14[22] == 0) {
        mUnk_00->func_02016900(1, 4);
    }
    if (mUnk_14[23] == 0) {
        mUnk_00->func_02016900(1, 5);
    }
    if (mUnk_14[30] == 0) {
        mUnk_00->func_02016900(1, 6);
    }
    if (mUnk_08 == 1) {
        mUnk_00->func_02016900(1, 7);
    }
    if (mUnk_14[32] == 0) {
        mUnk_00->func_02016900(1, 8);
    }
    if (mUnk_0c != 0) {
        mUnk_00->func_02016900(1, 9);
    }
    if (mUnk_10 != 0) {
        mUnk_00->func_02016900(1, 10);
    }
    mUnk_00->func_02016d6c(1, 0, 0);
    mUnk_00->func_02016d6c(1, 1, 0);
    mUnk_00->func_02016d6c(1, 2, 0);
    mUnk_00->func_02016d6c(1, 3, 0);
    mUnk_00->func_02016d6c(1, 4, 0);
    mUnk_00->func_02016d6c(1, 5, 0);
    mUnk_00->func_02016d6c(1, 6, 0);
    mUnk_00->func_02016d6c(1, 7, 0);
    mUnk_00->func_02016d6c(1, 8, 0);
    mUnk_00->func_02016d6c(1, 9, 0);
    mUnk_00->func_02016d6c(1, 11, 0);
    mUnk_00->func_02016d6c(1, a1, 1);
    v2 = ((struct Unk020bd320A *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_2c;
    v3 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(v2))->mUnk_1c * 2;
    v4 = data_020a8c90[v3];
    if (v4 != 0) {
        mUnk_00->func_0201734c(1, 10, v4 - 8, data_020a8c90[v3 + 1] - 16);
        mUnk_00->func_02016d6c(1, 10, 1);
        if (func_0206149c_inline((struct Unk020bd320A *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04]) == 1) {
            mUnk_00->func_02016c84(1, 10, 1);
        }
    } else {
        mUnk_00->func_02016d6c(1, 10, 0);
    }
    data_020b7954.func_0203f478(v2);
    mUnk_00->func_02016704(1, 12, 0, 0x1000115, -1, -1);
    mUnk_00->func_02016900(1, 12);
}
