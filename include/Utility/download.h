#pragma once

#include "System/types.h"
#include "http_buffer_result_and_network_check.h"
#include "socket_and_https_types.h"
#include "Utility/http.h"
#include "mounted_archive_unmount.h"
#include "wm_wireless.h"

#ifdef __cplusplus
extern "C" {
#endif

struct DownloadFileInfo;

struct DownloadFileInfo {
    /* 00 */ char mName[0x22];
    /* 22 */ char mExplain[0x64];
    /* 86 */ u16 mExplainTerminator;
    /* 88 */ u8 mParam1[0xb];
    /* 93 */ u8 mParam2[0xb];
    /* 9e */ u8 mParam3[0xe];
    /* ac */ u32 mSize;
};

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

// The error reported to the download callback and kept as the client's last error.
#define DOWNLOAD_ERROR_NONE 0
#define DOWNLOAD_ERROR_ALLOC 1
#define DOWNLOAD_ERROR_PARAM 7
#define DOWNLOAD_ERROR_SETUP 8
#define DOWNLOAD_ATTR_COUNT 3
#define DOWNLOAD_ATTR_LENGTH_MAX 0xa

extern void (*gDownloadEndCallback)(void);
extern BOOL gDownloadHasApInfo;
extern u8 *gDownloadEncodedToken;
extern char *gDownloadUrl;
extern BOOL gDownloadClientInitialized;
extern void (*gDownloadCallback)(s32, s32, s32);
extern s32 gDownloadHttpId;
extern u8 gDownloadEncodedGameCode[];
extern u8 gDownloadEncodedMacAddress[];
extern u8 gDownloadEncodedApInfo[];
extern u8 gDownloadEncodedPassword[];
extern char gDownloadUserAgent[];

u8 *CreateDownloadString(char *str);
BOOL InitDownloadClient(void *(*alloc)(u32, s32), void (*free)(void *), char *url, char *token, void *gameCode,
                        void *password, void (*callback)(s32, s32, s32));
void ReleaseDownloadClient(void);
void EndDownloadClient(void (*callback)(void));

#define DOWNLOAD_ERROR_BUSY 2
#define DOWNLOAD_ERROR_HTTP 3
#define DOWNLOAD_ERROR_BUFFER_FULL 4
#define DOWNLOAD_ERROR_SERVER 5
#define DOWNLOAD_ERROR_CANCELED 6
// Which of the three requests a record is, passed to the callback.
#define DOWNLOAD_REQUEST_COUNT 1
#define DOWNLOAD_REQUEST_LIST 2
#define DOWNLOAD_REQUEST_CONTENTS 3
// The HTTP status of a normal reply, and of one that carries a return code instead.
#define DOWNLOAD_STATUS_OK 200
// The tab separated columns of a line of the download file list
#define DOWNLOAD_COLUMN_NAME 0
#define DOWNLOAD_COLUMN_EXPLAIN 1
#define DOWNLOAD_COLUMN_PARAM1 2
#define DOWNLOAD_COLUMN_PARAM2 3
#define DOWNLOAD_COLUMN_PARAM3 4
#define DOWNLOAD_COLUMN_SIZE 5
#define DOWNLOAD_STATUS_RETURN_CODE 0x12e

BOOL EncodeDownloadApInfo(u8 *out);
void WriteDownloadUserAgent(void *out);

extern CPSCaInfo gDownloadAuthority;
extern char gDownloadAuthorityDn[];
extern struct ApInfo gDownloadApInfo;
BOOL EncodeDownloadUserAndRhGameCode(u8 *rhGameCodeOut, u8 *userIdOut);

extern const char gDownloadActionCount[];
extern CPSCaInfo *gDownloadAuthorities[];
extern const char gDownloadActionList[];
extern const char gDownloadActionContents[];
extern u8 gDownloadEncodedRhGameCode[];
extern u8 gDownloadEncodedUserId[];
extern char gDownloadCountBuffer[];
void FinishDownloadRequest(s32 result, struct HttpResponse *response, struct DownloadRequest *request);
void DeleteDownloadRequest(void *request, struct HttpRequest *httpRequest);
BOOL CreateDownloadRequest(struct DownloadRequest **requestOut, struct HttpRequest **httpOut, const char *actionValue,
                           char *body, s32 bodySize, const char *optionalLogData);
BOOL StartDownloadRequest(struct DownloadRequest *request, struct HttpRequest *httpRequest);
BOOL SendDownloadCountRequest(s32 *fileCount);
BOOL SendDownloadListRequest(void *files, s32 firstEntry, s32 entryCount);
BOOL SendDownloadContentsRequest(struct DownloadFileInfo *file, char *buffer, u32 size, const char *optionalLogData);
BOOL GetDownloadHttpProgress(s32 *received, s32 *total);
BOOL ReadDownloadFileCount(struct HttpResponse *response, struct DownloadRequest *request);
BOOL IsDownloadContentsComplete(struct HttpResponse *response, struct DownloadRequest *request);
BOOL ReadDownloadFileList(struct HttpResponse *response, struct DownloadRequest *request);

extern const u64 gDecimalPlaceValues[];
extern BOOL gDownloadBusy;
extern OSMutex gDownloadBusyMutex;
extern OSMutex gDownloadMutex;

BOOL InitDownloadMutex(void);
s32 ReturnDownloadValue(s32 value);
void LockDownloadMutex(void);
void UnlockDownloadMutex(void);
BOOL InitDownloadBusyFlag(void);
void NopDownloadClient(void);
BOOL TrySetDownloadBusy(void);
void ClearDownloadBusy(void);
void SendDownloadDoneMessage(OSMessageQueue *queue);
void EncodeDownloadMacAddress(u8 *out);
s32 GetDownloadStringLength(const void *str);
s32 CompareDownloadBytes(const void *first, const void *second, s32 size);
void ClearDownloadMemory(void *dest, s32 size);
void CopyDownloadData(void *dest, void *source, s32 size);
s32 ReadDownloadDecimal(char *str, s32 length);
s32 WriteDownloadDecimal(char *out, s32 value);
s32 WriteDecimalU64(char *out, u64 value, s32 minDigits);
s32 WriteHexDigits(u8 *out, u32 value, s32 digits);

#ifdef __cplusplus
}
#endif
