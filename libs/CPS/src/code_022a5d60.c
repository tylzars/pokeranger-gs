#include "code_022a5054.h"
#include "code_022a5d60.h"
#include "code_022a5554.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "tcp_ip_stack.h"

s32 ComputeParsedItemCheckFlags(struct HttpsState *a0);
s32 CheckTransformedBytesHoldPaddedDigest(struct HttpsState *a0, struct CPSCaInfo *a1);
RTCResult RTC_GetDate(RTCDate *date);
s32 CompareTextWithWildcard(s8 *a0, s8 *a1);

void ParseAndCheckItemListMessage(HttpsState *a0, u8 *a1) {
    s32 v2;
    s32 v6;
    s32 v15;
    s32 v12;
    u32 v13;
    s32 v5;
    s32 v7;
    u8 *b4;
    RTCDate b8;

    v5 = (((a1[0] << 8) + a1[1]) << 8) + a1[2];
    a1 += 3;
    a0->mTaggedItemPrefixIndex = -1;
    RTC_GetDate(&b8);
    a0->mCurrentDate = b8.day + (((b8.year + 0x7d0) << 0x10) + (b8.month << 8));
    a0->mCommaSeparatedText[0] = 0;
    a0->mFirstValueLength = a0->mSecondValueLength = 0;
    v6 = 0;
    v7 = v6;
    for (;;) {
        v12 = (((a1[0] << 8) + a1[1]) << 8) + a1[2];
        a1 += 3;
        v5 -= v12 + 3;
        a0->mDigestKind = -1;
        a0->mCaptureValues = 0;
        a0->mDatesSeen = 0;
        a0->mDateInRange = 0;
        a0->mCommaSeparatedText[0] = 0;
        a0->mAuthorityName[0] = 0;
        a0->mHostPattern[0] = 0;
        a0->mItemBytes = a1;
        a0->mItemLength = v12;
        if (ParseTaggedItem(a0, &a1, 0, 0, v6) != 0 || (u32) a0->mFirstValueLength < 0x33 ||
            a0->mSecondValueLength == 0) {
            a0->mSetupState = 9;
            return;
        }
        v13 = ComputeParsedItemCheckFlags(a0);
        if (v7 == 0 && a0->mHost != 0 && CompareTextWithWildcard(a0->mHost, a0->mHostPattern) != 0) {
            v13 |= 0x4000;
        }
        v15 = v13 & 0xff;
        if (v15 == 1 && v5 != 0) {
            b4 = a1 + 3;
            a0->mCaptureValues = 0;
            if (ParseTaggedItem(a0, &b4, 0, 0, 2) != 0) {
                a0->mSetupState = 9;
                return;
            }
            v13 = (v13 & ~0xff) | CheckTransformedBytesHoldPaddedDigest(a0, &a0->mItemRecord);
        }
        if (a0->mCheckFlagsCallback != 0) {
            v13 = a0->mCheckFlagsCallback(v13, a0, v7);
        }
        v7++;
        if (v15 != 0 && v13 == 0 && v5 != 0) {
            v6 = 1;
            continue;
        }
        break;
    }
    if (v13 == 0) {
        a0->mSetupState = 3;
    } else {
        a0->mSetupState = 9;
    }
}

void ParseAnswerMessage(HttpsState *a0, u8 *a1) {
    u8 v1;
    u8 v2;
    u8 *v3;

    MI_CpuCopy8(a1 + 2, a0->mAnswerBlock, 0x20);
    v2 = a0->mReusedEntry;
    v3 = a1 + 0x22;
    a1 = (u8 *) a1 + 0x23;
    v1 = *v3;
    if (v2 != 0 && v1 == 0x20 && memcmp(a0->mDerivedBytes, a1, 0x20) == 0) {
        a0->mAnswerMatchedEntry = 1;
    } else {
        if (v2 != 0) {
            InvalidateHttpsEntry((HttpsState *) a0);
        }
        if (v1 == 0) {
            a0->mReusedEntry = 0;
        } else {
            MI_CpuCopy8(a1, a0->mDerivedBytes, 0x20);
            a0->mReusedEntry = 1;
        }
        a0->mAnswerMatchedEntry = 0;
    }
    v3 = a1 + v1;
    a0->mCommonValue = (v3[0] << 8) + v3[1];
    a0->mSetupState = 2;
}
