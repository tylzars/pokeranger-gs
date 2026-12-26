#include "code_022a5054.h"
#include "code_022a7ab8.h"
#include "code_022a7a88.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"
#include "code_022a74dc.h"
#include "tcp_ip_stack.h"

u8 ReadHttpsRecordAndSetState(CPSSoc *connection);
void send_client_key_exchange(CPSSoc *a0);
void DeriveMasterSecret(HttpsState *a0);
void SendOfferRecord(CPSSoc *a0);
void DeriveBytesAndInitKeyStreamStates(HttpsState *a0);

s32 RunSetupBySendingOfferRecord(CPSSoc *a0) {
    HttpsState *v1;
    s32 v2;

    v1 = a0->mHttpsState;
    SendOfferRecord(a0);
    do {
        v2 = ReadHttpsRecordAndSetState(a0);
        if (v2 == 9) {
            return 1;
        }
    } while (v2 != 4 && v1->mAnswerMatchedEntry == 0);
    if (v1->mAnswerMatchedEntry != 0) {
        DeriveBytesAndInitKeyStreamStates(v1);
        if (ReadRecordsExpectingStates7And6(a0) != 0) {
            return 1;
        }
        SendOneByteRecordAndMessageDigests((struct Unkov004_022a74dc *) a0);
    } else {
        send_client_key_exchange(a0);
        DeriveMasterSecret(v1);
        if (v1->mReusedEntry != 0) {
            AddEntryOrReplaceLongestUnused((HttpsState *) v1, a0->mRemoteIp, a0->mRemotePort);
        }
        DeriveBytesAndInitKeyStreamStates(v1);
        SendOneByteRecordAndMessageDigests((struct Unkov004_022a74dc *) a0);
        if (ReadRecordsExpectingStates7And6(a0) != 0) {
            return 1;
        }
    }
    v1->mSetupState = 8;
    return 0;
}

s32 CPSi_SslConnect(CPSSoc *a0) {
    HttpsState *v1;

    v1 = a0->mHttpsState;
    if (a0->mState != 4 && CPSi_TcpConnectRaw((struct Unkov004_022a353cZ *) a0) != 0) {
        return 1;
    }
    v1->mSetupState = 0;
    v1->mReceiveDigestBytes = 0;
    v1->mReceivesOfferRecord = 0;
    CPSi_sha1_init(&v1->mMessageHash20);
    CPSi_md5_init(&v1->mMessageHash16);
    return RunSetupBySendingOfferRecord(a0);
}
