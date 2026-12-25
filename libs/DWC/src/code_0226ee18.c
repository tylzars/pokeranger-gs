#include "types.h"
#include "code_02079d64.h"

struct Unk022b0178 {
    /* 00 */ char *mUnk_00;
    /* 04 */ char *mUnk_04;
    /* 08 */ char *mUnk_08;
    /* 0c */ char *mUnk_0c;
};

extern const u8 data_ov004_022acbf4[];
extern const u8 data_ov004_022acc04[];
extern struct Unk022b0178 data_ov004_022b0178;

const u8 data_ov004_022acbf4[16] = {5, 1, 0xc, 4, 2, 3, 0xa, 0, 0xb, 7, 9, 8, 6, 0, 0, 0};
const u8 data_ov004_022acc04[16] = {0xa, 0xd, 0xe, 8, 9, 3, 6, 0, 0xc, 5, 2, 7, 0xb, 1, 0xf, 4};

void func_ov004_0226ee18(const u8 *a0, u8 *a1) {
    u8 v1[13];
    u8 *v2;
    const u8 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    for (v4 = 0; v4 < 13; v4++) {
        a1[v4] = a0[v4] ^ a0[v4 % 7 + 13];
    }
    for (v5 = 0; v5 < 7; v5++) {
        a1[v5 + 3] ^= a0[v5 + 13];
    }
    for (v6 = 0; v6 < 13; v6++) {
        a1[v6] ^= data_ov004_022b0178.mUnk_04[v6];
    }
    MI_CpuCopy8(a1, v1, 13);
    v7 = 0;
    v2 = v1;
    v3 = data_ov004_022acbf4;
    for (; v7 < 13; v7++) {
        a1[*v3] = *v2;
        v2++;
        v3++;
    }
    for (v8 = 0; v8 < 13; v8++) {
        a1[v8] ^= data_ov004_022b0178.mUnk_0c[v8];
    }
    for (v9 = 0; v9 < 13; v9++) {
        u8 v11 = a1[v9];
        a1[v9] = (data_ov004_022acc04[(v11 >> 4) & 15] << 4) | data_ov004_022acc04[v11 & 15];
    }
    for (v10 = 0; v10 < 3; v10++) {
        a1[v10] ^= a1[v10 + 6];
        a1[v10 + 3] ^= a1[v10 + 9];
        a1[v10 + 6] ^= a1[v10 + 3];
        a1[v10 + 9] ^= a1[v10];
        a1[12] ^= a1[v10];
    }
}
