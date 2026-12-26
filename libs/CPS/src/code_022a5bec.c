#include "code_022a5bec.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"

s32 CheckTransformedBytesHoldPaddedDigest(struct HttpsState *a0, struct CPSCaInfo *a1);
CPSCaInfo *FindAuthorityByName(HttpsState *a0, const char *a1);

s32 ComputeParsedItemCheckFlags(HttpsState *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 *v4;
    u8 *v5;
    CPSCaInfo *v6;

    v1 = a0->mTaggedItemPrefixIndex;
    v2 = a0->mDateInRange != 0 ? 0 : 0x8000;
    if (v1 == -1) {
        return v2 | 4;
    }
    v3 = a0->mDigestKind;
    switch (v3) {
        case 3:
            CPSi_md5_init(&a0->mScratchHash16);
            v4 = a0->mDigestStart;
            CPSi_md5_calc(&a0->mScratchHash16, v4, a0->mDigestEnd - v4);
            CPSi_md5_result(&a0->mScratchHash16, a0->mRangeDigest);
            a0->mRangeDigestLength = 0x10;
            break;
        case 4:
            CPSi_sha1_init(&a0->mScratchHash20);
            v5 = a0->mDigestStart;
            CPSi_sha1_calc(&a0->mScratchHash20, v5, a0->mDigestEnd - v5);
            CPSi_sha1_result(&a0->mScratchHash20, a0->mRangeDigest);
            a0->mRangeDigestLength = 0x14;
            break;
        default:
            return v2 | 3;
    }
    v6 = FindAuthorityByName(a0, a0->mAuthorityName);
    if (v6 == 0) {
        return v2 | 1;
    }
    return v2 | CheckTransformedBytesHoldPaddedDigest(a0, v6);
}
