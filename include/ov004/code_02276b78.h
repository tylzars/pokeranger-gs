#pragma once

#include "types.h"

struct Unkov004_022786e4;
struct EssidEntryList;
struct ValueRecordsRequest;
struct ValueRecordsRequestItem;
struct Unkov004_022b17bc;
struct Unkov004_022ef480;

typedef struct Unkov004_022786e4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10[0x8];
    /* 18 */ u16 mUnk_18[1];
} Unkov004_022786e4;

typedef struct ValueRecordsRequestItem {
    /* 000 */ u8 mItemType;
    /* 001 */ u8 pad_01[0x1];
    /* 002 */ u16 mItemLength;
    /* 004 */ u8 mItemBytes[0x100];
} ValueRecordsRequestItem;

typedef struct Unkov004_02277734 {
    /* 000 */ u8 pad_00[0x6];
    /* 006 */ u8 mUnk_06[0x6];
    /* 00c */ u8 mUnk_0c[0x6];
    /* 012 */ u8 mUnk_12[0x6];
    /* 018 */ u8 mUnk_18[0x21];
    /* 039 */ u8 mUnk_39[0xe];
    /* 047 */ u8 mUnk_47[0xe];
    /* 055 */ u8 mUnk_55[0xe];
    /* 063 */ u8 mUnk_63[0xe];
    /* 071 */ u8 mUnk_71[0x21];
    /* 092 */ u8 mUnk_92[0x40];
    /* 0d2 */ u8 mUnk_d2[0x21];
    /* 0f3 */ u8 mUnk_f3[0x40];
    /* 133 */ u8 mUnk_133[0x1];
    /* 134 */ u8 pad_134[0x20];
} Unkov004_02277734;

typedef struct ValueRecordsRequest {
    /* 000 */ u16 mWantedRecordMask;
    /* 002 */ struct ValueRecordsRequestItem mItem;
    /* 106 */ s16 mScanRetryLimit;
    /* 108 */ s16 mScanRetryDelayMs;
    /* 10a */ s16 mSendAttemptLimit;
    /* 10c */ s16 mSendAttemptDelayMs;
    /* 10e */ s16 mReceiveTimeoutMs;
    /* 110 */ u8 mMacAddress[0x6];
    /* 116 */ u8 mResultCode;
    /* 117 */ struct Unkov004_02277734 mRecordBytes;
} ValueRecordsRequest;

typedef struct Unkov004_022b17bc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
} Unkov004_022b17bc;

typedef struct Unkov004_022ef480 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct EssidEntryList *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct EssidEntryList *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unkov004_022786e4 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
} Unkov004_022ef480;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022b17bc data_ov004_022b17bc;
extern struct Unkov004_022ef480 data_ov004_022ef480;

s32 func_ov004_02276b78(struct ValueRecordsRequest *a0);

#ifdef __cplusplus
}
#endif
