#include "ov004/code_0229c9f4.h"
#include "code_02068e10.h"
#include "code_02077ebc.h"
#include "ov004/code_02276410.h"
#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229bd28.h"
#include "ov004/code_0229d6c8.h"

#include "ov004/code_0229a2b4.h"

OSMutex gDownloadMutex;

OSMutex gDownloadBusyMutex;

extern s32 gDownloadHttpId;

extern s32 (*data_ov004_022f298c)(...);

static inline s32 func_ov004_0229d13c_inline(s32 *a0, s8 *a1, u8 *a2, s32 a3) {
    a2[EncodeDownloadBase64((struct Unkov004_022f29a8 *) a2, a1, a3)] = 0;
    return SetHttpPostField((struct HttpRequest *) *a0, (char *) "contents", a2);
}

typedef struct Unkov004_0229c698 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mKind;
    /* 08 */ s32 (*mCallback)(...);
    /* 0c */ s32 mDoneQueue;
    /* 10 */ s32 *mData;
    /* 14 */ s32 mRequestedAmount;
    /* 18 */ s32 mListBuffer;
    /* 1c */ s32 mEncodedOffset;
    /* 20 */ s32 mEncodedCount;
} Unkov004_0229c698;

typedef struct Unkov004_0229d38cY {
    /* 00 */ s32 pad_00[4];
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
} Unkov004_0229d38cY;

typedef struct Unkov004_0229d38cX {
    /* 00 */ s8 mUnk_00;
    /* 01 */ s8 mUnk_01;
} Unkov004_0229d38cX;

s32 InitDownloadMutex(void) {
    OS_InitMutex(&gDownloadMutex);
    return 1;
}

s32 ReturnDownloadValue(s32 a0) {
    return a0;
}

void LockDownloadMutex(void) {
    OS_LockMutex(&gDownloadMutex);
}

void UnlockDownloadMutex(void) {
    OS_UnlockMutex(&gDownloadMutex);
}

s32 InitDownloadBusyFlag(void) {
    OS_InitMutex(&gDownloadBusyMutex);
    gDownloadBusy = 0;
    return 1;
}

void NopDownloadClient(void) {}

s32 TrySetDownloadBusy(void) {
    s32 v1;

    OS_LockMutex(&gDownloadBusyMutex);
    v1 = gDownloadBusy == 0;
    if (v1 != 0) {
        gDownloadBusy = 1;
    }
    OS_UnlockMutex(&gDownloadBusyMutex);
    return v1;
}
