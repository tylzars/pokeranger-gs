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

OSThread gExchangeThread;

void CopyWordsToBytesLittleEndian(u8 *a0, u32 *a1, u32 a2) {
    u32 v1;

    for (v1 = 0; v1 < a2; v1 += 4) {
        a0[v1] = *a1;
        a0[v1 + 1] = *a1 >> 8;
        a0[v1 + 2] = *a1 >> 0x10;
        a0[v1 + 3] = *a1++ >> 0x18;
    }
}

void CopyBytesToWordsLittleEndian(struct HashBlockWords *a0, u8 *a1, u32 a2) {
    u32 v1;
    s32 *v2;

    v2 = &a0->mWords;
    for (v1 = 0; v1 < a2; v1 += 4) {
        *v2++ = a1[v1] | (a1[v1 + 1] << 8) | (a1[v1 + 2] << 0x10) | (a1[v1 + 3] << 0x18);
    }
}

void CopyBytesWithLoop(u8 *a0, u8 *a1, u32 a2) {
    u32 i;

    for (i = 0; i < a2; i++) {
        a0[i] = a1[i];
    }
}

void FillBytesWithLoop(void *a0, s32 a1, u32 a2) {
    char *v2 = (char *) a0;
    u32 v1;

    for (v1 = 0; v1 < a2; v1++) {
        *v2++ = a1;
    }
}

void ComputeHash(u8 *a0, u8 *a1, s32 a2) {
    struct HashContext b0;

    ResetHashContext(&b0);
    AddBytesToHash(&b0, a1, a2);
    FinishHash(a0, &b0);
}

s32 GetTickMilliseconds(void) {
    return (OS_GetTick() * 64) / 0x82ea;
}

void *CallAllocFunctionAndClear(s32 a0, size_t a1) {
    s32 v1;
    void *v2;

    v1 = a0 * a1;
    v2 = gReceivedTextNonEmpty.mUnk_04(v1);
    if (v2 != NULL) {
        memset(v2, 0, v1);
    }
    return v2;
}

void CallFreeFunction(void *a0) {
    gReceivedTextNonEmpty.mUnk_0c(a0);
}

s32 FormatByteAsHex(char *a0, s32 a1) {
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

s32 FormatMacAddress(char *a0, struct Unkov004_0227aca0B *a1) {
    char *v1;
    const s8 *v2;
    char *v3;
    s32 v4;
    char *v6;

    v1 = a0;
    v2 = (const s8 *) a1->mUnk_00;
    v3 = a0;
    for (v4 = 0; v4 < 6; v4++) {
        v6 = v3 + FormatByteAsHex(v3, *v2++);
        v3 = v6;
        if (v4 < 5) {
            v3 = v6 + 1;
            *v6 = 0x3a;
        }
    }
    *v3 = 0;
    return v3 - v1;
}

s32 StartExchange(u32 a0, s32 a1, ExchangeStatusCallback a2, ExchangeAllocFunc a3, ExchangeFreeFunc a4, u32 a5) {
    s32 v1;

    if (gReceivedTextNonEmpty.mUnk_38 >= 1 && gReceivedTextNonEmpty.mUnk_38 <= 5) {
        return -10;
    }
    gFirstReplyItemBuffer.mUnk_10 = a1;
    *(volatile s32 *) &gReceivedTextNonEmpty.mUnk_38 = 7;
    gReceivedTextNonEmpty.mUnk_7c = a2;
    gReceivedTextNonEmpty.mUnk_04 = a3;
    gReceivedTextNonEmpty.mUnk_0c = a4;
    gFirstReplyItemBuffer.mUnk_08 = a5;
    v1 = InitExchangeWiFi(a1);
    gReceivedTextNonEmpty.mUnk_74 = 1;
    if (v1 < 0) {
        gReceivedTextNonEmpty.mUnk_78 = v1;
        return v1;
    }
    gReceivedTextNonEmpty.mUnk_30 = gReceivedTextNonEmpty.mUnk_04(gFirstReplyItemBuffer.mUnk_08);
    if (gReceivedTextNonEmpty.mUnk_30 == 0) {
        gReceivedTextNonEmpty.mUnk_78 = -1;
        return -1;
    }
    if (OS_IsThreadAvailable() != 1) {
        gReceivedTextNonEmpty.mUnk_78 = -9;
        return -9;
    }
    OS_CreateThread(&gExchangeThread, RunExchangeThread, 0,
                    (u8 *) gReceivedTextNonEmpty.mUnk_30 + (gFirstReplyItemBuffer.mUnk_08 & ~7),
                    gFirstReplyItemBuffer.mUnk_08, a0);
    gReceivedTextNonEmpty.mUnk_38 = 1;
    gFirstReplyItemBuffer.mUnk_0c = GetTickMilliseconds() + 60000;
    gReceivedTextNonEmpty.mUnk_10 = 0;
    __builtin__clear(&gExchangeResult, sizeof(ExchangeResult));
    CallStatusCallback();
    OS_WakeupThreadDirect(&gExchangeThread);
    gReceivedTextNonEmpty.mUnk_64 = 1;
    return 1;
}

s32 StopExchange(void) {
    s32 v1;
    s32 v2;

    if (gReceivedTextNonEmpty.mUnk_64 != 0) {
        v1 = gReceivedTextNonEmpty.mUnk_38;
        gReceivedTextNonEmpty.mUnk_10 = 1;
        while (gReceivedTextNonEmpty.mUnk_38 >= 1 && gReceivedTextNonEmpty.mUnk_38 <= 5) {
            OS_Sleep(100);
        }
        OS_Sleep(500);
        while (!OS_IsThreadTerminated(&gExchangeThread)) {
            OS_WakeupThreadDirect(&gExchangeThread);
            OS_JoinThread(&gExchangeThread);
        }
        if (gReceivedTextNonEmpty.mUnk_30 != 0) {
            gReceivedTextNonEmpty.mUnk_0c(gReceivedTextNonEmpty.mUnk_30);
            gReceivedTextNonEmpty.mUnk_30 = 0;
        }
        gReceivedTextNonEmpty.mUnk_64 = 0;
        if (v1 != gReceivedTextNonEmpty.mUnk_38) {
            CallStatusCallback();
        }
    }
    if (gReceivedTextNonEmpty.mUnk_74 > 0) {
        v2 = ReleaseExchangeWiFi();
        gReceivedTextNonEmpty.mUnk_74 = 0;
        return v2;
    }
    return -10;
}

s32 GetExchangeStatus(ExchangeStatus *a0) {
    a0->mStatus = gReceivedTextNonEmpty.mUnk_38;
    if (gFirstReplyItemBuffer.mUnk_0c == -1) {
        a0->mTimeoutMillisecondsRemaining = -1;
    } else {
        a0->mTimeoutMillisecondsRemaining = gFirstReplyItemBuffer.mUnk_0c - GetTickMilliseconds();
    }
    a0->mResultCode = gReceivedTextNonEmpty.mUnk_78;
    return 1;
}

s32 CopyExchangeResult(ExchangeResult *a0) {
    memcpy(a0, &gExchangeResult, sizeof(ExchangeResult));
    return 1;
}

void CallStatusCallback(void) {
    ExchangeStatus b0;

    GetExchangeStatus(&b0);
    gReceivedTextNonEmpty.mUnk_7c(&b0);
}

#pragma thumb off
