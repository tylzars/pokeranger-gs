#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
#include "ov004/http_client_init.h"
#include "ov004/http_request.h"

BOOL EncodeDownloadApInfo(u8 *out);
void WriteDownloadUserAgent(void *out);

extern CPSCaInfo gDownloadAuthority;
extern char gDownloadAuthorityDn[];
extern struct ApInfo gDownloadApInfo;
BOOL EncodeDownloadUserAndRhGameCode(u8 *rhGameCodeOut, u8 *userIdOut);

struct DownloadFileInfo;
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
