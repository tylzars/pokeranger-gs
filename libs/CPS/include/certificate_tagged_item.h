#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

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
