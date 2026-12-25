#include "code_022a8208.h"
#include "code_022a81d8.h"

u32 data_ov004_022b3154[64] = {
    0xd76aa478, 0xe8c7b756, 0x242070db, 0xc1bdceee, 0xf57c0faf, 0x4787c62a, 0xa8304613, 0xfd469501,
    0x698098d8, 0x8b44f7af, 0xffff5bb1, 0x895cd7be, 0x6b901122, 0xfd987193, 0xa679438e, 0x49b40821,
    0xf61e2562, 0xc040b340, 0x265e5a51, 0xe9b6c7aa, 0xd62f105d, 0x02441453, 0xd8a1e681, 0xe7d3fbc8,
    0x21e1cde6, 0xc33707d6, 0xf4d50d87, 0x455a14ed, 0xa9e3e905, 0xfcefa3f8, 0x676f02d9, 0x8d2a4c8a,
    0xfffa3942, 0x8771f681, 0x6d9d6122, 0xfde5380c, 0xa4beea44, 0x4bdecfa9, 0xf6bb4b60, 0xbebfbc70,
    0x289b7ec6, 0xeaa127fa, 0xd4ef3085, 0x04881d05, 0xd9d4d039, 0xe6db99e5, 0x1fa27cf8, 0xc4ac5665,
    0xf4292244, 0x432aff97, 0xab9423a7, 0xfc93a039, 0x655b59c3, 0x8f0ccc92, 0xffeff47d, 0x85845dd1,
    0x6fa87e4f, 0xfe2ce6e0, 0xa3014314, 0x4e0811a1, 0xf7537e82, 0xbd3af235, 0x2ad7d2bb, 0xeb86d391,
};
u8 data_ov004_022b30d4[64] = {
    0, 1, 2,  3,  4, 5, 6, 7,  8,  9, 10, 11, 12, 13, 14, 15, 1, 6, 11, 0, 5,  10, 15, 4, 9, 14, 3, 8,  13, 2,  7, 12,
    5, 8, 11, 14, 1, 4, 7, 10, 13, 0, 3,  6,  9,  12, 15, 2,  0, 7, 14, 5, 12, 3,  10, 1, 8, 15, 6, 13, 4,  11, 2, 9,
};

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
    func_ov004_022a81f0((s32) b, (s32) a1, (s32) 0x40);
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
