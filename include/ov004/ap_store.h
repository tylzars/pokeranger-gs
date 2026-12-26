#pragma once

#include "ov004/ap_scan_screen.h"
#include "ov004/connect.h"
#include "ov004/exchange_status_record.h"
#include "types.h"
#include "ov004/edit_keyboard_create.h"
#include "code_0206ca58.h"
#include "sound_archive_open_and_lookup.h"

// A 32-byte alignment: the size of a data cache line.
#define HEAP_ALIGN_CACHE_LINE 0x20

#ifdef __cplusplus
extern "C" {
#endif

void CreateApStore(void);

#ifdef __cplusplus
}
#endif

extern ApStore *gApStore;

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseApStore(void);

#ifdef __cplusplus
}
#endif

struct Unkov004_02290730 {
    /* 00 */ u8 mUnk_00[0xf0];
};

extern const u8 gAddressNone[];

#ifdef __cplusplus
extern "C" {
#endif
void CopyApEntryToWorkCopy(s32 entryIndex);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void WriteApWorkCopy(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void WriteApWorkFromExchangeResult(const ExchangeResult *exchangeResult);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void WriteApWorkFromAossResult(const u8 *response);

#ifdef __cplusplus
}
#endif

struct ApStore;

#ifdef __cplusplus
extern "C" {
#endif

struct ApStore *GetApStore(void);
// The set type WriteApWorkFromAossResult writes.
#define AP_SET_TYPE_AOSS 1

#ifdef __cplusplus
}
#endif

enum {
    AP_SET_TYPE_ENTERED,
    AP_SET_TYPE_EXCHANGED = 2,
    AP_SET_TYPE_EMPTY = 0xff,
};

#ifdef __cplusplus
extern "C" {
#endif

void ResetApEntry(int entryIndex);

#ifdef __cplusplus
}
#endif

// A five byte WEP key.
typedef struct WepKey5 {
    /* 0 */ u8 mBytes[5];
} WepKey5;

// A thirteen byte WEP key.
typedef struct WepKey13 {
    /* 0 */ u8 mBytes[13];
} WepKey13;

// A sixteen byte WEP key.
typedef struct WepKey16 {
    /* 0 */ u8 mBytes[16];
} WepKey16;

#ifdef __cplusplus
extern "C" {
#endif

ApWorkCopy *GetApWorkCopy(void);
void SetApWorkIpNone(u32 ipNone);
void SetApWorkDnsNone(u32 dnsNone);
void StoreApWorkSsid(const u8 *ssid);
void StoreApWorkWepKey(const u8 *text);
void StoreApWorkIpText(const char *input);
void StoreApWorkNetmaskText(const char *input);
void StoreApWorkGatewayText(const char *input);
void StoreApWorkDnsFirstText(const char *input);
void StoreApWorkDnsSecondText(const char *input);
void CopyApWorkSsid(void *output);
void FormatApWorkIpText(char *output);
void FormatApWorkNetmaskText(char *output);
void FormatApWorkGatewayText(char *output);
void FormatApWorkDnsFirstText(char *output);
void FormatApWorkDnsSecondText(char *output);
u8 GetApEntrySetType(int entryIndex);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void ResetApEntries(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void WriteApEntryToNvram(s32 entryIndex);
void ParseAddressText(const char *input, u8 *output);
s32 ParseHexDigit(u32 value);

#ifdef __cplusplus
}
#endif

// The sound data: the sound archive, sequence player, file data and the task that drives it.
typedef struct SoundData {
    /* 00 */ NNSSndArc mArc;
    /* 94 */ NNSSndSeqPlayer *mSeqPlayer;
    /* 98 */ void *mFileData;
    /* 9c */ TaskEntry *mTask;
} SoundData;
extern struct SoundData *gSoundData;
