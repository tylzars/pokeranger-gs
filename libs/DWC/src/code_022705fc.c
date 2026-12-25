#include "code_022705fc.h"
#include "code_02090f90.h"
#include "code_020910e0.h"
#include "code_02274288.h"
#include "string.h"
#include "thread_sync_and_console_info.h"
#include "code_02270ad4.h"
#include "code_0226fc98.h"

s32 func_ov004_02271ad4(struct Unkov004_02270170 *a0, char *a1, const void *a2, s32 a3);
s32 data_ov004_022ef38c;
char data_ov004_022b0300[] = "login";
char data_ov004_022b0310[] = "Y";
char data_ov004_022b02f8[] = "action";
char data_ov004_022b02ec[] = "acctcreate";
s32 func_ov004_022736e8(char *a0);
s32 func_ov004_02272354(struct Unkov004_02270170 *a0, const char *a1, char *a2, u32 a3);
char *func_ov004_022722fc(struct Unkov004_02270170 *a0, const char *a1);
s32 func_ov004_022723a8(struct Unkov004_02270170 *a0, const char *a1, char *a2, s32 a3);

s32 func_ov004_022705fc(void) {
    char *s = NULL;
    s32 v;

    s = func_ov004_022722fc(data_ov004_022ef364.mUnk_08->mUnk_1314, "Date");
    if (s != NULL) {
        func_ov004_022736e8(s);
    }
    s = NULL;
    gLibErrorCode = 0;
    v = StrtolBase10(func_ov004_022722fc(data_ov004_022ef364.mUnk_08->mUnk_1314, "httpresult"));
    if (gLibErrorCode == 0x22) {
        data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e85;
        return 12;
    }
    if (v != 200) {
        data_ov004_022ef364.mUnk_08->mUnk_1008 = v + 23000;
        return 18;
    }
    if (func_ov004_02272354(data_ov004_022ef364.mUnk_08->mUnk_1314, "returncd", data_ov004_022ef364.mUnk_08->mUnk_100c,
                            4) <= 0) {
        data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e85;
        return 14;
    }
    v = strtol(data_ov004_022ef364.mUnk_08->mUnk_100c, &s, 10);
    if (s != data_ov004_022ef364.mUnk_08->mUnk_100c + strlen(data_ov004_022ef364.mUnk_08->mUnk_100c)) {
        data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e85;
        return 12;
    }
    data_ov004_022ef364.mUnk_08->mUnk_1008 = v + 20000;
    if (v < 100) {
        data_ov004_022ef364.mUnk_08->mUnk_1052[0] = 0;
        data_ov004_022ef364.mUnk_08->mUnk_101f[0] = 0;
        data_ov004_022ef364.mUnk_08->mUnk_117f[0] = 0;
        data_ov004_022ef364.mUnk_08->mUnk_1010[0] = 0;
        data_ov004_022ef364.mUnk_08->mUnk_1188[0] = 0;
        func_ov004_02272354(data_ov004_022ef364.mUnk_08->mUnk_1314, "token", data_ov004_022ef364.mUnk_08->mUnk_1052,
                            0x12d);
        func_ov004_02272354(data_ov004_022ef364.mUnk_08->mUnk_1314, "locator", data_ov004_022ef364.mUnk_08->mUnk_101f,
                            0x33);
        func_ov004_02272354(data_ov004_022ef364.mUnk_08->mUnk_1314, "challenge", data_ov004_022ef364.mUnk_08->mUnk_117f,
                            9);
        func_ov004_02272354(data_ov004_022ef364.mUnk_08->mUnk_1314, "datetime", data_ov004_022ef364.mUnk_08->mUnk_1010,
                            0xf);
        func_ov004_022723a8(data_ov004_022ef364.mUnk_08->mUnk_1314, "Set-Cookie",
                            data_ov004_022ef364.mUnk_08->mUnk_1188, 0x41);
        data_ov004_022ef364.mUnk_08->mUnk_1188[0x2b] = 0;
        if (v != 40) {
            data_ov004_022ef364.mUnk_00 = 1;
        } else {
            data_ov004_022ef364.mUnk_00 = 2;
        }
    }
    return 0;
}

s32 func_ov004_022708c4(struct Unkov004_02270170 *a0, char *a1, u16 *a2) {
    struct Unkov004_022705fcB b0;

    if (data_ov004_022ef364.mUnk_0c.mAttestedUserId == 0) {
        if (func_ov004_02271ad4(a0, data_ov004_022b02f8, data_ov004_022b02ec, strlen(data_ov004_022b02ec)) != 0) {
            return 8;
        }
    } else {
        if (func_ov004_02271ad4(a0, data_ov004_022b02f8, data_ov004_022b0300, strlen(data_ov004_022b0300)) != 0) {
            return 8;
        }
        if (func_ov004_02271ad4(a0, "gsbrcd", a1, strlen(a1)) != 0) {
            return 8;
        }
    }
    if (func_ov004_02270ad4((struct Unkov004_02270aac *) &b0,
                            (struct Unkov004_02274288 *) &data_ov004_022ef364.mUnk_0c) == 0) {
        return 5;
    }
    if (func_ov004_02270d84((struct Unkov004_022708c4 *) a0, (struct Unkov004_022705fcB *) &b0, data_ov004_022ef38c) ==
        0) {
        return 8;
    }
    if (data_ov004_022ef364.mUnk_04 == 1) {
        if (func_ov004_02271ad4(a0, "iswfc", data_ov004_022b0310, strlen(data_ov004_022b0310)) != 0) {
            return 8;
        }
    }
    if (wcslen(a2) != 0) {
        if (func_ov004_02271ad4(a0, "ingamesn", a2, wcslen(a2) * 2) != 0) {
            return 8;
        }
    }
    return 0;
}

void func_ov004_02270a68(s32 a0) {
    OS_LockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
    data_ov004_022ef364.mUnk_08->mUnk_1004 = a0;
    OS_UnlockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
}

s32 func_ov004_02270aac(struct Unkov004_022705fcB *a0) {
    DWCWiFiInfo b0;

    DWCi_BM_GetWiFiInfo(&b0);
    return func_ov004_02270ad4((struct Unkov004_02270aac *) a0, (struct Unkov004_02274288 *) &b0);
}
