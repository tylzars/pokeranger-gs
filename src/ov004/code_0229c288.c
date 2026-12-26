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

char data_ov004_022f29fc[0x24];

u8 data_ov004_022f29e0[0x1c];

u8 data_ov004_022f29a8[0xc];

u8 *func_ov004_0229c288(void *a0) {
    s32 v1;
    u8 *v2;

    v1 = func_ov004_0229d768((s8 *) a0);
    v2 = (u8 *) data_ov004_022f2974.mUnk_0c(v1 + 1, 4);
    if (v2) {
        func_ov004_0229d794(v2, (u8 *) a0, v1);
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

extern u8 data_ov004_022f29b4[];
extern u8 data_ov004_022f29c8[];

s32 func_ov004_0229c2d4(s32 a0, s32 (*a1)(), s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_0c = a0;
    data_ov004_022f2974.mUnk_20 = (int (*)(...))(a1);
    data_ov004_022f2974.mUnk_18 = a6;
    data_ov004_022f2974.mUnk_1c = 0;
    data_ov004_022f2974.mUnk_28 = 0;
    data_ov004_022f2974.mUnk_2c = 0;
    data_ov004_022f2974.mUnk_30 = 0;
    data_ov004_022f2974.mUnk_04 = 0;
    data_ov004_022f2974.mUnk_24 = -1;
    data_ov004_022f2974.mUnk_08 = 0;
    data_ov004_022f2974.mUnk_10 = 0;
    func_ov004_0229d708((struct Unkov004_022f29a8 *) data_ov004_022f29b4);
    func_ov004_0229c674(((u8 *) data_ov004_022f29fc));
    v1 = (s32) func_ov004_0229c288((void *) a2);
    data_ov004_022f2974.mUnk_10 = v1;
    if (v1 != 0) {
        v2 = (s32) func_ov004_0229c288((void *) a3);
        data_ov004_022f2974.mUnk_08 = v2;
        if (v2 != 0) {
            data_ov004_022f29a8[func_ov004_0229c068((struct Unkov004_022f29a8 *) data_ov004_022f29a8, (void *) a4, 4)] =
                0;
            data_ov004_022f29e0[func_ov004_0229c068((struct Unkov004_022f29a8 *) data_ov004_022f29e0, (void *) a5,
                                                    0x10)] = 0;
            if (func_ov004_0229d654() != 0 && func_ov004_0229d610() != 0) {
                v3 = func_ov004_02298a48((s32(*)()) a0, (s32(*)()) a1, 0xa);
                if (v3 != 0) {
                    data_ov004_022f2974.mUnk_04 = func_ov004_0229c4e8((struct Unkov004_022f29a8 *) data_ov004_022f29c8);
                    data_ov004_022f2974.mUnk_14 = 1;
                    return 1;
                }
                func_ov004_0229d628(v3);
            }
            data_ov004_022f2974.mUnk_20(data_ov004_022f2974.mUnk_08);
            data_ov004_022f2974.mUnk_20(data_ov004_022f2974.mUnk_10);
            data_ov004_022f2974.mUnk_1c = 8;
            return 0;
        }
    }
    v4 = data_ov004_022f2974.mUnk_08;
    if (v4 != 0) {
        data_ov004_022f2974.mUnk_20(v4);
    }
    v5 = data_ov004_022f2974.mUnk_10;
    if (v5 != 0) {
        data_ov004_022f2974.mUnk_20(v5);
    }
    data_ov004_022f2974.mUnk_1c = 1;
    return 0;
}

void func_ov004_0229c47c(void) {
    func_ov004_0229d628(func_ov004_0229be1c());
    func_ov004_0229d67c();
    data_ov004_022f2974.mUnk_20(data_ov004_022f2974.mUnk_08);
    data_ov004_022f2974.mUnk_20(data_ov004_022f2974.mUnk_10);
    data_ov004_022f2974.mUnk_00();
}

void func_ov004_0229c4c0(s32 (*a0)()) {
    data_ov004_022f2974.mUnk_14 = 0;
    data_ov004_022f2974.mUnk_00 = (int (*)(...))(a0);
    func_ov004_02298b10(func_ov004_0229c47c);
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

extern s32 data_ov004_022f2998;
