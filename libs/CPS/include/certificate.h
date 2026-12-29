#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

struct SslSettings;

struct SslSettings {
    /* 0 */ u16 mOfferedValues[2];
    /* 4 */ u32 mSslLowThreadPriority;
};

#ifdef __cplusplus
extern "C" {
#endif

void SetSslLowThreadPriority(u32 priority);
s32 LowerSslThreadPriority(void);
void RestoreSslThreadPriority(u32 priority);
void SetAuthorityTable(CPSCaInfo **table, s32 count);
CPSCaInfo *FindAuthorityByName(HttpsState *httpsState, const char *name);

extern struct SslSettings gSslSettings;
s32 CheckTransformedBytesHoldPaddedDigest(HttpsState *httpsState, CPSCaInfo *authority);

s32 ComputeParsedItemCheckFlags(HttpsState *httpsState);

/* OID byte strings */
extern u8 sPrefixHostPattern[4];
extern u8 sPrefixNone[4];
extern u8 sPrefixKeyValuesShort[8];
extern u8 sPrefixKeyValuesLong[12];
extern u8 sPrefixMd5Digest[12];
extern u8 sPrefixSha1Digest[12];
extern const u8 *gTaggedItemPrefixes[6];

BOOL ParseTaggedItem(HttpsState *httpsState, u8 **position, s32 depth, s32 index, s32 mode);

#ifdef __cplusplus
}
#endif

// Tags of the items the certificate reader walks through (the type bits of the tag byte).
enum {
    ITEM_TAG_INTEGER = 0x02,
    ITEM_TAG_SKIP_FIRST_BYTE = 0x03,
    ITEM_TAG_PREFIX_LOOKUP = 0x06,
    ITEM_TAG_SEQUENCE = 0x10,
    ITEM_TAG_SET = 0x11,
    ITEM_TAG_DATE_TWO_DIGIT_YEAR = 0x17,
    ITEM_TAG_DATE_FOUR_DIGIT_YEAR = 0x18,
};

#ifdef __cplusplus
extern "C" {
#endif

s32 ReadLengthAndAdvance(u8 **position);
void AppendCommaSeparatedText(s8 *dest, const s8 *source, s32 count);
u32 ParseDateText(const u8 *digits, u32 tagKind);

#ifdef __cplusplus
}
#endif
