#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229a2b4.h"
#include "ov004/code_0229a670.h"
#include "ov004/code_0229b970.h"
#include "types.h"
#include "code_020846d0.h"
#include "code_02077340.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077c2c.h"
#include "code_02077c6c.h"
#include "code_02077ebc.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"

void *gHttpMessages[1];
OSMutex gHttpMutex;
OSMessageQueue gHttpMessageQueue;
OSThread gHttpThread;

BOOL SetHttpField(struct HttpField **list, char *name, char *value, s32 size) {
    struct HttpField *head;
    s32 found;
    struct HttpField *field;
    struct HttpField *newField;
    struct HttpField *first;

    head = *list;
    found = 0;
    if (head) {
        field = head;
        if (CompareHttpFieldName(name, head->mName) != 0) {
            for (field = head->mNext; field != *list; field = field->mNext) {
                if (CompareHttpFieldName(name, field->mName) == 0) {
                    found = 1;
                    break;
                }
            }
        } else {
            found = 1;
        }
    }
    if (found != 0) {
        field->mValue = value;
    } else {
        newField = (struct HttpField *) gHttpAlloc(size, 4);
        if (!newField) {
            gHttpError = HTTP_ERROR_ALLOC;
            return FALSE;
        }
        newField->mName = name;
        newField->mValue = value;
        newField->mValueLength = 0;
        newField->mIsBinary = FALSE;
        first = *list;
        if (first) {
            newField->mPrev = first->mPrev;
            newField->mNext = *list;
            (*list)->mPrev->mNext = newField;
            (*list)->mPrev = newField;
        } else {
            newField->mNext = newField;
            newField->mPrev = newField;
            *list = newField;
        }
    }
    return TRUE;
}

struct HttpQueueEntry *PopHttpListEntry(struct HttpQueueEntry **list) {
    struct HttpQueueEntry *head;
    struct HttpQueueEntry *prev;

    head = *list;
    if (head) {
        prev = head->mPrev;
        if (head == prev) {
            *list = NULL;
        } else {
            prev->mNext = head->mNext;
            head->mNext->mPrev = head->mPrev;
            *list = head->mNext;
        }
    }
    return head;
}

s32 GetNextAlnumChar(s32 current) {
    s32 next;

    next = (current + 1) & 0xff;
    if (next == 0x7b) {
        next = 0x30;
    } else if (next == 0x5b) {
        next = 0x61;
    } else if (next == 0x3a) {
        next = 0x41;
    }
    return (char) next;
}

BOOL ChooseHttpBoundary(struct HttpRequest *request, char *data, s32 dataSize) {
    s32 pos;
    s32 letter;

    if (FindByteSequence(data, dataSize, &request->mBoundary[2], HTTP_BOUNDARY_VALUE_LENGTH) < 0) {
        return TRUE;
    }
    for (pos = 0x13; pos >= 2; pos--) {
        letter = request->mBoundary[pos];
        for (;;) {
            letter = GetNextAlnumChar((u8) letter);
            request->mBoundary[pos] = letter;
            if (letter == gHttpBoundaryTemplate[pos]) {
                break;
            }
            if (FindByteSequence(data, dataSize, &request->mBoundary[2], HTTP_BOUNDARY_VALUE_LENGTH) < 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL SetHttpHeader(struct HttpRequest *request, char *name, char *value) {
    if (request->mStarted != FALSE) {
        return FALSE;
    }
    return SetHttpField(&request->mHeaders, name, value, sizeof(struct HttpField));
}

BOOL SetHttpPostField(struct HttpRequest *request, char *name, const void *value) {
    BOOL added;
    s32 length;

    added = FALSE;
    if (request->mStarted != FALSE) {
        return added;
    }
    length = GetHttpStringLength((char *) value);
    if (ChooseHttpBoundary(request, (char *) value, length) != FALSE &&
        (added = SetHttpField(&request->mPostFields, name, (char *) value, sizeof(struct HttpField))) != FALSE) {
        request->mPostFields->mPrev->mValueLength = length;
    }
    return added;
}

BOOL SetHttpAuthorities(struct HttpRequest *request, struct CPSCaInfo **authorities, s32 count) {
    BOOL set;

    if (request->mStarted != FALSE) {
        set = FALSE;
    } else {
        request->mAuthorities = authorities;
        request->mAuthorityCount = count;
        set = TRUE;
    }
    return set;
}

s32 QueueHttpRequest(struct HttpRequest *request) {
    s32 requestId;
    struct HttpQueueEntry *entry;
    struct HttpQueueEntry *head;
    s32 newId;

    requestId = -1;
    entry = (struct HttpQueueEntry *) gHttpAlloc(sizeof(struct HttpQueueEntry), 4);
    if (entry) {
        head = gHttpQueue;
        if (head) {
            entry->mPrev = head->mPrev;
            entry->mNext = gHttpQueue;
            gHttpQueue->mPrev->mNext = entry;
            gHttpQueue->mPrev = entry;
        } else {
            entry->mPrev = entry;
            entry->mNext = entry;
            *(struct HttpQueueEntry *volatile *) &gHttpQueue = entry;
        }
        newId = gHttpNextId;
        gHttpNextId = gHttpNextId + 1;
        entry->mId = newId;
        entry->mRequest = request;
        entry->mSocket = -1;
        requestId = entry->mId;
        if (gHttpNextId < 0) {
            gHttpNextId = 0;
        }
    }
    return requestId;
}

struct HttpQueueEntry *FindHttpQueueEntry(s32 requestId) {
    struct HttpQueueEntry *found;
    struct HttpQueueEntry *head;
    struct HttpQueueEntry *entry;

    found = NULL;
    head = *(struct HttpQueueEntry *volatile *) &gHttpQueue;
    if (head) {
        if (head->mId == requestId) {
            found = head;
        } else {
            for (entry = head->mNext; entry != head; entry = entry->mNext) {
                if (entry->mId == requestId) {
                    found = entry;
                    break;
                }
            }
        }
    }
    return found;
}

BOOL CancelQueuedHttpRequest(s32 requestId) {
    BOOL canceled;
    struct HttpQueueEntry *entry;
    struct HttpQueueEntry *head;
    struct HttpRequest *request;
    void (*callback)(s32, struct HttpResponse *, struct DownloadRequest *);
    struct HttpResponse *response;
    struct DownloadRequest *param;

    canceled = FALSE;
    entry = FindHttpQueueEntry(requestId);
    if (entry) {
        head = gHttpQueue;
        if (head != head->mPrev) {
            entry->mPrev->mNext = entry->mNext;
            entry->mNext->mPrev = entry->mPrev;
            if (gHttpQueue == entry) {
                gHttpQueue = entry->mNext;
            }
        } else {
            gHttpQueue = NULL;
        }
        request = entry->mRequest;
        callback = request->mCallback;
        response = request->mResponse;
        param = request->mCallbackParam;
        DeleteHttpRequest(request);
        gHttpFree(entry);
        callback(HTTP_ERROR_CANCELED, response, param);
        canceled = TRUE;
    }
    return canceled;
}

struct HttpQueueEntry *CancelAllQueuedHttpRequests(void) {
    struct HttpQueueEntry *head;

    head = gHttpQueue;
    if (!head) {
        return head;
    }
    do {
        CancelQueuedHttpRequest(head->mId);
        head = gHttpQueue;
    } while (head);
    return head;
}

struct HttpQueueEntry *PopHttpQueueEntry(void) {
    return PopHttpListEntry(&gHttpQueue);
}

BOOL InitHttpMutex(void) {
    OS_InitMutex(&gHttpMutex);
    return TRUE;
}

void NopHttpClient(void) {}

void LockHttpMutex(void) {
    OS_LockMutex(&gHttpMutex);
}

void UnlockHttpMutex(void) {
    OS_UnlockMutex(&gHttpMutex);
}

BOOL StartHttpThread(s32 priority, void *stack) {
    if (OS_IsThreadAvailable() == 0) {
        return FALSE;
    }
    OS_InitMessageQueue(&gHttpMessageQueue, gHttpMessages, 1);
    OS_CreateThread(&gHttpThread, HttpThreadMain, NULL, (u8 *) stack + HTTP_THREAD_STACK_SIZE, HTTP_THREAD_STACK_SIZE,
                    priority);
    OS_WakeupThreadDirect(&gHttpThread);
    return TRUE;
}

void StopHttpThread(void) {
    gHttpQuitRequested = TRUE;
    WakeHttpThread();
    OS_JoinThread(&gHttpThread);
}

void WaitHttpThreadMessage(void) {
    void *message;

    OS_ReceiveMessage(&gHttpMessageQueue, &message, 1);
}

s32 WakeHttpThread(void) {
    return OS_SendMessage(&gHttpMessageQueue, NULL, 0);
}

void SeekHttpHeader(struct HttpResponse *response, s32 position, struct HttpHeaderBlock **block, s32 *offset) {
    struct HttpHeaderBlock *cursor;
    s32 count;

    if (position < HTTP_HEADER_SIZE) {
        *block = NULL;
        *offset = position;
        return;
    }
    cursor = response->mHeaderBlocks;
    for (count = position - HTTP_HEADER_SIZE >> 9; count--;) {
        cursor = cursor->mNext;
    }
    *block = cursor;
    *offset = (position - HTTP_HEADER_SIZE) & 0x1ff;
}

s32 ReadHttpHeaderChar(struct HttpResponse *response, struct HttpHeaderBlock **block, s32 *offset) {
    s32 pos;
    s32 blockPos;

    if (!*block) {
        pos = *offset;
        if (pos < HTTP_HEADER_SIZE) {
            *offset = pos + 1;
            return response->mHeader[pos];
        }
        *offset = 0;
        *block = response->mHeaderBlocks;
    } else if (*offset == HTTP_HEADER_BLOCK_SIZE) {
        *offset = 0;
        *block = (*block)->mNext;
    }
    blockPos = *offset;
    *offset = blockPos + 1;
    return (*block)->mData[blockPos];
}

s32 FindNextHttpHeaderLine(struct HttpResponse *response, s32 pos, s32 end, s32 *colon) {
    BOOL sawReturn;
    s32 chr;
    struct HttpHeaderBlock *block;
    s32 offset;

    sawReturn = FALSE;
    if (colon) {
        *colon = -1;
    }
    if (pos < end) {
        SeekHttpHeader(response, pos, &block, &offset);
        for (; pos < end; pos++) {
            chr = ReadHttpHeaderChar(response, &block, &offset);
            if (chr == ':' && colon && *colon < 0) {
                *colon = pos;
            }
            if (sawReturn == FALSE) {
                if (chr == '\r') {
                    sawReturn = TRUE;
                }
            } else if (chr == '\n') {
                return pos == end - 1 ? 0 : pos + 1;
            } else {
                sawReturn = FALSE;
            }
        }
    }
    return -1;
}

s32 SkipHttpHeaderSpaces(struct HttpResponse *response, s32 pos, s32 end) {
    struct HttpHeaderBlock *block;
    s32 offset;

    if (pos < end) {
        SeekHttpHeader(response, pos, &block, &offset);
        for (; pos < end; pos++) {
            if (ReadHttpHeaderChar(response, &block, &offset) != ' ') {
                return pos;
            }
        }
    }
    return -1;
}

static inline s32 CompareHttpHeaderText_inline(s32 chr) {
    s32 isUpper;

    isUpper = 0;
    if (chr >= 'A' && chr <= 'Z') {
        isUpper = 1;
    }
    return isUpper;
}

static inline s32 CompareHttpHeaderText_inline2(s32 chr) {
    return CompareHttpHeaderText_inline(chr) ? chr + 0x20 : chr;
}

static inline s32 CompareHttpHeaderText_inline3(s32 chr) {
    if (chr >= 'A' && chr <= 'Z') {
        chr += 0x20;
    }
    return chr;
}

s32 CompareHttpHeaderText(struct HttpResponse *response, s32 pos, s32 end, const char *text, s32 delimiter) {
    s32 chr;
    s32 lower;
    char textChr;
    struct HttpHeaderBlock *block;
    s32 offset;

    if (pos < end) {
        SeekHttpHeader(response, pos, &block, &offset);
        chr = ReadHttpHeaderChar(response, &block, &offset);
        while (textChr = *text, lower = CompareHttpHeaderText_inline2(textChr),
               chr = CompareHttpHeaderText_inline3(chr), chr == lower) {
            if (textChr == 0 || textChr == ' ' || textChr == delimiter || pos == end - 1) {
                return 0;
            }
            chr = ReadHttpHeaderChar(response, &block, &offset);
            pos++;
            text++;
        }
    }
    return -1;
}

BOOL CopyHttpHeaderBytes(struct HttpResponse *response, char *dest, s32 pos, s32 length) {
    s32 copySize;
    s32 blockPos;
    s32 count;
    struct HttpHeaderBlock *block;

    if (pos + length <= response->mHeaderLength) {
        if (length != 0) {
            if (pos < HTTP_HEADER_SIZE) {
                copySize = HTTP_HEADER_SIZE - pos;
                if (length <= copySize) {
                    copySize = length;
                }
                CopyHttpData(dest, response->mHeader + pos, copySize);
                pos += copySize;
                length -= copySize;
                dest += copySize;
            }
            if (length != 0) {
                blockPos = pos - HTTP_HEADER_SIZE;
                pos = blockPos & 0x1ff;
                block = response->mHeaderBlocks;
                for (count = blockPos >> 9; count--;) {
                    block = block->mNext;
                }
                while (length != 0) {
                    copySize = HTTP_HEADER_BLOCK_SIZE - pos;
                    if (length <= copySize) {
                        copySize = length;
                    }
                    CopyHttpData(dest, block->mData + pos, copySize);
                    pos = (pos + copySize) & 0x1ff;
                    length -= copySize;
                    dest += copySize;
                    block = block->mNext;
                }
            }
        }
        return TRUE;
    }
    return FALSE;
}

BOOL IsHttpBodyBufferFull(struct HttpResponse *response, u32 received) {
    return response->mBodyBufferSize <= received;
}

s32 ReceiveHttpBodyIntoRoom(struct HttpRequest *request, s32 socket, s32 received, s32 flags) {
    struct HttpResponse *response;

    response = request->mResponse;
    return ReceiveHttpData(request, socket, response->mBody + received, response->mBodyBufferSize - received, flags);
}

s32 ReceiveHttpBodyBytes(struct HttpRequest *request, s32 socket, s32 received, s32 length, s32 flags) {
    struct HttpResponse *response;
    s32 size;
    s32 recvFlags;

    response = request->mResponse;
    if (IsHttpBodyBufferFull(response, received) != FALSE) {
        return HTTP_IO_BUFFER_FULL;
    }
    size = response->mBodyBufferSize - received;
    recvFlags = flags;
    if (length <= size) {
        size = length;
    }
    return ReceiveHttpData(request, socket, response->mBody + received, size, recvFlags);
}
