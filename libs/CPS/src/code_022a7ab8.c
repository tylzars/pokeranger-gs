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

s32 RunSetupBySendingOfferRecord(CPSSoc *connection) {
    HttpsState *httpsState;
    s32 state;

    httpsState = connection->mHttpsState;
    SendOfferRecord(connection);
    do {
        state = ReadHttpsRecordAndSetState(connection);
        if (state == 9) {
            return 1;
        }
    } while (state != 4 && httpsState->mAnswerMatchedEntry == 0);
    if (httpsState->mAnswerMatchedEntry != 0) {
        DeriveBytesAndInitKeyStreamStates(httpsState);
        if (ReadRecordsExpectingStates7And6(connection) != 0) {
            return 1;
        }
        SendOneByteRecordAndMessageDigests(connection);
    } else {
        send_client_key_exchange(connection);
        DeriveMasterSecret(httpsState);
        if (httpsState->mReusedEntry != 0) {
            AddEntryOrReplaceLongestUnused(httpsState, connection->mRemoteIp, connection->mRemotePort);
        }
        DeriveBytesAndInitKeyStreamStates(httpsState);
        SendOneByteRecordAndMessageDigests(connection);
        if (ReadRecordsExpectingStates7And6(connection) != 0) {
            return 1;
        }
    }
    httpsState->mSetupState = 8;
    return 0;
}

s32 CPSi_SslConnect(CPSSoc *connection) {
    HttpsState *httpsState;

    httpsState = connection->mHttpsState;
    if (connection->mState != 4 && CPSi_TcpConnectRaw(connection) != 0) {
        return 1;
    }
    httpsState->mSetupState = 0;
    httpsState->mReceiveDigestBytes = 0;
    httpsState->mReceivesOfferRecord = 0;
    CPSi_sha1_init(&httpsState->mMessageHash20);
    CPSi_md5_init(&httpsState->mMessageHash16);
    return RunSetupBySendingOfferRecord(connection);
}
