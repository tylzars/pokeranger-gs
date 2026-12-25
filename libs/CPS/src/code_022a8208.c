#include "code_022a8208.h"

extern u32 data_ov004_022b3154[64];
void func_ov004_022a81f0(void *a0, const void *a1, u32 a2);
extern u8 data_ov004_022b30d4[64];

void func_ov004_022a8208(CPSMd5Ctx *a0, const u8 *a1) {
    u32 b[16];
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    s32 i;

    v1 = a0->mStateA;
    v2 = a0->mStateB;
    v3 = a0->mStateC;
    v4 = a0->mStateD;
    func_ov004_022a81f0(b, a1, 0x40);
    v5 = 0;
    for (i = 0; i < 4; i++) {
        v1 += (v4 ^ (v2 & (v3 ^ v4))) + b[data_ov004_022b30d4[v5]] + data_ov004_022b3154[v5];
        v1 = v2 + ((v1 << 7) | (v1 >> 25));
        v4 += (v3 ^ (v1 & (v2 ^ v3))) + b[data_ov004_022b30d4[v5 + 1]] + data_ov004_022b3154[v5 + 1];
        v4 = v1 + ((v4 << 12) | (v4 >> 20));
        v3 += (v2 ^ (v4 & (v1 ^ v2))) + b[data_ov004_022b30d4[v5 + 2]] + data_ov004_022b3154[v5 + 2];
        v3 = v4 + ((v3 << 17) | (v3 >> 15));
        v2 += (v1 ^ (v3 & (v4 ^ v1))) + b[data_ov004_022b30d4[v5 + 3]] + data_ov004_022b3154[v5 + 3];
        v2 = v3 + ((v2 << 22) | (v2 >> 10));
        v5 += 4;
    }
    for (i = 0; i < 4; i++) {
        v1 += (v3 ^ (v4 & (v2 ^ v3))) + b[data_ov004_022b30d4[v5]] + data_ov004_022b3154[v5];
        v1 = v2 + ((v1 << 5) | (v1 >> 27));
        v4 += (v2 ^ (v3 & (v1 ^ v2))) + b[data_ov004_022b30d4[v5 + 1]] + data_ov004_022b3154[v5 + 1];
        v4 = v1 + ((v4 << 9) | (v4 >> 23));
        v3 += (v1 ^ (v2 & (v4 ^ v1))) + b[data_ov004_022b30d4[v5 + 2]] + data_ov004_022b3154[v5 + 2];
        v3 = v4 + ((v3 << 14) | (v3 >> 18));
        v2 += (v4 ^ (v1 & (v3 ^ v4))) + b[data_ov004_022b30d4[v5 + 3]] + data_ov004_022b3154[v5 + 3];
        v2 = v3 + ((v2 << 20) | (v2 >> 12));
        v5 += 4;
    }
    for (i = 0; i < 4; i++) {
        v1 += (v4 ^ (v2 ^ v3)) + b[data_ov004_022b30d4[v5]] + data_ov004_022b3154[v5];
        v1 = v2 + ((v1 << 4) | (v1 >> 28));
        v4 += (v3 ^ (v1 ^ v2)) + b[data_ov004_022b30d4[v5 + 1]] + data_ov004_022b3154[v5 + 1];
        v4 = v1 + ((v4 << 11) | (v4 >> 21));
        v3 += (v2 ^ (v4 ^ v1)) + b[data_ov004_022b30d4[v5 + 2]] + data_ov004_022b3154[v5 + 2];
        v3 = v4 + ((v3 << 16) | (v3 >> 16));
        v2 += (v1 ^ (v3 ^ v4)) + b[data_ov004_022b30d4[v5 + 3]] + data_ov004_022b3154[v5 + 3];
        v2 = v3 + ((v2 << 23) | (v2 >> 9));
        v5 += 4;
    }
    for (i = 0; i < 4; i++) {
        v1 += (v3 ^ (v2 | ~v4)) + b[data_ov004_022b30d4[v5]] + data_ov004_022b3154[v5];
        v1 = v2 + ((v1 << 6) | (v1 >> 26));
        v4 += (v2 ^ (v1 | ~v3)) + b[data_ov004_022b30d4[v5 + 1]] + data_ov004_022b3154[v5 + 1];
        v4 = v1 + ((v4 << 10) | (v4 >> 22));
        v3 += (v1 ^ (v4 | ~v2)) + b[data_ov004_022b30d4[v5 + 2]] + data_ov004_022b3154[v5 + 2];
        v3 = v4 + ((v3 << 15) | (v3 >> 17));
        v2 += (v4 ^ (v3 | ~v1)) + b[data_ov004_022b30d4[v5 + 3]] + data_ov004_022b3154[v5 + 3];
        v2 = v3 + ((v2 << 21) | (v2 >> 11));
        v5 += 4;
    }
    a0->mStateA += v1;
    a0->mStateB += v2;
    a0->mStateC += v3;
    a0->mStateD += v4;
}
