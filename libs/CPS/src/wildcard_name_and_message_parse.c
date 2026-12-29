#include "text_length_up_to_dot.h"
#include "https_session_cache.h"
#include "certificate_tagged_item.h"
#include "cpu_byte_fill_copy.h"
#include "memory_copy_fill_and_search.h"
#include "certificate_item_check.h"
#include "ov004/clock_date_and_time_getters.h"
#include "certificate_authority_and_parsing.h"
#include "wildcard_name_and_message_parse.h"
#include "expected_records_read.h"
#include "https_session_upkeep.h"

s32 CompareTextWithWildcard(s8 *text, s8 *pattern) {
    s32 textPartLength;
    s32 patternPartLength;
    s8 patternChar;
    s8 textChar;

    for (;;) {
        while ((textChar = *text++) == (patternChar = *pattern++)) {
            if (textChar == 0) {
                return 0;
            }
        }
        if (patternChar != '*') {
            return 1;
        }
        text--;
        textPartLength = GetTextLengthUpToDot(text);
        patternPartLength = GetTextLengthUpToDot(pattern);
        if (patternPartLength > textPartLength) {
            return 1;
        }
        text += textPartLength - patternPartLength;
    }
}

void ParseAndCheckItemListMessage(HttpsState *httpsState, u8 *cursor) {
    s32 unused;
    s32 parseMode;
    s32 resultCode;
    s32 itemLength;
    u32 flags;
    s32 remainingLength;
    s32 itemIndex;
    u8 *nextItem;
    RTCDate date;

    remainingLength = (((cursor[0] << 8) + cursor[1]) << 8) + cursor[2];
    cursor += 3;
    httpsState->mTaggedItemPrefixIndex = -1;
    RTC_GetDate(&date);
    httpsState->mCurrentDate = date.day + (((date.year + 0x7d0) << 0x10) + (date.month << 8));
    httpsState->mCommaSeparatedText[0] = 0;
    httpsState->mFirstValueLength = httpsState->mSecondValueLength = 0;
    parseMode = ITEM_PARSE_FIRST_CERTIFICATE;
    itemIndex = parseMode;
    for (;;) {
        itemLength = (((cursor[0] << 8) + cursor[1]) << 8) + cursor[2];
        cursor += 3;
        remainingLength -= itemLength + 3;
        httpsState->mDigestKind = -1;
        httpsState->mCaptureValues = ITEM_PREFIX_NONE;
        httpsState->mDatesSeen = 0;
        httpsState->mDateInRange = 0;
        httpsState->mCommaSeparatedText[0] = 0;
        httpsState->mAuthorityName[0] = 0;
        httpsState->mHostPattern[0] = 0;
        httpsState->mItemBytes = cursor;
        httpsState->mItemLength = itemLength;
        if (ParseTaggedItem(httpsState, &cursor, 0, 0, parseMode) != 0 || httpsState->mFirstValueLength < 0x33 ||
            httpsState->mSecondValueLength == 0) {
            httpsState->mSetupState = HTTPS_SETUP_FAILED;
            return;
        }
        flags = ComputeParsedItemCheckFlags(httpsState);
        if (itemIndex == 0 && httpsState->mHost != 0 &&
            CompareTextWithWildcard(httpsState->mHost, httpsState->mHostPattern) != 0) {
            flags |= 0x4000;
        }
        resultCode = flags & 0xff;
        if (resultCode == 1 && remainingLength != 0) {
            nextItem = cursor + 3;
            httpsState->mCaptureValues = ITEM_PREFIX_NONE;
            if (ParseTaggedItem(httpsState, &nextItem, 0, 0, ITEM_PARSE_ISSUER_KEY) != FALSE) {
                httpsState->mSetupState = HTTPS_SETUP_FAILED;
                return;
            }
            flags = (flags & ~0xff) | CheckTransformedBytesHoldPaddedDigest(httpsState, &httpsState->mItemRecord);
        }
        if (httpsState->mCheckFlagsCallback != 0) {
            flags = httpsState->mCheckFlagsCallback(flags, httpsState, itemIndex);
        }
        itemIndex++;
        if (resultCode != 0 && flags == 0 && remainingLength != 0) {
            parseMode = ITEM_PARSE_NEXT_CERTIFICATE;
            continue;
        }
        break;
    }
    if (flags == 0) {
        httpsState->mSetupState = HTTPS_SETUP_ITEM_LIST_CHECKED;
    } else {
        httpsState->mSetupState = HTTPS_SETUP_FAILED;
    }
}

void ParseAnswerMessage(HttpsState *httpsState, u8 *cursor) {
    u8 idLength;
    u8 reusedEntry;
    u8 *fieldCursor;

    MI_CpuCopy8(cursor + 2, httpsState->mAnswerBlock, sizeof(httpsState->mAnswerBlock));
    reusedEntry = httpsState->mReusedEntry;
    fieldCursor = cursor + 0x22;
    cursor = (u8 *) cursor + 0x23;
    idLength = *fieldCursor;
    if (reusedEntry != 0 && idLength == 0x20 && memcmp(httpsState->mDerivedBytes, cursor, 0x20) == 0) {
        httpsState->mAnswerMatchedEntry = 1;
    } else {
        if (reusedEntry != 0) {
            InvalidateHttpsEntry(httpsState);
        }
        if (idLength == 0) {
            httpsState->mReusedEntry = 0;
        } else {
            MI_CpuCopy8(cursor, httpsState->mDerivedBytes, sizeof(gHttpsEntries[0].mSessionId));
            httpsState->mReusedEntry = 1;
        }
        httpsState->mAnswerMatchedEntry = 0;
    }
    fieldCursor = cursor + idLength;
    httpsState->mCommonValue = (fieldCursor[0] << 8) + fieldCursor[1];
    httpsState->mSetupState = HTTPS_SETUP_ANSWER_RECEIVED;
}
