#include "main/code_02067d74.h"
#include "types.h"
#include "code_020680f0.h"

// non-matching: size, frame: bx lr at the end vs pop into pc; bpl at the end of the loop vs bge; add of a constant vs
// add of lr; 20 bytes larger (0x8c vs 0x78)
void func_02068078(void *a0, u8 *a1, u32 a2, u8 *a3) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    u8 *v6;
    struct Unk02067e0cZ *v7;

    v7 = (struct Unk02067e0cZ *) a0;
    v1 = v7->mUnk_00;
    v2 = v7->mUnk_01;
    v6 = v7->mUnk_04;
    v1 = 0x1000000 + (v1 << 24);
    v2 <<= 24;
    v3 = v6[v1 >> 24];
    v5 = a2;
    while (--v5 >= 0) {
        v2 += v3 << 24;
        v4 = v6[v2 >> 24];
        v6[v1 >> 24] = v4;
        v6[v2 >> 24] = v3;
        v1 += 0x1000000;
        *a3++ = *a1++ ^ v6[(v3 + v4) & 0xff];
        v3 = v6[v1 >> 24];
    }
    v1 -= 0x1000000;
    v7->mUnk_00 = v1 >> 24;
    v7->mUnk_01 = v2 >> 24;
}

static inline void func_02067e9c_inline(s32 *v6, u32 &v1, u32 &v2, u32 &v3, u8 *&a, u8 *&c, u32 v8) {
    u32 v4;
    u32 v5;
    u32 v7;

    v2 += v3;
    v4 = *OFFSET_PTR(u32, v6, (v2 >> 22));
    v5 = *a++;
    *OFFSET_PTR(u32, v6, (v1 >> 22)) = v4;
    *OFFSET_PTR(u32, v6, (v2 >> 22)) = v3;
    v7 = v3 + v4;
    v1 += v8;
    v7 = *OFFSET_PTR(u32, v6, (v7 >> 22));
    v3 = *OFFSET_PTR(u32, v6, (v1 >> 22));
    v5 ^= v7 >> 24;
    *c++ = v5;
}

// non-matching: size, frame: ldrb with offsets 0 to 7 vs ldrb with post-increment; cmp before bgt vs bgt on the flags
// of subs; add of a constant vs add of lr; bx lr at the end vs pop into pc; 28 bytes larger (0x1f8 vs 0x1dc)
void UnkStruct_02067d74::func_02067e9c(u8 *a, u32 b, u8 *c) {
    u32 v1;
    u32 v2;
    u32 v3;
    s32 v5;
    s32 *v6;
    u32 v8;

    v1 = mUnk_00;
    v2 = mUnk_04;
    v6 = mUnk_08;
    v8 = 0;
    v8 |= 0x1000000;
    v1 += v8;
    v3 = *OFFSET_PTR(u32, v6, (v1 >> 22));
    for (v5 = b - 8; v5 >= 0; v5 -= 8) {
        func_02067e9c_inline(v6, v1, v2, v3, a, c, v8);
        func_02067e9c_inline(v6, v1, v2, v3, a, c, v8);
        func_02067e9c_inline(v6, v1, v2, v3, a, c, v8);
        func_02067e9c_inline(v6, v1, v2, v3, a, c, v8);
        func_02067e9c_inline(v6, v1, v2, v3, a, c, v8);
        func_02067e9c_inline(v6, v1, v2, v3, a, c, v8);
        func_02067e9c_inline(v6, v1, v2, v3, a, c, v8);
        func_02067e9c_inline(v6, v1, v2, v3, a, c, v8);
    }
    for (v5 += 8; v5 > 0; v5--) {
        func_02067e9c_inline(v6, v1, v2, v3, a, c, v8);
    }
    v1 -= v8;
    mUnk_04 = v2;
    mUnk_00 = v1 & 0xff000000;
}

void func_02067e0c(struct Unk02067e0cZ *a0, u8 *a1, u32 a2) {
    s32 i;
    u8 *v2;
    u8 k;
    u8 j;
    u8 v1;

    if (a2 > 0x10) {
        a2 = 0x10;
    }
    i = 0;
    a0->mUnk_00 = i;
    a0->mUnk_01 = i;
    v2 = a0->mUnk_04;
    do {
        v2[i] = i;
        i++;
    } while (i < 0x100);
    j = 0;
    k = 0;
    for (i = 0; i < 0x100; i++) {
        v1 = v2[i];
        j = (j + (v1 + a1[k])) & 0xff;
        k = (k + 1) & 0xff;
        if (k == (u8) a2) {
            k = 0;
        }
        v2[i] = v2[j];
        v2[j] = v1;
    }
}

void UnkStruct_02067d74::func_02067d74(const u8 *a1, u32 a2) {
    s32 *v2;
    s32 i;
    s32 k;
    s32 j;
    s32 v1;

    if (a2 > 0x10) {
        a2 = 0x10;
    }
    i = 0;
    mUnk_00 = i;
    mUnk_04 = i;
    v2 = mUnk_08;
    do {
        v2[i] = i;
        i++;
    } while (i < 0x100);
    j = 0;
    k = 0;
    for (i = 0; i < 0x100; i++) {
        v1 = v2[i];
        j = (j + (v1 + a1[k])) & 0xff;
        k++;
        if (k == a2) {
            k = 0;
        }
        v2[i] = v2[j];
        v2[j] = v1;
    }
    for (i = 0; i < 0x100; i++) {
        v2[i] = v2[i] << 0x18;
    }
}
