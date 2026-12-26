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

extern u8 data_ov004_022f29b4[];
extern u8 data_ov004_022f29c8[];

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

extern s32 data_ov004_022f2998;

void func_ov004_0229c698(s32 a0, struct HttpResponse *a1, struct Unkov004_0229c698_2 *a2) {
    s32 (*v1)(...);
    s32 v2;
    s32 v5;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v9;
    char *v13;
    char *v12;
    u8 b0[4];

    v1 = a2->mCallback;
    v2 = a2->mDoneQueue;
    v3 = a2->mKind;
    v4 = -1;
    switch (a0) {
        case 0:
            if (func_ov004_02299f58((struct HttpResponse *) a1, (char *) "HTTPSTATUSCODE", (char **) &v13) != 3) {
                v5 = 3;
                break;
            }
            v6 = func_ov004_0229d7ac((s8 *) v13, 3);
            if (v6 == 0x12e) {
                v8 = 0;
                v7 = func_ov004_0229a05c(a1, &v12);
                if (v7 < 0) {
                    v5 = 3;
                    break;
                }
                for (v9 = 0; v9 < v7;) {
                    v10 = v9;
                    while (v12[v9] != '=' && v9 < v7) {
                        v9++;
                    }
                    v11 = v9 - v10;
                    v9++;
                    if (v11 == 8) {
                        v8 = !func_ov004_0229d774((u8 *) (v12 + v10), (u8 *) "returncd", 8);
                    }
                    v10 = v9;
                    while (v12[v9] != '&' && v12[v9] != '\r' && v12[v9] != 0 && v9 < v7) {
                        v9++;
                    }
                    v11 = v9 - v10;
                    v9++;
                    if (v8) {
                        if (v11 == 4) {
                            v11 = func_ov004_0229c160((u8 *) b0, (s8 *) (v12 + v10), v11);
                            b0[v11] = 0;
                            v4 = func_ov004_0229d7ac((s8 *) b0, v11);
                        }
                        break;
                    }
                }
                if (v4 < 0) {
                    v5 = 3;
                } else {
                    v5 = 5;
                }
            } else if (v6 <= 0 || v6 != 200) {
                v5 = 3;
            } else {
                switch (v3) {
                    case 1:
                        v5 = func_ov004_0229d30c((s32) a1, (struct Unkov004_0229c698 *) a2) ? 0 : 3;
                        break;
                    case 2:
                        v5 = func_ov004_0229d38c((s32) a1, (struct Unkov004_0229d38cY *) a2) ? 0 : 3;
                        break;
                    case 3:
                        v5 = func_ov004_0229d360((s32) a1, (struct Unkov004_0229c698 *) a2) ? 0 : 3;
                        break;
                }
            }
            break;
        case 8:
            v5 = 6;
            break;
        case 6:
            v5 = 4;
            break;
        default:
            v5 = 3;
            break;
    }
    switch (v3) {
        case 1:
            break;
        case 2:
            if (a2->mEncodedCount) {
                data_ov004_022f2994(a2->mEncodedCount);
            }
            if (a2->mEncodedOffset) {
                data_ov004_022f2994(a2->mEncodedOffset);
            }
            data_ov004_022f2994(a2->mListBuffer);
            break;
        case 3:
            data_ov004_022f2994(a2->mData);
            break;
    }
    func_ov004_0229d62c();
    data_ov004_022f2998 = -1;
    func_ov004_0229d640();
    func_ov004_02299dd4(a1);
    data_ov004_022f2994(a2);
    func_ov004_0229d6c8();
    if (v5) {
        data_ov004_022f2990 = v5;
    }
    if (v1) {
        v1(v3, v5, v4);
    }
    if (v2) {
        func_ov004_0229d6f4((OSMessageQueue *) v2);
    }
}

void func_ov004_0229c9c8(s32 a0, s32 a1) {
    func_ov004_02299b68((struct HttpRequest *) a1);
    func_ov004_0229d6c8();
    (*(s32(**)(...)) & data_ov004_022f2994)(a0);
}
