#include "ov004/code_0227c634.h"
#include "ov004/code_0227bdc8.h"
#include "ov004/code_0227ce7c.h"
#include "types.h"

#pragma thumb on

static inline u32 func_ov004_0227c634_inline(u32 a, u32 b, u32 c, u32 d, u32 x, u32 s, u32 v1) {
    u32 r;
    a += ((b & c) | (~b & d)) + x + v1;
    r = (a << s) | (a >> (32 - s));

    return r + b;
}

static inline u32 func_ov004_0227c634_inline2(u32 a, u32 b, u32 c, u32 d, u32 x, u32 s, u32 v1) {
    u32 r;
    a += ((b & d) | (c & ~d)) + x + v1;
    r = (a << s) | (a >> (32 - s));

    return r + b;
}

static inline u32 func_ov004_0227c634_inline3(u32 a, u32 b, u32 c, u32 d, u32 x, u32 s, u32 v1) {
    u32 r;
    a += (b ^ c ^ d) + x + v1;
    r = (a << s) | (a >> (32 - s));

    return r + b;
}

static inline u32 func_ov004_0227c634_inline4(u32 a, u32 b, u32 c, u32 d, u32 x, u32 s, u32 v1) {
    a += (c ^ (b | ~d)) + x + v1;
    a = (a << s) | (a >> (32 - s));
    return a + b;
}

void func_ov004_0227c634(struct Unkov004_0227c540 *a0, u8 *a1) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    struct Unkov004_0227c634Z b68;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    func_ov004_0227cea8(&b68, a1, 0x40);
    v1 = func_ov004_0227c634_inline(v1, v2, v3, v4, b68.mUnk_00, 7, 0xd76aa478);
    v4 = func_ov004_0227c634_inline(v4, v1, v2, v3, b68.mUnk_04, 12, 0xe8c7b756);
    v3 = func_ov004_0227c634_inline(v3, v4, v1, v2, b68.mUnk_08, 17, 0x242070db);
    v2 = func_ov004_0227c634_inline(v2, v3, v4, v1, b68.mUnk_0c, 22, 0xc1bdceee);
    v1 = func_ov004_0227c634_inline(v1, v2, v3, v4, b68.mUnk_10, 7, 0xf57c0faf);
    v4 = func_ov004_0227c634_inline(v4, v1, v2, v3, b68.mUnk_14, 12, 0x4787c62a);
    v3 = func_ov004_0227c634_inline(v3, v4, v1, v2, b68.mUnk_18, 17, 0xa8304613);
    v2 = func_ov004_0227c634_inline(v2, v3, v4, v1, b68.mUnk_1c, 22, 0xfd469501);
    v1 = func_ov004_0227c634_inline(v1, v2, v3, v4, b68.mUnk_20, 7, 0x698098d8);
    v4 = func_ov004_0227c634_inline(v4, v1, v2, v3, b68.mUnk_24, 12, 0x8b44f7af);
    v3 = func_ov004_0227c634_inline(v3, v4, v1, v2, b68.mUnk_28, 17, 0xffff5bb1);
    v2 = func_ov004_0227c634_inline(v2, v3, v4, v1, b68.mUnk_2c, 22, 0x895cd7be);
    v1 = func_ov004_0227c634_inline(v1, v2, v3, v4, b68.mUnk_30, 7, 0x6b901122);
    v4 = func_ov004_0227c634_inline(v4, v1, v2, v3, b68.mUnk_34, 12, 0xfd987193);
    v3 = func_ov004_0227c634_inline(v3, v4, v1, v2, b68.mUnk_38, 17, 0xa679438e);
    v2 = func_ov004_0227c634_inline(v2, v3, v4, v1, b68.mUnk_3c, 22, 0x49b40821);
    v1 = func_ov004_0227c634_inline2(v1, v2, v3, v4, b68.mUnk_04, 5, 0xf61e2562);
    v4 = func_ov004_0227c634_inline2(v4, v1, v2, v3, b68.mUnk_18, 9, 0xc040b340);
    v3 = func_ov004_0227c634_inline2(v3, v4, v1, v2, b68.mUnk_2c, 14, 0x265e5a51);
    v2 = func_ov004_0227c634_inline2(v2, v3, v4, v1, b68.mUnk_00, 20, 0xe9b6c7aa);
    v1 = func_ov004_0227c634_inline2(v1, v2, v3, v4, b68.mUnk_14, 5, 0xd62f105d);
    v4 = func_ov004_0227c634_inline2(v4, v1, v2, v3, b68.mUnk_28, 9, 0x02441453);
    v3 = func_ov004_0227c634_inline2(v3, v4, v1, v2, b68.mUnk_3c, 14, 0xd8a1e681);
    v2 = func_ov004_0227c634_inline2(v2, v3, v4, v1, b68.mUnk_10, 20, 0xe7d3fbc8);
    v1 = func_ov004_0227c634_inline2(v1, v2, v3, v4, b68.mUnk_24, 5, 0x21e1cde6);
    v4 = func_ov004_0227c634_inline2(v4, v1, v2, v3, b68.mUnk_38, 9, 0xc33707d6);
    v3 = func_ov004_0227c634_inline2(v3, v4, v1, v2, b68.mUnk_0c, 14, 0xf4d50d87);
    v2 = func_ov004_0227c634_inline2(v2, v3, v4, v1, b68.mUnk_20, 20, 0x455a14ed);
    v1 = func_ov004_0227c634_inline2(v1, v2, v3, v4, b68.mUnk_34, 5, 0xa9e3e905);
    v4 = func_ov004_0227c634_inline2(v4, v1, v2, v3, b68.mUnk_08, 9, 0xfcefa3f8);
    v3 = func_ov004_0227c634_inline2(v3, v4, v1, v2, b68.mUnk_1c, 14, 0x676f02d9);
    v2 = func_ov004_0227c634_inline2(v2, v3, v4, v1, b68.mUnk_30, 20, 0x8d2a4c8a);
    v1 = func_ov004_0227c634_inline3(v1, v2, v3, v4, b68.mUnk_14, 4, 0xfffa3942);
    v4 = func_ov004_0227c634_inline3(v4, v1, v2, v3, b68.mUnk_20, 11, 0x8771f681);
    v3 = func_ov004_0227c634_inline3(v3, v4, v1, v2, b68.mUnk_2c, 16, 0x6d9d6122);
    v2 = func_ov004_0227c634_inline3(v2, v3, v4, v1, b68.mUnk_38, 23, 0xfde5380c);
    v1 = func_ov004_0227c634_inline3(v1, v2, v3, v4, b68.mUnk_04, 4, 0xa4beea44);
    v4 = func_ov004_0227c634_inline3(v4, v1, v2, v3, b68.mUnk_10, 11, 0x4bdecfa9);
    v3 = func_ov004_0227c634_inline3(v3, v4, v1, v2, b68.mUnk_1c, 16, 0xf6bb4b60);
    v2 = func_ov004_0227c634_inline3(v2, v3, v4, v1, b68.mUnk_28, 23, 0xbebfbc70);
    v1 = func_ov004_0227c634_inline3(v1, v2, v3, v4, b68.mUnk_34, 4, 0x289b7ec6);
    v4 = func_ov004_0227c634_inline3(v4, v1, v2, v3, b68.mUnk_00, 11, 0xeaa127fa);
    v3 = func_ov004_0227c634_inline3(v3, v4, v1, v2, b68.mUnk_0c, 16, 0xd4ef3085);
    v2 = func_ov004_0227c634_inline3(v2, v3, v4, v1, b68.mUnk_18, 23, 0x04881d05);
    v1 = func_ov004_0227c634_inline3(v1, v2, v3, v4, b68.mUnk_24, 4, 0xd9d4d039);
    v4 = func_ov004_0227c634_inline3(v4, v1, v2, v3, b68.mUnk_30, 11, 0xe6db99e5);
    v3 = func_ov004_0227c634_inline3(v3, v4, v1, v2, b68.mUnk_3c, 16, 0x1fa27cf8);
    v2 = func_ov004_0227c634_inline3(v2, v3, v4, v1, b68.mUnk_08, 23, 0xc4ac5665);
    v1 = func_ov004_0227c634_inline4(v1, v2, v3, v4, b68.mUnk_00, 6, 0xf4292244);
    v4 = func_ov004_0227c634_inline4(v4, v1, v2, v3, b68.mUnk_1c, 10, 0x432aff97);
    v3 = func_ov004_0227c634_inline4(v3, v4, v1, v2, b68.mUnk_38, 15, 0xab9423a7);
    v2 = func_ov004_0227c634_inline4(v2, v3, v4, v1, b68.mUnk_14, 21, 0xfc93a039);
    v1 = func_ov004_0227c634_inline4(v1, v2, v3, v4, b68.mUnk_30, 6, 0x655b59c3);
    v4 = func_ov004_0227c634_inline4(v4, v1, v2, v3, b68.mUnk_0c, 10, 0x8f0ccc92);
    v3 = func_ov004_0227c634_inline4(v3, v4, v1, v2, b68.mUnk_28, 15, 0xffeff47d);
    v2 = func_ov004_0227c634_inline4(v2, v3, v4, v1, b68.mUnk_04, 21, 0x85845dd1);
    v1 = func_ov004_0227c634_inline4(v1, v2, v3, v4, b68.mUnk_20, 6, 0x6fa87e4f);
    v4 = func_ov004_0227c634_inline4(v4, v1, v2, v3, b68.mUnk_3c, 10, 0xfe2ce6e0);
    v3 = func_ov004_0227c634_inline4(v3, v4, v1, v2, b68.mUnk_18, 15, 0xa3014314);
    v2 = func_ov004_0227c634_inline4(v2, v3, v4, v1, b68.mUnk_34, 21, 0x4e0811a1);
    v1 = func_ov004_0227c634_inline4(v1, v2, v3, v4, b68.mUnk_10, 6, 0xf7537e82);
    v4 = func_ov004_0227c634_inline4(v4, v1, v2, v3, b68.mUnk_2c, 10, 0xbd3af235);
    v3 = func_ov004_0227c634_inline4(v3, v4, v1, v2, b68.mUnk_08, 15, 0x2ad7d2bb);
    v2 = func_ov004_0227c634_inline4(v2, v3, v4, v1, b68.mUnk_24, 21, 0xeb86d391);
    a0->mUnk_00 += v1;
    a0->mUnk_04 += v2;
    a0->mUnk_08 += v3;
    a0->mUnk_0c += v4;
    func_ov004_0227ceec(&b68, 0, 0x40);
}

#pragma thumb off
