#include "code_022a7a88.h"
#include "code_022a6ef0.h"

u32 ReadRecordsExpectingStates7And6(CPSSoc *connection) {
    int state;
    state = ReadHttpsRecordAndSetState(connection);
    if (state != HTTPS_SETUP_CIPHER_RECORD_RECEIVED) {
        return 1;
    }
    state = ReadHttpsRecordAndSetState(connection);
    if (state != HTTPS_SETUP_DIGESTS_MATCHED) {
        return 1;
    }
    return 0;
}
