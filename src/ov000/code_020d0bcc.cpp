#include "ov000/code_020d0bcc.h"
#include "ov000/code_020d1a70.h"

s32 func_ov000_020d0bcc(u32 a0) {
    s32 v1;

    v1 = (a0 >> 0x18) & 0xff;
    if ((v1 & 0xe) == 0xa) {
        if ((v1 & 0xf0) == 0xf0) {
            return 1;
        }
        return (v1 & 1) != 0 ? 2 : 3;
    }
    return 0;
}

// non-matching: regs, sched: 16 words differ (first +0x8)
void func_ov000_020d0c08(struct Unkov000_020d0c08 *a0) {
    u32 *v2;
    s32 v3;
    u32 *v4;
    u32 v6;
    u32 *v5;

    v2 = (u32 *) a0 - 3;
    v2[2] = 0;
    v2[1] = 0;
    v2[0] = 0;
    do {
        v4 = (u32 *) (a0->mUnk_00 - 0x1600);
        v3 = a0->mUnk_04 - (u32) &DSProt_BSS - 0x1600;
        v5 = (u32 *) ((u8 *) v4 + (v3 & ~3));
        v6 = 0xf0618c46;
        for (; v4 < v5; v4++) {
            switch (func_ov000_020d0bcc(*v4)) {
                case 1:
                case 3: {
                    u32 v9 = (*v4 & 0xff000000) ^ 0x1000000 | (*v4 & -0xff000001) + 0xfffffa7e & -0xff000001;
                    *v4 = v9;
                    v6 = (v6 ^ (v9 >> 0x18)) & -0xff000001;
                    break;
                }
                case 2:
                    *v4 ^= 0x1000000;
                default: {
                    u32 v10 = *v4 ^ v6;
                    *v4 = v10;
                    v6 = (v6 ^ v10 ^ (v10 >> 8)) & -0xff000001;
                    break;
                }
            }
        }
        func_ov000_020d0ba4(a0->mUnk_00 - 0x1600, v3);
        a0->mUnk_04 = 0;
        a0->mUnk_00 = 0;
        a0++;
    } while (a0->mUnk_00 != 0);
}

static inline u32 func_ov000_020d0d08_inline(u32 a0, u32 a1) {
    return (a0 << a1) | (a0 >> (0x20 - a1));
}

s32 func_ov000_020d0d08(u32 a0, s32 a1, u32 a2) {
    u32 v1;
    u32 v2;
    struct Unkov000_020d0d08Z b0;

    v1 = a0 - ((u32) &DSProt_BSS + 0x1600);
    v2 = a2;
    v2 -= (u32) &DSProt_BSS + 0x1600;
    b0.mUnk_00 = v1 ^ v2;
    b0.mUnk_04 = v2 ^ func_ov000_020d0d08_inline(v1, 8);
    b0.mUnk_08 = v2 ^ func_ov000_020d0d08_inline(v1, 0x10);
    b0.mUnk_0c = v2 ^ func_ov000_020d0d08_inline(v1, 0x18);
    func_ov000_020d1a70((u8 *) &b0, (u8 *) (a1 - 0x1600), (u8 *) (a1 - 0x1600), v2);
    func_ov000_020d0ba4(a1 - 0x1600, v2);
    return a1 - 0x1600;
}
