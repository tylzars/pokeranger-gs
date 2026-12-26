#include "code_0207e9c4.h"

void func_0207e9c4(void *a0, const void *a1, s32 a2, const u8 *a3, s32 a4, struct Unk0207e9c4B *a5) {
    s32 v1;
    const u8 *v2;
    s32 v3;
    u8 b128[64];
    u8 b64[64];
    u8 b0[64];

    v1 = a4;
    v2 = a3;
    if (a0 == 0 || a1 == 0 || a2 == 0 || v2 == 0 || v1 == 0 || a5 == 0) {
        return;
    }
    if (v1 > a5->mDigestLength.mBlockLength) {
        a5->mDigestLength.mReset(a5->mDigestLength.mContext);
        a5->mDigestLength.mSetSource(a5->mDigestLength.mContext, v2, v1);
        a5->mDigestLength.mGetDigest(a5->mDigestLength.mContext, b128);
        v1 = a5->mDigestLength.mDigestLength;
        v2 = b128;
    }
    for (v3 = 0; v3 < v1; v3++) {
        b64[v3] = v2[v3] ^ 0x36;
    }
    for (; v3 < a5->mDigestLength.mBlockLength; v3++) {
        b64[v3] = 0x36;
    }
    a5->mDigestLength.mReset(a5->mDigestLength.mContext);
    a5->mDigestLength.mSetSource(a5->mDigestLength.mContext, b64, a5->mDigestLength.mBlockLength);
    a5->mDigestLength.mSetSource(a5->mDigestLength.mContext, a1, a2);
    a5->mDigestLength.mGetDigest(a5->mDigestLength.mContext, a5->mDigestLength.mDigestBuffer);
    for (v3 = 0; v3 < v1; v3++) {
        b0[v3] = v2[v3] ^ 0x5c;
    }
    for (; v3 < a5->mDigestLength.mBlockLength; v3++) {
        b0[v3] = 0x5c;
    }
    a5->mDigestLength.mReset(a5->mDigestLength.mContext);
    a5->mDigestLength.mSetSource(a5->mDigestLength.mContext, b0, a5->mDigestLength.mBlockLength);
    a5->mDigestLength.mSetSource(a5->mDigestLength.mContext, a5->mDigestLength.mDigestBuffer,
                                 a5->mDigestLength.mDigestLength);
    a5->mDigestLength.mGetDigest(a5->mDigestLength.mContext, a0);
}
