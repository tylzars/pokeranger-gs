#include "code_022a7ff4.h"

s32 AppendDigestAndXorSentRecordWithKeyStream(HttpsState *a0, u8 *a1);
s32 CPSi_TcpWrite2Raw(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);

void CPSi_SslShutdown(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 alertRecord[0x1c];

    httpsState = connection->mHttpsState;
    if (httpsState->mSetupState == 8) {
        alertRecord[0] = 0x15;
        alertRecord[1] = 3;
        alertRecord[2] = 0;
        alertRecord[3] = 0;
        alertRecord[4] = 2;
        alertRecord[5] = 1;
        alertRecord[6] = 0;
        CPSi_TcpWrite2Raw(alertRecord, AppendDigestAndXorSentRecordWithKeyStream(httpsState, alertRecord), 0, 0,
                          connection);
    }
    httpsState->mSetupState = 0;
}
