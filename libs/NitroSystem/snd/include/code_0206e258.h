#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206df9c.h"

// Item of a group: type (NNSSndArcGroupItemType), load flags and number.
typedef struct NNSSndArcGroupItem {
    /* 00 */ u8 mType;
    /* 01 */ u8 mLoadFlag;
    /* 04 */ u32 mIndex;
} NNSSndArcGroupItem;

// Group entry of the info block: mCount items.
typedef struct NNSSndArcGroupInfo {
    /* 00 */ u32 mCount;
    /* 04 */ NNSSndArcGroupItem mItem[1];
} NNSSndArcGroupInfo;

#ifdef __cplusplus
extern "C" {
#endif

NNSSndArcGroupInfo *NNS_SndArcGetGroupInfo(s32 groupNo);

#ifdef __cplusplus
}
#endif
