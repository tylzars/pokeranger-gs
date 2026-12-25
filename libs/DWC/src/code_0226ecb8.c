#include "types.h"
#include "code_0226f034.h"

s32 func_ov004_0226ee18();

void func_ov004_0226ecb8(s32 a0, s32 a1) {
    func_ov004_0226ee18(a0 + 0xc, a1);
}

struct Unkov004_022b0178_2 {
    /* 00 */ s8 *mUnk_00;
    /* 04 */ s8 *mUnk_04;
    /* 08 */ s8 *mUnk_08;
    /* 0c */ s8 *mUnk_0c;
};

struct Unkov004_022acbdb {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov004_0226ecc8Z {
    /* 00 */ u8 mUnk_00[1];
    /* 01 */ u8 mUnk_01;
};

extern struct Unkov004_022acbdb data_ov004_022acbdb;
extern struct Unkov004_022b0178_2 data_ov004_022b0178;

// non-matching: size: 4 bytes smaller (0x100 vs 0x104); 19 words differ (first +0x4)
void func_ov004_0226ecc8(s32 a0, u8 *a1) {
    struct Unkov004_022acbdb *v1;
    struct Unkov004_0226ecc8Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov004_0226ecc8Z *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unkov004_0226ecc8Z sp0;

    v1 = &data_ov004_022acbdb;
    v2 = &sp0;
    for (v3 = 0xc; v3 != 0; v3--) {
        v4 = v1->mUnk_00;
        v5 = v1->mUnk_01;
        v1++;
        v2->mUnk_00[0] = v4;
        v2->mUnk_01 = v5;
        v2++;
    }
    func_ov004_0226f034(a0, a1, 0x20, 0x18);
    for (v6 = 0; v6 < 0x18; v6++) {
        a1[v6] = a1[v6] ^ data_ov004_022b0178.mUnk_08[v6];
    }
    v7 = 0;
    v8 = &sp0;
    do {
        v9 = v7 & 0xff;
        v10 = v9;
        v11 = a1[v7];
        if (v8->mUnk_00[v9] != 0xff) {
            do {
                v12 = (u8 *) v8 + v10;
                v10 = v8->mUnk_00[v10];
                v13 = v8->mUnk_00[v9];
                v9 = v10;
                v14 = a1[v10];
                a1[v13] = v11;
                *v12 = 0xff;
                v11 = v14;
            } while (v8->mUnk_00[v10] != 0xff);
        }
        v7++;
    } while (v7 < 0x18);
    for (v15 = 0; v15 < 0x18; v15++) {
        a1[v15] = a1[v15] ^ data_ov004_022b0178.mUnk_00[v15];
    }
}
