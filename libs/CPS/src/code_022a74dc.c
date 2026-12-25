#include "types.h"
#include "code_022a6ef0.h"
#include "code_02079d64.h"
#include "code_022a679c.h"
#include "https_protocol.h"
#include "code_022a9f14.h"
#include "code_022a5324.h"
#include "code_022a9900.h"

struct Unkov004_022f2d06_4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_4 *mUnk_08;
};

struct Unkov004_022a74dc {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov004_022a6c80 *mUnk_0c;
};

struct Unkov004_022a8f38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a90fc {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

struct Unkov004_022a866c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6c80 {
    /* 000 */ u8 pad_00[0x32];
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 pad_34[0x88];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ u8 pad_c0[0x8];
    /* 0c8 */ struct Unkov004_022a90fc mUnk_c8;
    /* 0cb */ u8 pad_cb[0x101];
    /* 1cc */ u8 mUnk_1cc[0x8];
    /* 1d4 */ u8 mUnk_1d4;
    /* 1d5 */ u8 pad_1d5[0x117];
    /* 2ec */ u8 mUnk_2ec[0x5c];
    /* 348 */ struct Unkov004_022a8f38 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c mUnk_3fc;
    /* 418 */ u8 pad_418[0x3d];
    /* 455 */ u8 mUnk_455;
};

struct Unkov004_022a74dcZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f[0x10];
    /* 1f */ u8 mUnk_1f[0x4];
};

s32 func_ov004_022a3a40();

void func_ov004_022a74dc(struct Unkov004_022a74dc *a0) {
    struct Unkov004_022a6c80 *v1;
    struct Unkov004_022a74dcZ *v2;

    v1 = a0->mUnk_0c;
    v2 = (*(s32(**)()) & data_ov004_022f2c90)(0x83);
    if (!v2) {
        v1->mUnk_455 = 9;
        return;
    }
    v2->mUnk_00 = 0x14;
    v2->mUnk_01 = 3;
    v2->mUnk_02 = 0;
    v2->mUnk_03 = 0;
    v2->mUnk_04 = 1;
    v2->mUnk_05 = 1;
    ((s32(*)()) MI_CpuFill8)(v1->mUnk_1cc, 0, 8);
    v2->mUnk_06 = 0x16;
    v2->mUnk_07 = 3;
    v2->mUnk_08 = 0;
    v2->mUnk_09 = 0;
    v2->mUnk_0a = 0x28;
    v2->mUnk_0b = 0x14;
    v2->mUnk_0c = 0;
    v2->mUnk_0d = 0;
    v2->mUnk_0e = 0x24;
    ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(v1->mUnk_3a4, &v1->mUnk_3fc, 0x58);
    ((s32(*)()) func_ov004_022a679c)(v1, v2->mUnk_0f, 0);
    ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(&v1->mUnk_3fc, v1->mUnk_3a4, 0x58);
    ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(v1->mUnk_2ec, &v1->mUnk_348, 0x5c);
    ((s32(*)()) func_ov004_022a6878)(v1, v2->mUnk_1f, 0);
    ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(&v1->mUnk_348, v1->mUnk_2ec, 0x5c);
    ((s32(*)()) func_ov004_022a6ef0)(v1, &v2->mUnk_0b, 0x28);
    func_ov004_022a3a40(v2, ((s32(*)()) func_ov004_022a6c80)(v1, &v2->mUnk_06) + 6, 0, 0, a0);
    (*(s32(**)()) & data_ov004_022f2cbc)(v2);
}

struct Unkov004_022a50e8 {
    /* 000 */ u8 pad_00[0x30];
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 pad_31[0x3];
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 pad_39[0x3b];
    /* 074 */ u8 mUnk_74[0x3e1];
    /* 455 */ u8 mUnk_455;
};

struct Unkov004_022a7634 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov004_022a50e8 *mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov004_022b306c {
    /* 00 */ u16 mUnk_00[2];
    /* 04 */ u32 mUnk_04;
};

struct Unkov004_022a7634Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov004_022a7634Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ struct Unkov004_022a7634Z mUnk_02;
};

struct Unkov004_022a7634X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b[0x20];
    /* 2b */ u8 mUnk_2b;
    /* 2c */ struct Unkov004_022a7634Y mUnk_2c;
    /* 32 */ u8 pad_32[0x1a];
    /* 4c */ struct Unkov004_022a7634Y mUnk_4c;
};

extern struct Unkov004_022b306c data_ov004_022b306c;
s32 func_ov004_022a50e8();

// non-matching: size: 4 bytes larger (0x198 vs 0x194); 35 words differ (first +0x90)
void func_ov004_022a7634(struct Unkov004_022a7634 *a0) {
    struct Unkov004_022a50e8 *v1;
    struct Unkov004_022a7634X *v2;
    u32 v3;
    struct Unkov004_022a7634Y *v4;
    u32 v5;
    struct Unkov004_022b306c *v6;
    struct Unkov004_022a7634Z *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_0c;
    v2 = (*(s32(**)()) & data_ov004_022f2c90)(0x98);
    if (!v2) {
        v1->mUnk_455 = 9;
        return;
    }
    v2->mUnk_09 = 3;
    v2->mUnk_0a = 0;
    v3 = ((s32(*)()) GetRtcSecondsPlusFixedOffset)();
    v1->mUnk_34 = v3 >> 0x18;
    v1->mUnk_35 = v3 >> 0x10;
    v1->mUnk_36 = v3 >> 8;
    v1->mUnk_37 = v3;
    ((s32(*)()) func_ov004_022a733c)(&v1->mUnk_38, 0x1c);
    ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(&v1->mUnk_34, v2->mUnk_0b, 0x20);
    func_ov004_022a50e8(v1, a0->mUnk_1c, a0->mUnk_18);
    if (v1->mUnk_30 == 0) {
        v2->mUnk_2b = 0;
        v4 = &v2->mUnk_2c;
    } else {
        v2->mUnk_2b = 0x20;
        ((struct Unkov004_022f2d06_4 * (*) ()) MI_CpuCopy8)(v1->mUnk_74, &v2->mUnk_2c, 0x20);
        v4 = &v2->mUnk_4c;
    }
    v5 = 0;
    v4->mUnk_00 = v5;
    v4->mUnk_01 = 4;
    v6 = &data_ov004_022b306c;
    v7 = &v4->mUnk_02;
    do {
        v8 = v5 << 1;
        v5++;
        v7->mUnk_00 = *(u16 *) ((u8 *) v6 + v8) >> 8;
        v7->mUnk_01 = *(u16 *) ((u8 *) v6 + v8);
        v7++;
    } while (v5 < 2);
    v7->mUnk_00 = 1;
    v9 = v7 + 1 - (s32) v2 - 5;
    v7->mUnk_01 = 0;
    v10 = v9 - 4;
    v2->mUnk_00 = 0x16;
    v2->mUnk_01 = 3;
    v2->mUnk_02 = 0;
    v2->mUnk_03 = v9 >> 8;
    v2->mUnk_04 = v9;
    v2->mUnk_05 = 1;
    v2->mUnk_06 = v10 >> 0x10;
    v2->mUnk_07 = v10 >> 8;
    v2->mUnk_08 = v10;
    ((s32(*)()) func_ov004_022a3a40)(v2, v9 + 5, 0, 0, a0);
    ((s32(*)()) func_ov004_022a6ef0)(v1, &v2->mUnk_05, v9);
    (*(s32(**)()) & data_ov004_022f2cbc)(v2);
}

extern u8 data_ov004_022b00c8[];

// non-matching: size: 12 bytes smaller (0x2b4 vs 0x2c0); 92 words differ (first +0x4)
void func_ov004_022a77c8(s32 a0) {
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    v1 = *(s32 *) ((u8 *) a0 + 0xc);
    if (*(u8 *) ((u8 *) v1 + 0x5ac) != 0) {
        func_ov004_022a3a40(data_ov004_022b00c8, 7, 0, 0, a0);
    }
    *(u8 *) ((u8 *) v1) = 3;
    *(u8 *) ((u8 *) v1 + 1) = 0;
    func_ov004_022a733c(v1 + 2, 0x2e);
    v2 = *(s32 *) ((u8 *) v1 + 0x594);
    v3 = (v2 << 1) + ((u32) (v2 << 1) >> 0x1f);
    v4 = v3 >> 1;
    v5 = (*(s32(**)())((u8 *) &data_ov004_022f2c90))(v2, v3);
    if (v5 == 0) {
        *(u8 *) ((u8 *) v1 + 0x455) = 9;
        return;
    }
    *(u8 *) ((u8 *) v5) = 0;
    *(u8 *) ((u8 *) v5 + 1) = 2;
    func_ov004_022a733c(v5 + 2, v2 - 0x33);
    *(u8 *) ((u8 *) v5 + v2 - 0x31) = 0;
    MI_CpuCopy8(v1, v5 + v2 - 0x30, 0x30);
    v6 = (*(s32(**)())((u8 *) &data_ov004_022f2c90))(v4 << 3);
    if (v6 == 0) {
        (*(s32(**)())((u8 *) &data_ov004_022f2cbc))(v5);
        *(u8 *) ((u8 *) v1 + 0x455) = 9;
        return;
    }
    v7 = v6 + (v4 << 1);
    v8 = v6 + (v4 << 1) + (v4 << 1) + (v4 << 1);
    CPSi_big_from_char(v6 + (v4 << 1), v5, v2, v4);
    CPSi_big_from_char(v6 + (v4 << 1) + (v4 << 1), v1 + 0x598, *(s32 *) ((u8 *) v1 + 0x5a0), v4);
    CPSi_big_from_char(v8, v1 + 0x494, v2, v4);
    v9 = func_ov004_022a5334();
    CPSi_big_power(v6, v7, v6 + (v4 << 1) + (v4 << 1), v4, v8);
    func_ov004_022a5380(v9);
    v10 = (*(s32(**)())((u8 *) &data_ov004_022f2c90))(v2 + 0x49);
    if (v10 == 0) {
        (*(s32(**)())((u8 *) &data_ov004_022f2cbc))(v5);
        (*(s32(**)())((u8 *) &data_ov004_022f2cbc))(v6);
        *(u8 *) ((u8 *) v1 + 0x455) = 9;
        return;
    }
    *(u8 *) ((u8 *) v10) = 0x16;
    v11 = v2 + 4;
    *(u8 *) ((u8 *) v10 + 1) = 3;
    *(u8 *) ((u8 *) v10 + 2) = 0;
    *(u8 *) ((u8 *) v10 + 3) = v11 >> 8;
    *(u8 *) ((u8 *) v10 + 4) = v11;
    *(u8 *) ((u8 *) v10 + 5) = 0x10;
    *(u8 *) ((u8 *) v10 + 6) = v2 >> 0x10;
    *(u8 *) ((u8 *) v10 + 7) = v2 >> 8;
    *(u8 *) ((u8 *) v10 + 8) = v2;
    v12 = v10 + 9;
    if ((v2 & 1) != 0) {
        v12 = v10 + 0xa;
        *(u8 *) ((u8 *) v10 + 9) = *(u16 *) ((u8 *) v6 + (v2 / 2 << 1));
    }
    v13 = v2 / 2 - 1;
    while (v13 >= 0) {
        v14 = v13 << 1;
        v13--;
        *(u8 *) ((u8 *) v12) = *(u16 *) ((u8 *) v6 + v14) >> 8;
        *(u8 *) ((u8 *) v12 + 1) = *(u16 *) ((u8 *) v6 + v14);
        v12 += 2;
    }
    func_ov004_022a3a40(v10, v2 + 9, 0, 0, a0);
    func_ov004_022a6ef0(v1, v10 + 5, v2 + 4);
    (*(s32(**)())((u8 *) &data_ov004_022f2cbc))(v10);
    (*(s32(**)())((u8 *) &data_ov004_022f2cbc))(v6);
    (*(s32(**)())((u8 *) &data_ov004_022f2cbc))(v5);
}
