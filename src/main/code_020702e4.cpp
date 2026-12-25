#include "code_0206f624.h"
#include "main/code_020702e4.h"
#include "main/code_0206ffcc.h"
#include "types.h"
#include "cache_flush_and_invalidate.h"
#include "code_02079d64.h"
#include "code_02077e40.h"
#include "sound_archive_stream.h"

const s8 data_0209ca80[16] = {-1, -1, -1, -1, 2, 4, 6, 8, -1, -1, -1, -1, 2, 4, 6, 8};
const s16 data_0209ca90[90] = {
    7,      8,      9,      0xa,    0xb,    0xc,    0xd,    0xe,    0x10,   0x11,   0x13,   0x15,   0x17,
    0x19,   0x1c,   0x1f,   0x22,   0x25,   0x29,   0x2d,   0x32,   0x37,   0x3c,   0x42,   0x49,   0x50,
    0x58,   0x61,   0x6b,   0x76,   0x82,   0x8f,   0x9d,   0xad,   0xbe,   0xd1,   0xe6,   0xfd,   0x117,
    0x133,  0x151,  0x173,  0x198,  0x1c1,  0x1ee,  0x220,  0x256,  0x292,  0x2d4,  0x31c,  0x36c,  0x3c3,
    0x424,  0x48e,  0x502,  0x583,  0x610,  0x6ab,  0x756,  0x812,  0x8e0,  0x9c3,  0xabd,  0xbd0,  0xcff,
    0xe4c,  0xfba,  0x114c, 0x1307, 0x14ee, 0x1706, 0x1954, 0x1bdc, 0x1ea5, 0x21b6, 0x2515, 0x28ca, 0x2cdf,
    0x315b, 0x364b, 0x3bb9, 0x41b2, 0x4844, 0x4f7e, 0x5771, 0x602f, 0x69ce, 0x7462, 0x7fff, 0};

static inline s16 func_020702e4_inline(struct Unk020702e4C *v1, u32 v2) {
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v4 = v1->mUnk_00;
    v5 = v1->mUnk_02;
    v3 = data_0209ca90[v5];
    v6 = v3 >> 3;
    if (v2 & 4) {
        v6 += v3;
    }
    if (v2 & 2) {
        v6 += v3 >> 1;
    }
    if (v2 & 1) {
        v6 += v3 >> 2;
    }
    if (v2 & 8) {
        v4 -= v6;
        if (v4 < -0x8000) {
            v4 = -0x8000;
        }
    } else {
        v4 += v6;
        if (v4 > 0x7fff) {
            v4 = 0x7fff;
        }
    }
    v5 += data_0209ca80[v2];
    if (v5 < 0) {
        v5 = 0;
    } else if (v5 > 88) {
        v5 = 88;
    }
    v1->mUnk_00 = v4;
    v1->mUnk_02 = v5;
    return v4;
}

void func_020702e4(struct Unk020702e4 *v1) {
    struct Unk020702e4B *v2;
    u32 v3;
    unsigned long v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    s32 i;
    u32 v12;
    u32 v13;
    u32 v14;

    v2 = v1->mUnk_08;
    if (v2->mUnk_110_5) {
        if (v2->mUnk_114 > 0) {
            (*(u32 *) &v2->mUnk_114)--;
        }
    }
    v5 = v1->mUnk_2c;
    v4 = 0;
    while (v5 != 0) {
        if (v2->mUnk_110_5) {
            for (i = 0; i < v1->mUnk_10; i++) {
                MI_CpuFill8((u8 *) v1->mUnk_14[i] + v4, 0, v5);
            }
            break;
        }
        v12 = v2->mUnk_160 / v2->mUnk_0dc;
        if (v12 < v2->mUnk_0d4 - 1) {
            v6 = v2->mUnk_0d8;
            v13 = v2->mUnk_0dc;
        } else {
            v6 = v2->mUnk_0e0;
            v13 = v2->mUnk_0e4;
        }
        v7 = v2->mUnk_160 - v12 * v2->mUnk_0dc;
        v9 = v5;
        if (v2->mUnk_0c0 != 0) {
            v9 = v5 >> 1;
        }
        if (v2->mUnk_110_4) {
            if (v7 == 0) {
                v2->mUnk_110_4 = 0;
            } else {
                v9 = v7;
                v7 = 0;
            }
        }
        v3 = 0;
        if (v7 + v9 >= v13) {
            v9 = v13 - v7;
            if (v12 >= v2->mUnk_0d4 - 1) {
                if (v2->mUnk_0c1 != 0) {
                    v3 = 1;
                } else {
                    v2->mUnk_110_5 = 1;
                }
            }
        }
        v14 = v7;
        v10 = v9;
        switch (v2->mUnk_0c0) {
            case 0:
                v11 = v9;
                break;
            case 1:
                v14 = v7 << 1;
                v10 = v9 << 1;
                v11 = v10;
                break;
            case 2:
                v11 = ((v7 + v9 + 1) >> 1) - (v7 >> 1);
                v14 = v7 >> 1;
                if (v7 == 0) {
                    v11 += 4;
                } else {
                    v14 += 4;
                }
                v10 = v10 << 1;
                break;
        }
        v8 = v2->mUnk_0c2 * (v12 * v2->mUnk_0d8) + v14;
        v8 += v2->mUnk_0d0;
        for (i = 0; i < v1->mUnk_10; i++) {
            struct Unk020702e4C *v15 = &v2->mUnk_0f8[i];
            u8 *v16 = (u8 *) v1->mUnk_14[i] + v4;
            s16 *v17 = (s16 *) v16;

            if (i < v2->mUnk_0c2) {
                u32 v18;
                u32 v19 = v7 + v9;
                if (v2->mUnk_0c0 == 2) {
                    OS_LockMutex(&data_020c5648);
                    v16 = data_020c5630.mUnk_08;
                }
                v18 = v2->mUnk_16c(v2, v16, v11, v8 + i * v6);
                if (v18 != v11) {
                    v10 = 0;
                    v9 = 0;
                    v3 = 0;
                    v2->mUnk_110_5 = 1;
                    if (v2->mUnk_0c0 == 2) {
                        OS_UnlockMutex(&data_020c5648);
                    }
                    break;
                }
                if (v2->mUnk_0c0 == 2) {
                    u8 *v20 = data_020c5630.mUnk_08;
                    u8 *v21 = v20;
                    u32 v22;
                    if (v7 == 0) {
                        v21 = v20 + 4;
                        *(union Unk020702e4D *) v15 = *(union Unk020702e4D *) v20;
                    }
                    v22 = v7;
                    if (v7 & 1) {
                        *v17++ = func_020702e4_inline(v15, (*v21 >> 4) & 15);
                        v22++;
                        v21++;
                    }
                    while (v22 < (v19 & ~1)) {
                        *v17++ = func_020702e4_inline(v15, *v21 & 15);
                        v22++;
                        *v17++ = func_020702e4_inline(v15, (*v21 >> 4) & 15);
                        v22++;
                        v21++;
                    }
                    if (v22 < v19) {
                        *v17 = func_020702e4_inline(v15, *v21 & 15);
                    }
                    OS_UnlockMutex(&data_020c5648);
                }
            } else if (v2->mUnk_110_6) {
                MI_CpuFill8(v16, 0, v10);
            } else {
                MI_CpuCopy8((u8 *) v1->mUnk_14[0] + v4, v16, v10);
            }
        }
        if (v2->mUnk_110_4) {
            v2->mUnk_110_4 = 0;
        } else {
            if (v3 != 0) {
                v2->mUnk_160 = v2->mUnk_0c8;
            } else {
                v2->mUnk_160 = v2->mUnk_160 + v9;
            }
            v4 = v4 + v10;
            v5 = v5 - v10;
            if (v2->mUnk_110_5) {
                if (v2->mUnk_13c != 0) {
                    func_020701a0((NNSSndStrmPlayer *) v2);
                }
            }
        }
    }
    if (v2->mUnk_134 != 0) {
        v2->mUnk_134(v1->mUnk_0c, v1->mUnk_10, v1->mUnk_14, v1->mUnk_2c,
                     v2->mUnk_0c0 == 0 ? UNK_0205F2FC_E_0 : UNK_0205F2FC_E_1, v2->mUnk_138);
    }
    for (i = 0; i < v1->mUnk_10; i++) {
        DC_FlushRange(v1->mUnk_14[i], v1->mUnk_2c);
    }
    if (v1->mUnk_0c == 0) {
        v2->mUnk_118 = 1;
    }
}

OSMutex data_020c5648;
