#pragma once

#include "types.h"
#include "code_0226fc98.h"
#include "code_022705fc.h"
#include "code_022710d0.h"
#include "code_02271be0.h"
#include "code_02271c74.h"
#include "code_022736a4.h"

#ifdef __cplusplus
extern "C" {
#endif

extern struct DWCHttpParam gAuthHttpParam;
extern char *gConnectionTestUrl;
extern struct NetcheckGlobals gNetcheckGlobals;
extern struct AuthCreateParams gNetcheckAuthParam;
s32 DWC_Http_Add_PostBase64Item(struct Http *http, char *name, const void *data, s32 dataSize);

void DWCi_Netcheck_Thread(void *unused);

#ifdef __cplusplus
}
#endif
