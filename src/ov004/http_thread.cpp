#include "ov004/http_request.h"
#include "ov004/http_thread.h"
#include "ov004/http_util.h"
#include "ov004/http_text.h"
#include "socket_poll_and_ssl_setting.h"

const char gHttpFormDataHeader[] = "Content-Disposition: form-data; name=\"";
const char gHttpBinaryHeader[] = "Content-Type: application/octet-stream\r\nContent-Transfer-Encoding: binary\r\n";

void HttpThreadMain(void *param) {
    char work[0xc];
    struct HttpsState *httpsState;
    s32 used;
    s32 lengthOrStart;
    s32 colon;
    struct SOCPollFD poll;
    char version[3];
    s32 socket;
    s32 address;
    s32 lastAddress;
    s32 lastPort;
    s32 isMultipart;
    s32 lastSsl;
    s32 connection;
    s32 result;
    s32 requestId;
    s32 flag;
    s32 length;
    s32 partLength;
    s32 count;
    s32 contentLength;
    s32 chunkSize;
    s32 chrIndex;
    struct HttpRequest *request;
    struct HttpResponse *response;
    struct HttpQueueEntry *entry;
    struct HttpField *field;
    struct HttpField *scanField;
    struct HttpHeaderBlock *block;
    struct HttpHeaderBlock *newBlock;
    struct DownloadRequest *callbackParam;
    void (*callback)(s32, struct HttpResponse *, struct DownloadRequest *);
    char lineChr;

    socket = -1;
    httpsState = NULL;
    gHttpClosingRing.mAddIndex = 0;
    gHttpClosingRing.mOldestIndex = 0;
    isMultipart = FALSE;
    lastAddress = -1;
    lastPort = -1;
    connection = 0;
    lastSsl = 0;
    while (gHttpQuitRequested == FALSE) {
        LockHttpMutex();
        entry = PopHttpQueueEntry();
        if (entry) {
            requestId = entry->mId;
            request = entry->mRequest;
            gHttpCurrentEntry = entry;
        } else {
            requestId = -1;
        }
        UnlockHttpMutex();
        if (requestId < 0) {
            WaitHttpThreadMessage();
            continue;
        }
        response = request->mResponse;
        if (request->mCanceled != FALSE) {
            goto finish;
        }
        address = ResolveHttpHost(request);
        if (address == 0) {
            result = HTTP_ERROR_URL;
            goto finish;
        }
        flag = 0;
        if (address == lastAddress && request->mPort == lastPort && request->mUseSsl == lastSsl) {
            flag = 1;
        }
        lastPort = request->mPort;
        lastSsl = request->mUseSsl;
        lastAddress = address;
        connection &= flag;
    retry:
        result = HTTP_ERROR_NONE;
        if (socket >= 0) {
            poll.mSocket = (SOCLSocket *) socket;
            poll.mEvents = SOCKET_POLL_READABLE | SOCKET_POLL_WRITABLE;
            if (SOC_Poll(&poll, 1, 0xcc8d) <= 0) {
                connection = 0;
            } else if ((poll.mReturnedEvents &
                        (SOCKET_POLL_CONNECT_FAILED | SOCKET_POLL_NOT_CONNECTED | SOCKET_POLL_INVALID)) != 0) {
                connection = 0;
            }
        }
        if (connection == 0) {
            if (socket >= 0) {
                if (CloseHttpSocket(request, socket) < 0) {
                    result = HTTP_ERROR_TRANSFER;
                }
                PushHttpClosingSocket(socket, &httpsState);
                socket = -1;
                if (result != HTTP_ERROR_NONE) {
                    goto finish;
                }
            }
            socket = OpenHttpSocket(request);
            if (socket < 0) {
                result = HTTP_ERROR_SOCKET;
                goto finish;
            }
            if (request->mUseSsl != FALSE) {
                httpsState = request->mHttpsState;
                request->mHttpsState = NULL;
            }
            LockHttpMutex();
            gHttpCurrentEntry->mSocket = socket;
            UnlockHttpMutex();
            if (request->mCanceled != FALSE) {
                goto finish;
            }
            if (ConnectHttpSocket(request, socket, address, request->mPort) >= 0) {
                connection = 1;
            } else {
                connection = 0;
            }
        } else {
            if (request->mUseSsl != FALSE) {
                FreeHttpsState(request->mHttpsState);
                request->mHttpsState = NULL;
            }
            MixHttpRandomEntropy();
            LockHttpMutex();
            gHttpCurrentEntry->mSocket = socket;
            UnlockHttpMutex();
        }
        if (request->mCanceled != FALSE) {
            goto finish;
        }
        if (connection == 0) {
            result = HTTP_ERROR_CONNECT;
            goto finish;
        }
        used = 0;
        connection = 0;
        length = GetHttpStringLength(request->mUrl);
        result = HTTP_ERROR_TRANSFER;
        switch (request->mMethod) {
            case HTTP_METHOD_GET:
                count = SendHttpBuffered(request, socket, &used, "GET ", 4);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
                break;
            case HTTP_METHOD_POST:
                count = SendHttpBuffered(request, socket, &used, "POST ", 5);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
                break;
            case HTTP_METHOD_HEAD:
                count = SendHttpBuffered(request, socket, &used, "HEAD ", 5);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
                break;
        }
        partLength = request->mPathStart;
        if (length > partLength) {
            length -= partLength;
            if (length != 0) {
                count = SendHttpBuffered(request, socket, &used, request->mUrl + partLength, length);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
            }
        } else {
            count = SendHttpBuffered(request, socket, &used, "/", 1);
            if (count < 0) {
                goto finish;
            }
            if (count == 0) {
                goto retry;
            }
        }
        count = SendHttpBuffered(request, socket, &used, " HTTP/1.1\r\n", 11);
        if (count < 0) {
            goto finish;
        }
        if (count == 0) {
            goto retry;
        }
        lengthOrStart = request->mUseSsl != FALSE ? 8 : 7;
        count = SendHttpBuffered(request, socket, &used, "Host: ", 6);
        if (count < 0) {
            goto finish;
        }
        if (count == 0) {
            goto retry;
        }
        length = lengthOrStart;
        partLength = request->mHostEnd - length;
        if (partLength != 0) {
            count = SendHttpBuffered(request, socket, &used, request->mUrl + length, partLength);
            if (count < 0) {
                goto finish;
            }
            if (count == 0) {
                goto retry;
            }
        }
        count = SendHttpBuffered(request, socket, &used, "\r\n", 2);
        if (count < 0) {
            goto finish;
        }
        if (count == 0) {
            goto retry;
        }
        while ((field = (struct HttpField *) PopHttpListEntry((struct HttpQueueEntry **) &request->mHeaders)) != NULL) {
            partLength = GetHttpStringLength(field->mName);
            if (partLength != 0) {
                count = SendHttpBuffered(request, socket, &used, field->mName, partLength);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
            }
            count = SendHttpBuffered(request, socket, &used, ": ", 2);
            if (count < 0) {
                goto finish;
            }
            if (count == 0) {
                goto retry;
            }
            partLength = GetHttpStringLength(field->mValue);
            if (partLength != 0) {
                count = SendHttpBuffered(request, socket, &used, field->mValue, partLength);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
            }
            count = SendHttpBuffered(request, socket, &used, "\r\n", 2);
            if (count < 0) {
                goto finish;
            }
            if (count == 0) {
                goto retry;
            }
            gHttpFree(field);
        }
        if (request->mMethod == HTTP_METHOD_POST) {
            length = 0;
            field = request->mPostFields;
            isMultipart = FALSE;
            for (scanField = field; scanField; scanField = scanField->mNext) {
                if (scanField->mIsBinary != FALSE) {
                    isMultipart = TRUE;
                    break;
                }
                if (scanField == field->mPrev) {
                    break;
                }
            }
            if (isMultipart != FALSE) {
                while (field) {
                    length += 0x16;
                    length += GetHttpStringLength(field->mName) + 0x29;
                    if (field->mIsBinary != FALSE) {
                        length += 0x4b;
                    }
                    length += 2;
                    length += field->mValueLength;
                    length += 2;
                    if (field == request->mPostFields->mPrev) {
                        break;
                    }
                    field = field->mNext;
                }
                length += 0x18;
                count = SendHttpBuffered(request, socket, &used, "Content-Type: multipart/form-data; boundary=", 0x2c);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
                count = SendHttpBuffered(request, socket, &used, &request->mBoundary[2], HTTP_BOUNDARY_VALUE_LENGTH);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
                count = SendHttpBuffered(request, socket, &used, "\r\n", 2);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
            } else {
                while (field) {
                    length += GetUrlEncodedLength(field->mName);
                    length++;
                    length += GetUrlEncodedLength(field->mValue);
                    if (field == request->mPostFields->mPrev) {
                        break;
                    }
                    field = field->mNext;
                    length++;
                }
                count = SendHttpBuffered(request, socket, &used, "Content-Type: application/x-www-form-urlencoded\r\n",
                                         0x31);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
            }
            count = SendHttpBuffered(request, socket, &used, "Content-Length: ", 0x10);
            if (count < 0) {
                goto finish;
            }
            if (count == 0) {
                goto retry;
            }
            lengthOrStart = WriteDecimalNumber(work, length);
            if (lengthOrStart != 0) {
                count = SendHttpBuffered(request, socket, &used, work, lengthOrStart);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
            }
            count = SendHttpBuffered(request, socket, &used, "\r\n", 2);
            if (count < 0) {
                goto finish;
            }
            if (count == 0) {
                goto retry;
            }
        }
        count = SendHttpBuffered(request, socket, &used, "\r\n", 2);
        if (count < 0) {
            goto finish;
        }
        if (count == 0) {
            goto retry;
        }
        if (request->mMethod == HTTP_METHOD_POST) {
            if (isMultipart != FALSE) {
                for (field = request->mPostFields; field; field = field->mNext) {
                    count = SendHttpBuffered(request, socket, &used, request->mBoundary, HTTP_BOUNDARY_LENGTH);
                    if (count < 0) {
                        goto finish;
                    }
                    if (count == 0) {
                        goto retry;
                    }
                    count = SendHttpBuffered(request, socket, &used, "\r\n", 2);
                    if (count < 0) {
                        goto finish;
                    }
                    if (count == 0) {
                        goto retry;
                    }
                    count = SendHttpBuffered(request, socket, &used, gHttpFormDataHeader, 0x26);
                    if (count < 0) {
                        goto finish;
                    }
                    if (count == 0) {
                        goto retry;
                    }
                    partLength = GetHttpStringLength(field->mName);
                    if (partLength != 0) {
                        count = SendHttpBuffered(request, socket, &used, field->mName, partLength);
                        if (count < 0) {
                            goto finish;
                        }
                        if (count == 0) {
                            goto retry;
                        }
                    }
                    count = SendHttpBuffered(request, socket, &used, "\"\r\n", 3);
                    if (count < 0) {
                        goto finish;
                    }
                    if (count == 0) {
                        goto retry;
                    }
                    if (field->mIsBinary != FALSE) {
                        count = SendHttpBuffered(request, socket, &used, gHttpBinaryHeader, 0x4b);
                        if (count < 0) {
                            goto finish;
                        }
                        if (count == 0) {
                            goto retry;
                        }
                    }
                    count = SendHttpBuffered(request, socket, &used, "\r\n", 2);
                    if (count < 0) {
                        goto finish;
                    }
                    if (count == 0) {
                        goto retry;
                    }
                    if (field->mValueLength != 0) {
                        count = SendHttpBuffered(request, socket, &used, field->mValue, field->mValueLength);
                        if (count < 0) {
                            goto finish;
                        }
                        if (count == 0) {
                            goto retry;
                        }
                    }
                    count = SendHttpBuffered(request, socket, &used, "\r\n", 2);
                    if (count < 0) {
                        goto finish;
                    }
                    if (count == 0) {
                        goto retry;
                    }
                    if (field == request->mPostFields->mPrev) {
                        break;
                    }
                }
                count = SendHttpBuffered(request, socket, &used, request->mBoundary, HTTP_BOUNDARY_LENGTH);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
                count = SendHttpBuffered(request, socket, &used, "--\r\n", 4);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    goto retry;
                }
            } else {
                for (field = request->mPostFields; field; field = field->mNext) {
                    for (chrIndex = 0; field->mName[chrIndex] != 0; chrIndex++) {
                        lengthOrStart = EncodeUrlChar(work, field->mName[chrIndex]);
                        if (lengthOrStart != 0) {
                            count = SendHttpBuffered(request, socket, &used, work, lengthOrStart);
                            if (count < 0) {
                                goto finish;
                            }
                            if (count == 0) {
                                goto retry;
                            }
                        }
                    }
                    count = SendHttpBuffered(request, socket, &used, "=", 1);
                    if (count < 0) {
                        goto finish;
                    }
                    if (count == 0) {
                        goto retry;
                    }
                    for (chrIndex = 0; field->mValue[chrIndex] != 0; chrIndex++) {
                        lengthOrStart = EncodeUrlChar(work, field->mValue[chrIndex]);
                        if (lengthOrStart != 0) {
                            count = SendHttpBuffered(request, socket, &used, work, lengthOrStart);
                            if (count < 0) {
                                goto finish;
                            }
                            if (count == 0) {
                                goto retry;
                            }
                        }
                    }
                    if (field == request->mPostFields->mPrev) {
                        break;
                    }
                    count = SendHttpBuffered(request, socket, &used, "&", 1);
                    if (count < 0) {
                        goto finish;
                    }
                    if (count == 0) {
                        goto retry;
                    }
                }
            }
        }
        if (used > 0) {
            count = SendHttpData(request, socket, gHttpBuffer, used, 0);
            if (count < 0) {
                goto finish;
            }
            if (count == 0) {
                goto retry;
            }
        }
        response->mHeaderLength = 0;
        work[0] = 0;
        work[1] = 0;
        work[2] = 0;
        work[3] = 0;
        block = response->mHeaderBlocks;
        result = HTTP_ERROR_RESPONSE;
        used = 0;
        do {
            if (request->mCanceled != FALSE) {
                goto finish;
            }
            if (used < HTTP_HEADER_SIZE) {
                count = ReceiveHttpData(request, socket, &response->mHeader[used], 1, 0);
                work[used & 3] = response->mHeader[used];
            } else {
                length = used & 0x1ff;
                if (length == 0) {
                    if (block) {
                        newBlock = (struct HttpHeaderBlock *) gHttpAlloc(sizeof(struct HttpHeaderBlock), 4);
                        block->mNext = newBlock;
                        block = newBlock;
                    } else {
                        block = (struct HttpHeaderBlock *) gHttpAlloc(sizeof(struct HttpHeaderBlock), 4);
                        response->mHeaderBlocks = block;
                    }
                    if (!block) {
                        result = HTTP_ERROR_ALLOC;
                        goto finish;
                    }
                    block->mNext = NULL;
                }
                count = ReceiveHttpData(request, socket, &block->mData[length], 1, 0);
                work[used & 3] = block->mData[length];
            }
            if (count <= 0) {
                result = HTTP_ERROR_TRANSFER;
                goto finish;
            }
            used += count;
        } while (work[(used - 4) & 3] != '\r' || work[(used - 3) & 3] != '\n' || work[(used - 2) & 3] != '\r' ||
                 work[(used - 1) & 3] != '\n');
        response->mHeaderLength = used;
        if (response->mHeaderLength == 0) {
            goto finish;
        }
        if (CopyHttpHeaderBytes(response, gHttpBuffer, 0, 0xe) == 0) {
            goto finish;
        }
        if (CompareHttpStringNoCase(gHttpBuffer, "HTTP/", 5) != 0 || gHttpBuffer[8] != ' ') {
            goto finish;
        }
        if (ReadDecimalNumber(&gHttpBuffer[9], 3) < 0) {
            goto finish;
        }
        if (FindNextHttpHeaderLine(response, 0xc, response->mHeaderLength, &colon) < 0) {
            goto finish;
        }
        contentLength = LocateHttpHeaderValue(response, "Content-Length", &lengthOrStart);
        if (contentLength == 0) {
            result = HTTP_ERROR_NONE;
            goto finish;
        }
        if (contentLength > HTTP_BUFFER_SIZE) {
            goto finish;
        }
        if (contentLength > 0) {
            if (CopyHttpHeaderBytes(response, gHttpBuffer, lengthOrStart, contentLength) == 0) {
                goto finish;
            }
            contentLength = ReadDecimalNumber(gHttpBuffer, contentLength);
            if (contentLength < 0) {
                goto finish;
            }
            request->mContentLength = contentLength;
        } else {
            request->mContentLength = -1;
        }
        connection = LocateHttpHeaderValue(response, "Connection", &lengthOrStart);
        if (connection == 0) {
            goto finish;
        }
        if (connection < 0) {
            version[0] = gHttpBuffer[5];
            version[1] = gHttpBuffer[7];
            version[2] = 0;
            if (ReadDecimalNumber(version, 2) >= 11) {
                connection = 1;
            } else {
                connection = 0;
            }
        } else if (connection > HTTP_BUFFER_SIZE) {
            connection = 0;
        } else if (CompareHttpHeaderText(response, lengthOrStart, lengthOrStart + connection, "Keep-Alive", 0) == 0) {
            connection = 1;
        } else {
            connection = 0;
        }
        partLength = LocateHttpHeaderValue(response, "Transfer-Encoding", &lengthOrStart);
        if (partLength == 0) {
            goto finish;
        }
        if (partLength > HTTP_BUFFER_SIZE) {
            flag = 0;
        } else if (partLength > 0) {
            flag = CompareHttpHeaderText(response, lengthOrStart, lengthOrStart + partLength, "chunked", ';') == 0;
        } else {
            flag = 0;
        }
        if (request->mMethod == HTTP_METHOD_HEAD) {
            goto finish;
        }
        if (contentLength >= 0) {
            while (contentLength > 0 && IsHttpBodyBufferFull(response, response->mBodyLength) == FALSE) {
                count = ReceiveHttpBodyBytes(request, socket, response->mBodyLength, contentLength, 0);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    break;
                }
                contentLength -= count;
                response->mBodyLength += count;
            }
            if (contentLength != 0) {
                if (IsHttpBodyBufferFull(response, response->mBodyLength) != FALSE) {
                    result = HTTP_ERROR_BUFFER_FULL;
                } else {
                    result = HTTP_ERROR_TRANSFER;
                }
            } else {
                result = HTTP_ERROR_NONE;
            }
            goto finish;
        }
        result = HTTP_ERROR_TRANSFER;
        if (flag != 0) {
            for (;;) {
                work[0] = 0;
                work[1] = 0;
                for (used = 0; used < HTTP_BUFFER_SIZE; used++) {
                    if (ReceiveHttpData(request, socket, &gHttpBuffer[used], 1, 0) < 0) {
                        goto finish;
                    }
                    lineChr = gHttpBuffer[used];
                    work[used & 1] = lineChr;
                    if (lineChr == ';' || (lineChr == '\n' && work[(used - 1) & 1] == '\r')) {
                        if (lineChr == '\n') {
                            lengthOrStart = used - 1;
                        } else {
                            lengthOrStart = used;
                            if (SkipHttpLine(request, socket) <= 0) {
                                goto finish;
                            }
                        }
                        if (lengthOrStart == 0) {
                            goto finish;
                        }
                        chunkSize = ReadHexNumber(gHttpBuffer, lengthOrStart);
                        if (chunkSize < 0) {
                            goto finish;
                        }
                        break;
                    }
                }
                if (used == HTTP_BUFFER_SIZE) {
                    result = HTTP_ERROR_RESPONSE;
                    goto finish;
                }
                if (chunkSize <= 0) {
                    break;
                }
                while (chunkSize > 0) {
                    count = ReceiveHttpBodyBytes(request, socket, response->mBodyLength, chunkSize, 0);
                    if (count <= 0) {
                        goto finish;
                    }
                    response->mBodyLength += count;
                    chunkSize -= count;
                    if (chunkSize == 0) {
                        if (ReceiveHttpData(request, socket, gHttpBuffer, 1, 0) <= 0) {
                            goto finish;
                        }
                        if (ReceiveHttpData(request, socket, gHttpBuffer, 1, 0) <= 0) {
                            goto finish;
                        }
                    }
                }
            }
            SkipHttpLine(request, socket);
            result = HTTP_ERROR_NONE;
        } else {
            while (IsHttpBodyBufferFull(response, response->mBodyLength) == FALSE) {
                count = ReceiveHttpBodyIntoRoom(request, socket, response->mBodyLength, 0);
                if (count < 0) {
                    goto finish;
                }
                if (count == 0) {
                    result = HTTP_ERROR_NONE;
                    goto finish;
                }
                response->mBodyLength += count;
                if (IsHttpBodyBufferFull(response, response->mBodyLength) != FALSE) {
                    count = ReceiveHttpData(request, socket, gHttpBuffer, 1, 0);
                    if (count < 0) {
                        goto finish;
                    }
                    if (count != 0) {
                        result = HTTP_ERROR_BUFFER_FULL;
                        goto finish;
                    }
                }
            }
        }
    finish:
        LockHttpMutex();
        gHttpFree(gHttpCurrentEntry);
        gHttpCurrentEntry = NULL;
        UnlockHttpMutex();
        if (request->mCanceled != FALSE) {
            result = HTTP_ERROR_CANCELED;
        }
        if (socket >= 0 && (connection == 0 || result != HTTP_ERROR_NONE)) {
            if (CloseHttpSocket(request, socket) < 0) {
                result = HTTP_ERROR_TRANSFER;
            }
            PushHttpClosingSocket(socket, &httpsState);
            socket = -1;
            connection = 0;
        }
        if (result == HTTP_ERROR_NONE) {
            response->mSucceeded = TRUE;
        } else {
            response->mSucceeded = FALSE;
            gHttpError = result;
        }
        callbackParam = request->mCallbackParam;
        callback = request->mCallback;
        DeleteHttpRequest(request);
        callback(result, response, callbackParam);
    }
    if (socket >= 0) {
        CloseHttpSocket(request, socket);
        PushHttpClosingSocket(socket, &httpsState);
    }
    ReleaseHttpClosingSockets();
}
