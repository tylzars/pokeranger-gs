#include "types.h"
#include "code_02079d64.h"

struct Unkov004_022f2d06_14 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_14 *mUnk_08;
};

struct Unkov004_0226ee18 {
    /* 00 */ u8 mUnk_00[13];
    /* 0d */ u8 mUnk_0d[1];
};

struct Unkov004_0226ee18B {
    /* 00 */ u8 mUnk_00[12];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov004_022b0178 {
    /* 00 */ s8 *mUnk_00;
    /* 04 */ s8 *mUnk_04;
    /* 08 */ s8 *mUnk_08;
    /* 0c */ s8 *mUnk_0c;
};

struct Unkov004_0226ee18Z {
    /* 00 */ u8 pad_00[0x3];
    /* 03 */ u8 mUnk_03;
};

struct Unkov004_0226ee18Y {
    /* 00 */ u8 pad_00[0x3];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x2];
    /* 09 */ u8 mUnk_09;
};

extern u8 data_ov004_022acbf4;
extern u8 data_ov004_022acc04[];
extern struct Unkov004_022b0178 data_ov004_022b0178;

// non-matching: size, frame: 12 bytes larger (0x1b8 vs 0x1ac); 52 words differ (first +0x0)
void func_ov004_0226ee18(struct Unkov004_0226ee18 *a0, struct Unkov004_0226ee18B *a1) {
    s32 v1;
    s32 v2;
    struct Unkov004_0226ee18Z *v3;
    s32 v4;
    s32 v5;
    u8 *v6;
    u8 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov004_0226ee18Y *v15;
    s32 v16;
    s32 v17;
    u8 sp0;

    for (v1 = 0; v1 < 0xd; v1++) {
        a1->mUnk_00[v1] = a0->mUnk_00[v1] ^ a0->mUnk_0d[v1 % 7];
    }
    v2 = 0;
    do {
        v3 = (struct Unkov004_0226ee18Z *) ((u8 *) a1 + v2);
        v4 = a0->mUnk_0d[v2];
        v2++;
        v3->mUnk_03 = v3->mUnk_03 ^ v4;
    } while (v2 < 7);
    for (v5 = 0; v5 < 0xd; v5++) {
        a1->mUnk_00[v5] = a1->mUnk_00[v5] ^ data_ov004_022b0178.mUnk_04[v5];
    }
    MI_CpuCopy8(a1, &sp0, 0xd);
    v6 = &data_ov004_022acbf4;
    v7 = &sp0;
    v8 = 0;
    do {
        v9 = *v7;
        v7++;
        v10 = *v6;
        v6++;
        v8++;
        a1->mUnk_00[v10] = v9;
    } while (v8 < 0xd);
    for (v11 = 0; v11 < 0xd; v11++) {
        a1->mUnk_00[v11] = a1->mUnk_00[v11] ^ data_ov004_022b0178.mUnk_0c[v11];
    }
    for (v12 = 0; v12 < 0xd; v12++) {
        v13 = a1->mUnk_00[v12];
        a1->mUnk_00[v12] = data_ov004_022acc04[v13 & 0xf] | (data_ov004_022acc04[(v13 >> 4) & 0xf] << 4);
    }
    v14 = 0;
    do {
        v15 = (struct Unkov004_0226ee18Y *) ((u8 *) a1 + v14);
        a1->mUnk_00[v14] = a1->mUnk_00[v14] ^ v15->mUnk_06;
        v16 = v15->mUnk_03 ^ v15->mUnk_09;
        v15->mUnk_03 = v16;
        v15->mUnk_06 = v15->mUnk_06 ^ (v16 & 0xff);
        v15->mUnk_09 = v15->mUnk_09 ^ a1->mUnk_00[v14];
        v17 = a1->mUnk_00[v14];
        v14++;
        a1->mUnk_0c = a1->mUnk_0c ^ v17;
    } while (v14 < 3);
}
