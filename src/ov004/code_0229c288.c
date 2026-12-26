#include "ov004/code_0229bd28.h"
#include "code_02076f0c.h"
#include "code_02274288.h"
#include "ov004/code_0226c000.h"
#include "ov004/code_02275b70.h"
#include "ov004/code_02276410.h"
#include "ov004/code_0229b970.h"
#include "ov004/code_0229c9f4.h"
#include "ov004/code_0229d6c8.h"
#include "wifi_settings_nvram_backup.h"
#include "ov004/code_02298698.h"

char gDownloadUserAgent[0x24];

u8 gDownloadEncodedPassword[0x1c];

u8 gDownloadEncodedGameCode[0xc];

u8 *CreateDownloadString(void *a0) {
    s32 v1;
    u8 *v2;

    v1 = GetDownloadStringLength((s8 *) a0);
    v2 = (u8 *) gDownloadEndCallback.mUnk_0c(v1 + 1, 4);
    if (v2) {
        CopyDownloadData(v2, (u8 *) a0, v1);
        v2[v1] = 0;
    }
    return v2;
}

typedef struct Unkov004_0229c2d4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
} Unkov004_0229c2d4Z;

extern u8 gDownloadEncodedMacAddress[];
extern u8 gDownloadEncodedApInfo[];

s32 InitDownloadClient(s32 a0, s32 (*a1)(), s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    (*(struct Unkov004_0229c2d4Z *) &gDownloadEndCallback).mUnk_0c = a0;
    gDownloadEndCallback.mUnk_20 = (int (*)(...))(a1);
    gDownloadEndCallback.mUnk_18 = a6;
    gDownloadEndCallback.mUnk_1c = 0;
    gDownloadEndCallback.mUnk_28 = 0;
    gDownloadEndCallback.mUnk_2c = 0;
    gDownloadEndCallback.mUnk_30 = 0;
    gDownloadEndCallback.mUnk_04 = 0;
    gDownloadEndCallback.mUnk_24 = -1;
    gDownloadEndCallback.mUnk_08 = 0;
    gDownloadEndCallback.mUnk_10 = 0;
    EncodeDownloadMacAddress((struct Unkov004_022f29a8 *) gDownloadEncodedMacAddress);
    WriteDownloadUserAgent(((u8 *) gDownloadUserAgent));
    v1 = (s32) CreateDownloadString((void *) a2);
    gDownloadEndCallback.mUnk_10 = v1;
    if (v1 != 0) {
        v2 = (s32) CreateDownloadString((void *) a3);
        gDownloadEndCallback.mUnk_08 = v2;
        if (v2 != 0) {
            gDownloadEncodedGameCode[EncodeDownloadBase64((struct Unkov004_022f29a8 *) gDownloadEncodedGameCode,
                                                          (void *) a4, 4)] = 0;
            gDownloadEncodedPassword[EncodeDownloadBase64((struct Unkov004_022f29a8 *) gDownloadEncodedPassword,
                                                          (void *) a5, 0x10)] = 0;
            if (InitDownloadBusyFlag() != 0 && InitDownloadMutex() != 0) {
                v3 = InitHttpClient((s32(*)()) a0, (s32(*)()) a1, 0xa);
                if (v3 != 0) {
                    gDownloadEndCallback.mUnk_04 =
                        EncodeDownloadApInfo((struct Unkov004_022f29a8 *) gDownloadEncodedApInfo);
                    gDownloadEndCallback.mUnk_14 = 1;
                    return 1;
                }
                ReturnDownloadValue(v3);
            }
            gDownloadEndCallback.mUnk_20(gDownloadEndCallback.mUnk_08);
            gDownloadEndCallback.mUnk_20(gDownloadEndCallback.mUnk_10);
            gDownloadEndCallback.mUnk_1c = 8;
            return 0;
        }
    }
    v4 = gDownloadEndCallback.mUnk_08;
    if (v4 != 0) {
        gDownloadEndCallback.mUnk_20(v4);
    }
    v5 = gDownloadEndCallback.mUnk_10;
    if (v5 != 0) {
        gDownloadEndCallback.mUnk_20(v5);
    }
    gDownloadEndCallback.mUnk_1c = 1;
    return 0;
}

void ReleaseDownloadClient(void) {
    ReturnDownloadValue(FreeDownloadAttrs());
    NopDownloadClient();
    gDownloadEndCallback.mUnk_20(gDownloadEndCallback.mUnk_08);
    gDownloadEndCallback.mUnk_20(gDownloadEndCallback.mUnk_10);
    gDownloadEndCallback.mUnk_00();
}

void EndDownloadClient(s32 (*a0)()) {
    gDownloadEndCallback.mUnk_14 = 0;
    gDownloadEndCallback.mUnk_00 = (int (*)(...))(a0);
    EndHttpAsync(ReleaseDownloadClient);
}

typedef struct Unkov004_0229c698_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mKind;
    /* 08 */ s32 (*mCallback)(...);
    /* 0c */ s32 mDoneQueue;
    /* 10 */ s32 *mData;
    /* 14 */ s32 mRequestedAmount;
    /* 18 */ s32 mListBuffer;
    /* 1c */ s32 mEncodedOffset;
    /* 20 */ s32 mEncodedCount;
} Unkov004_0229c698_2;

extern s32 gDownloadHttpId;
