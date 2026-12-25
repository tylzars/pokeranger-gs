#include "ov009/code_020d1764.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02006ae4.h"
#include "code_02076ecc.h"
#include "ov009/code_020d219c.h"
#include "main/code_0200148c.h"
#include "ov009/code_020d00c0_ov009.h"

struct Unkov009_020d1764Z {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 pad_1c[1];
    /* 0020 */ u8 mUnk_20[0x2584];
    /* 25a4 */ s32 mUnk_25a4;
};

s32 func_0202208c(...);
s32 func_ov009_020d1d04(...);
s32 func_ov009_020d19b0(...);

u8 data_ov009_020d2df0[496] = {
    0,    0, 0, 0, 0,    0, 0, 0, 1,    0, 0, 0, 0,    0, 0, 0, 2,    0, 0, 0, 0,    0, 0, 0, 0x1a, 0, 0, 0,
    0,    0, 0, 0, 3,    0, 0, 0, 0,    0, 0, 0, 4,    0, 0, 0, 0,    0, 0, 0, 5,    0, 0, 0, 0,    0, 0, 0,
    6,    0, 0, 0, 0,    0, 0, 0, 7,    0, 0, 0, 0,    0, 0, 0, 8,    0, 0, 0, 0,    0, 0, 0, 9,    0, 0, 0,
    0,    0, 0, 0, 0xf,  0, 0, 0, 0,    0, 0, 0, 0xe,  0, 0, 0, 0,    0, 0, 0, 0xa,  0, 0, 0, 0,    0, 0, 0,
    0xb,  0, 0, 0, 0,    0, 0, 0, 0xd,  0, 0, 0, 0,    0, 0, 0, 0xc,  0, 0, 0, 0,    0, 0, 0, 0x13, 0, 0, 0,
    0,    0, 0, 0, 0x14, 0, 0, 0, 0,    0, 0, 0, 0x15, 0, 0, 0, 0,    0, 0, 0, 0x16, 0, 0, 0, 0,    0, 0, 0,
    0x17, 0, 0, 0, 0,    0, 0, 0, 0x18, 0, 0, 0, 0,    0, 0, 0, 0x10, 0, 0, 0, 0x11, 0, 0, 0, 0x12, 0, 0, 0,
    0,    0, 0, 0, 0x19, 0, 0, 0, 0,    0, 0, 0, 0x27, 0, 0, 0, 0,    0, 0, 0, 0x1b, 0, 0, 0, 0x21, 0, 0, 0,
    0x22, 0, 0, 0, 0x26, 0, 0, 0, 0x55, 0, 0, 0, 0x58, 0, 0, 0, 0x39, 0, 0, 0, 0x3b, 0, 0, 0, 0x28, 0, 0, 0,
    0x2f, 0, 0, 0, 0x30, 0, 0, 0, 0x31, 0, 0, 0, 0x32, 0, 0, 0, 0,    0, 0, 0, 0x33, 0, 0, 0, 0x38, 0, 0, 0,
    0x3c, 0, 0, 0, 0,    0, 0, 0, 0x3d, 0, 0, 0, 0x3f, 0, 0, 0, 0x40, 0, 0, 0, 0x42, 0, 0, 0, 0x43, 0, 0, 0,
    0x45, 0, 0, 0, 0x46, 0, 0, 0, 0x47, 0, 0, 0, 0x48, 0, 0, 0, 0x49, 0, 0, 0, 0x4a, 0, 0, 0, 0,    0, 0, 0,
    0x4b, 0, 0, 0, 0x50, 0, 0, 0, 0x51, 0, 0, 0, 0,    0, 0, 0, 0x53, 0, 0, 0, 0,    0, 0, 0, 0x54, 0, 0, 0,
    0,    0, 0, 0, 0x62, 0, 0, 0, 0x63, 0, 0, 0, 0x64, 0, 0, 0, 0x65, 0, 0, 0, 0x5f, 0, 0, 0, 0x60, 0, 0, 0,
    0x59, 0, 0, 0, 0x5e, 0, 0, 0, 0x98, 0, 0, 0, 0,    0, 0, 0, 0x96, 0, 0, 0, 0x97, 0, 0, 0, 0x91, 0, 0, 0,
    0x93, 0, 0, 0, 0x94, 0, 0, 0, 0,    0, 0, 0, 0x66, 0, 0, 0, 0x6d, 0, 0, 0, 0x6e, 0, 0, 0, 0x71, 0, 0, 0,
    0x72, 0, 0, 0, 0x7a, 0, 0, 0, 0x7b, 0, 0, 0, 0x82, 0, 0, 0, 0x83, 0, 0, 0, 0x87, 0, 0, 0, 0x8b, 0, 0, 0,
    0x8c, 0, 0, 0, 0x8e, 0, 0, 0, 0x90, 0, 0, 0, 0x95, 0, 0, 0, 0,    0, 0, 0};
s32 data_ov009_020d2fe0[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d31d0[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d37a0[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d3990[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d3d70[153] = {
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
s32 data_ov009_020d4238[153] = {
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

s32 func_ov009_020d1764(struct Unkov009_020d1764Z *a0) {
    s32 v1;
    void *v2;
    s32 v3;
    UnkStruct_020aa0f4 *v4;
    s32 v5;

    v1 = a0->mUnk_25a4;
    v2 = ((u8 *) &data_020b617c);
    switch (v1) {
        case 0:
            v3 = func_0201692c((struct Unk020169a8Z *) a0->mUnk_20, 1);
            switch (v3) {
                case 0:
                    func_0202208c(v2, 0xe7);
                    func_02016c84((struct Unk02016c84Y *) a0->mUnk_20, 0, 0, 1);
                    func_ov009_020d2094((struct Unkov009_020d2094Z *) a0);
                    a0->mUnk_25a4 = 1;
                    return -2;
                case 9:
                    func_ov009_020d1d04(a0);
                    a0->mUnk_25a4 = 2;
                    return -2;
                case 8:
                    func_ov009_020d19b0(a0);
                    a0->mUnk_25a4 = 4;
                    return -2;
                default:
                    v4 = data_020aa0f4.func_0200148c();
                    v5 = v4->mUnk_06;
                    if ((u16) (v5 & 2) != 0) {
                        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe7);
                        func_02016c84((struct Unk02016c84Y *) a0->mUnk_20, 0, 0, 1);
                        func_ov009_020d2094((struct Unkov009_020d2094Z *) a0);
                        a0->mUnk_25a4 = 1;
                        return -2;
                    }
                    if ((u16) (v5 & 0x20) != 0 && func_02016db0((struct Unk02016db0Y *) a0->mUnk_20, 0, 9) != 0) {
                        ((UnkStruct_ov009_020d00c0 *) a0)->func_ov009_020d1d04();
                        a0->mUnk_25a4 = 2;
                        return -2;
                    }
                    if ((u16) (v4->mUnk_06 & 0x10) != 0 &&
                        func_02016db0((struct Unk02016db0Y *) a0->mUnk_20, 0, 8) != 0) {
                        ((UnkStruct_ov009_020d00c0 *) a0)->func_ov009_020d19b0();
                        a0->mUnk_25a4 = 4;
                        return -2;
                    }
                    break;
            }
            break;
        case 1:
            ((s32(*)(...)) func_02016c84)(a0->mUnk_20, 0, 0, 0);
            a0->mUnk_18 = 0;
            ((UnkStruct_ov009_020d00c0 *) a0)->func_ov009_020d219c();
            a0->mUnk_25a4 = 0;
            break;
        case 2:
            ((s32(*)(...)) func_ov009_020d1dbc)(a0);
            a0->mUnk_25a4 = 3;
            break;
        case 3:
            ((s32(*)(...)) func_ov009_020d2054)(a0);
            a0->mUnk_25a4 = 0;
            break;
        case 4:
            ((s32(*)(...)) func_ov009_020d1a44)(a0);
            a0->mUnk_25a4 = 5;
            break;
        case 5:
            ((s32(*)(...)) func_ov009_020d1cc0)(a0);
            a0->mUnk_25a4 = 0;
            break;
    }
    return -2;
}

void UnkStruct_ov009_020d00c0::func_ov009_020d19b0() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    (*(s32 *) ((u8 *) this + 0x2534))++;
    func_02016c84((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 8, 1);
    v1 = func_02017408((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0x10);
    func_0201734c((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0x10, v1,
                  func_020174a8((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0x10) + 1);
    func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 9, 1);
}

struct Unk0200b8f8_11 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_12 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_12 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_12 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_11 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unkov009_020d0450_2 {
    /* 0000 */ s32 mUnk_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 mUnk_20[0x250c];
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
    /* 2538 */ s32 mUnk_2538;
    /* 253c */ s32 mUnk_253c;
    /* 2540 */ u8 mUnk_2540[0x60];
    /* 25a0 */ struct Unkov028_020dd188 *mUnk_25a0;
    /* 25a4 */ s32 mUnk_25a4;
};

extern s32 data_ov009_020d37a0[];
extern s32 data_ov009_020d4238[];
extern u8 data_ov009_020d4934[];

// non-matching: regs, order: 10 words differ (first +0x140)
void func_ov009_020d1a44(struct Unkov009_020d0450_2 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 v8;
    u8 sp14[4];

    v1 = &data_020aa770;
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_20, 0, 8, 0);
    v2 = func_02017408((struct Unk02016c84Y *) a0->mUnk_20, 0, 0x10);
    func_0201734c((struct Unk02016c84Y *) a0->mUnk_20, 0, 0x10, v2,
                  func_020174a8((struct Unk02016c84Y *) a0->mUnk_20, 0, 0x10) - 1);
    if (a0->mUnk_2534 == data_ov009_020d37a0[(a0->mUnk_2530 << 1) + 1]) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 8, 0);
    }
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0xf,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000df, 4), 0x28, 1, 1, 1, 0);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000df, 6), 0x10, 4, 1, 1, 0);
    v3 = a0->mUnk_2530 << 1;
    v4 = data_ov009_020d37a0;
    v5 = v4[v3];
    v6 = 1;
    v8 = a0->mUnk_2534 - v5;
    if ((v4[v3 + 1]) != 0) {
        v6 = (v4[v3 + 1]) - v5 + 1;
    }
    OS_SPrintf((char *) sp14, (const char *) data_ov009_020d4934, v8 + 1);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, (void *) sp14, 6, 4, 1, 0, 0);
    OS_SPrintf((char *) sp14, (const char *) data_ov009_020d4934, v6);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, (void *) sp14, 0x13, 4, 1, 0, 0);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0x12, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x12,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000de, a0->mUnk_2534), 0, 0,
                  0xb, 0, 0);
    func_ov009_020d29cc((UnkStruct_ov009_020d00c0 *) a0, data_ov009_020d4238[a0->mUnk_2534]);
}

void func_ov009_020d1cc0(struct Unkov009_020d1cc0Z *a0) {
    if (a0->mUnk_2534 != data_ov009_020d3990[(a0->mUnk_2530 << 1) + 1]) {
        return;
    }
    func_02016878((struct Unk02016750 *) &a0->mUnk_20, 0, 0x10, 0);
}

void UnkStruct_ov009_020d00c0::func_ov009_020d1d04() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    (*(s32 *) ((u8 *) this + 0x2534))--;
    func_02016c84((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 9, 3);
    v1 = func_02017408((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0xf);
    func_0201734c((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0xf, v1,
                  func_020174a8((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0xf) + 1);
    if (*(s32 *) ((u8 *) data_ov009_020d2df0 + ((*(s32 *) ((u8 *) this + 0x2530) << 1) + 1 << 2)) == 0) {
        return;
    }
    func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 8, 1);
}

extern s32 data_ov009_020d2fe0[];
extern s32 data_ov009_020d3d70[];

// non-matching: regs: 8 words differ (first +0x158): r2 and r3 swapped between the table base and the doubled index
void func_ov009_020d1dbc(struct Unkov009_020d0450_2 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 sp14[4];

    v1 = &data_020aa770;
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_20, 0, 9, 2);
    v2 = func_02017408((struct Unk02016c84Y *) a0->mUnk_20, 0, 0xf);
    func_0201734c((struct Unk02016c84Y *) a0->mUnk_20, 0, 0xf, v2,
                  func_020174a8((struct Unk02016c84Y *) a0->mUnk_20, 0, 0xf) - 1);
    if (a0->mUnk_2534 == data_ov009_020d2fe0[a0->mUnk_2530 << 1]) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 9, 0);
    }
    if (data_ov009_020d2fe0[(a0->mUnk_2530 << 1) + 1] != 0) {
        func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x10,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000df, 5), 0x28, 1, 1, 1,
                      0);
    }
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000df, 6), 0x10, 4, 1, 1, 0);
    v4 = a0->mUnk_2530 << 1;
    v3 = data_ov009_020d2fe0;
    v6 = v3[v4];
    v5 = v3[v4 + 1];
    v7 = 1;
    s32 v8 = a0->mUnk_2534 - v6;
    if (v5 != 0) {
        v7 = v5 - v6 + 1;
    }
    OS_SPrintf((char *) sp14, (const char *) ((u8 *) &data_ov009_020d4934), v8 + 1);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, (void *) sp14, 6, 4, 1, 0, 0);
    OS_SPrintf((char *) sp14, (const char *) ((u8 *) &data_ov009_020d4934), v7);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, (void *) sp14, 0x13, 4, 1, 0, 0);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0x12, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x12,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000de, a0->mUnk_2534), 0, 0,
                  0xb, 0, 0);
    func_ov009_020d29cc((UnkStruct_ov009_020d00c0 *) a0, data_ov009_020d3d70[a0->mUnk_2534]);
}

void func_ov009_020d2054(struct Unkov009_020d2054Z *a0) {
    if (a0->mUnk_2534 != data_ov009_020d31d0[a0->mUnk_2530 << 1]) {
        return;
    }
    func_02016878((struct Unk02016750 *) &a0->mUnk_20, 0, 0xf, 0);
}

struct Unkov009_020d2094Z {
    /* 0000 */ s32 pad_00[8];
    /* 0020 */ u8 mUnk_20[0x2388];
    /* 23a8 */ s32 mUnk_23a8[97];
    /* 252c */ s32 mUnk_252c;
};

void func_ov009_020d2094(struct Unkov009_020d2094Z *a0) {
    s32 v1;

    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 8, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 9, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 1, 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 2, 1);
    if (a0->mUnk_252c > 8) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 3, 1);
    }
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 4, 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 5, 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 6, 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 7, 1);
    for (v1 = 0; v1 < 0x10; v1++) {
        func_ov009_020d0bdc((struct Unkov009_020d0bdcZ *) a0, v1, a0->mUnk_23a8[v1]);
    }
    func_ov009_020d29cc((UnkStruct_ov009_020d00c0 *) a0, 0x13b3);
}
