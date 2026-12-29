#pragma once

#include "System/types.h"

struct ApInfo;
// ApInfo.mPostalCodeDigit: no digit
#define INET_POSTAL_DIGIT_NONE 0xff
// ApInfo.mApType
#define INET_AP_TYPE_NDWCSHAP 4
#define INET_AP_TYPE_SEARCHED 8
#define INET_AP_TYPE_UNKNOWN 0xff

struct ApInfo {
    /* 00 */ s32 mApType;
    /* 04 */ s32 mPostalCodeDigit;
    /* 08 */ u8 mPostalCodeRest[0xa];
    /* 12 */ u8 mEssid[0x21];
    /* 33 */ u8 mMacAddress[0x9];
};

#ifdef __cplusplus
extern "C" {
#endif

BOOL ReadApInfo(struct ApInfo *apInfo);

#ifdef __cplusplus
}
#endif
