#include "ov004/code_0229c9f4.h"
#include "code_02068e10.h"
#include "code_02077ebc.h"
#include "ov004/code_02276410.h"
#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229bd28.h"
#include "ov004/code_0229d6c8.h"

#include "ov004/code_0229a2b4.h"

OSMutex data_ov004_022f2b78;

OSMutex data_ov004_022f2b60;

extern s32 data_ov004_022f2998;

extern s32 (*data_ov004_022f298c)(...);

static inline s32 func_ov004_0229d13c_inline(s32 *a0, s8 *a1, u8 *a2, s32 a3) {
    a2[func_ov004_0229c068((struct Unkov004_022f29a8 *) a2, a1, a3)] = 0;
    return func_ov004_02298de8((struct HttpRequest *) *a0, (char *) "contents", a2);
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

s32 func_ov004_0229d610(void) {
    OS_InitMutex(&data_ov004_022f2b78);
    return 1;
}

s32 func_ov004_0229d628(s32 a0) {
    return a0;
}

void func_ov004_0229d62c(void) {
    OS_LockMutex(&data_ov004_022f2b78);
}

void func_ov004_0229d640(void) {
    OS_UnlockMutex(&data_ov004_022f2b78);
}

s32 func_ov004_0229d654(void) {
    OS_InitMutex(&data_ov004_022f2b60);
    data_ov004_022f2b5c = 0;
    return 1;
}

void func_ov004_0229d67c(void) {}

s32 func_ov004_0229d680(void) {
    s32 v1;

    OS_LockMutex(&data_ov004_022f2b60);
    v1 = data_ov004_022f2b5c == 0;
    if (v1 != 0) {
        data_ov004_022f2b5c = 1;
    }
    OS_UnlockMutex(&data_ov004_022f2b60);
    return v1;
}
