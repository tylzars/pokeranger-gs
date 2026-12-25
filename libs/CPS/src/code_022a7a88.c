#include "code_022a7a88.h"

u8 func_ov004_022a719c(CPSSoc *connection);

u32 ReadRecordsExpectingStates7And6(CPSSoc *connection) {
    int state;
    state = func_ov004_022a719c(connection);
    if (state != HTTPS_SETUP_CIPHER_RECORD_RECEIVED) {
        return 1;
    }
    state = func_ov004_022a719c(connection);
    if (state != HTTPS_SETUP_DIGESTS_MATCHED) {
        return 1;
    }
    return 0;
}
