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

void ReuseHttpsEntryBySessionId(HttpsState *httpsState) {
    s32 entryIndex;
    s32 interruptState;
    struct HttpsEntry *entry;

    interruptState = OS_DisableInterrupts();
    entryIndex = 0;
    entry = gHttpsEntries;
    httpsState->mReusedEntry = 0;
    for (; entryIndex < 4; entryIndex++) {
        if (entry->mInUse != 0 && entry->mRemoteIp == 0 && entry->mRemotePort == 0 && memcmp(entry, httpsState->mDerivedBytes, 0x20) == 0) {
            MI_CpuCopy8(entry->mMasterSecret, httpsState->mMasterSecret, 0x30);
            httpsState->mReusedEntry = 1;
            break;
        }
        entry++;
    }
    OS_RestoreInterrupts(interruptState);
}

void ReuseHttpsEntryByAddress(HttpsState *httpsState, s32 remoteIp, s32 remotePort) {
    s32 interruptState;
    struct HttpsEntry *entry;
    s32 entryIndex;

    interruptState = OS_DisableInterrupts();
    entryIndex = 0;
    entry = gHttpsEntries;
    httpsState->mReusedEntry = 0;
    for (; entryIndex < 4; entryIndex++) {
        if (entry->mInUse != 0 && entry->mRemoteIp == remoteIp && entry->mRemotePort == remotePort) {
            MI_CpuCopy8(entry, httpsState->mDerivedBytes, 0x20);
            MI_CpuCopy8(entry->mMasterSecret, httpsState->mMasterSecret, 0x30);
            entry->mLastUseTime = OS_GetTick() >> 16;
            httpsState->mReusedEntry = 1;
            break;
        }
        entry++;
    }
    OS_RestoreInterrupts(interruptState);
}

void AddEntryOrReplaceLongestUnused(HttpsState *httpsState, s32 remoteIp, s32 remotePort) {
    s64 v2;
    struct HttpsEntry *v3;
    s32 entryIndex;
    u32 v4;
    struct HttpsEntry *v6;
    s32 v7;
    s32 v8;
    u32 v9;

    s32 v1 = OS_DisableInterrupts();
    v2 = OS_GetTick();
    v3 = gHttpsEntries;
    v4 = 0;
    entryIndex = 0;
    v6 = v3;
    v7 = (s32) (v2 >> 16);
    do {
        v8 = v6->mInUse;
        if (v8 != 0 && remoteIp != 0 && remoteIp == v6->mRemoteIp && remotePort != 0 && remotePort == v6->mRemotePort) {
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
        entryIndex++;
        v6++;
    } while (entryIndex < 4);
    MI_CpuCopy8(httpsState->mDerivedBytes, v3, 0x20);
    MI_CpuCopy8(httpsState->mMasterSecret, v3->mMasterSecret, 0x30);
    v3->mLastUseTime = v7;
    v3->mInUse = 1;
    v3->mRemoteIp = remoteIp;
    v3->mRemotePort = remotePort;
    OS_RestoreInterrupts(v1);
}

s32 InvalidateHttpsEntry(HttpsState *httpsState) {
    s32 v3;
    s32 v2;
    struct HttpsEntry *v1;

    v2 = OS_DisableInterrupts();
    v1 = gHttpsEntries;
    for (v3 = 0; v3 < 4; v3++, v1++) {
        if (v1->mInUse != 0 && memcmp(v1, httpsState->mDerivedBytes, 0x20) == 0) {
            v1->mInUse = 0;
            break;
        }
    }
    return OS_RestoreInterrupts(v2);
}
