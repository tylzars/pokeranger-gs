#pragma once

#include "types.h"
#include "code_020846d0.h"
#include "code_0229db68.h"
#include "code_0229de9c.h"
#include "access_point_search.h"
#include "tcp_ip_stack.h"

struct Unkov004_0229c4e8Z;
struct Unkov004_0229c5e8Z;
struct Unkov004_0229d89c;
struct Unkov004_022f29a8;

typedef struct Unkov004_0229d89c {
    /* 0 */ u8 mUnk_00[2];
} Unkov004_0229d89c;

#ifdef __cplusplus
extern "C" {
#endif

extern struct SOCLConfig *SOCLiConfigPtr;
extern SOCLSocketParam gUdpSendSocketParam;

void ClearDownloadBusy(void);
void SendDownloadDoneMessage(OSMessageQueue *a0);
void EncodeDownloadMacAddress(struct Unkov004_022f29a8 *a0);
s32 GetDownloadStringLength(s8 *a0);
s32 CompareDownloadBytes(u8 *a0, u8 *a1, s32 a2);
void ClearDownloadMemory(struct Unkov004_0229c5e8Z *a0, s32 a1);
void CopyDownloadData(u8 *a0, u8 *a1, s32 a2);
s32 ReadDownloadDecimal(s8 *a0, s32 a1);
s32 WriteDownloadDecimal(struct Unkov004_0229c4e8Z *a0, s32 a1);
s32 WriteDecimalU64(u8 *a0, u64 a1, s32 a2);
extern const u64 data_ov004_022b0048[];
s32 WriteHexDigits(struct Unkov004_0229d89c *a0, u32 a1, s32 a2);
s32 SOCL_Startup(SOCLConfig *a0);
s32 SOCLi_StartupSOCL(void);
s32 SOCLi_StartupCPS(void);
void SOCLi_SetMyIP(void);
void SOCLi_DhcpTimeout(void);
s32 SOCL_LinkIsOn(void);

#ifdef __cplusplus
}
#endif
