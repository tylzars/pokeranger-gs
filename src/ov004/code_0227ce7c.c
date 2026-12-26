#include "ov004/exchange_status_record.h"
#include "ov004/code_0227ce7c.h"
#include "code_0208e2dc.h"
#include "code_02077340.h"
#include "code_020779a0.h"
#include "ov004/code_0227a5a0.h"
#include "ov004/code_022799e0.h"
#include "ov004/code_0227b1ac.h"
#include "ov004/code_0227bdc8.h"
#include "ov004/code_0227c634.h"
#include "types.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02078944.h"
#include "formatted_text_to_buffer.h"
#include "code_02068e10.h"
#include "code_0208e190.h"

#pragma thumb on

OSThread data_ov004_022f04bc;

void func_ov004_0227ce7c(u8 *a0, u32 *a1, u32 a2) {
    u32 v1;

    for (v1 = 0; v1 < a2; v1 += 4) {
        a0[v1] = *a1;
        a0[v1 + 1] = *a1 >> 8;
        a0[v1 + 2] = *a1 >> 0x10;
        a0[v1 + 3] = *a1++ >> 0x18;
    }
}

void func_ov004_0227cea8(struct Unkov004_0227c634Z *a0, u8 *a1, u32 a2) {
    u32 v1;
    s32 *v2;

    v2 = &a0->mUnk_00;
    for (v1 = 0; v1 < a2; v1 += 4) {
        *v2++ = a1[v1] | (a1[v1 + 1] << 8) | (a1[v1 + 2] << 0x10) | (a1[v1 + 3] << 0x18);
    }
}

void func_ov004_0227ced4(u8 *a0, u8 *a1, u32 a2) {
    u32 i;

    for (i = 0; i < a2; i++) {
        a0[i] = a1[i];
    }
}

void func_ov004_0227ceec(void *a0, s32 a1, u32 a2) {
    char *v2 = (char *) a0;
    u32 v1;

    for (v1 = 0; v1 < a2; v1++) {
        *v2++ = a1;
    }
}

void func_ov004_0227cf04(u8 *a0, u8 *a1, s32 a2) {
    struct Unkov004_0227c540 b0;

    func_ov004_0227c540(&b0);
    func_ov004_0227c568(&b0, a1, a2);
    func_ov004_0227c5e0(a0, &b0);
}

s32 func_ov004_0227cf2c(void) {
    return (OS_GetTick() * 64) / 0x82ea;
}

void *func_ov004_0227cf48(s32 a0, size_t a1) {
    s32 v1;
    void *v2;

    v1 = a0 * a1;
    v2 = data_ov004_022f0410.mUnk_04(v1);
    if (v2 != NULL) {
        func_0208e2dc(v2, 0, v1);
    }
    return v2;
}

void func_ov004_0227cf6c(void *a0) {
    data_ov004_022f0410.mUnk_0c(a0);
}

s32 func_ov004_0227cf7c(char *a0, s32 a1) {
    u8 v1;
    s32 v2;
    char *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v3 = a0;
    v1 = a1;
    v2 = (0xf0 & v1) >> 4;
    v4 = 0;
    v5 = 0xf & v1;
    do {
        v6 = v2 <= 9 ? v2 + 0x30 : v2 + 0x37;
        v4++;
        *v3 = v6;
        v3++;
        v2 = v5;
    } while (v4 < 2);
    *v3 = 0;
    return v3 - a0;
}

s32 func_ov004_0227cfb0(char *a0, struct Unkov004_0227aca0B *a1) {
    char *v1;
    const s8 *v2;
    char *v3;
    s32 v4;
    char *v6;

    v1 = a0;
    v2 = (const s8 *) a1->mUnk_00;
    v3 = a0;
    for (v4 = 0; v4 < 6; v4++) {
        v6 = v3 + func_ov004_0227cf7c(v3, *v2++);
        v3 = v6;
        if (v4 < 5) {
            v3 = v6 + 1;
            *v6 = 0x3a;
        }
    }
    *v3 = 0;
    return v3 - v1;
}

s32 func_ov004_0227cfe4(u32 a0, s32 a1, ExchangeStatusCallback a2, ExchangeAllocFunc a3, ExchangeFreeFunc a4, u32 a5) {
    s32 v1;

    if (data_ov004_022f0410.mUnk_38 >= 1 && data_ov004_022f0410.mUnk_38 <= 5) {
        return -10;
    }
    data_ov004_022b1860.mUnk_10 = a1;
    *(volatile s32 *) &data_ov004_022f0410.mUnk_38 = 7;
    data_ov004_022f0410.mUnk_7c = a2;
    data_ov004_022f0410.mUnk_04 = a3;
    data_ov004_022f0410.mUnk_0c = a4;
    data_ov004_022b1860.mUnk_08 = a5;
    v1 = func_ov004_0227a150(a1);
    data_ov004_022f0410.mUnk_74 = 1;
    if (v1 < 0) {
        data_ov004_022f0410.mUnk_78 = v1;
        return v1;
    }
    data_ov004_022f0410.mUnk_30 = data_ov004_022f0410.mUnk_04(data_ov004_022b1860.mUnk_08);
    if (data_ov004_022f0410.mUnk_30 == 0) {
        data_ov004_022f0410.mUnk_78 = -1;
        return -1;
    }
    if (func_02077340() != 1) {
        data_ov004_022f0410.mUnk_78 = -9;
        return -9;
    }
    OS_CreateThread(&data_ov004_022f04bc, func_ov004_0227b590, 0,
                    (u8 *) data_ov004_022f0410.mUnk_30 + (data_ov004_022b1860.mUnk_08 & ~7),
                    data_ov004_022b1860.mUnk_08, a0);
    data_ov004_022f0410.mUnk_38 = 1;
    data_ov004_022b1860.mUnk_0c = func_ov004_0227cf2c() + 60000;
    data_ov004_022f0410.mUnk_10 = 0;
    __builtin__clear(&data_ov004_022f057c, sizeof(ExchangeResult));
    func_ov004_0227d1ac();
    OS_WakeupThreadDirect(&data_ov004_022f04bc);
    data_ov004_022f0410.mUnk_64 = 1;
    return 1;
}

s32 func_ov004_0227d0cc(void) {
    s32 v1;
    s32 v2;

    if (data_ov004_022f0410.mUnk_64 != 0) {
        v1 = data_ov004_022f0410.mUnk_38;
        data_ov004_022f0410.mUnk_10 = 1;
        while (data_ov004_022f0410.mUnk_38 >= 1 && data_ov004_022f0410.mUnk_38 <= 5) {
            func_020779a0(100);
        }
        func_020779a0(500);
        while (!OS_IsThreadTerminated(&data_ov004_022f04bc)) {
            OS_WakeupThreadDirect(&data_ov004_022f04bc);
            OS_JoinThread(&data_ov004_022f04bc);
        }
        if (data_ov004_022f0410.mUnk_30 != 0) {
            data_ov004_022f0410.mUnk_0c(data_ov004_022f0410.mUnk_30);
            data_ov004_022f0410.mUnk_30 = 0;
        }
        data_ov004_022f0410.mUnk_64 = 0;
        if (v1 != data_ov004_022f0410.mUnk_38) {
            func_ov004_0227d1ac();
        }
    }
    if (data_ov004_022f0410.mUnk_74 > 0) {
        v2 = func_ov004_0227a1f4();
        data_ov004_022f0410.mUnk_74 = 0;
        return v2;
    }
    return -10;
}

s32 func_ov004_0227d160(ExchangeStatus *a0) {
    a0->mStatus = data_ov004_022f0410.mUnk_38;
    if (data_ov004_022b1860.mUnk_0c == -1) {
        a0->mTimeoutMillisecondsRemaining = -1;
    } else {
        a0->mTimeoutMillisecondsRemaining = data_ov004_022b1860.mUnk_0c - func_ov004_0227cf2c();
    }
    a0->mResultCode = data_ov004_022f0410.mUnk_78;
    return 1;
}

s32 func_ov004_0227d198(ExchangeResult *a0) {
    memcpy(a0, &data_ov004_022f057c, sizeof(ExchangeResult));
    return 1;
}

void func_ov004_0227d1ac(void) {
    ExchangeStatus b0;

    func_ov004_0227d160(&b0);
    data_ov004_022f0410.mUnk_7c(&b0);
}

#pragma thumb off
