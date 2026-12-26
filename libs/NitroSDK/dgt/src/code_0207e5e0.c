#include "code_0207e5e0.h"
#include "code_02079d64.h"
#include "mi_memory.h"

extern struct Unk0207e5e0 data_020a9a04;

void DGT_Hash2SetSource(DGTHash2Context *v1, const u8 *v2, u32 v3) {
    u8 *d;
    u32 e;
    u32 f;

    d = v1->mMessageBlock;
    if (v3 == 0) {
        return;
    }
    f = v1->mBitCountLow + (v3 << 3);
    if (f < v1->mBitCountLow) {
        v1->mBitCountHigh++;
    }
    v1->mBitCountHigh += v3 >> 29;
    v1->mBitCountLow = f;
    if (v1->mBufferLen != 0) {
        if (v1->mBufferLen + v3 >= 0x40) {
            e = 0x40 - v1->mBufferLen;
            MI_CpuCopy8(v2, d + v1->mBufferLen, e);
            v3 -= e;
            v2 += e;
            data_020a9a04.mHashBlockFunc(v1, d, 0x40);
            v1->mBufferLen = 0;
        } else {
            MI_CpuCopy8(v2, d + v1->mBufferLen, v3);
            v1->mBufferLen += v3;
            return;
        }
    }
    if (v3 >= 0x40) {
        e = v3 & ~0x3f;
        v3 -= e;
        if (((u32) v2 & 3) == 0) {
            data_020a9a04.mHashBlockFunc(v1, v2, e);
            v2 += e;
        } else {
            do {
                MI_CpuCopy8(v2, d, 0x40);
                v2 += 0x40;
                data_020a9a04.mHashBlockFunc(v1, d, 0x40);
                e -= 0x40;
            } while ((s32) e > 0);
        }
    }
    v1->mBufferLen = v3;
    if (v3 != 0) {
        MI_CpuCopy8(v2, d, v3);
    }
}

void DGT_Hash2GetDigest(DGTHash2Context *a0, u8 *a1) {
    s32 v3;
    u32 *v4;
    s32 v5;
    u8 *v6;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u32 v15;

    v3 = a0->mBufferLen;
    v4 = a0->mMessageBlock;
    v5 = v3 >> 2;
    if ((v3 & 3) == 0) {
        v4[v5] = 0;
    }
    v6 = a0->mMessageBlock;
    v6[v3] = 0x80;
    v3++;
    while ((v3 & 3) != 0) {
        v6[v3++] = 0;
    }
    v5++;
    if (a0->mBufferLen >= 0x38) {
        while (v5 < 0x10) {
            v4[v5] = 0;
            v5++;
        }
        data_020a9a04.mHashBlockFunc(a0, v4, 0x40);
        v5 = 0;
    }
    while (v5 < 0xe) {
        v4[v5] = 0;
        v5++;
    }
    v9 = a0->mBitCountLow;
    v6[0x3f] = v9;
    v6[0x3e] = v9 >> 8;
    v6[0x3d] = v9 >> 0x10;
    v6[0x3c] = v9 >> 0x18;
    v10 = a0->mBitCountHigh;
    v6[0x3b] = v10;
    v6[0x3a] = v10 >> 8;
    v6[0x39] = v10 >> 0x10;
    v6[0x38] = v10 >> 0x18;
    data_020a9a04.mHashBlockFunc(a0, v4, 0x40);
    v11 = a0->mWords[0];
    a1[0] = v11 >> 0x18;
    a1[1] = v11 >> 0x10;
    a1[2] = v11 >> 8;
    a1[3] = v11;
    v12 = a0->mWords[1];
    a1[4] = v12 >> 0x18;
    a1[5] = v12 >> 0x10;
    a1[6] = v12 >> 8;
    a1[7] = v12;
    v13 = a0->mWords[2];
    a1[8] = v13 >> 0x18;
    a1[9] = v13 >> 0x10;
    a1[0xa] = v13 >> 8;
    a1[0xb] = v13;
    v14 = a0->mWords[3];
    a1[0xc] = v14 >> 0x18;
    a1[0xd] = v14 >> 0x10;
    a1[0xe] = v14 >> 8;
    a1[0xf] = v14;
    v15 = a0->mWords[4];
    a1[0x10] = v15 >> 0x18;
    a1[0x11] = v15 >> 0x10;
    a1[0x12] = v15 >> 8;
    a1[0x13] = v15;
    a0->mBufferLen = 0;
    MIi_CpuClear32(0, &a0, 4);
}
