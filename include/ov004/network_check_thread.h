#pragma once

#include "System/types.h"
#include "authentication_calls.h"

#ifdef __cplusplus
extern "C" {
#endif

extern struct DWCHttpParam gAuthHttpParam;
extern char *gConnectionTestUrl;
extern struct NetcheckGlobals gNetcheckGlobals;
// gNetcheckGlobals.mRedirected under a name of its own: DWCi_Auth_FillResult loads its address directly.
extern s32 gNetcheckRedirected;
extern struct AuthCreateParams gNetcheckAuthParam;
s32 DWC_Http_Add_PostBase64Item(struct Http *http, char *name, const void *data, s32 dataSize);

void DWCi_Netcheck_Thread(void *unused);

#ifdef __cplusplus
}
#endif
