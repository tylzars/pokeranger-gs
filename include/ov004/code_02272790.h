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
extern char *data_ov004_022b06b4;
extern char data_ov004_022b0710[];
extern char data_ov004_022b072c[];
extern struct Unkov004_022736a4G data_ov004_022ef388;
extern struct DWCHttpParam data_ov004_022ef3a0;
extern struct AuthCreateParams data_ov004_022ef3bc;
s32 DWC_Http_Add_PostBase64Item(struct Http *http, char *name, const void *data, s32 dataSize);

void DWCi_Netcheck_Thread(void *a0);

#ifdef __cplusplus
}
#endif
