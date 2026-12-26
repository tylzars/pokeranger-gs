#include "code_02270170.h"
#include "code_020779a0.h"
#include "code_02078944.h"
#include "ov004/nvram_new_wifi_info.h"
#include "code_02077ebc.h"
#include "wifi_id_and_backup_check.h"
#include "code_0226fc98.h"

s32 func_ov004_022705fc(void);
BOOL func_ov004_022756e0(DWCWiFiInfo *a0);
s32 func_ov004_0227205c(struct Http *a0, s32 a1);
void func_ov004_02270a68(s32 a0);
s32 func_ov004_02270060(s32 a0);
void func_ov004_02271884(struct Http *a0);

void func_ov004_02270170(void *a0) {
    s32 n = 0;
    s32 x;
    s32 r;
    OSTick t;

    while (1) {
        func_ov004_02270170_inline(data_ov004_022ef364.mAuth->mHttp);
        if (data_ov004_022ef364.mAuth->mHttp->mResult != 8) {
            data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
            r = data_ov004_022ef364.mAuth->mHttp->mResult;
            if (r == 7) {
                func_ov004_02270a68(20);
                return;
            }
            if (n > 2) {
                if (r == 2) {
                    func_ov004_02270a68(9);
                    return;
                }
                if (r == 3) {
                    func_ov004_02270a68(11);
                    return;
                }
                func_ov004_02270a68(13);
                return;
            }
            x = 1;
            n++;
        } else {
            r = func_ov004_02270424();
            switch (r) {
                case 21:
                    func_ov004_02270a68(21);
                    return;
                case 16:
                    if (n > 2) {
                        func_ov004_02270a68(16);
                        return;
                    }
                    x = 0;
                    n++;
                    break;
                case 17:
                    func_ov004_02270a68(r);
                    return;
                default:
                    if (n >= 2) {
                        func_ov004_02270a68(r);
                        return;
                    }
                    x = 1;
                    n++;
                    break;
            }
        }
        t = OS_GetTick();
        while ((OS_GetTick() - t) * 64 / 0x82ea < 5000) {
            OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
            if (data_ov004_022ef364.mAuth->mAbort == 1) {
                data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
                OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
                func_ov004_02270a68(20);
                return;
            }
            OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
            func_020779a0(5000);
        }
        func_ov004_02271884(data_ov004_022ef364.mAuth->mHttp);
        OS_LockMutex(&data_ov004_022ef364.mAuth->mMutex);
        data_ov004_022ef364.mAuth->mError = func_ov004_02270060(x);
        if (data_ov004_022ef364.mAuth->mError != 0) {
            data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
            OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
            return;
        }
        OS_UnlockMutex(&data_ov004_022ef364.mAuth->mMutex);
    }
}

s32 func_ov004_02270424(void) {
    void *(*f)(char *, s32) = data_ov004_022ef364.mAuth->mCreateParams.mAlloc;
    void (*g)(char *, void *, s32) = data_ov004_022ef364.mAuth->mCreateParams.mFree;
    void *p;

    if (func_ov004_0227205c(data_ov004_022ef364.mAuth->mHttp, 0) != 1) {
        data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
        return 14;
    }
    if (func_ov004_022705fc() != 0) {
        return 14;
    }
    if (data_ov004_022ef364.mAuth->mReturncode < 0x4e84) {
        if (data_ov004_022ef364.mAuth->mReturncode == 0x4e22) {
            p = f("ALLOC bmwork", 0x71f);
            if (p == NULL) {
                data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
                return 2;
            }
            if (DWCi_AUTH_UpDateWiFiID(&data_ov004_022ef364.mWiFiInfo, (u8 *) (((u32) p + 31) & ~31)) != 1) {
                g("FREE bmwork", p, 0);
                data_ov004_022ef364.mAuth->mReturncode = 0x4e84;
                return 15;
            }
            g("FREE bmwork", p, 0);
        }
        return 21;
    } else {
        switch (data_ov004_022ef364.mAuth->mReturncode) {
            case 0x4e88:
                func_ov004_022756e0(&data_ov004_022ef364.mWiFiInfo);
                data_ov004_022ef364.mAuth->mReturncode = 0x4e88;
                return 16;
            case 0x4e8c:
                p = f("ALLOC bmwork", 0x700);
                if (p == NULL) {
                    data_ov004_022ef364.mAuth->mReturncode = 0x4e8c;
                    return 17;
                }
                WriteNewWiFiInfoToNvram((void *) (((u32) p + 31) & ~31));
                g("FREE bmwork", p, 0);
                data_ov004_022ef364.mAuth->mReturncode = 0x4e8c;
                return 17;
        }
    }
    return 18;
}
