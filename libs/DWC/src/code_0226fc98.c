#include "code_0226fc98.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"
#include "thread_sync_and_console_info.h"

extern struct Unkov004_02270170B data_ov004_022ef364;
extern char data_ov004_022b024c[16];
void func_ov004_02271884(struct Unkov004_02270170 *a0);
void func_ov004_02271340(struct Unkov004_02270170 *a0);
void func_ov004_02270170(void *a0);
s32 func_ov004_02270060(s32 a0);
extern char data_ov004_022b023c[16];

s32 func_ov004_0226fc98(struct Unkov004_0226fc98C *a0, struct Unkov004_02270170 *a1) {
    void *(*v1)(char *, s32);
    struct Unk0226fc98 *v2;
    s32 v6;

    v1 = a0->mUnk_40;
    if (data_ov004_022ef364.mUnk_08 != 0) {
        return 2;
    }
    v2 = v1(data_ov004_022b023c, 0x13f4);
    data_ov004_022ef364.mUnk_08 = v2;
    if (v2 == 0) {
        return 2;
    }
    MI_CpuFill8(v2, 0, 0x13f4);
    data_ov004_022ef364.mUnk_08->mUnk_1314 = a1;
    data_ov004_022ef364.mUnk_00 = 0;
    MI_CpuFill8(&data_ov004_022ef364.mUnk_08->mUnk_1008, 0, 0x1c4);
    data_ov004_022ef364.mUnk_08->mUnk_1008 = 0x4e84;
    v2 = data_ov004_022ef364.mUnk_08;
    v2->mUnk_11cc = *a0;
    v2->mUnk_11cc.mUnk_32 = 0;
    data_ov004_022ef364.mUnk_08->mUnk_11cc.mUnk_35[0xa] = 0;
    data_ov004_022ef364.mUnk_08->mUnk_1004 = func_ov004_02270060(1);
    v6 = data_ov004_022ef364.mUnk_08->mUnk_1004;
    if (v6 != 0) {
        return v6;
    }
    data_ov004_022ef364.mUnk_04 = 0;
    func_ov004_0226fdbc();
    return 0;
}

void func_ov004_0226fdbc(void) {
    OS_InitMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
    data_ov004_022ef364.mUnk_08->mUnk_13f0 = 0;
    if (data_ov004_022ef364.mUnk_08->mUnk_1318.mId == 0 ||
        OS_IsThreadTerminated(&data_ov004_022ef364.mUnk_08->mUnk_1318) != 0) {
        OS_CreateThread(&data_ov004_022ef364.mUnk_08->mUnk_1318, func_ov004_02270170, &data_ov004_022ef364.mUnk_08,
                        data_ov004_022ef364.mUnk_08->mUnk_0000 + 0x1000, 0x1000, 0x10);
        OS_WakeupThreadDirect(&data_ov004_022ef364.mUnk_08->mUnk_1318);
    }
}

void func_ov004_0226fe70(void) {
    if (data_ov004_022ef364.mUnk_08 != NULL) {
        OS_LockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
        data_ov004_022ef364.mUnk_08->mUnk_13f0 = 1;
        OS_UnlockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
        if (data_ov004_022ef364.mUnk_08->mUnk_1314 != NULL) {
            func_ov004_02271340(data_ov004_022ef364.mUnk_08->mUnk_1314);
        }
        if (data_ov004_022ef364.mUnk_08->mUnk_1318.mId != 0) {
            OS_JoinThread(&data_ov004_022ef364.mUnk_08->mUnk_1318);
        }
    }
}

void func_ov004_0226fefc(void) {
    if (data_ov004_022ef364.mUnk_08 != NULL) {
        void (*v1)(char *, void *, s32) = data_ov004_022ef364.mUnk_08->mUnk_11cc.mUnk_44;

        if (data_ov004_022ef364.mUnk_08->mUnk_1314 != NULL) {
            func_ov004_02271884(data_ov004_022ef364.mUnk_08->mUnk_1314);
        }
        v1(data_ov004_022b024c, data_ov004_022ef364.mUnk_08, 0);
        data_ov004_022ef364.mUnk_08 = NULL;
    }
}

void func_ov004_0226ff54(void) {
    if (data_ov004_022ef364.mUnk_08->mUnk_1318.mId != 0) {
        OS_JoinThread(&data_ov004_022ef364.mUnk_08->mUnk_1318);
    }
}

s32 func_ov004_0226ff84(void) {
    s32 v1;

    if (data_ov004_022ef364.mUnk_08 == NULL) {
        return 0x16;
    }
    OS_LockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
    v1 = data_ov004_022ef364.mUnk_08->mUnk_1004;
    OS_UnlockMutex(&data_ov004_022ef364.mUnk_08->mUnk_13d8);
    return v1;
}

void func_ov004_0226ffd0(s32 *a0) {
    s32 v1;

    if (data_ov004_022ef364.mUnk_08 == NULL) {
        MI_CpuFill8(a0, 0, 0x1c4);
    }
    MI_CpuCopy8(&data_ov004_022ef364.mUnk_08->mUnk_1008, a0, 0x1c4);
    v1 = *a0;
    if (v1 < 20000 || v1 >= 30000) {
        *a0 = 0x5206;
    }
    if (*a0 >= 0x4e84) {
        *a0 = -*a0;
    }
}
