#include "code_022a5054.h"
#include "code_022a7ab8.h"
#include "code_022a7a88.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"
#include "code_022a74dc.h"
#include "tcp_ip_stack.h"
#include "code_022a6498.h"
#include "code_022a6ef0.h"
#include "code_0229f9f4.h"

s32 RunSetupBySendingOfferRecord(CPSSoc *connection) {
    HttpsState *httpsState;
    s32 state;

    httpsState = connection->mHttpsState;
    SendOfferRecord(connection);
    do {
        state = ReadHttpsRecordAndSetState(connection);
        if (state == HTTPS_SETUP_FAILED) {
            return 1;
        }
    } while (state != HTTPS_SETUP_ANSWER_END_RECEIVED && httpsState->mAnswerMatchedEntry == 0);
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
    httpsState->mSetupState = HTTPS_SETUP_COMPLETE;
    return 0;
}

s32 CPSi_SslConnect(CPSSoc *connection) {
    HttpsState *httpsState;

    httpsState = connection->mHttpsState;
    if (connection->mState != SOCKET_STATE_ESTABLISHED && CPSi_TcpConnectRaw(connection) != 0) {
        return 1;
    }
    httpsState->mSetupState = HTTPS_SETUP_START;
    httpsState->mReceiveDigestBytes = 0;
    httpsState->mReceivesOfferRecord = 0;
    CPSi_sha1_init(&httpsState->mMessageHash20);
    CPSi_md5_init(&httpsState->mMessageHash16);
    return RunSetupBySendingOfferRecord(connection);
}
