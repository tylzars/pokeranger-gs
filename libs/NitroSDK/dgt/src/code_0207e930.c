#include "types.h"
#include "code_0207e9c4.h"
#include "code_0207e5e0.h"
#include "code_0207e930.h"

extern const struct Unk0207e9c4 data_020a18f4[3];

const struct Unk0207e9c4 data_020a18f4[3] = {{0x14, 0x40, NULL, NULL, NULL, NULL, NULL},
                                             {0x14, 0x40, NULL, NULL, NULL, NULL, NULL},
                                             {0x14, 0x40, NULL, NULL, NULL, NULL, NULL}};

void DGT_Hash2CalcHmac(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk0207e9c4B *v1;
    u8 sp38[104];
    u8 sp24[20];
    struct Unk0207e9c4B sp8;

    v1 = &sp8;
    v1->mDigestLength = data_020a18f4[0];
    sp8.mDigestLength.mContext = sp38;
    sp8.mDigestLength.mDigestBuffer = sp24;
    sp8.mDigestLength.mReset = (void (*)(void *)) DGT_Hash2Reset;
    sp8.mDigestLength.mSetSource = (void (*)(void *, const void *, s32)) DGT_Hash2SetSource;
    sp8.mDigestLength.mGetDigest = (void (*)(void *, void *)) DGT_Hash2GetDigest;
    ComputeHmac((void *) a0, (const void *) a1, a2, (const u8 *) a3, a4, v1);
}
