#include "ov004/http_request.h"
#include "ov004/http_util.h"
#include "ov004/http_text.h"
#include "ov004/essid_packet_steps.h"
#include "random_state_mix.h"
#include "thread_timed_sleep.h"
#include "string_and_memory_compare.h"
#include "low_entropy_data_and_halt.h"
#include "calm_down_and_resolve.h"
#include "descriptor_receive.h"
#include "descriptor_send.h"
#include "descriptor_shutdown_and_close.h"
#include "address_text_convert.h"
#include "socket_ssl_setting.h"
#include "http_buffer_result_and_network_check.h"

const char gHttpBoundaryTemplate[] = "--t9Sf4yfjf1RtvDu3AA";
u8 gHttpEntropy[0x20];

struct HttpRequest *CreateHttpRequest(char *url, s32 method, char *body, s32 bodySize,
                                      void (*callback)(s32, struct HttpResponse *, struct DownloadRequest *),
                                      struct DownloadRequest *param) {
    s32 savedMethod;
    struct HttpResponse *response;
    s32 urlLength;
    s32 schemeLength;
    struct HttpsState *httpsState;
    s32 pos;
    s32 escapesOrPos;
    s32 hexLeft;
    s32 hostChr;
    char escapedChr;
    s32 outPos;
    char *urlCopy;
    char *hostPart;
    struct HttpRequest *request;
    BOOL pastHost;
    char decoded;
    s32 urlChr;
    s32 hostPos;
    char *rest;
    s32 sepChr;
    s32 portStart;
    s32 port;
    s32 hostLength;

    savedMethod = method;
    request = NULL;
    if (method != HTTP_METHOD_GET && method != HTTP_METHOD_POST && method != HTTP_METHOD_HEAD) {
        gHttpError = HTTP_ERROR_PARAM;
        goto failed;
    }
    if (bodySize == 0) {
        gHttpError = HTTP_ERROR_PARAM;
        goto failed;
    }
    request = (struct HttpRequest *) gHttpAlloc(sizeof(struct HttpRequest), 4);
    if (request == NULL) {
        gHttpError = HTTP_ERROR_ALLOC;
        goto failed;
    }
    ClearHttpMemory(request, sizeof(struct HttpRequest));
    response = (struct HttpResponse *) gHttpAlloc(sizeof(struct HttpResponse), 4);
    request->mResponse = response;
    if (response == NULL) {
        gHttpError = HTTP_ERROR_ALLOC;
        goto failed;
    }
    ClearHttpMemory(response, sizeof(struct HttpResponse));
    request->mResponse->mBody = body;
    request->mResponse->mBodyBufferSize = bodySize;
    urlLength = GetHttpStringLength(url);
    if (urlLength <= 7) {
        gHttpError = HTTP_ERROR_URL;
        goto failed;
    }
    schemeLength = 7;
    request->mPort = DWC_HTTP_PORT;
    if (CompareHttpStringNoCase(url, "http://", schemeLength) != 0) {
        if (CompareHttpStringNoCase(url, "https://", 8) != 0) {
            gHttpError = HTTP_ERROR_URL;
            goto failed;
        }
        request->mUseSsl = TRUE;
        request->mPort = DWC_HTTPS_PORT;
        schemeLength = 8;
    }
    urlLength -= schemeLength;
    hostPart = url + schemeLength;
    if (urlLength <= 0) {
        gHttpError = HTTP_ERROR_URL;
        goto failed;
    }
    pos = 0;
    escapesOrPos = pos;
    hexLeft = pos;
    while (pos < urlLength && (hostChr = hostPart[pos]) != 0x2f) {
        if (hexLeft == 2) {
            hexLeft--;
        } else if (hexLeft == 1) {
            escapedChr = ReadHexNumber(hostPart + (pos - 1), 2);
            hexLeft--;
            if (escapedChr < 0) {
                gHttpError = HTTP_ERROR_URL;
                goto failed;
            }
            if (escapedChr == 0x2f) {
                escapesOrPos--;
                break;
            }
        } else if (hostChr == 0x25) {
            hexLeft = 2;
            escapesOrPos++;
        }
        pos++;
    }
    if (hexLeft != 0) {
        gHttpError = HTTP_ERROR_URL;
        goto failed;
    }
    urlCopy = (char *) gHttpAlloc(schemeLength + urlLength - (escapesOrPos << 1) + 1, 4);
    request->mUrl = urlCopy;
    if (urlCopy == NULL) {
        gHttpError = HTTP_ERROR_ALLOC;
        goto failed;
    }
    CopyHttpData(urlCopy, url, schemeLength);
    escapesOrPos = 0;
    outPos = escapesOrPos;
    hexLeft = escapesOrPos;
    pastHost = escapesOrPos;
    for (; escapesOrPos < urlLength; escapesOrPos++) {
        if (hexLeft == 2) {
            hexLeft--;
        } else if (hexLeft == 1) {
            decoded = ReadHexNumber(hostPart + (escapesOrPos - 1), 2);
            hexLeft--;
            request->mUrl[outPos + schemeLength - 1] = decoded;
            if (decoded == 0x2f) {
                pastHost = TRUE;
            }
        } else {
            urlChr = hostPart[escapesOrPos];
            if (urlChr == 0x2f) {
                pastHost = TRUE;
            }
            if (pastHost == FALSE && urlChr == 0x25) {
                hexLeft = 2;
            } else {
                request->mUrl[outPos + schemeLength] = urlChr;
            }
            outPos++;
        }
    }
    request->mUrl[schemeLength + outPos] = 0;
    rest = request->mUrl + schemeLength;
    for (hostPos = 0; hostPos < outPos; hostPos++) {
        sepChr = rest[hostPos];
        if (sepChr == 0x2f || sepChr == 0x3a) {
            request->mHostEnd = hostPos + schemeLength;
            break;
        }
    }
    if (hostPos == outPos) {
        request->mHostEnd = hostPos + schemeLength;
        request->mPathStart = hostPos + schemeLength;
    } else if (rest[hostPos] == 0x2f) {
        request->mPathStart = request->mHostEnd;
    } else if (rest[hostPos] == 0x3a) {
        for (; hostPos < outPos; hostPos++) {
            if (rest[hostPos] == 0x2f) {
                request->mPathStart = hostPos + schemeLength;
                break;
            }
        }
        if (hostPos == outPos) {
            request->mPathStart = hostPos + schemeLength;
        } else {
            portStart = request->mHostEnd + 1;
            port = ReadDecimalIgnoringOthers(request->mUrl + portStart, request->mPathStart - portStart);
            if (port < 0) {
                port = request->mPort;
            } else if (port > 0xffff) {
                gHttpError = HTTP_ERROR_URL;
                goto failed;
            }
            request->mPort = (u16) port;
        }
    }
    if (request->mUseSsl != FALSE) {
        hostLength = request->mHostEnd - schemeLength;
        request->mHttpsState = (struct HttpsState *) gHttpAlloc(sizeof(struct HttpsState), 4);
        if (request->mHttpsState == NULL) {
            gHttpError = HTTP_ERROR_ALLOC;
            goto failed;
        }
        ClearHttpMemory(request->mHttpsState, sizeof(struct HttpsState));
        request->mHttpsState->mHost = (s8 *) gHttpAlloc(hostLength + 1, 4);
        if (request->mHttpsState->mHost == NULL) {
            gHttpError = HTTP_ERROR_ALLOC;
            goto failed;
        }
        CopyHttpData(request->mHttpsState->mHost, request->mUrl + schemeLength, hostLength);
        request->mHttpsState->mHost[hostLength] = 0;
    }
    CopyHttpData(request->mBoundary, gHttpBoundaryTemplate, sizeof(request->mBoundary));
    request->mCallbackParam = param;
    request->mMethod = savedMethod;
    request->mCallback = callback;
    return request;

failed:
    if (request != NULL) {
        httpsState = request->mHttpsState;
        if (httpsState != NULL) {
            if (httpsState->mHost != NULL) {
                gHttpFree(httpsState->mHost);
            }
            gHttpFree(request->mHttpsState);
        }
        if (request->mUrl != NULL) {
            gHttpFree(request->mUrl);
        }
        if (request->mResponse != NULL) {
            gHttpFree(request->mResponse);
        }
        gHttpFree(request);
    }
    return NULL;
}

s32 DeleteHttpRequestAndResponse(struct HttpRequest *request) {
    gHttpFree(request->mResponse);
    return DeleteHttpRequest(request);
}

void FreeHttpFields(struct HttpField *list) {
    struct HttpField *head;
    struct HttpField *prev;
    struct HttpField *before;

    head = list;
    if (!head) {
        return;
    }
    do {
        prev = head->mPrev;
        if (head != prev) {
            before = prev->mPrev;
            gHttpFree(prev);
            head->mPrev = before;
        } else {
            gHttpFree(head);
            head = NULL;
        }
    } while (head);
}

s32 DeleteHttpRequest(struct HttpRequest *request) {
    struct HttpsState *httpsState;

    FreeHttpFields(request->mHeaders);
    FreeHttpFields(request->mPostFields);
    httpsState = request->mHttpsState;
    if (httpsState) {
        if (httpsState->mHost != NULL) {
            gHttpFree(httpsState->mHost);
        }
        gHttpFree(request->mHttpsState);
    }
    gHttpFree(request->mUrl);
    gHttpFree(request);
    return 1;
}

s32 StartHttpRequest(struct HttpRequest *request) {
    s32 method;
    struct HttpField *postFields;
    s32 requestId;

    if (request->mStarted != FALSE) {
        gHttpError = HTTP_ERROR_PARAM;
        return -1;
    }
    method = request->mMethod;
    if (method == HTTP_METHOD_POST) {
        postFields = request->mPostFields;
        if (postFields == NULL) {
            gHttpError = HTTP_ERROR_PARAM;
            return -1;
        }
    }
    LockHttpMutex();
    requestId = QueueHttpRequest(request);
    if (requestId >= 0) {
        request->mStarted = TRUE;
        WakeHttpThread();
    } else {
        gHttpError = HTTP_ERROR_ALLOC;
    }
    UnlockHttpMutex();
    return requestId;
}

void CancelHttpRequests(void) {
    struct HttpQueueEntry *current;
    struct HttpQueueEntry *entry;

    LockHttpMutex();
    current = gHttpCurrentEntry;
    if (current && current->mRequest->mCanceled == FALSE) {
        current->mRequest->mCanceled = TRUE;
        entry = gHttpCurrentEntry;
        ShutdownHttpSocket(entry->mRequest, entry->mSocket);
    }
    CancelAllQueuedHttpRequests();
    UnlockHttpMutex();
}

s32 ResolveHttpHost(struct HttpRequest *request) {
    char *url;
    s32 hostEnd;
    s32 saved;
    char *hostUrl;
    s32 schemeLength;
    u32 found;
    s32 address;
    u32 parsed;

    url = request->mUrl;
    hostEnd = request->mHostEnd;
    saved = url[hostEnd];
    url[hostEnd] = 0;
    hostUrl = request->mUrl;
    schemeLength = request->mUseSsl != FALSE ? 8 : 7;
    if (SOC_InetAtoN(&hostUrl[schemeLength], &parsed) != FALSE) {
        address = parsed;
    } else {
        found = SOCL_Resolve(&hostUrl[schemeLength]);
        if (found == 0) {
            return 0;
        }
        address =
            (found << 0x18) & 0xff000000 | ((found << 8) & 0xff0000 | ((found >> 0x18) & 0xff | (found >> 8) & 0xff00));
    }
    request->mUrl[request->mHostEnd] = saved;
    return address;
}

void DeleteHttpResponse(struct HttpResponse *response) {
    struct HttpHeaderBlock *block;
    struct HttpHeaderBlock *next;

    while ((block = response->mHeaderBlocks) != NULL) {
        next = block->mNext;
        gHttpFree(block);
        response->mHeaderBlocks = next;
    }
    if (response->mExtraBuffer) {
        gHttpFree(response->mExtraBuffer);
    }
    if (response->mHeaderValue) {
        gHttpFree(response->mHeaderValue);
    }
    gHttpFree(response);
}

s32 LocateHttpHeaderValue(struct HttpResponse *response, const char *name, s32 *valueStart) {
    s32 colon;
    s32 line;
    s32 nextLine;
    s32 pos;
    s32 lineEnd;

    line = FindNextHttpHeaderLine(response, 0xc, response->mHeaderLength, &colon);
    while (line > 0) {
        nextLine = FindNextHttpHeaderLine(response, line, response->mHeaderLength, &colon);
        if (colon > 0 && CompareHttpHeaderText(response, line, colon, name, 0) == 0) {
            if (colon + 1 < response->mHeaderLength) {
                pos = FindNextHttpHeaderLine(response, colon + 1, response->mHeaderLength, NULL);
                if (pos <= 0) {
                    lineEnd = response->mHeaderLength;
                } else if (pos < 2) {
                    return -1;
                } else {
                    lineEnd = pos - 2;
                }
                pos = SkipHttpHeaderSpaces(response, colon + 1, lineEnd);
                if (pos < 0) {
                    pos = lineEnd;
                }
                *valueStart = pos;
                return lineEnd - pos;
            }
            return 0;
        }
        line = nextLine;
    }
    return -1;
}

s32 GetHttpHeaderValue(struct HttpResponse *response, char *name, char **value) {
    s32 length;
    char *status;
    char *copy;
    s32 start;

    if (response->mSucceeded == FALSE) {
        return -1;
    }
    if (response->mHeaderValue) {
        gHttpFree(response->mHeaderValue);
        response->mHeaderValue = NULL;
    }
    length = LocateHttpHeaderValue(response, name, &start);
    if (length >= 0) {
        copy = (char *) gHttpAlloc(length + 1, 4);
        response->mHeaderValue = copy;
        copy[length] = 0;
        CopyHttpHeaderBytes(response, response->mHeaderValue, start, length);
        *value = response->mHeaderValue;
        return length;
    }
    if (CompareHttpString("HTTPSTATUSCODE", name) != 0) {
        return -1;
    }
    status = (char *) gHttpAlloc(4, 4);
    response->mHeaderValue = status;
    status[3] = 0;
    CopyHttpHeaderBytes(response, response->mHeaderValue, 9, 3);
    *value = response->mHeaderValue;
    return 3;
}

s32 GetHttpBody(struct HttpResponse *response, char **body) {
    if (response->mSucceeded == FALSE || response->mBodyLength == 0) {
        return -1;
    }
    *body = response->mBody;
    return response->mBodyLength;
}

u32 IgnoreHttpCertDate(u32 flags, struct HttpsState *httpsState, s32 itemIndex) {
    if ((flags & 0x8000) != 0) {
        flags &= ~0x8000;
    }
    return flags;
}

void MixHttpRandomEntropy(void) {
    OS_GetLowEntropyData(gHttpEntropy);
    MixBytesIntoRandomState(gHttpEntropy, 0x20);
}

s32 OpenHttpSocket(struct HttpRequest *request) {
    s32 socket;

    socket = SOC_Socket(2, 1, 0);
    if (socket >= 0 && request->mUseSsl != FALSE) {
        MixHttpRandomEntropy();
        request->mHttpsState->mAuthorities = request->mAuthorities;
        request->mHttpsState->mAuthorityCount = request->mAuthorityCount;
        request->mHttpsState->mCheckFlagsCallback = IgnoreHttpCertDate;
        if (SetSocketSsl(socket, request->mHttpsState) < 0) {
            SOC_Close(socket);
            socket = -1;
        }
    }
    return socket;
}

s32 CloseHttpSocket(struct HttpRequest *request, s32 socket) {
    return SOC_Close(socket);
}

void FinishCloseHttpSocket(s32 unused, s32 socket) {
    if (SOC_Close(socket) != -0x1a) {
        return;
    }
    do {
        OS_Sleep(0x1f4);
    } while (SOC_Close(socket) == -0x1a);
}

s32 ConnectHttpSocket(struct HttpRequest *request, s32 socket, s32 address, s32 port) {
    u16 netPort;
    SOCSockAddrIn sockAddr;

    netPort = port;
    sockAddr.mLen = 8;
    sockAddr.mFamily = SOCKET_FAMILY_IPV4;
    sockAddr.mPort = (netPort >> 8) & 0xff | (netPort << 8) & 0xff00;
    sockAddr.mAddr = address;
    if (SOC_Connect((SOCLSocket *) socket, &sockAddr) < 0) {
        return request->mCanceled != FALSE ? HTTP_IO_CANCELED : HTTP_IO_ERROR;
    }
    return 0;
}

s32 ReceiveHttpData(struct HttpRequest *request, s32 socket, void *buffer, s32 size, s32 flags) {
    s32 received;

    received = SOC_Recv(socket, buffer, size, flags);
    if (received >= 0) {
        return received;
    }
    if (request->mCanceled != FALSE) {
        return HTTP_IO_CANCELED;
    }
    return received == -0x38 ? 0 : HTTP_IO_ERROR;
}

s32 SendHttpData(struct HttpRequest *request, s32 socket, void *data, s32 size, s32 flags) {
    s32 sent;

    sent = SOC_Send(socket, data, size, flags);
    if (sent >= 0) {
        return sent;
    }
    if (request->mCanceled != FALSE) {
        return HTTP_IO_CANCELED;
    }
    return sent == -0x38 ? 0 : HTTP_IO_ERROR;
}

void ShutdownHttpSocket(struct HttpRequest *request, s32 socket) {
    if (socket < 0) {
        return;
    }
    SOC_Shutdown(socket, 2);
}

s32 CompareHttpString(const char *first, const char *second) {
    return CompareStrings(first, second);
}
