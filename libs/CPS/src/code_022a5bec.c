#include "code_022a5bec.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"

s32 CheckTransformedBytesHoldPaddedDigest(struct HttpsState *a0, struct CPSCaInfo *a1);
CPSCaInfo *FindAuthorityByName(HttpsState *a0, const char *a1);

s32 ComputeParsedItemCheckFlags(HttpsState *httpsState) {
    s32 prefixIndex;
    s32 flags;
    s32 digestKind;
    u8 *md5Input;
    u8 *sha1Input;
    CPSCaInfo *authority;

    prefixIndex = httpsState->mTaggedItemPrefixIndex;
    flags = httpsState->mDateInRange != 0 ? 0 : 0x8000;
    if (prefixIndex == -1) {
        return flags | 4;
    }
    digestKind = httpsState->mDigestKind;
    switch (digestKind) {
        case 3:
            CPSi_md5_init(&httpsState->mScratchHash16);
            md5Input = httpsState->mDigestStart;
            CPSi_md5_calc(&httpsState->mScratchHash16, md5Input, httpsState->mDigestEnd - md5Input);
            CPSi_md5_result(&httpsState->mScratchHash16, httpsState->mRangeDigest);
            httpsState->mRangeDigestLength = 0x10;
            break;
        case 4:
            CPSi_sha1_init(&httpsState->mScratchHash20);
            sha1Input = httpsState->mDigestStart;
            CPSi_sha1_calc(&httpsState->mScratchHash20, sha1Input, httpsState->mDigestEnd - sha1Input);
            CPSi_sha1_result(&httpsState->mScratchHash20, httpsState->mRangeDigest);
            httpsState->mRangeDigestLength = 0x14;
            break;
        default:
            return flags | 3;
    }
    authority = FindAuthorityByName(httpsState, httpsState->mAuthorityName);
    if (authority == 0) {
        return flags | 1;
    }
    return flags | CheckTransformedBytesHoldPaddedDigest(httpsState, authority);
}
