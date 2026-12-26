#pragma once

#include "types.h"
#include "code_02271c74.h"
#include "code_020788a0.h"
#include "formatted_text_to_buffer.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DWC_Http_Create(struct Http *a0, struct DWCHttpParam *a1);
s32 DWC_Http_FinishHeader(struct Http *a0);
void DWC_Http_StartThread(struct Http *a0, s32 a1);
void DWC_Http_Abort(struct Http *a0);
s32 SleepUnlessHttpAborted(struct Http *a0);
void RegisterHttpSocket(struct Http *a0);
s32 ResolveHttpHostAddress(struct Http *a0);
s32 ParseHttpContentLength(struct Http *a0);
void DWCi_Http_Thread(void *a0);
void ReleaseHttp(struct Http *a0);
s32 DWCi_Http_WriteBasicHeader(struct Http *a0);
s32 DWC_Http_Add_HeaderItem(struct Http *a0, const char *a1, const char *a2);

#ifdef __cplusplus
}
#endif
