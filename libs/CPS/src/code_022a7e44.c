#include "code_022a7e44.h"

void ReadBufferedHttpsRecord(CPSSoc *a0);

s32 ReadHttpsRecordIfBufferedAndGetUnreadByteCount(CPSSoc *a0) {
    HttpsState *v1;
    u8 *v4;

    v1 = a0->mHttpsState;
    if (!v1->mReceivedBlock || v1->mReceivedBlockReady == 0) {
        ReadBufferedHttpsRecord(a0);
    }
    v4 = v1->mReceivedBlock;
    if (v4 && v1->mReceivedBlockReady != 0) {
        return v1->mReceivedBlockEnd - v1->mReceivedBlockOffset;
    }
    if (!v4 && (a0->mState != 4 || v1->mSetupState == 9)) {
        return -1;
    }
    return 0;
}
