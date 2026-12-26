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

struct Unkov004_022f2a20 data_ov004_022f2a20;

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

s32 EncodeDownloadApInfo(struct Unkov004_022f29a8 *a0) {
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov004_022b0010 b0 = {{'0', '0', ':', '0', '0', '0', '0', '0', '0', '0', '-', '0', '0'}};

    if (func_ov004_022761a0(&data_ov004_022f2a20) != 0) {
        v6 = data_ov004_022f2a20.mUnk_00;
        if (v6 >= 0 && v6 < 0xa) {
            b0.mUnk_00[1] = v6 + 0x30;
        } else if (v6 >= 0xa && v6 < 0x64) {
            WriteDownloadDecimal((struct Unkov004_0229c4e8Z *) &b0, v6);
        }
        v7 = data_ov004_022f2a20.mUnk_00;
        if (v7 == 4 || v7 == 8) {
            v8 = data_ov004_022f2a20.mUnk_04;
            if (v8 >= 0 && v8 < 0xa) {
                b0.mUnk_00[3] = v8 + 0x30;
            }
            CopyDownloadData((u8 *) &b0.mUnk_00[4], data_ov004_022f2a20.mUnk_08, 9);
        }
        EncodeDownloadBase64(a0, &b0, 0xd);
        return 1;
    }
    return 0;
}

s32 EncodeDownloadUserAndRhGameCode(struct Unkov004_022f29a8 *a0, struct Unkov004_022f29a8 *a1) {
    u64 v1;
    DWCWiFiInfo b16;
    u8 b0[16];

    ClearDownloadMemory((struct Unkov004_0229c5e8Z *) &b16, sizeof(DWCWiFiInfo));
    DWCi_BM_GetWiFiInfo(&b16);
    v1 = b16.mAttestedUserId;
    if (v1 == 0) {
        return 0;
    }
    if (WriteDecimalU64(b0, v1, 0xd) < 0) {
        return 0;
    }
    EncodeDownloadBase64(a1, b0, 0xd);
    EncodeDownloadBase64(a0, (void *) 0x27ffe0c, 4);
    return 1;
}

void WriteDownloadUserAgent(u8 *a0) {
    OS_SNPrintf(a0, 0x21, (u8 *) "Nitro WiFi SDK/%d.%d", 3, 1);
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
