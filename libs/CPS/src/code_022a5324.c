#include "code_022a5324.h"
#include "code_020778f0.h"
#include "code_02076f40.h"

s32 strcmp(const char *a0, const char *a1);

void SetSslLowThreadPriority(u32 a0) {
    data_ov004_022b306c.mSslLowThreadPriority = a0;
}

s32 LowerSslThreadPriority(void) {
    OSThread *v1;
    s32 v2;

    if (data_ov004_022b306c.mSslLowThreadPriority >= 0x20) {
        return -1;
    }
    v1 = OSi_ThreadInfo.mCurrentThread;
    v2 = OS_GetThreadPriority(v1);
    OS_SetThreadPriority(v1, data_ov004_022b306c.mSslLowThreadPriority);
    return v2;
}

void RestoreSslThreadPriority(u32 a0) {
    if (a0 >= 0x20) {
        return;
    }
    OS_SetThreadPriority(OSi_ThreadInfo.mCurrentThread, a0);
}

void SetAuthorityTable(CPSCaInfo **a0, s32 a1) {
    CPSSoc *v2;
    HttpsState *v1;

    v2 = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (v2) {
        v1 = v2->mHttpsState;
        if (v1) {
            v1->mAuthorities = a0;
            v1->mAuthorityCount = a1;
        }
    }
}

CPSCaInfo *FindAuthorityByName(HttpsState *a0, const char *a1) {
    s32 v2;
    CPSCaInfo **v3;
    s32 v1;
    CPSCaInfo *v4;

    v1 = a0->mAuthorityCount;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mAuthorities;
        do {
            v4 = v3[v2];
            if (strcmp(v4->mDn, a1) == 0) {
                return v4;
            }
            v2++;
        } while (v2 < v1);
    }
    return 0;
}
