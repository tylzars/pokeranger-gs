#include "https_session_cache.h"
#include "processor_interrupt_flags_and_halt.h"
#include "memory_copy_fill_and_search.h"
#include "cpu_byte_fill_copy.h"
#include "tick_count_and_alarm_timer.h"
#include "https_session_upkeep.h"

u8 gRandomByteStateMixed;
// nothing reads it
u32 gUnusedHttpsWord;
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
        if (entry->mInUse != 0 && entry->mRemoteIp == 0 && entry->mRemotePort == 0 &&
            memcmp(entry, httpsState->mDerivedBytes, sizeof(entry->mSessionId)) == 0) {
            MI_CpuCopy8(entry->mMasterSecret, httpsState->mMasterSecret, sizeof(httpsState->mMasterSecret));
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
            MI_CpuCopy8(entry, httpsState->mDerivedBytes, sizeof(entry->mSessionId));
            MI_CpuCopy8(entry->mMasterSecret, httpsState->mMasterSecret, sizeof(httpsState->mMasterSecret));
            entry->mLastUseTime = OS_GetTick() >> 16;
            httpsState->mReusedEntry = 1;
            break;
        }
        entry++;
    }
    OS_RestoreInterrupts(interruptState);
}

void AddEntryOrReplaceLongestUnused(HttpsState *httpsState, s32 remoteIp, s32 remotePort) {
    s64 tick;
    struct HttpsEntry *chosen;
    s32 entryIndex;
    u32 longestIdleTime;
    struct HttpsEntry *entry;
    s32 now;
    s32 isInUse;
    u32 idleTime;

    s32 interruptState = OS_DisableInterrupts();
    tick = OS_GetTick();
    chosen = gHttpsEntries;
    longestIdleTime = 0;
    entryIndex = 0;
    entry = chosen;
    now = (s32) (tick >> 16);
    do {
        isInUse = entry->mInUse;
        if (isInUse != 0 && remoteIp != 0 && remoteIp == entry->mRemoteIp && remotePort != 0 &&
            remotePort == entry->mRemotePort) {
            chosen = entry;
            break;
        }
        if (longestIdleTime != -1) {
            if (isInUse == 0) {
                longestIdleTime = -1;
                chosen = entry;
            } else {
                idleTime = ((s32) (tick >> 16)) - entry->mLastUseTime;
                if (idleTime > longestIdleTime) {
                    longestIdleTime = idleTime;
                    chosen = entry;
                }
            }
        }
        entryIndex++;
        entry++;
    } while (entryIndex < 4);
    MI_CpuCopy8(httpsState->mDerivedBytes, chosen, sizeof(chosen->mSessionId));
    MI_CpuCopy8(httpsState->mMasterSecret, chosen->mMasterSecret, sizeof(chosen->mMasterSecret));
    chosen->mLastUseTime = now;
    chosen->mInUse = 1;
    chosen->mRemoteIp = remoteIp;
    chosen->mRemotePort = remotePort;
    OS_RestoreInterrupts(interruptState);
}

s32 InvalidateHttpsEntry(HttpsState *httpsState) {
    s32 entryIndex;
    s32 interruptState;
    struct HttpsEntry *entry;

    interruptState = OS_DisableInterrupts();
    entry = gHttpsEntries;
    for (entryIndex = 0; entryIndex < 4; entryIndex++, entry++) {
        if (entry->mInUse != 0 && memcmp(entry, httpsState->mDerivedBytes, sizeof(entry->mSessionId)) == 0) {
            entry->mInUse = 0;
            break;
        }
    }
    return OS_RestoreInterrupts(interruptState);
}
