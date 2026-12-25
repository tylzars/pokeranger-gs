#include "ov026/code_020d3e60.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "main/code_020620e8.h"
#include "main/code_02022580.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d6390.h"
#include "ov026/code_020d4b14.h"
#include "ov026/code_020d00c0_ov026.h"
#include "unk_virtuals.h"
#include "code_02079d64.h"

struct Unkov026_020d3e60Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov026_020d3e60Y {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[1];
};

struct Unkov026_020d3e60X {
    /* 00 */ struct Unkov026_020d3e60Y mUnk_00[1];
};

struct Unkov026_020d3e60W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[7];
};

struct Unkov026_020d3e60V {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov026_020d3e60W mUnk_0c[1];
};

struct Unkov026_020d3e60U {
    /* 00 */ struct Unkov026_020d3e60Z *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ struct Unkov026_020d3e60X *mUnk_08;
    /* 0c */ struct Unkov026_020d3e60V *mUnk_0c;
};

struct Unkov026_020d3e60T {
    /* 0000 */ s32 pad_00[2333];
    /* 2474 */ struct Unkov026_020d3e60U *mUnk_2474;
    /* 2478 */ s32 mUnk_2478;
    /* 247c */ s32 mUnk_247c;
    /* 2480 */ s32 mUnk_2480;
};

void func_ov026_020d3e60(struct Unkov026_020d3e60T *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unkov026_020d3e60U *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov026_020d3e60Y *v7;
    struct Unkov026_020d3e60U *v8;
    struct Unkov026_020d3e60U *v9;
    struct Unkov026_020d3e60Y *v10;
    struct Unkov026_020d3e60U *v11;
    s32 v12;
    struct Unkov026_020d3e60U *v13;
    s32 v14;
    struct Unkov026_020d3e60U *v15;

    v1 = a0->mUnk_2474;
    v2 = ((UnkVirtuals *) v1)->func_v6(0x1000115, a3);
    s32 v3 = a0->mUnk_2480;
    v4 = v2 / 8 + 2;
    v5 = a0->mUnk_247c;
    v6 = v3 + 1;
    func_02006de4(a0->mUnk_2474, v3, 1, a0->mUnk_2478, v4, 3, a1, a2, v5, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_2478 = a0->mUnk_2478 + (a0->mUnk_2474->mUnk_0c->mUnk_0c[v3].mUnk_00 << 3);
    v7 = &a0->mUnk_2474->mUnk_08->mUnk_00[v3];
    a0->mUnk_247c = v7->mUnk_30 * v7->mUnk_34 + a0->mUnk_247c;
    a0->mUnk_2480 = a0->mUnk_2480 + 1;
    v8 = a0->mUnk_2474;
    ((UnkVirtuals *) v8)->func_v7(v3, 0);
    v9 = a0->mUnk_2474;
    ((UnkVirtuals *) v9)->func_v3(v3, v2 / 2 + 5, 3, a4, a3, 1);
    if (a5 == 0) {
        return;
    }
    func_02006de4(a0->mUnk_2474, v6, 1, a0->mUnk_2478, v4, 3, a1, a2, a0->mUnk_247c, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_2478 = a0->mUnk_2478 + (a0->mUnk_2474->mUnk_0c->mUnk_0c[v6].mUnk_00 << 3);
    v10 = &a0->mUnk_2474->mUnk_08->mUnk_00[v6];
    a0->mUnk_247c = v10->mUnk_30 * v10->mUnk_34 + a0->mUnk_247c;
    a0->mUnk_2480 = a0->mUnk_2480 + 1;
    v11 = a0->mUnk_2474;
    ((UnkVirtuals *) v11)->func_v7(v6, 0);
    v12 = v2 + 8;
    v13 = a0->mUnk_2474;
    ((UnkVirtuals *) v13)->func_v8(v6, 2, 0, 0, v12, 0x14);
    v14 = v2 + 4;
    v15 = a0->mUnk_2474;
    ((UnkVirtuals *) v15)->func_v8(v6, 1, 2, 2, v14, 0x10);
}

UnkStruct_020d40f0::UnkStruct_020d40f0() : UnkStruct_ov026_020d00c0(0) {
    func_0201b440(&mUnk_23c8);
    mUnk_23dc = 0;
    mUnk_23e0 = 0;
    mUnk_23e4 = 0;
    mUnk_23e8 = 0;
    mUnk_23ec = 0;
    mUnk_23f0 = -1;
    mUnk_23f4 = 6;
    mUnk_23f8 = 0;
    mUnk_23fc = 0;
    mUnk_2400 = 6;
    mUnk_25e4 = 0x1f;
    mUnk_25e8 = 0;
    mUnk_25ec = 0;
    mUnk_25f0 = 0;
    func_ov026_020d667c((struct Unkov026_020d667c *) &mUnk_25f4);
    mUnk_262c = 0;
    mUnk_2630 = 0;
    mUnk_2634 = 1;
    mUnk_2638 = 0;
}

struct Unkov026_020d66d0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x2c];
    /* 30 */ struct Unkov026_020d66d0D **mUnk_30;
    /* 34 */ struct Unkov026_020d66d0E **mUnk_34;
};

struct Unkov026_020d66d0 *func_ov026_020d66d0(...);
s32 func_ov026_020d0120(...);

s32 func_ov026_020d4194(s32 a0) {
    func_ov026_020d66d0(a0 + 0x25f4);
    func_0201b46c(a0 + 0x23c8);
    func_ov026_020d0120(a0);
    return a0;
}

struct Unk02009064_29 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_29 *mUnk_28;
    /* 2c */ struct Unk02009064_29 *mUnk_2c;
};

s32 func_ov026_020d41c4(s32 a0) {
    ((struct Unkov026_020d66d0 * (*) (...)) func_ov026_020d66d0)(a0 + 0x25f4);
    func_0201b46c(a0 + 0x23c8);
    ((s32(*)(...)) func_ov026_020d0120)(a0);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_020d40f0::func_v21() {
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1700;
}

struct Unkov026_020d4214Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[17];
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 pad_23e8[131];
    /* 25f4 */ u8 mUnk_25f4[0x3c];
    /* 2630 */ s32 mUnk_2630;
};

s32 func_ov026_020da420(...);
s32 func_020624e4(...);
s32 func_ov026_020d4430(...);
s32 func_ov026_020d5314(...);

// non-matching: regs: 2 words differ (first +0x154)
void func_ov026_020d4214(struct Unkov026_020d4214Z *a0) {
    s32 v1;
    s32 v2;

    ((s32(*)(...)) func_ov026_020da410)(((u8 *) &data_ov026_020e6d70));
    func_ov026_020da420(((u8 *) &data_ov026_020e6d70), 0x100011a);
    func_020624e4(a0, 0xe5);
    func_020624e4(a0, 0x1fb);
    ((s32(*)(...)) func_02062474)(a0, 0x31, 0x30);
    v1 = ((s32(*)(...)) func_0202272c)(((u8 *) &data_ov026_020e6d70));
    a0->mUnk_23e4 = v1;
    v2 = v1 * 0x4;
    a0->mUnk_23e0 = ((s32(*)(...)) func_020010ec)(v2, 4);
    ((s32(*)(...)) MIi_CpuClearFast)(0, a0->mUnk_23e0, v2);
    ((s32(*)(...)) func_0200910c)(a0->mUnk_2398, 0x10000fe);
    ((s32(*)(...)) func_0200910c)(a0->mUnk_2398, 0x100010c);
    ((s32(*)(...)) func_0200910c)(a0->mUnk_2398, 0x1000106);
    ((s32(*)(...)) func_0200910c)(a0->mUnk_2398, 0x1000108);
    ((s32(*)(...)) func_02018354)(a0->mUnk_10, 0, 0x1385, 0x3000, 0x4000, 0, 1, 0);
    ((s32(*)(...)) func_ov026_020d4640)(a0);
    func_ov026_020d4430(a0);
    ((s32(*)(...)) func_ov026_020d67a0)(a0->mUnk_25f4, a0->mUnk_10, 0);
    ((s32(*)(...)) func_02017b80)(a0->mUnk_10, 7, a0->mUnk_23e4, 0x100, 0x10, 0x28, 0xd0, 0x70, 2, 4, 3, 1, 2);
    ((s32(*)(...)) func_02017c30)(a0->mUnk_10, 2, 1, 0, 5, 4, 3);
    ((s32(*)(...)) func_02016dfc)(a0->mUnk_10, 0, 0xd, 3);
    ((s32(*)(...)) func_02016dfc)(a0->mUnk_10, 0, 0xe, 3);
    ((s32(*)(...)) func_02016dfc)(a0->mUnk_10, 0, 0xf, 3);
    ((s32(*)(...)) func_ov026_020d60a4)(a0, 0);
    func_ov026_020d5314(a0);
    a0->mUnk_2630 = 1;
}

struct Unkov026_020d4430Z {
    /* 00 */ s32 pad_00[4];
};

struct Unkov026_020d4430Y {
    /* 0000 */ struct Unkov026_020d4430Z mUnk_00[576];
    /* 2400 */ s32 pad_2400[1];
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ s32 mUnk_2420;
};

void func_ov026_020d4430(struct Unkov026_020d4430Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov026_020d4430Z *v3;
    s32 v4;
    s32 v5;

    a0->mUnk_2404 = 8;
    a0->mUnk_2408 = 0xa0;
    a0->mUnk_240c = 0x60;
    a0->mUnk_2410 = 0x18;
    a0->mUnk_2414 = 0x98;
    a0->mUnk_2418 = 0xa0;
    a0->mUnk_241c = 0x60;
    a0->mUnk_2420 = 0x18;
    v1 = 0;
    do {
        v2 = v1 % 5 * 0x20;
        v3 = &a0->mUnk_00[v1];
        *(s32 *)((u8 *)v3 + 0x2424) = v2 + 0x2c;
        v4 = v1 / 5 * 0x20;
        v1++;
        *(s32 *)((u8 *)v3 + 0x2428) = v4 + 0x44;
        *(s32 *)((u8 *)v3 + 0x242c) = 0x18;
        *(s32 *)((u8 *)v3 + 0x2430) = 0x18;
    } while (v1 <= 8);
    v5 = 0;
    do {
        *(s32 *)((u8 *)(&a0->mUnk_00[v5]) + 0x24c4) = (v5 % 6 * 0x20) + 0x1c;
        *(s32 *)((u8 *)(&a0->mUnk_00[v5]) + 0x24c8) = (v5 / 6 * 0x18) + 0x3c;
        *(s32 *)((u8 *)(&a0->mUnk_00[v5]) + 0x24cc) = 0x18;
        *(s32 *)((u8 *)(&a0->mUnk_00[v5]) + 0x24d0) = 0x14;
        v5++;
    } while (v5 <= 0x11);
}

struct Unkov026_020d453cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d453cY {
    /* 0000 */ s32 pad_00[2304];
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ struct Unkov026_020d453cZ mUnk_2404[30];
    /* 25e4 */ s32 pad_25e4[3];
    /* 25f0 */ s32 mUnk_25f0;
};

struct Unkov026_020d453cX {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov026_020d453cX *func_02001d9c(...);

// non-matching: order: 2 words differ (first +0x50)
s32 func_ov026_020d453c(struct Unkov026_020d453cY *a0) {
    s32 v1;
    s32 v3;
    struct Unkov026_020d453cX *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;

    v1 = a0->mUnk_2400;
    s32 v2 = 0x1f;
    v3 = 0x1f;
    switch (v1) {
        case 0:
            if (a0->mUnk_25f0 != 0) {
                v2 = 0;
                v3 = 1;
            }
            break;
        case 3:
            v2 = 0xc;
            v3 = v2 + 0x11;
            break;
        case 2:
            v2 = 0xc;
            v3 = v2 + 7;
            break;
        case 1:
            v2 = 2;
            v3 = 0xa;
            break;
        case 4:
            break;
    }
    v4 = func_02001d9c(((u8 *) &data_020aa19c));
    if (v4->mUnk_0c != 0) {
        v5 = v4->mUnk_04;
        v6 = v4->mUnk_06;
        while (v2 <= v3) {
            v7 = a0->mUnk_2404[v2].mUnk_00;
            v9 = v5 >= v7 && v5 < v7 + a0->mUnk_2404[v2].mUnk_08 && v6 >= a0->mUnk_2404[v2].mUnk_04 &&
                 v6 < a0->mUnk_2404[v2].mUnk_04 + a0->mUnk_2404[v2].mUnk_0c;
            if (v9 != 0) {
                return v2;
            }
            v2++;
        }
    }
    return 0x1f;
}

void func_ov026_020d4640(UnkStruct_020d40f0 *a0) {
    s32 v1;

    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 5, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 6, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0xc, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x10, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x11, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x12, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x13, 4, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x14, 5, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x15, 6, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x16, 7, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x17, 8, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x18, 9, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x19, 0xa, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x1a, 0xb, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x1b, 0xc, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x1c, 0xd, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x1d, 0xe, 0x1000115, -1, -1);
    v1 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xc);
    func_0201734c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xc, v1,
                  func_020174a8((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xc) + 3);
}

struct Unkov026_020d6a10_2 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unkov026_020d6a10E **mUnk_24[3];
    /* 30 */ struct Unkov026_020d6a10F **mUnk_30;
    /* 34 */ struct Unkov026_020d6a10G **mUnk_34;
};

struct Unkov026_020d4908 {
    /* 0000 */ u8 pad_00[0x23e0];
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ u8 pad_23e4[0x210];
    /* 25f4 */ struct Unkov026_020d6a10_2 mUnk_25f4;
};

void func_ov026_020d4908(struct Unkov026_020d4908 *a0) {
    s32 v1;

    func_ov026_020d6a10((struct Unkov026_020d6a10 *) &a0->mUnk_25f4);
    v1 = a0->mUnk_23e0;
    if (v1 != 0) {
        func_020011b4((void *) v1);
        a0->mUnk_23e0 = 0;
    }
    func_ov026_020da414(((u8 *) &data_ov026_020e6d70));
}

struct Unkov026_020d494cZ {
    /* 0000 */ s32 pad_00[2295];
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 *mUnk_23e0;
    /* 23e4 */ s32 pad_23e4[132];
    /* 25f4 */ u8 mUnk_25f4[0x3c];
    /* 2630 */ s32 mUnk_2630;
    /* 2634 */ s32 mUnk_2634;
    /* 2638 */ s32 mUnk_2638;
};

s32 func_02062210(...);

s32 func_ov026_020d494c(struct Unkov026_020d494cZ *a0) {
    s32 v1;

    if (a0->mUnk_2634 != 0) {
        ((Unkov026_020d67a0 *) a0->mUnk_25f4)->func_ov026_020d70c8(a0->mUnk_2638, a0->mUnk_23e0[a0->mUnk_23dc]);
        a0->mUnk_2634 = 0;
    }
    v1 = func_02062210(a0);
    if (a0->mUnk_2630 != 0) {
        a0->mUnk_2630 = 0;
    } else {
        func_ov026_020d5658((UnkStruct_020d40f0 *) a0);
    }
    return v1;
}

struct Unkov026_020d49c0Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x23cc];
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 pad_23e0[3];
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 pad_23f0[4];
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 pad_2404[121];
    /* 25e8 */ s32 mUnk_25e8;
    /* 25ec */ s32 pad_25ec[16];
    /* 262c */ s32 mUnk_262c;
};

s32 func_ov026_020d5b9c(...);
s32 func_ov026_020d4f2c(...);
s32 func_ov026_020d50d8(...);

void func_ov026_020d49c0(struct Unkov026_020d49c0Z *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_2400 == 4) {
        v1 = a0->mUnk_25e8 - 1;
        a0->mUnk_25e8 = v1;
        if (v1 != 0) {
            return;
        }
        func_ov026_020d5b9c(a0, 0);
        return;
    }
    if (a0->mUnk_23dc != func_02017cc0((struct Unk02017cc0 *) a0->mUnk_10)) {
        v2 = func_02017cc0((struct Unk02017cc0 *) a0->mUnk_10);
        a0->mUnk_23dc = v2;
        if (v2 < 0) {
            a0->mUnk_23dc = 0;
        }
        func_ov026_020d5964((UnkStruct_020d40f0 *) a0);
    }
    if (a0->mUnk_262c != 0) {
        if (a0->mUnk_23ec != 0) {
            if (func_ov026_020d6128((UnkStruct_020d40f0 *) a0) == 0) {
                func_ov026_020d60a4((UnkStruct_020d40f0 *) a0, 0);
            }
            func_ov026_020d63c0((UnkStruct_020d40f0 *) a0);
            func_ov026_020d62d8((UnkStruct_020d40f0 *) a0);
            func_02016878((struct Unk02016750 *) a0->mUnk_10, 0, 0x13, 0);
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1700;
        } else {
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1a00;
        }
        a0->mUnk_262c = 0;
    }
    if (func_ov026_020d023c((s32) a0) != 0) {
        return;
    }
    if (func_ov026_020d4b14((UnkStruct_020d40f0 *) a0) != 0) {
        return;
    }
    func_ov026_020d4f2c(a0, func_0201692c((struct Unk020169a8Z *) a0->mUnk_10, 1));
    func_ov026_020d50d8(a0, ((s32(*)(...)) func_ov026_020d453c)(a0));
}
