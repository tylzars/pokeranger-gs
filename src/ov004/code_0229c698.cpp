#include "types.h"
#include "ov004/code_0229c4e8.h"
#include "ov004/code_02285ce0_types.h"
#include "ov004/code_0229c288.h"
#include "ov004/code_0229a2b4.h"
#include "ov004/code_0229b970.h"
#include "ov004/code_0229d610.h"
#include "ov004/code_02299604.h"

CPSCaInfo *gDownloadAuthorities[1] = {&gDownloadAuthority};
u8 gDownloadEncodedRhGameCode[0xc];
u8 gDownloadEncodedUserId[0x18];
char gDownloadCountBuffer[0x80];
u8 gDownloadEncodedLogData[0x5c];

const char gDownloadActionList[] = "bGlzdA**";
const char gDownloadActionCount[] = "Y291bnQ*";
const char gDownloadActionContents[] = "Y29udGVudHM*";

void FinishDownloadRequest(s32 result, struct HttpResponse *response, struct DownloadRequest *request) {
    void (*callback)(s32, s32, s32);
    OSMessageQueue *doneQueue;
    s32 error;
    s32 kind;
    s32 returnCode;
    s32 status;
    s32 bodyLength;
    BOOL isReturnCode;
    s32 start;
    s32 length;
    s32 pos;
    char *statusText;
    char *body;
    char decoded[4];

    callback = request->mCallback;
    doneQueue = request->mDoneQueue;
    kind = request->mKind;
    returnCode = -1;
    switch (result) {
        case HTTP_ERROR_NONE:
            if (GetHttpHeaderValue(response, "HTTPSTATUSCODE", &statusText) != 3) {
                error = DOWNLOAD_ERROR_HTTP;
                break;
            }
            status = ReadDownloadDecimal(statusText, 3);
            if (status == DOWNLOAD_STATUS_RETURN_CODE) {
                isReturnCode = FALSE;
                bodyLength = GetHttpBody(response, &body);
                if (bodyLength < 0) {
                    error = DOWNLOAD_ERROR_HTTP;
                    break;
                }
                for (pos = 0; pos < bodyLength;) {
                    start = pos;
                    while (body[pos] != '=' && pos < bodyLength) {
                        pos++;
                    }
                    length = pos - start;
                    pos++;
                    if (length == 8) {
                        isReturnCode = !CompareDownloadBytes(body + start, "returncd", 8);
                    }
                    start = pos;
                    while (body[pos] != '&' && body[pos] != '\r' && body[pos] != 0 && pos < bodyLength) {
                        pos++;
                    }
                    length = pos - start;
                    pos++;
                    if (isReturnCode) {
                        if (length == 4) {
                            length = DecodeDownloadBase64(decoded, body + start, length);
                            decoded[length] = 0;
                            returnCode = ReadDownloadDecimal(decoded, length);
                        }
                        break;
                    }
                }
                if (returnCode < 0) {
                    error = DOWNLOAD_ERROR_HTTP;
                } else {
                    error = DOWNLOAD_ERROR_SERVER;
                }
            } else if (status <= 0 || status != DOWNLOAD_STATUS_OK) {
                error = DOWNLOAD_ERROR_HTTP;
            } else {
                switch (kind) {
                    case DOWNLOAD_REQUEST_COUNT:
                        error = ReadDownloadFileCount(response, request) ? DOWNLOAD_ERROR_NONE : DOWNLOAD_ERROR_HTTP;
                        break;
                    case DOWNLOAD_REQUEST_LIST:
                        error = ReadDownloadFileList(response, request) ? DOWNLOAD_ERROR_NONE : DOWNLOAD_ERROR_HTTP;
                        break;
                    case DOWNLOAD_REQUEST_CONTENTS:
                        error =
                            IsDownloadContentsComplete(response, request) ? DOWNLOAD_ERROR_NONE : DOWNLOAD_ERROR_HTTP;
                        break;
                }
            }
            break;
        case HTTP_ERROR_CANCELED:
            error = DOWNLOAD_ERROR_CANCELED;
            break;
        case HTTP_ERROR_BUFFER_FULL:
            error = DOWNLOAD_ERROR_BUFFER_FULL;
            break;
        default:
            error = DOWNLOAD_ERROR_HTTP;
            break;
    }
    switch (kind) {
        case DOWNLOAD_REQUEST_COUNT:
            break;
        case DOWNLOAD_REQUEST_LIST:
            if (request->mEncodedCount) {
                gDownloadFree(request->mEncodedCount);
            }
            if (request->mEncodedOffset) {
                gDownloadFree(request->mEncodedOffset);
            }
            gDownloadFree(request->mListBuffer);
            break;
        case DOWNLOAD_REQUEST_CONTENTS:
            gDownloadFree(request->mData);
            break;
    }
    LockDownloadMutex();
    gDownloadHttpId = -1;
    UnlockDownloadMutex();
    DeleteHttpResponse(response);
    gDownloadFree(request);
    ClearDownloadBusy();
    if (error) {
        gDownloadError = error;
    }
    if (callback) {
        callback(kind, error, returnCode);
    }
    if (doneQueue) {
        SendDownloadDoneMessage(doneQueue);
    }
}

void DeleteDownloadRequest(void *request, struct HttpRequest *httpRequest) {
    DeleteHttpRequestAndResponse(httpRequest);
    ClearDownloadBusy();
    gDownloadFree(request);
}

BOOL CreateDownloadRequest(struct DownloadRequest **requestOut, struct HttpRequest **httpOut, const char *actionValue,
                           char *body, s32 bodySize, const char *optionalLogData) {
    void *thirdAttr;
    void *secondAttr;
    u8 *firstAttr;
    struct DownloadRequest *request;
    struct HttpRequest *httpRequest;
    s32 logLength;

    if (EncodeDownloadUserAndRhGameCode(gDownloadEncodedRhGameCode, gDownloadEncodedUserId) == FALSE) {
        gDownloadError = DOWNLOAD_ERROR_SETUP;
        return FALSE;
    }
    request = (struct DownloadRequest *) gDownloadAlloc(sizeof(struct DownloadRequest), 4);
    if (!request) {
        gDownloadError = DOWNLOAD_ERROR_ALLOC;
        return FALSE;
    }
    request->mCallback = gDownloadCallback;
    request->mDoneQueue = NULL;
    if (TrySetDownloadBusy() == FALSE) {
        gDownloadFree(request);
        gDownloadError = DOWNLOAD_ERROR_BUSY;
        return FALSE;
    }
    httpRequest = CreateHttpRequest(gDownloadUrl, HTTP_METHOD_POST, body, bodySize, FinishDownloadRequest, request);
    if (httpRequest == NULL) {
        ClearDownloadBusy();
        gDownloadFree(request);
        gDownloadError = DOWNLOAD_ERROR_HTTP;
        return FALSE;
    }
    *requestOut = request;
    *httpOut = httpRequest;
    if (SetHttpAuthorities(httpRequest, gDownloadAuthorities, 1) != FALSE &&
        SetHttpHeader(httpRequest, "User-Agent", gDownloadUserAgent) != FALSE &&
        SetHttpPostField(httpRequest, "gamecd", gDownloadEncodedGameCode) != FALSE &&
        SetHttpPostField(httpRequest, "rhgamecd", gDownloadEncodedRhGameCode) != FALSE &&
        SetHttpPostField(httpRequest, "passwd", gDownloadEncodedPassword) != FALSE &&
        SetHttpPostField(httpRequest, "token", gDownloadEncodedToken) != FALSE &&
        SetHttpPostField(httpRequest, "userid", gDownloadEncodedUserId) != FALSE &&
        SetHttpPostField(httpRequest, "macadr", gDownloadEncodedMacAddress) != FALSE &&
        SetHttpPostField(httpRequest, "action", actionValue) != FALSE &&
        (!(firstAttr = gDownloadEncodedAttrs[0]) || SetHttpPostField(httpRequest, "attr1", firstAttr) != FALSE) &&
        ((secondAttr = gDownloadEncodedAttrs[1]) == NULL ||
         SetHttpPostField(httpRequest, "attr2", secondAttr) != FALSE) &&
        ((thirdAttr = gDownloadEncodedAttrs[2]) == NULL ||
         SetHttpPostField(httpRequest, "attr3", thirdAttr) != FALSE) &&
        (gDownloadHasApInfo == FALSE || SetHttpPostField(httpRequest, "apinfo", gDownloadEncodedApInfo) != FALSE)) {
        if (optionalLogData != NULL) {
            logLength = GetDownloadStringLength(optionalLogData);
            if (logLength > 0x40) {
                gDownloadError = DOWNLOAD_ERROR_PARAM;
                DeleteDownloadRequest(request, httpRequest);
                return FALSE;
            }
            ClearDownloadMemory(gDownloadEncodedLogData, 0x59);
            EncodeDownloadBase64(gDownloadEncodedLogData, optionalLogData, logLength);
            if (SetHttpPostField(httpRequest, "optionallogdata", gDownloadEncodedLogData) == FALSE) {
                goto fail;
            }
        }
        return TRUE;
    }
fail:
    DeleteDownloadRequest(request, httpRequest);
    gDownloadError = DOWNLOAD_ERROR_ALLOC;
    return FALSE;
}

BOOL StartDownloadRequest(struct DownloadRequest *request, struct HttpRequest *httpRequest) {
    s32 requestId;

    LockDownloadMutex();
    requestId = StartHttpRequest(httpRequest);
    request->mHttpId = requestId;
    gDownloadHttpId = requestId;
    UnlockDownloadMutex();
    if (request->mHttpId >= 0) {
        return TRUE;
    }
    DeleteDownloadRequest(request, httpRequest);
    gDownloadError = DOWNLOAD_ERROR_HTTP;
    return FALSE;
}

BOOL SendDownloadCountRequest(s32 *fileCount) {
    struct DownloadRequest *request;
    struct HttpRequest *httpRequest;

    if (CreateDownloadRequest(&request, &httpRequest, gDownloadActionCount, gDownloadCountBuffer, 0x80, NULL) ==
        FALSE) {
        return FALSE;
    }
    request->mKind = DOWNLOAD_REQUEST_COUNT;
    request->mData = fileCount;
    return StartDownloadRequest(request, httpRequest) != FALSE;
}

BOOL SendDownloadListRequest(void *files, s32 firstEntry, s32 entryCount) {
    s32 listSize;
    char *listBuffer;
    s32 offsetLength;
    u8 *offsetText;
    s32 countLength;
    u8 *countText;
    struct DownloadRequest *request;
    struct HttpRequest *httpRequest;
    char digits[12];

    listSize = entryCount << 8;
    if (listSize < 0x80) {
        listSize = 0x80;
    }
    listBuffer = (char *) gDownloadAlloc(listSize, 4);
    if (listBuffer == NULL) {
        gDownloadError = DOWNLOAD_ERROR_ALLOC;
        return FALSE;
    }
    offsetLength = WriteDownloadDecimal(digits, firstEntry);
    offsetText = (u8 *) gDownloadAlloc(GetBase64EncodedSize(offsetLength) + 1, 4);
    if (!offsetText) {
        gDownloadFree(listBuffer);
        gDownloadError = DOWNLOAD_ERROR_ALLOC;
        return FALSE;
    }
    offsetText[EncodeDownloadBase64(offsetText, digits, offsetLength)] = 0;
    countLength = WriteDownloadDecimal(digits, entryCount);
    countText = (u8 *) gDownloadAlloc(GetBase64EncodedSize(countLength) + 1, 4);
    if (!countText) {
        gDownloadFree(offsetText);
        gDownloadFree(listBuffer);
        gDownloadError = DOWNLOAD_ERROR_ALLOC;
        return FALSE;
    }
    countText[EncodeDownloadBase64(countText, digits, countLength)] = 0;
    if (CreateDownloadRequest(&request, &httpRequest, gDownloadActionList, listBuffer, listSize, NULL) == FALSE) {
        gDownloadFree(countText);
        gDownloadFree(offsetText);
        gDownloadFree(listBuffer);
        return FALSE;
    }
    if (SetHttpPostField(httpRequest, "offset", offsetText) != FALSE &&
        SetHttpPostField(httpRequest, "num", countText) != FALSE) {
        request->mKind = DOWNLOAD_REQUEST_LIST;
        request->mData = files;
        request->mEncodedOffset = offsetText;
        request->mEncodedCount = countText;
        request->mRequestedAmount = entryCount;
        request->mListBuffer = listBuffer;
        if (StartDownloadRequest(request, httpRequest) != FALSE) {
            return TRUE;
        }
        gDownloadFree(countText);
        gDownloadFree(offsetText);
        gDownloadFree(listBuffer);
        return FALSE;
    }
    gDownloadFree(countText);
    gDownloadFree(offsetText);
    gDownloadFree(listBuffer);
    DeleteDownloadRequest(request, httpRequest);
    gDownloadError = DOWNLOAD_ERROR_ALLOC;
    return FALSE;
}

BOOL SendDownloadContentsRequest(struct DownloadFileInfo *file, char *buffer, u32 size, const char *optionalLogData) {
    s32 nameLength;
    s32 encodedLength;
    u8 *encodedName;
    struct DownloadRequest *request;
    struct HttpRequest *httpRequest;

    if (size < file->mSize) {
        gDownloadError = DOWNLOAD_ERROR_PARAM;
        return FALSE;
    }
    nameLength = GetDownloadStringLength(file->mName);
    if (nameLength > 0x20) {
        gDownloadError = DOWNLOAD_ERROR_PARAM;
        return FALSE;
    }
    encodedLength = nameLength <= 0 ? 0 : GetBase64EncodedSize(nameLength);
    encodedName = (u8 *) gDownloadAlloc(encodedLength + 1, 4);
    if (!encodedName) {
        gDownloadError = DOWNLOAD_ERROR_ALLOC;
        return FALSE;
    }
    if (CreateDownloadRequest(&request, &httpRequest, gDownloadActionContents, buffer, file->mSize, optionalLogData) ==
        FALSE) {
        gDownloadFree(encodedName);
        return FALSE;
    }
    if (encodedLength <= 0 || (encodedName[EncodeDownloadBase64(encodedName, file, nameLength)] = 0,
                               SetHttpPostField(httpRequest, "contents", encodedName)) != FALSE) {
        request->mKind = DOWNLOAD_REQUEST_CONTENTS;
        request->mData = encodedName;
        request->mRequestedAmount = file->mSize;
        if (StartDownloadRequest(request, httpRequest) != FALSE) {
            return TRUE;
        }
        gDownloadFree(encodedName);
        return FALSE;
    }
    DeleteDownloadRequest(request, httpRequest);
    gDownloadFree(encodedName);
    gDownloadError = DOWNLOAD_ERROR_ALLOC;
    return FALSE;
}

BOOL GetDownloadHttpProgress(s32 *received, s32 *total) {
    return GetHttpProgress(received, total);
}

BOOL ReadDownloadFileCount(struct HttpResponse *response, struct DownloadRequest *request) {
    s32 length;
    char *body;

    length = GetHttpBody(response, &body);
    if (length >= 0) {
        *(s32 *) request->mData = ReadDownloadDecimal(body, length);
        return *(s32 *) request->mData >= 0;
    }
    return FALSE;
}

BOOL IsDownloadContentsComplete(struct HttpResponse *response, struct DownloadRequest *request) {
    char *body;
    s32 length = GetHttpBody(response, &body);

    return length == request->mRequestedAmount;
}

BOOL ReadDownloadFileList(struct HttpResponse *response, struct DownloadRequest *request) {
    BOOL complete;
    s32 bodyLength;
    s32 pos;
    s32 row;
    s32 column;
    s32 start;
    struct DownloadFileInfo *file;
    BOOL sawReturn;
    s32 chr;
    s32 number;
    struct DownloadFileInfo *files;
    char *body;
    char *lengthText;

    complete = FALSE;
    files = (struct DownloadFileInfo *) request->mData;
    ClearDownloadMemory(files, request->mRequestedAmount * sizeof(struct DownloadFileInfo));
    if (GetHttpHeaderValue(response, "Content-Length", &lengthText) > 0) {
        if (lengthText[0] == '0' && lengthText[1] == 0) {
            return TRUE;
        }
    }
    bodyLength = GetHttpBody(response, &body);
    if (bodyLength > 0) {
        pos = 0;
        for (row = 0; row < request->mRequestedAmount; row++) {
            if (pos >= bodyLength) {
                complete = TRUE;
                break;
            }
            column = DOWNLOAD_COLUMN_NAME;
            start = pos;
            sawReturn = FALSE;
            complete = FALSE;
            file = &((struct DownloadFileInfo *) request->mData)[row];
            for (; pos < bodyLength; pos++) {
                chr = body[pos];
                if (chr == '\r') {
                    sawReturn = TRUE;
                    continue;
                }
                if (sawReturn) {
                    if (chr == '\n') {
                        if (column == DOWNLOAD_COLUMN_SIZE) {
                            number = pos - 1 - start;
                            if (number > 8) {
                                goto done;
                            }
                            number = ReadDownloadDecimal(body + start, number);
                            if (number < 0) {
                                goto done;
                            }
                            file->mSize = number;
                        }
                        pos++;
                        complete = column >= DOWNLOAD_COLUMN_SIZE ? TRUE : FALSE;
                        break;
                    }
                } else if (chr == '\t') {
                    switch (column) {
                        case DOWNLOAD_COLUMN_NAME:
                            if ((u32) (pos - start) > 0x20) {
                                goto done;
                            }
                            CopyDownloadData(file->mName, body + start, pos - start);
                            break;
                        case DOWNLOAD_COLUMN_EXPLAIN:
                            number = pos - start;
                            if ((u32) GetBase64DecodedSize(number) > 0x66) {
                                goto done;
                            }
                            DecodeDownloadBase64(file->mExplain, body + start, number);
                            file->mExplainTerminator = 0;
                            break;
                        case DOWNLOAD_COLUMN_PARAM1:
                            if ((u32) (pos - start) > 10) {
                                goto done;
                            }
                            CopyDownloadData(file->mParam1, body + start, pos - start);
                            break;
                        case DOWNLOAD_COLUMN_PARAM2:
                            if ((u32) (pos - start) > 10) {
                                goto done;
                            }
                            CopyDownloadData(file->mParam2, body + start, pos - start);
                            break;
                        case DOWNLOAD_COLUMN_PARAM3:
                            if ((u32) (pos - start) > 10) {
                                goto done;
                            }
                            CopyDownloadData(file->mParam3, body + start, pos - start);
                            break;
                        case DOWNLOAD_COLUMN_SIZE:
                            number = pos - start;
                            if (number > 8) {
                                goto done;
                            }
                            number = ReadDownloadDecimal(body + start, number);
                            if (number < 0) {
                                goto done;
                            }
                            file->mSize = number;
                            break;
                    }
                    column++;
                    start = pos + 1;
                }
                sawReturn = FALSE;
            }
        }
    }
done:
    return complete;
}
