#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229a2b4.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_0208d024.h"
#include "code_02274d3c_types.h"

struct HttpClosingSocket gHttpClosingSockets[8];

s32 CompareHttpStringNoCase(const char *first, const char *second, s32 count) {
    s32 secondChr;
    s32 firstChr;

    while (count > 0) {
        firstChr = *first;
        first++;
        secondChr = *second;
        second++;
        if (firstChr == 0 || secondChr == 0) {
            if (firstChr != 0 || secondChr != 0) {
                break;
            }
            count = 0;
            break;
        }
        if (secondChr >= 0x41 && secondChr <= 0x5a) {
            secondChr += 0x20;
        }
        if (firstChr >= 0x41 && firstChr <= 0x5a) {
            firstChr += 0x20;
        }
        if (firstChr != secondChr) {
            break;
        }
        count--;
    }
    return count;
}

s32 GetHttpStringLength(const char *str) {
    return GetStringLength(str);
}

void ClearHttpMemory(void *dest, s32 size) {
    MI_CpuFill8(dest, 0, size);
}

void CopyHttpData(void *dest, const void *source, s32 size) {
    MI_CpuCopy8(source, dest, size);
}

BOOL GetHttpProgress(s32 *received, s32 *total) {
    struct HttpQueueEntry *entry;
    BOOL busy;
    struct HttpQueueEntry *current;
    s32 length;

    *received = 0;
    *total = 0;
    LockHttpMutex();
    entry = gHttpCurrentEntry;
    if (entry) {
        if (entry->mRequest->mContentLength != 0) {
            *received = entry->mRequest->mResponse->mBodyLength;
            current = gHttpCurrentEntry;
            if (current->mRequest->mContentLength == -1) {
                length = 0;
            } else {
                length = current->mRequest->mContentLength;
            }
            *total = length;
        }
        busy = TRUE;
    } else if (gHttpQueue) {
        busy = TRUE;
    } else {
        busy = FALSE;
    }
    UnlockHttpMutex();
    return busy;
}

s32 SendHttpBuffered(struct HttpRequest *request, s32 socket, s32 *buffered, const char *data, s32 length) {
    char *buffer;
    s32 remaining;
    s32 filled;
    s32 copySize;
    s32 newFill;
    s32 sent;

    remaining = length;
    if (remaining > 0) {
        buffer = gHttpBuffer;
        do {
            if (request->mCanceled != FALSE) {
                return -1;
            }
            filled = *buffered;
            copySize = HTTP_BUFFER_SIZE - filled;
            if (remaining <= copySize) {
                copySize = remaining;
            }
            CopyHttpData(buffer + filled, data, copySize);
            data += copySize;
            newFill = *buffered + copySize;
            *buffered = newFill;
            remaining -= copySize;
            if (newFill == HTTP_BUFFER_SIZE) {
                sent = SendHttpData(request, socket, buffer, HTTP_BUFFER_SIZE, 0);
                if (sent <= 0) {
                    return sent;
                }
                *buffered = *buffered - sent;
            }
        } while (remaining > 0);
    }
    return length;
}

s32 SkipHttpLine(struct HttpRequest *request, s32 socket) {
    s32 count;
    s32 total;
    s32 received;
    char window[2];

    total = 0;
    count = 0;
    window[0] = 0;
    window[1] = 0;
    while (window[count & 1] != '\r' || window[(count - 1) & 1] != '\n') {
        received = ReceiveHttpData(request, socket, &window[count & 1], 1, 0);
        if (received <= 0) {
            return received;
        }
        total += received;
        count++;
    }
    return total;
}

void FreeHttpsState(struct HttpsState *httpsState) {
    if (!httpsState) {
        return;
    }
    if (httpsState->mHost != NULL) {
        gHttpFree(httpsState->mHost);
    }
    gHttpFree(httpsState);
}

void PushHttpClosingSocket(s32 socket, struct HttpsState **httpsStateSlot) {
    s32 oldest;
    s32 next;
    struct HttpsState *httpsState;
    s32 slot;

    oldest = gHttpClosingRing.mOldestIndex;
    next = (gHttpClosingRing.mAddIndex + 1) & 7;
    if (next == oldest) {
        FinishCloseHttpSocket(0, gHttpClosingSockets[oldest].mSocket);
        FreeHttpsState(gHttpClosingSockets[gHttpClosingRing.mOldestIndex].mHttpsState);
        gHttpClosingRing.mOldestIndex = (gHttpClosingRing.mOldestIndex + 1) & 7;
    }
    httpsState = *httpsStateSlot;
    if (!httpsState) {
        return;
    }
    slot = gHttpClosingRing.mAddIndex;
    gHttpClosingSockets[slot].mSocket = socket;
    gHttpClosingSockets[slot].mHttpsState = *httpsStateSlot;
    *httpsStateSlot = NULL;
    gHttpClosingRing.mAddIndex = next;
}

void ReleaseHttpClosingSockets(void) {
    s32 oldest;

    oldest = gHttpClosingRing.mOldestIndex;
    if (gHttpClosingRing.mAddIndex == oldest) {
        return;
    }
    do {
        FinishCloseHttpSocket(0, gHttpClosingSockets[oldest].mSocket);
        FreeHttpsState(gHttpClosingSockets[gHttpClosingRing.mOldestIndex].mHttpsState);
        oldest = (gHttpClosingRing.mOldestIndex + 1) & 7;
        gHttpClosingRing.mOldestIndex = oldest;
    } while (gHttpClosingRing.mAddIndex != oldest);
}

struct HttpClosingRing gHttpClosingRing;
char gHttpBuffer[HTTP_BUFFER_SIZE];
