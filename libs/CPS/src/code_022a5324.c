#include "code_022a5324.h"
#include "code_020778f0.h"

s32 func_020909b8(const char *a0, const char *a1);
extern OSThreadInfo OSi_ThreadInfo;
extern struct Unk022a6084 data_ov004_022b306c;

void func_ov004_022a5324(u32 a0) {
    data_ov004_022b306c.mUnk_04 = a0;
}

s32 func_ov004_022a5334(void) {
    OSThread *v1;
    s32 v2;

    if (data_ov004_022b306c.mUnk_04 >= 0x20) {
        return -1;
    }
    v1 = OSi_ThreadInfo.mCurrentThread;
    v2 = OS_GetThreadPriority(v1);
    OS_SetThreadPriority(v1, data_ov004_022b306c.mUnk_04);
    return v2;
}

void func_ov004_022a5380(u32 a0) {
    if (a0 >= 0x20) {
        return;
    }
    OS_SetThreadPriority(OSi_ThreadInfo.mCurrentThread, a0);
}

void func_ov004_022a53a4(CPSCaInfo **a0, s32 a1) {
    CPSSoc *v2;
    HttpsState *v1;

    v2 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (v2) {
        v1 = v2->mHttpsState;
        if (v1) {
            v1->mAuthorities = a0;
            v1->mAuthorityCount = a1;
        }
    }
}

CPSCaInfo *func_ov004_022a53cc(HttpsState *a0, const char *a1) {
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
            if (func_020909b8(v4->mDn, a1) == 0) {
                return v4;
            }
            v2++;
        } while (v2 < v1);
    }
    return 0;
}
