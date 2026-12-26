#include "tcp_ip_stack.h"
#include "types.h"
#include "code_022a6ef0.h"
#include "code_02079d64.h"
#include "code_022a679c.h"

struct Unkov004_022f2d06_16 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_16 *mUnk_08;
};

struct Unkov004_022a7ec0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov004_022a7ec0Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05[0x4];
};

s32 CPSi_TcpWrite2Raw(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);

s32 SendHttpsBytesInChunks(const u8 *a0, u32 a1, const u8 *a2, u32 a3, CPSSoc *a4) {
    HttpsState *v1;
    u8 *v5;
    s32 v2;
    s32 v3;
    u32 v6;
    s32 v4;
    u32 v7;

    v1 = a4->mHttpsState;
    v2 = a1 + a3;
    v3 = 0;
    do {
        if (v2 > 0xb4f) {
            v4 = 0xb4f;
        } else {
            v4 = v2;
        }
        v5 = data_ov004_022f2c90(v4 + 0x19);
        if (v5 == 0) {
            break;
        }
        if (a1 >= v4) {
            v6 = v4;
        } else {
            v6 = a1;
        }
        v7 = v4 - v6;
        MI_CpuCopy8(a0, v5 + 5, v6);
        a0 += v6;
        a1 -= (u32) v6;
        MI_CpuCopy8(a2, v5 + 5 + v6, v7);
        v5[0] = 0x17;
        v5[1] = 3;
        v5[2] = 0;
        v5[3] = v4 >> 8;
        a2 += v7;
        v5[4] = v4;
        v6 = AppendDigestAndXorSentRecordWithKeyStream(v1, v5);
        if (CPSi_TcpWrite2Raw(v5, v6, 0, 0, a4) < v6) {
            v4 = 0;
        }
        data_ov004_022f2cbc(v5);
        v2 -= v4;
        v3 += v4;
    } while (v2 != 0 && v4 != 0);
    return v3;
}
