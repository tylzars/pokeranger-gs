#include "main/code_02016000.h"
#include "ov018/code_020d2a0c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205d0e8.h"
#include "ov018/code_020d0a68.h"
#include "ov018/code_020d1420_ov018.h"
#include "ov018/code_020d3128.h"
#include "ov018/code_020d3898.h"
#include "ov018/code_020d3f70.h"

struct Unkov018_020d2a0cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov018_020d2a0cY {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 pad_1c[1];
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 pad_24[2];
    /* 002c */ s32 mUnk_2c;
    /* 0030 */ struct Unkov018_020d2a0cZ mUnk_30;
    /* 0034 */ s32 pad_34[2273];
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 pad_23bc[8];
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 pad_23e0[11];
    /* 240c */ s32 mUnk_240c;
};

void func_ov018_020d2a0c(struct Unkov018_020d2a0cY *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov018_020d2a0cZ *v4;
    s32 v5;
    s32 *v7;
    s32 *v8;
    s32 v9;
    s32 *v10;
    s32 v11;
    s32 *v12;

    v1 = a0->mUnk_18 + 1;
    v2 = a0->mUnk_14;
    v3 = v2 * 7;
    if (func_02016db0((struct Unk02016db0Y *) &a0->mUnk_30, 0, v1 + v3) == 1) {
        v4 = &a0->mUnk_30;
        v5 = v1 + v3;
        if (a0->mUnk_14 == 0) {
            func_02016c84((struct Unk02016c84Y *) v4, 0, v5, 1);
            a0->mUnk_20 = a0->mUnk_20 + func_ov018_020d1350((UnkStruct_ov018_020d00c0 *) a0, a0->mUnk_18);
            v7 = &a0->mUnk_240c;
            v8 = &a0->mUnk_23dc;
            v7[a0->mUnk_18] = v7[a0->mUnk_18] + func_ov018_020d3f70((UnkStruct_ov018_020d00c0 *) a0, a0->mUnk_18);
            v9 = a0->mUnk_18;
            v8[v9] = v8[v9] + 1;
            ((UnkStruct_020b617c *) a0->mUnk_23b8)->func_0202208c(0xe6);
        } else {
            func_02016c84((struct Unk02016c84Y *) v4, 0, v5, 3);
            v10 = &a0->mUnk_23dc;
            v11 = a0->mUnk_18;
            v10[v11] = v10[v11] - 1;
            a0->mUnk_20 = a0->mUnk_20 - func_ov018_020d1350((UnkStruct_ov018_020d00c0 *) a0, a0->mUnk_18);
            v12 = &a0->mUnk_240c;
            v12[a0->mUnk_18] = v12[a0->mUnk_18] - func_ov018_020d3f70((UnkStruct_ov018_020d00c0 *) a0, a0->mUnk_18);
            ((UnkStruct_020b617c *) a0->mUnk_23b8)->func_0202208c(0xe7);
        }
        func_ov018_020d0a68((UnkStruct_ov018_020d00c0 *) a0);
        func_ov018_020d0e5c((struct Unkov018_020d0e5cY *) a0);
        func_ov018_020d0f68((UnkStruct_ov018_020d00c0 *) a0);
        func_ov018_020d2b80((UnkStruct_ov018_020d00c0 *) a0);
        func_ov018_020d3898((UnkStruct_ov018_020d00c0 *) a0);
        a0->mUnk_10 = 1;
        a0->mUnk_2c = 4;
        return;
    }
    ((UnkStruct_020b617c *) a0->mUnk_23b8)->func_0202208c(0xe1);
}

void func_ov018_020d2b80(UnkStruct_ov018_020d00c0 *a0) {
    if (a0->mUnk_20 > 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0, 0);
        func_02016750((struct Unk02016750 *) &a0->mUnk_30, 0, 0x4f,
                      func_0200918c(a0->mUnk_23bc, (struct Unk02026704Y *) 0x10000e7, 9), 0x28, 6, 1, 1, 0);
        func_02016750((struct Unk02016750 *) &a0->mUnk_30, 0, 0x50,
                      func_0200918c(a0->mUnk_23bc, (struct Unk02026704Y *) 0x10000e7, 0xa), 0x28, 6, 1, 1, 0);
        func_02016900((struct Unk02016900 *) &a0->mUnk_30, 0, 1);
        func_02016900((struct Unk02016900 *) &a0->mUnk_30, 0, 4);
        a0->mUnk_28 = 1;
        return;
    }
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 0, 0, 1);
    func_02016878((struct Unk02016750 *) &a0->mUnk_30, 0, 0x4f, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_30, 0, 0x50, 0);
    func_02016900((struct Unk02016900 *) &a0->mUnk_30, 0, 0);
    func_02016900((struct Unk02016900 *) &a0->mUnk_30, 0, 3);
    a0->mUnk_28 = 0;
}

struct Unkov018_020d2cd4Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[2];
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 pad_24[2];
    /* 002c */ s32 mUnk_2c;
    /* 0030 */ u8 mUnk_30[0x2388];
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4;
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
};

void func_ov018_020d2cd4(struct Unkov018_020d2cd4Z *a0) {
    s32 v2;
    s32 v3;

    ((UnkStruct_02016094 *) a0->mUnk_30)->func_02016878(0, 0x52, 0);
    if (a0->mUnk_14 == 0) {
        ((UnkStruct_020b617c *) a0->mUnk_23b8)->func_0202208c(0xe2);
        ((UnkStruct_02016094 *) a0->mUnk_30)->func_02016878(0, 0x4f, 0);
        ((UnkStruct_02016094 *) a0->mUnk_30)
            ->func_02016750(
                0, 0x4f,
                (const char *) (s32) func_0200918c((void *) a0->mUnk_23bc, (struct Unk02026704Y *) 0x10000e7, 9), 0x28,
                7, 1, 1, 0);
        ((UnkStruct_02016094 *) a0->mUnk_30)->func_02016900(0, 2);
        v2 = ((UnkStruct_02016094 *) a0->mUnk_30)->func_02017408(0, 0xf);
        ((UnkStruct_02016094 *) a0->mUnk_30)
            ->func_0201734c(0, 0xf, v2, ((UnkStruct_02016094 *) a0->mUnk_30)->func_020174a8(0, 0xf) + 1);
        a0->mUnk_20 = 0;
        a0->mUnk_23dc = a0->mUnk_23c0;
        a0->mUnk_23e0 = a0->mUnk_23c4;
        a0->mUnk_23e4 = a0->mUnk_23c8;
        a0->mUnk_23e8 = a0->mUnk_23cc;
        a0->mUnk_23ec = a0->mUnk_23d0;
        a0->mUnk_23f0 = a0->mUnk_23d4;
        a0->mUnk_23f4 = a0->mUnk_23d8;
        func_ov018_020d0a68((UnkStruct_ov018_020d00c0 *) a0);
        func_ov018_020d0e5c((struct Unkov018_020d0e5cY *) a0);
        func_ov018_020d0f68((UnkStruct_ov018_020d00c0 *) a0);
        func_ov018_020d3fcc((UnkStruct_ov018_020d00c0 *) a0);
        func_ov018_020d3898((UnkStruct_ov018_020d00c0 *) a0);
        a0->mUnk_10 = 2;
        a0->mUnk_2c = 4;
        return;
    }
    ((UnkStruct_020b617c *) a0->mUnk_23b8)->func_0202208c(0xe5);
    ((UnkStruct_02016094 *) a0->mUnk_30)->func_02016878(0, 0x50, 0);
    ((UnkStruct_02016094 *) a0->mUnk_30)
        ->func_02016750(
            0, 0x50, (const char *) (s32) func_0200918c((void *) a0->mUnk_23bc, (struct Unk02026704Y *) 0x10000e7, 0xa),
            0x28, 7, 1, 1, 0);
    ((UnkStruct_02016094 *) a0->mUnk_30)->func_02016900(0, 5);
    v3 = ((UnkStruct_02016094 *) a0->mUnk_30)->func_02017408(0, 0xf);
    ((UnkStruct_02016094 *) a0->mUnk_30)
        ->func_0201734c(0, 0xf, v3, ((UnkStruct_02016094 *) a0->mUnk_30)->func_020174a8(0, 0xf) + 1);
    ((UnkStruct_02016094 *) a0->mUnk_30)->func_02016d6c(0, 0x43, 1);
    ((UnkStruct_02016094 *) a0->mUnk_30)->func_02016d6c(0, 0x44, 1);
    ((UnkStruct_02016094 *) a0->mUnk_30)->func_0201734c(0, 0x43, -0x68, 0x40);
    ((UnkStruct_02016094 *) a0->mUnk_30)->func_0201734c(0, 0x44, 0x100, 0x40);
    ((UnkStruct_02016094 *) a0->mUnk_30)->func_02016878(0, 0x52, 0);
    ((UnkStruct_02016094 *) a0->mUnk_30)
        ->func_02016750(
            0, 0x52,
            (const char *) (s32) func_0200918c((void *) a0->mUnk_23bc, (struct Unk02026704Y *) 0x10000e7, 0x14), 2, 5,
            0xb, 0, 0);
    a0->mUnk_23f8 = 1;
    a0->mUnk_23fc = 0;
    a0->mUnk_2400 = 0;
    a0->mUnk_2404 = 0;
    a0->mUnk_2408 = 5;
    a0->mUnk_10 = 3;
}

void func_ov018_020d2fe8(UnkStruct_ov018_020d00c0 *a0) {
    a0->mUnk_1c = a0->mUnk_1c - a0->mUnk_20;
    a0->mUnk_20 = 0;
    a0->mUnk_23c0 = a0->mUnk_23dc;
    a0->mUnk_23c4 = a0->mUnk_23e0;
    a0->mUnk_23c8 = a0->mUnk_23e4;
    a0->mUnk_23cc = a0->mUnk_23e8;
    a0->mUnk_23d0 = a0->mUnk_23ec;
    a0->mUnk_23d4 = a0->mUnk_23f0;
    a0->mUnk_23d8 = a0->mUnk_23f4;
    func_ov018_020d0a68(a0);
    func_ov018_020d0e5c((struct Unkov018_020d0e5cY *) a0);
    func_ov018_020d0f68(a0);
    func_ov018_020d190c(a0, 0, 0);
    func_ov018_020d2b80(a0);
    func_0205d734(&data_020bd32c, 0, a0->mUnk_23c0);
    func_0205d734(&data_020bd32c, 1, a0->mUnk_23c4);
    func_0205d734(&data_020bd32c, 2, a0->mUnk_23c8);
    func_0205d734(&data_020bd32c, 3, a0->mUnk_23cc);
    func_0205d734(&data_020bd32c, 4, a0->mUnk_23d0);
    func_0205d734(&data_020bd32c, 5, a0->mUnk_23d4);
    func_0205d734(&data_020bd32c, 6, a0->mUnk_23d8);
    func_0205d448(&data_020bd32c, a0->mUnk_1c);
    func_ov018_020d3fcc(a0);
    func_ov018_020d3898(a0);
    func_ov018_020d34bc(a0);
}
