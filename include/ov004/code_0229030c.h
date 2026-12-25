#pragma once

#include "ov004/code_0228ca8c.h"
#include "types.h"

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
