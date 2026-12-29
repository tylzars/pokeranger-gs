#pragma once

#include "System/types.h"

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
