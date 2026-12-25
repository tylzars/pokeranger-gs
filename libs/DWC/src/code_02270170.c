#include "code_02270170.h"
#include "code_020779a0.h"
#include "code_02078944.h"
#include "ov004/nvram_new_wifi_info.h"
#include "thread_sync_and_console_info.h"
#include "wifi_id_and_backup_check.h"

extern char data_ov004_022b028c[12];
s32 func_ov004_022705fc(void);
extern char data_ov004_022b027c[];
BOOL func_ov004_022756e0(DWCWiFiInfo *a0);
s32 func_ov004_0227205c(struct Unkov004_02270170 *a0, s32 a1);
extern struct Unkov004_02270170B data_ov004_022ef364;
void func_ov004_02270a68(s32 a0);
s32 func_ov004_02270060(s32 a0);
void func_ov004_02271884(struct Unkov004_02270170 *a0);

void func_ov004_02270170(void *a0) {
    s32 n = 0;
    s32 x;
    s32 r;
    OSTick t;

    while (1) {
        func_ov004_02270170_inline(data_ov004_022ef364.mUnk_08->mUnk_1314);
        if (data_ov004_022ef364.mUnk_08->mUnk_1314->mUnk_1020 != 8) {
            data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e84;
            r = data_ov004_022ef364.mUnk_08->mUnk_1314->mUnk_1020;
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
            OS_LockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
            if (data_ov004_022ef364.mUnk_08->mUnk_13f0 == 1) {
                data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e84;
                OS_UnlockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
                func_ov004_02270a68(20);
                return;
            }
            OS_UnlockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
            func_020779a0(5000);
        }
        func_ov004_02271884(data_ov004_022ef364.mUnk_08->mUnk_1314);
        OS_LockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
        data_ov004_022ef364.mUnk_08->mUnk_1004 = func_ov004_02270060(x);
        if (data_ov004_022ef364.mUnk_08->mUnk_1004 != 0) {
            data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e84;
            OS_UnlockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
            return;
        }
        OS_UnlockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
    }
}

s32 func_ov004_02270424(void) {
    void *(*f)(char *, s32) = data_ov004_022ef364.mUnk_08->mUnk_11cc.mUnk_40;
    void (*g)(char *, void *, s32) = data_ov004_022ef364.mUnk_08->mUnk_11cc.mUnk_44;
    void *p;

    if (func_ov004_0227205c(data_ov004_022ef364.mUnk_08->mUnk_1314, 0) != 1) {
        data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e84;
        return 14;
    }
    if (func_ov004_022705fc() != 0) {
        return 14;
    }
    if (data_ov004_022ef364.mUnk_08->mUnk_1008 < 0x4e84) {
        if (data_ov004_022ef364.mUnk_08->mUnk_1008 == 0x4e22) {
            p = f(data_ov004_022b027c, 0x71f);
            if (p == NULL) {
                data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e84;
                return 2;
            }
            if (DWCi_AUTH_UpDateWiFiID(&data_ov004_022ef364.mUnk_0c, (u8 *) (((u32) p + 31) & ~31)) != 1) {
                g(data_ov004_022b028c, p, 0);
                data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e84;
                return 15;
            }
            g(data_ov004_022b028c, p, 0);
        }
        return 21;
    } else {
        switch (data_ov004_022ef364.mUnk_08->mUnk_1008) {
            case 0x4e88:
                func_ov004_022756e0(&data_ov004_022ef364.mUnk_0c);
                data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e88;
                return 16;
            case 0x4e8c:
                p = f(data_ov004_022b027c, 0x700);
                if (p == NULL) {
                    data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e8c;
                    return 17;
                }
                WriteNewWiFiInfoToNvram((void *) (((u32) p + 31) & ~31));
                g(data_ov004_022b028c, p, 0);
                data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e8c;
                return 17;
        }
    }
    return 18;
}
