#include "code_022a7e44.h"

void ReadBufferedHttpsRecord(CPSSoc *a0);

s32 ReadHttpsRecordIfBufferedAndGetUnreadByteCount(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *receivedBlock;

    httpsState = connection->mHttpsState;
    if (!httpsState->mReceivedBlock || httpsState->mReceivedBlockReady == 0) {
        ReadBufferedHttpsRecord(connection);
    }
    receivedBlock = httpsState->mReceivedBlock;
    if (receivedBlock && httpsState->mReceivedBlockReady != 0) {
        return httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset;
    }
    if (!receivedBlock && (connection->mState != 4 || httpsState->mSetupState == 9)) {
        return -1;
    }
    return 0;
}
