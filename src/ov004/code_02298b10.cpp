#include "ov004/code_02298b10.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02299604.h"
#include "types.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02068e10.h"

BOOL gHttpClientInitialized;
struct HttpQueueEntry *gHttpQueue;
volatile s32 gHttpNextId;
void *gHttpThreadStack;
BOOL gHttpQuitRequested;
struct HttpQueueEntry *gHttpCurrentEntry;
s32 (*gHttpFree)(...);
void *(*gHttpAlloc)(u32, s32);
s32 gHttpError;
OSThread gHttpEndThread;
u8 gHttpEndThreadStack[HTTP_END_THREAD_STACK_SIZE];

BOOL InitHttpClient(void *(*alloc)(u32, s32), void (*free)(void *), s32 priority) {
    void *stack;

    gHttpAlloc = alloc;
    gHttpFree = (s32(*)(...)) free;
    gHttpError = 0;
    gHttpNextId = 0;
    gHttpQueue = NULL;
    gHttpCurrentEntry = NULL;
    gHttpQuitRequested = FALSE;
    if (InitHttpMutex() == FALSE) {
        gHttpError = HTTP_ERROR_INIT;
        return FALSE;
    }
    stack = gHttpAlloc(HTTP_THREAD_STACK_SIZE, 8);
    gHttpThreadStack = stack;
    if (stack == NULL) {
        gHttpError = HTTP_ERROR_ALLOC;
        NopHttpClient();
        return FALSE;
    }
    if (StartHttpThread(priority, stack) == FALSE) {
        gHttpError = HTTP_ERROR_INIT;
        gHttpFree(gHttpThreadStack);
        NopHttpClient();
        return FALSE;
    }
    gHttpClientInitialized = TRUE;
    return TRUE;
}

void EndHttpAsync(void *callback) {
    OS_CreateThread(&gHttpEndThread, (void (*)(void *)) EndHttpThreadMain, callback,
                    gHttpEndThreadStack + HTTP_END_THREAD_STACK_SIZE, HTTP_END_THREAD_STACK_SIZE, 0x10);
    OS_WakeupThreadDirect(&gHttpEndThread);
}

void EndHttpThreadMain(s32 (*callback)(...)) {
    CancelHttpRequests();
    StopHttpThread();
    gHttpFree(gHttpThreadStack);
    NopHttpClient();
    gHttpClientInitialized = FALSE;
    callback();
}
