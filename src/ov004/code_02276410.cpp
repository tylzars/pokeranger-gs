#include "ov004/code_02276410.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "ov004/code_02272790.h"
#include "ov004/code_02275b70.h"
#include "code_02275a28.h"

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
    DWCAuthResult response;

    if (gDownloadAuthWork == NULL) {
        return DOWNLOAD_AUTH_NONE;
    }
    state = DWC_Auth_GetError();
    switch (state) {
        case DWC_AUTH_ERROR_NONE:
            return DOWNLOAD_AUTH_RUNNING;
        case DWC_AUTH_ERROR_SUCCEEDED:
            DWC_Auth_Destroy();
            DWC_Free(4, gDownloadAuthWork, 0x1e20);
            gDownloadAuthWork = NULL;
            return DOWNLOAD_AUTH_DONE;
        case DWC_AUTH_ERROR_ABORTED:
            DWC_Auth_Destroy();
            DWC_Free(4, gDownloadAuthWork, 0x1e20);
            gDownloadAuthWork = NULL;
            return DOWNLOAD_AUTH_ABORTED;
        default:
            DWC_Auth_GetResult(&response);
            DWC_Auth_Destroy();
            DWC_Free(4, gDownloadAuthWork, 0x1e20);
            errorCode = response.mReturncode;
            gDownloadAuthWork = NULL;
            DWCi_SetError(2, errorCode);
            return DOWNLOAD_AUTH_FAILED;
    }
}
