#include "ov004/code_02276410.h"
#include "code_02068e10.h"
#include "code_02076f0c.h"
#include "code_020776b4.h"
#include "code_020779a0.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_02273d24.h"
#include "ov004/code_02272790.h"
#include "ov004/code_02275b70.h"
#include "ov004/code_0229b970.h"
#include "ov004/code_0229c288.h"
#include "ov004/code_0229c4e8.h"
#include "string.h"

struct DownloadAuthWork *gDownloadAuthWork;

BOOL StartDownloadAuth(void) {
    void *memory;
    struct DownloadAuthWork *work;

    if (gDownloadAuthWork != NULL) {
        OS_Terminate();
    }
    memory = DWC_Alloc(4, 0x1e20);
    gDownloadAuthWork = (struct DownloadAuthWork *) memory;
    if (memory == NULL) {
        DWCi_SetError(9, 0xffffb17c);
        return FALSE;
    }
    MI_CpuFill8(memory, 0, 0x1e20);
    MI_CpuCopy8("", &gDownloadAuthWork->mParam.mGsbrcd, 9);
    gDownloadAuthWork->mParam.mAlloc = (void *(*) (char *, s32)) DWC_Alloc;
    gDownloadAuthWork->mParam.mFree = (void (*)(char *, void *, s32)) DWC_Free;
    work = gDownloadAuthWork;
    DWC_Auth_Create(&work->mParam, &work->mHttp);
    return TRUE;
}

s32 UpdateDownloadAuth(void) {
    s32 state;
    s32 errorCode;
    s32 response[113];

    if (gDownloadAuthWork == NULL) {
        return 0;
    }
    state = DWC_Auth_GetError();
    switch (state) {
        case 0:
            return 2;
        case 0x15:
            DWC_Auth_Destroy();
            DWC_Free(4, gDownloadAuthWork, 0x1e20);
            gDownloadAuthWork = NULL;
            return 3;
        case 0x14:
            DWC_Auth_Destroy();
            DWC_Free(4, gDownloadAuthWork, 0x1e20);
            gDownloadAuthWork = NULL;
            return 5;
        default:
            DWC_Auth_GetResult(response);
            DWC_Auth_Destroy();
            DWC_Free(4, gDownloadAuthWork, 0x1e20);
            errorCode = response[0];
            gDownloadAuthWork = NULL;
            DWCi_SetError(2, errorCode);
            return 4;
    }
}
