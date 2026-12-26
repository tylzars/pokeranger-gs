#include "code_02077c6c.h"
#include "code_02077340.h"
#include "ov004/code_02298b10.h"
#include "code_02077e40.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229a2b4.h"
#include "ov004/code_0229a670.h"
#include "ov004/code_0229b970.h"
#include "types.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077c2c.h"
#include "code_02077ebc.h"
#include "code_020846d0.h"
#include "code_02068e10.h"
#include "ov004/code_0229bd28.h"

struct Unkov004_022f1b50 gHttpEndThread;

void *gHttpMessages[1];

void EndHttpAsync(void *a0) {
    OS_CreateThread(&gHttpEndThread.mUnk_000, (void (*)(void *)) EndHttpThreadMain, a0, gHttpMessages, 0x800, 0x10);
    OS_WakeupThreadDirect(&gHttpEndThread.mUnk_000);
}

void EndHttpThreadMain(s32 (*a0)(...)) {
    CancelHttpRequests();
    StopHttpThread();
    gHttpClientInitialized.mUnk_0c(gHttpClientInitialized.mUnk_18);
    NopHttpClient();
    gHttpClientInitialized.mUnk_00 = 0;
    a0();
}

static inline s32 CompareHttpHeaderText_inline(s32 a0) {
    s32 v1;

    v1 = 0;
    if (a0 >= 'A' && a0 <= 'Z') {
        v1 = 1;
    }
    return v1;
}

static inline s32 CompareHttpHeaderText_inline2(s32 a0) {
    return CompareHttpHeaderText_inline(a0) ? a0 + 0x20 : a0;
}

static inline s32 CompareHttpHeaderText_inline3(s32 a0) {
    if (a0 >= 'A' && a0 <= 'Z') {
        a0 += 0x20;
    }
    return a0;
}
