#include "code_022a5054.h"
#include "code_022a7ab8.h"
#include "code_022a7a88.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"
#include "code_022a74dc.h"
#include "tcp_ip_stack.h"

u8 func_ov004_022a719c(CPSSoc *connection);
void func_ov004_022a77c8(CPSSoc *a0);
void func_ov004_022a6534(HttpsState *a0);
void func_ov004_022a7634(CPSSoc *a0);
void func_ov004_022a6594(HttpsState *a0);

s32 func_ov004_022a7ab8(CPSSoc *a0) {
    HttpsState *v1;
    s32 v2;

    v1 = a0->mHttpsState;
    func_ov004_022a7634(a0);
    do {
        v2 = func_ov004_022a719c(a0);
        if (v2 == 9) {
            return 1;
        }
    } while (v2 != 4 && v1->mAnswerMatchedEntry == 0);
    if (v1->mAnswerMatchedEntry != 0) {
        func_ov004_022a6594(v1);
        if (ReadRecordsExpectingStates7And6(a0) != 0) {
            return 1;
        }
        func_ov004_022a74dc((struct Unkov004_022a74dc *) a0);
    } else {
        func_ov004_022a77c8(a0);
        func_ov004_022a6534(v1);
        if (v1->mReusedEntry != 0) {
            func_ov004_022a5188((HttpsState *) v1, a0->mRemoteIp, a0->mRemotePort);
        }
        func_ov004_022a6594(v1);
        func_ov004_022a74dc((struct Unkov004_022a74dc *) a0);
        if (ReadRecordsExpectingStates7And6(a0) != 0) {
            return 1;
        }
    }
    v1->mSetupState = 8;
    return 0;
}

s32 func_ov004_022a7b84(CPSSoc *a0) {
    HttpsState *v1;

    v1 = a0->mHttpsState;
    if (a0->mState != 4 && func_ov004_022a353c((struct Unkov004_022a353cZ *) a0) != 0) {
        return 1;
    }
    v1->mSetupState = 0;
    v1->mReceiveDigestBytes = 0;
    v1->mReceivesOfferRecord = 0;
    CPSi_sha1_init(&v1->mMessageHash20);
    CPSi_md5_init(&v1->mMessageHash16);
    return func_ov004_022a7ab8(a0);
}
