#include "code_0207d6e4.h"
#include "main/code_020023ac.h"
#include "code_0207a20c.h"

struct Unk020aa2e0 data_020aa2e0 __attribute__((aligned(32)));

void Unk02002ea8Z::func_02002ea8(FSFile *a1, s32 a2, struct Unk0200bb78 **a3, s32 a4) {
    s32 v1;

    mUnk_00 = a1;
    mUnk_04 = a3;
    mUnk_08 = a4;
    FS_ReadFile(mUnk_00, &mUnk_10, 4);
    v1 = mUnk_10 & 0xf0;
    mUnk_0c = v1;
    switch (v1) {
        case 0x10:
            func_0207a2a8((MIUncompContextLZ *) mUnk_14, (u8 *) mUnk_04, (MICompressionHeader *) &mUnk_10);
            break;
        case 0x20:
            func_0207a2f0((HuffmanDecompressionState *) mUnk_14, (u8 *) mUnk_04, (MICompressionHeader *) &mUnk_10);
            break;
        case 0x30:
            func_0207a280((RunLengthDecompressionState *) mUnk_14, (u8 *) mUnk_04, (MICompressionHeader *) &mUnk_10);
            break;
    }
    mUnk_230 = 1;
}

void Unk02002ea8Z::func_02002f38() {
    s32 v1;

    v1 = FS_ReadFile(mUnk_00, &data_020aa2e0, mUnk_08);
    if (v1 <= 0) {
        mUnk_230 = 0;
    }
    if (func_0207a3ec((MIUncompContextLZ *) mUnk_14, (u8 *) (&data_020aa2e0), v1) == 0) {
        mUnk_230 = 2;
    }
}

void func_02002f80(struct Unk02002ea8Z *a0) {
    a0->func_02002f38();
}

void Unk02002ea8Z::func_02002f8c() {
    s32 v1;

    v1 = FS_ReadFile(mUnk_00, &data_020aa2e0, mUnk_08);
    if (v1 <= 0) {
        mUnk_230 = 0;
        return;
    }
    if (func_0207a570((HuffmanDecompressionState *) mUnk_14, &data_020aa2e0, v1) == 0) {
        mUnk_230 = 2;
    } else {
        mUnk_230 = 1;
    }
}

void func_02002fe0(struct Unk02002ea8Z *a0) {
    a0->func_02002f8c();
}

void Unk02002ea8Z::func_02002fec() {
    s32 v1;

    v1 = FS_ReadFile(mUnk_00, &data_020aa2e0, mUnk_08);
    if (v1 <= 0) {
        mUnk_230 = 0;
    }
    if (func_0207a338((RunLengthDecompressionState *) mUnk_14, &data_020aa2e0, v1) == 0) {
        mUnk_230 = 2;
    }
}

void func_02003034(struct Unk02002ea8Z *a0) {
    a0->func_02002fec();
}

s32 func_02003040(struct Unk02003040B **a0) {
    return ((*a0)->mUnk_10 & 1) != 0 ? 0xc : 8;
}

void func_02003058(struct Unk02003040B **a0, struct Unk02003040B *a1) {
    *a0 = a1;
}
