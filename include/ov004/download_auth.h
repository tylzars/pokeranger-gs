#pragma once

#include "System/types.h"
#include "http_buffer_result_and_network_check.h"
#include "ov004/download_file_info.h"

// UpdateDownloadAuth
#define DOWNLOAD_AUTH_NONE 0
#define DOWNLOAD_AUTH_RUNNING 2
#define DOWNLOAD_AUTH_DONE 3
#define DOWNLOAD_AUTH_FAILED 4
#define DOWNLOAD_AUTH_ABORTED 5
typedef void (*DownloadCallback)(s32 requestType, s32 error, s32 returnCode);
typedef void (*DownloadEndCallback)(void);

struct DownloadAuthWork {
    /* 0000 */ struct Http mHttp;
    /* 1c14 */ struct AuthCreateParams mParam;
};

struct DownloadWork {
    /* 000 */ DownloadCallback mCallback;
    /* 004 */ DownloadEndCallback mEndCallback;
    /* 008 */ char mGameCode[0x20];
    /* 028 */ char mPassword[0x20];
    /* 048 */ BOOL mStarted;
    /* 04c */ u8 mServiceLocateResult[0x4];
    /* 050 */ char mHost[0x41];
    /* 091 */ char mToken[0x92f];
    /* 9c0 */ OSThread mThread;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct DownloadAuthWork *gDownloadAuthWork;
extern struct DownloadWork *gDownloadWork;
s32 DWCi_IsError(void);

BOOL StartDownloadAuth(void);
s32 UpdateDownloadAuth(void);
void *DownloadAlloc(u32 size, s32 alignment);
void DownloadFree(void *memory);
void ReportDownloadResult(s32 requestType, s32 error, s32 returnCode);
void ReleaseDownloadWork(void);
void DownloadThreadMain(void *param);
BOOL StartDownload(DownloadCallback callback, char *gameCode, char *password);
BOOL EndDownload(DownloadEndCallback callback);
s32 SetDownloadAttrs(char *firstAttr, char *secondAttr, char *thirdAttr);
s32 RequestDownloadFileCount(s32 *fileCount);
s32 RequestDownloadFileList(void *files, s32 offset, s32 count);
s32 RequestDownloadFile(struct DownloadFileInfo *file, char *buffer, s32 size);
s32 GetDownloadProgress(s32 *received, s32 *total);

#ifdef __cplusplus
}
#endif
