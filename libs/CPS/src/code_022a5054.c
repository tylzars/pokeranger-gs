#include "code_022a5054.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208e2f0.h"
#include "code_02079d64.h"
#include "code_02078944.h"
#include "https_session_upkeep.h"

u8 gRandomByteStateMixed;
// nothing reads it
u32 data_ov004_022f44c4;
struct HttpsEntry gHttpsEntries[4];

void ReuseHttpsEntryBySessionId(HttpsState *a0) {
    s32 v3;
    s32 v2;
    struct HttpsEntry *v1;

    v2 = OS_DisableInterrupts();
    v3 = 0;
    v1 = gHttpsEntries;
    a0->mReusedEntry = 0;
    for (; v3 < 4; v3++) {
        if (v1->mInUse != 0 && v1->mRemoteIp == 0 && v1->mRemotePort == 0 && memcmp(v1, a0->mDerivedBytes, 0x20) == 0) {
            MI_CpuCopy8(v1->mMasterSecret, a0->mMasterSecret, 0x30);
            a0->mReusedEntry = 1;
            break;
        }
        v1++;
    }
    OS_RestoreInterrupts(v2);
}

void ReuseHttpsEntryByAddress(HttpsState *a0, s32 a1, s32 a2) {
    s32 v2;
    struct HttpsEntry *v1;
    s32 v3;

    v2 = OS_DisableInterrupts();
    v3 = 0;
    v1 = gHttpsEntries;
    a0->mReusedEntry = 0;
    for (; v3 < 4; v3++) {
        if (v1->mInUse != 0 && v1->mRemoteIp == a1 && v1->mRemotePort == a2) {
            MI_CpuCopy8(v1, a0->mDerivedBytes, 0x20);
            MI_CpuCopy8(v1->mMasterSecret, a0->mMasterSecret, 0x30);
            v1->mLastUseTime = OS_GetTick() >> 16;
            a0->mReusedEntry = 1;
            break;
        }
        v1++;
    }
    OS_RestoreInterrupts(v2);
}

void AddEntryOrReplaceLongestUnused(HttpsState *a0, s32 a1, s32 a2) {
    s64 v2;
    struct HttpsEntry *v3;
    s32 v5;
    u32 v4;
    struct HttpsEntry *v6;
    s32 v7;
    s32 v8;
    u32 v9;

    s32 v1 = OS_DisableInterrupts();
    v2 = OS_GetTick();
    v3 = gHttpsEntries;
    v4 = 0;
    v5 = 0;
    v6 = v3;
    v7 = (s32) (v2 >> 16);
    do {
        v8 = v6->mInUse;
        if (v8 != 0 && a1 != 0 && a1 == v6->mRemoteIp && a2 != 0 && a2 == v6->mRemotePort) {
            v3 = v6;
            break;
        }
        if (v4 != -1) {
            if (v8 == 0) {
                v4 = -1;
                v3 = v6;
            } else {
                v9 = ((s32) (v2 >> 16)) - v6->mLastUseTime;
                if (v9 > v4) {
                    v4 = v9;
                    v3 = v6;
                }
            }
        }
        v5++;
        v6++;
    } while (v5 < 4);
    MI_CpuCopy8(a0->mDerivedBytes, v3, 0x20);
    MI_CpuCopy8(a0->mMasterSecret, v3->mMasterSecret, 0x30);
    v3->mLastUseTime = v7;
    v3->mInUse = 1;
    v3->mRemoteIp = a1;
    v3->mRemotePort = a2;
    OS_RestoreInterrupts(v1);
}

s32 InvalidateHttpsEntry(HttpsState *a0) {
    s32 v3;
    s32 v2;
    struct HttpsEntry *v1;

    v2 = OS_DisableInterrupts();
    v1 = gHttpsEntries;
    for (v3 = 0; v3 < 4; v3++, v1++) {
        if (v1->mInUse != 0 && memcmp(v1, a0->mDerivedBytes, 0x20) == 0) {
            v1->mInUse = 0;
            break;
        }
    }
    return OS_RestoreInterrupts(v2);
}
