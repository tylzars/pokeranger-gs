#include "ov009/code_020d219c.h"
#include "main/code_02016000.h"
#include "main/code_0205c3a4.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "code_020744a4.h"
#include "code_02079c48.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0201ab68.h"
#include "main/code_0203e6e4.h"
#include "ov009/code_020d00c0_ov009.h"
#include "registers.h"
#include "main/code_0205c000.h"
#include "code_02076ecc.h"
#include "unk_virtuals.h"

s32 data_ov009_020d33c0[248] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0,    0,    0,
    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,    8,    0,
    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,    0x14, 0,
    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,    0x1b, 0x21,
    0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,    0x3d, 0x3f,
    0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,    0x54, 0,
    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,    0x66, 0x6d,
    0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d3b80[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d3fd4[153] = {
    0,         0x13b4,    0x13b5,    0x13b6,    0x13b7,    0x13b8,    0x13b9,    0x13ba,    0x13bb,    0x13bc,
    0x13bd,    0x13be,    0x13bf,    0x13c0,    0x13c1,    0x13c2,    0x13c3,    0x13c3,    0x13c4,    0x13c5,
    0x13c6,    0x13c7,    0x13c8,    0x13c9,    0x13ca,    0x13cb,    0x13cc,    0x1000121, 0x1000122, 0x1000123,
    0x13cd,    0x13ce,    0x13cf,    0x13d0,    0x1000124, 0x1000125, 0x1000126, 0x1000127, 0x13d1,    0x13d3,
    0x13d4,    0x13d5,    0x13d6,    0x13d7,    0x13d8,    0x1000129, 0x100012a, 0x1000128, 0x13d9,    0x13da,
    0x100012b, 0x100012c, 0x100012d, 0x100012e, 0x100012f, 0x1000130, 0x1000131, 0x1000132, 0x1000133, 0x1000134,
    0x1000135, 0x13db,    0x13dc,    0x1000136, 0x13dd,    0x13de,    0x13df,    0x13e0,    0x13e1,    0x13e2,
    0x13e3,    0x13e4,    0x13e5,    0x13e6,    0x13e7,    0x13e8,    0x13e9,    0x1000137, 0x13ea,    0x1000138,
    0x1000139, 0x13eb,    0x13ec,    0x13ee,    0x13ef,    0x1000146, 0x1000147, 0x1000148, 0x1000149, 0x13f0,
    0x13f1,    0x13f2,    0x100013a, 0x13f3,    0x13f4,    0x13f5,    0x13f5,    0x13f6,    0x13f7,    0x100013b,
    0x13f8,    0x100013c, 0x13f9,    0x100013d, 0x13fa,    0x13fb,    0x13fc,    0x13fd,    0x100013e, 0x100013f,
    0x1000140, 0x1000141, 0x1000142, 0x1000142, 0x13fe,    0x13ff,    0x1400,    0x1401,    0x1402,    0x1403,
    0x1404,    0x1405,    0x1406,    0x1407,    0x1408,    0x1409,    0x140a,    0x140b,    0x140c,    0x140d,
    0x140e,    0x140f,    0x1410,    0x1411,    0x1412,    0x1413,    0x1414,    0x1415,    0x1416,    0x1417,
    0x1418,    0x1419,    0x1000143, 0x1000144, 0x1000145, 0x141a,    0x141b,    0x141c,    0x141d,    0x13ec,
    0x100014a, 0x100014b, 0x13f6};
s32 data_ov009_020d449c[289] = {
    0x13d6,    0x98, 0x28, 0xb,  0xd, 1, 0x13d6,    8,    0x32, 0xc,  0xd, 1, 0x13d8,    4,    0x10, 0xd,  0xd, 1,
    0x13d8,    0x86, 0x10, 0xe,  0xd, 1, 0x1000129, 0x60, 0x6a, 0x38, 0xd, 1, 0x13d9,    4,    0x78, 0xf,  0xd, 1,
    0x13d9,    0x86, 0x18, 0x10, 0xd, 1, 0x100012d, 0x10, 0x34, 0x11, 0xd, 1, 0x100012d, 0x40, 0x66, 0x12, 0xd, 1,
    0x100012e, 8,    0x66, 0x13, 0xd, 1, 0x100012f, 0x66, 0x5a, 0x14, 0xd, 1, 0x100012f, 0x66, 0x74, 0x15, 0xd, 1,
    0x100012f, 0x10, 0x30, 0x16, 0xd, 1, 0x1000130, 0x9a, 0x64, 0x17, 0xd, 1, 0x13db,    0x44, 0x10, 0x18, 0xd, 1,
    0x13dc,    0x2e, 0x10, 0x19, 0xd, 1, 0x1000136, 0x32, 0x6a, 0x1a, 0xd, 1, 0x1000136, 0x32, 0x54, 0x1b, 0xd, 1,
    0x13dd,    4,    0x10, 0x1c, 0xd, 1, 0x13dd,    0x94, 0x10, 0x1d, 0xd, 1, 0x13e2,    8,    0x7c, 0x1e, 0xd, 1,
    0x13e4,    0x40, 0x24, 0x39, 0xd, 1, 0x13e9,    0x30, 0x34, 0x1f, 0xd, 1, 0x13e9,    0xa0, 0x84, 0x20, 0xd, 1,
    0x1000137, 0x52, 0x26, 0x21, 0xd, 1, 0x1000137, 0x9e, 0x76, 0x22, 0xd, 1, 0x13f5,    8,    4,    0x23, 0xd, 1,
    0x13f5,    0x84, 0x34, 0x24, 0xd, 1, 0x13f5,    0x24, 0x1e, 0x25, 0xd, 1, 0x13f5,    8,    0x70, 0x26, 0xd, 1,
    0x13f0,    0x5a, 0x7e, 0x37, 0xd, 1, 0x13f1,    0x95, 0xa8, 0x27, 0xd, 1, 0x13f2,    0x4c, 0x80, 0x28, 0xd, 1,
    0x13f3,    0x34, 4,    0x3a, 0xd, 1, 0x13f3,    0x40, 0x64, 0x3b, 0xd, 1, 0x13f6,    8,    0x7d, 0x29, 0xd, 1,
    0x13f9,    0x7e, 0x82, 0x2a, 0xd, 1, 0x100013f, 4,    0x73, 0x2b, 0xd, 1, 0x1000142, 0x10, 0x72, 0x2c, 0xd, 1,
    0x1000142, 0x90, 0x72, 0x2d, 0xd, 1, 0x1410,    0x50, 0xa8, 0x2e, 0xd, 1, 0x1411,    0x50, 0xa8, 0x2f, 0xd, 1,
    0x1412,    0x50, 0xa8, 0x30, 0xd, 1, 0x1413,    0x50, 0xa8, 0x31, 0xd, 1, 0x1000143, 0x18, 0x18, 0x32, 0xd, 1,
    0x1000143, 0x8c, 0x18, 0x33, 0xd, 1, 0x141c,    8,    0xa8, 0x35, 0xd, 1, 0x141c,    0x8c, 0xa8, 0x36, 0xd, 1,
    0};

void UnkStruct_ov009_020d00c0::func_ov009_020d219c() {
    struct Unk02009064 *v1;
    s32 i;

    func_02017c64((struct Unk02017c64Y *) &mUnk_20, 1);
    v1 = &data_020aa770;
    func_020177e0(&mUnk_20, 0, 0, 0, mUnk_23e8);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    mUnk_20.func_02016878(0, 0xe, 0);
    mUnk_20.func_02016878(0, 0xf, 0);
    mUnk_20.func_02016878(0, 0x10, 0);
    mUnk_20.func_02016878(0, 0x11, 0);
    mUnk_20.func_02016878(0, 0x12, 0);
    switch (mUnk_14) {
        case 0:
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xb,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 1), 0x20, 3, 3, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xc,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 2), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xd,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 1:
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xb,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 1), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xc,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 2), 0x20, 3, 3, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xd,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 2:
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xb,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 1), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xc,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 2), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xd,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 3), 0x20, 3, 3, 1, 0);
            break;
    }
    MIi_CpuClearFast(0, G2_GetBG0ScrPtr(), 0x800);
    func_02016704((struct Unk02016704 *) &mUnk_20, 0, 0xa, 0, 0x1000115, -1, -1);
    mUnk_20.func_02016878(0, 0xa, 0);
    for (i = 0; i < 0x10; i++) {
        func_ov009_020d0b1c((struct Unkov009_020d0b1cZ *) this, i, mUnk_23a8[i]);
    }
}

struct Unkov009_020d219cZ {
    /* 0000 */ s32 pad_00[5];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[2];
    /* 0020 */ u8 mUnk_20[0x2388];
    /* 23a8 */ s32 mUnk_23a8[16];
    /* 23e8 */ s32 mUnk_23e8;
};

struct Unkov009_020d2580Z {
    /* 0000 */ s32 pad_00[8];
    /* 0020 */ u8 mUnk_20[0x23cc];
    /* 23ec */ s32 mUnk_23ec[81];
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
};

struct Unkov009_020d2580Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern s32 data_ov009_020d33c0[];
extern s32 data_ov009_020d3fd4[];

#include "main/code_02016000.h"
#include "main/code_0205c3a4.h"
void func_ov009_020d2580(struct Unkov009_020d2580Z *a0) {
    s32 v1;

    func_02017c64((struct Unk02017c64Y *) a0->mUnk_20, 0);
    v1 = a0->mUnk_23ec[func_02017cc0((struct Unk02017cc0 *) a0->mUnk_20)];
    a0->mUnk_2530 = v1;
    data_020bd32c.func_0205c3a4_inline()->mUnk_1c96[a0->mUnk_2530 - 1] = 2;
    a0->mUnk_2534 = data_ov009_020d33c0[a0->mUnk_2530 << 1];
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 1, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 2, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 3, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 4, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 5, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 6, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 7, 0);
    if (data_ov009_020d33c0[(a0->mUnk_2530 << 1) + 1] != 0) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 8, 1);
    }
    func_ov009_020d29cc((UnkStruct_ov009_020d00c0 *) a0, data_ov009_020d3fd4[a0->mUnk_2534]);
}

struct Unkov009_020d26d0 {
    /* 0000 */ u8 pad_00[0x20];
    /* 0020 */ u8 mUnk_20[0x23c8];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ u8 pad_23ec[0x144];
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
};

extern s32 data_ov009_020d3b80[];
extern u8 data_ov009_020d4934[];

void func_ov009_020d26d0(struct Unkov009_020d26d0 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 sp14[4];

    v1 = &data_020aa770;
    a0->mUnk_23e8 = func_02017988((struct Unk02016c84Y *) a0->mUnk_20, 0, 0);
    func_020177e0(a0->mUnk_20, 0, 0, 0, 0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1900;
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0xa, 0);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0xb, 0);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0xc, 0);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0xd, 0);
    if (data_ov009_020d3b80[(a0->mUnk_2530 << 1) + 1] != 0) {
        func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x10,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000df, 5), 0x28, 1, 1, 1,
                      0);
    }
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0xe,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e0, a0->mUnk_2530), 0x58, 2,
                  3, 1, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000df, 6), 0x10, 4, 1, 1, 0);
    v3 = a0->mUnk_2530 << 1;
    v4 = data_ov009_020d3b80[v3 + 1];
    v5 = 1;
    if (v4 != 0) {
        v5 = v4 - data_ov009_020d3b80[v3] + 1;
    }
    OS_SPrintf((char *) sp14, (const char *) data_ov009_020d4934, 1);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, (void *) sp14, 6, 4, 1, 0, 0);
    OS_SPrintf((char *) sp14, (const char *) data_ov009_020d4934, v5);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, (void *) sp14, 0x13, 4, 1, 0, 0);
    ((s32(*)(...)) MIi_CpuClearFast)(0, G2_GetBG0ScrPtr(), 0x800);
    func_02016704((struct Unk02016704 *) a0->mUnk_20, 0, 0x12, 1, 0x1000115, -1, -1);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0x12, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x12,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000de, a0->mUnk_2534), 0, 0,
                  0xb, 0, 0);
}

void func_ov009_020d29cc(UnkStruct_ov009_020d00c0 *a0, s32 a1) {
    if (a0->mUnk_2538 == a1) {
        return;
    }
    a0->mUnk_253c.mUnk_00 = 7;
    a0->mUnk_253c.func_0200a8b8(&a0->mUnk_253c.mUnk_04, a1, 0);
    DC_StoreAll();
    a0->mUnk_253c.func_0200a910(0, 0x6200000, 0);
    a0->mUnk_253c.func_0200a8e0();
    a0->mUnk_2538 = a1;
    func_ov009_020d2a44(a0);
}

void func_ov009_020d2a44(UnkStruct_ov009_020d00c0 *a0) {
    void *p = &data_020aa770;
    s32 i = 0;

    a0->mUnk_2594 = 0x7000400;
    a0->mUnk_2598 = i;
    a0->mUnk_259c = i;
    for (;;) {
        if (data_ov009_020d449c[i] == 0) {
            return;
        }
        if (a0->mUnk_2538 == data_ov009_020d449c[i]) {
            func_ov009_020d2ae8(a0, data_ov009_020d449c[i + 1], data_ov009_020d449c[i + 2],
                                func_0200918c(p, (struct Unk02026704Y *) 0x10000e1, data_ov009_020d449c[i + 3]),
                                data_ov009_020d449c[i + 4], data_ov009_020d449c[i + 5]);
        }
        i += 6;
    }
}

void func_ov009_020d2ae8(UnkStruct_ov009_020d00c0 *a0, s32 a1, s32 a2, void *a3, s32 a4, s32 a5) {
    s32 b = a0->mUnk_25a0->func_v6(0x1000115, a3);
    s32 e = b / 8 + 2;
    s32 d;
    s32 c = a0->mUnk_259c;
    d = c + 1;

    func_02006de4(a0->mUnk_25a0, c, 1, a0->mUnk_2594, e, 3, a1, a2, a0->mUnk_2598, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_2594 += a0->mUnk_25a0->mUnk_0c[c].mUnk_0c << 3;
    struct Unk0200696cB *f = &a0->mUnk_25a0->mUnk_08[c];
    a0->mUnk_2598 += f->mUnk_30 * f->mUnk_34;
    a0->mUnk_259c++;
    a0->mUnk_25a0->func_v7(c, 0);
    a0->mUnk_25a0->func_v3(c, b / 2 + 5, 3, a4, (const char *) a3, 1);
    if (a5 == 0) {
        return;
    }
    func_02006de4(a0->mUnk_25a0, d, 1, a0->mUnk_2594, e, 3, a1, a2, a0->mUnk_2598, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_2594 += a0->mUnk_25a0->mUnk_0c[d].mUnk_0c << 3;
    f = &a0->mUnk_25a0->mUnk_08[d];
    a0->mUnk_2598 += f->mUnk_30 * f->mUnk_34;
    a0->mUnk_259c++;
    a0->mUnk_25a0->func_v7(d, 0);
    a0->mUnk_25a0->func_v8(d, 2, 0, 0, b + 8, 0x14);
    a0->mUnk_25a0->func_v8(d, 1, 2, 2, b + 4, 0x10);
}
