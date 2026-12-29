#pragma once

#include "System/types.h"
#include "http_buffer_result_and_network_check.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DWC_Http_Add_Body(struct Http *http, char *body);

s32 DWC_Http_Create(struct Http *http, struct DWCHttpParam *param);
s32 DWC_Http_FinishHeader(struct Http *http);
void DWC_Http_StartThread(struct Http *http, s32 priority);
void DWC_Http_Abort(struct Http *http);
s32 SleepUnlessHttpAborted(struct Http *http);
void RegisterHttpSocket(struct Http *http);
s32 ResolveHttpHostAddress(struct Http *http);
s32 ParseHttpContentLength(struct Http *http);
void DWCi_Http_Thread(void *argument);
void ReleaseHttp(struct Http *httpContext);
s32 DWCi_Http_WriteBasicHeader(struct Http *http);
s32 DWC_Http_Add_HeaderItem(struct Http *http, const char *name, const char *value);
u32 DWCi_Http_CPSCallback(u32 flags, struct HttpsState *httpsState, s32 itemIndex);

#ifdef __cplusplus
}
#endif
