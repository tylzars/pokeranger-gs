#include "ov004/download_auth.h"
#include "bounded_string_format.h"
#include "thread_join_sleep_and_wake.h"
#include "thread_timed_sleep.h"
#include "low_entropy_data_and_halt.h"
#include "cpu_byte_fill_copy.h"
#include "base64_encode.h"
#include "ov004/code_02275b70.h"
#include "ov004/http_text.h"
#include "ov004/download_client.h"
#include "ov004/download_header_values.h"
#include "string.h"
#include "thread_create_and_exit.h"
#include "last_error_get.h"
#include "error_set_and_memory_alloc.h"

struct DownloadWork *gDownloadWork;

void *DownloadAlloc(u32 size, s32 alignment) {
    return DWC_AllocEx(6, size, alignment);
}

void DownloadFree(void *memory) {
    DWC_Free(6, memory, 0);
}

void ReportDownloadResult(s32 requestType, s32 error, s32 returnCode) {
    if (error == DOWNLOAD_ERROR_NONE) {
        gDownloadWork->mCallback(requestType, error, returnCode);
        return;
    }
    switch (error) {
        case DOWNLOAD_ERROR_ALLOC:
            DWCi_SetError(9, 0xffff86e7);
            break;
        case DOWNLOAD_ERROR_BUSY:
            OS_Terminate();
            break;
        case DOWNLOAD_ERROR_HTTP:
            DWCi_SetError(0xf, 0xffff86d4);
            break;
        case DOWNLOAD_ERROR_BUFFER_FULL:
            DWCi_SetError(0xe, 0xffff86ca);
            break;
        case DOWNLOAD_ERROR_SERVER:
            DWCi_SetError(0xe, 0xffff86e8 - returnCode);
            break;
        case DOWNLOAD_ERROR_CANCELED:
            break;
        case DOWNLOAD_ERROR_PARAM:
            OS_Terminate();
            break;
        case DOWNLOAD_ERROR_SETUP:
            DWCi_SetError(9, 0xffff86df);
            break;
        default:
            OS_Terminate();
            break;
    }
    gDownloadWork->mCallback(requestType, error, returnCode);
}

void ReleaseDownloadWork(void) {
    struct DownloadWork *work;
    DownloadEndCallback callback;

    OS_JoinThread(&gDownloadWork->mThread);
    work = gDownloadWork;
    callback = work->mEndCallback;
    DownloadFree(work);
    gDownloadWork = NULL;
    if (callback == NULL) {
        return;
    }
    callback();
}

void DownloadThreadMain(void *param) {
    s32 state;

    while (1) {
        state = UpdateServiceLocate();
        if (state == 3) {
            struct DownloadWork *work;
            char url[0x100];
            char encodedToken[0x190];

            work = gDownloadWork;
            if (strlen(work->mHost) + strlen("https:///download") > 0xff) {
                ReportDownloadResult(0, DOWNLOAD_ERROR_SETUP, -1);
                return;
            }
            OS_SNPrintf(url, 0x100, "https://%s/download", work->mHost);
            work = gDownloadWork;
            if (DWC_Auth_Base64Encode(work->mToken, strlen(work->mToken), encodedToken, 0x190) < 0) {
                ReportDownloadResult(0, DOWNLOAD_ERROR_SETUP, -1);
                return;
            }
            if (InitDownloadClient(DownloadAlloc, DownloadFree, url, encodedToken, gDownloadWork->mGameCode,
                                   gDownloadWork->mPassword, ReportDownloadResult) == FALSE) {
                ReportDownloadResult(0, DOWNLOAD_ERROR_SETUP, -1);
                return;
            }
            gDownloadWork->mStarted = TRUE;
            ReportDownloadResult(0, DOWNLOAD_ERROR_NONE, -1);
            return;
        } else if (state == 4) {
            s32 errorCode;

            DWC_GetLastError(&errorCode);
            DWCi_SetError(0xe, errorCode);
            gDownloadWork->mCallback(0, DOWNLOAD_ERROR_HTTP, -1);
            return;
        } else if (state == 5) {
            ReportDownloadResult(0, DOWNLOAD_ERROR_CANCELED, -1);
        }
        OS_Sleep(100);
    }
}

BOOL StartDownload(DownloadCallback callback, char *gameCode, char *password) {
    if (DWCi_IsError() != 0) {
        return FALSE;
    }
    gDownloadWork = (struct DownloadWork *) DownloadAlloc(sizeof(*gDownloadWork), 0x20);
    gDownloadWork->mStarted = FALSE;
    MI_CpuFill8(gDownloadWork, 0, sizeof(*gDownloadWork));
    gDownloadWork->mCallback = callback;
    strncpy(gDownloadWork->mGameCode, gameCode, 0x1f);
    strncpy(gDownloadWork->mPassword, password, 0x1f);
    if (StartServiceLocate("9000", gDownloadWork->mServiceLocateResult) == FALSE) {
        DownloadFree(gDownloadWork);
        gDownloadWork = NULL;
        return FALSE;
    }
    OS_CreateThread(&gDownloadWork->mThread, DownloadThreadMain, NULL, &gDownloadWork->mThread, 0x800, 0x10);
    OS_WakeupThreadDirect(&gDownloadWork->mThread);
    return TRUE;
}

BOOL EndDownload(DownloadEndCallback callback) {
    struct DownloadWork *work;

    work = gDownloadWork;
    if (!work) {
        return FALSE;
    }
    work->mEndCallback = callback;
    if (gDownloadWork->mStarted == 0) {
        ReleaseDownloadWork();
    } else {
        EndDownloadClient(ReleaseDownloadWork);
    }
    return TRUE;
}

s32 SetDownloadAttrs(char *firstAttr, char *secondAttr, char *thirdAttr) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    return SetEncodedDownloadAttrs(firstAttr, secondAttr, thirdAttr);
}

s32 RequestDownloadFileCount(s32 *fileCount) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    return SendDownloadCountRequest(fileCount);
}

s32 RequestDownloadFileList(void *files, s32 offset, s32 count) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    MI_CpuFill8(files, 0, count * 0xb0);
    return SendDownloadListRequest(files, offset, count);
}

s32 RequestDownloadFile(struct DownloadFileInfo *file, char *buffer, s32 size) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    return SendDownloadContentsRequest(file, buffer, size, NULL);
}

s32 GetDownloadProgress(s32 *received, s32 *total) {
    if (DWCi_IsError() != 0) {
        return 0;
    }
    return GetDownloadHttpProgress(received, total);
}
