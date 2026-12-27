#pragma once

#include "code_02085794.h"
#include "types.h"
#include "code_02084568.h"
#include "os_reset.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_Finish(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 InitWirelessCore(WMArm9Buf *wmSysBuf, u16 dmaNo, u32 size);

#ifdef __cplusplus
}
#endif

#include "code_02068e10.h"

typedef struct {
    /* 00 */ OSThreadQueue queueSend;
    /* 08 */ OSThreadQueue queueReceive;
    /* 10 */ void **msgArray;
    /* 14 */ s32 msgCount;
    /* 18 */ s32 firstIndex;
    /* 1c */ s32 usedCount;
} OSMessageQueue; /* 20 */

extern OSMessageQueue bufMsgQ;

typedef char *va_list;

#define va_start(ap, parm) ((ap) = (va_list) (((unsigned) &(parm) & ~3) + 4))

#ifdef __cplusplus
extern "C" {
#endif

void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
void *WmGetCommandBuffer4Arm7(void);
int WMi_SendCommand(u32 id, u16 paramNum, ...);
int WMi_SendCommandDirect(void *src, u32 len);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

WMArm9Buf *GetSystemWork(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 WMi_CheckInitialized(void);
int WMi_CheckIdle(void);
int WMi_CheckStateEx(int paramNum, ...);

#ifdef __cplusplus
}
#endif

#include "code_02085048.h"
#include "code_02085794.h"

struct Unk02084bb8D;

#ifdef __cplusplus
extern "C" {
#endif

void ReceiveWirelessFifo(int tag, u32 address, int error);

#ifdef __cplusplus
}
#endif

#include "code_020781a8.h"

#ifdef __cplusplus
extern "C" {
#endif

void WmClearFifoRecvFlag(void);

#ifdef __cplusplus
}
#endif
