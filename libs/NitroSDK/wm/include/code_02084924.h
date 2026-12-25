#pragma once

#include "types.h"
#include "code_02084568.h"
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

void WMi_SetCallbackTable(u32 id, WMCallback callback);
void *WmGetCommandBuffer4Arm7(void);
int WMi_SendCommand(u32 id, u16 paramNum, ...);
int WMi_SendCommandDirect(void *src, u32 len);

#ifdef __cplusplus
}
#endif
