#pragma once

#include "System/types.h"
#include "multibyte_conversion.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    /* 00 */ s32 mFirst;
    /* 04 */ s32 mCharCount;
    /* 08 */ s32 mUnk_08;
    /* 0c */ const u16 *mOrder;
} LocaleCollate;

extern char sTimeFormat[3];
extern char sAmPmNames[6];
extern CharConv sEncodingTable;
extern LocaleCollate sLocaleCollate;
extern char *sLocaleTime[8];
extern u16 sCharSortWeights[96];
extern char sDateFormat[9];
extern Locale sLocale;
extern char sTwelveHourFormat[12];
extern char sDateTimeFormat[15];
extern char sDayNames[85];
extern char sMonthNames[134];

#ifdef __cplusplus
}
#endif
