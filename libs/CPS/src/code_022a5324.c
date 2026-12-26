#include "code_022a5324.h"
#include "code_020778f0.h"
#include "code_02076f40.h"

s32 strcmp(const char *a0, const char *a1);

void SetSslLowThreadPriority(u32 priority) {
    data_ov004_022b306c.mSslLowThreadPriority = priority;
}

s32 LowerSslThreadPriority(void) {
    OSThread *thread;
    s32 savedPriority;

    if (data_ov004_022b306c.mSslLowThreadPriority >= 0x20) {
        return -1;
    }
    thread = OSi_ThreadInfo.mCurrentThread;
    savedPriority = OS_GetThreadPriority(thread);
    OS_SetThreadPriority(thread, data_ov004_022b306c.mSslLowThreadPriority);
    return savedPriority;
}

void RestoreSslThreadPriority(u32 priority) {
    if (priority >= 0x20) {
        return;
    }
    OS_SetThreadPriority(OSi_ThreadInfo.mCurrentThread, priority);
}

void SetAuthorityTable(CPSCaInfo **table, s32 count) {
    CPSSoc *connection;
    HttpsState *httpsState;

    connection = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (connection) {
        httpsState = connection->mHttpsState;
        if (httpsState) {
            httpsState->mAuthorities = table;
            httpsState->mAuthorityCount = count;
        }
    }
}

CPSCaInfo *FindAuthorityByName(HttpsState *httpsState, const char *name) {
    s32 index;
    CPSCaInfo **table;
    s32 authorityCount;
    CPSCaInfo *authority;

    authorityCount = httpsState->mAuthorityCount;
    index = 0;
    if (authorityCount > 0) {
        table = httpsState->mAuthorities;
        do {
            authority = table[index];
            if (strcmp(authority->mDn, name) == 0) {
                return authority;
            }
            index++;
        } while (index < authorityCount);
    }
    return 0;
}
