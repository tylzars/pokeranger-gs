#include "code_022a7ff4.h"

s32 AppendDigestAndXorSentRecordWithKeyStream(HttpsState *a0, u8 *a1);
s32 CPSi_TcpWrite2Raw(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);

void CPSi_SslShutdown(CPSSoc *a0) {
    HttpsState *v1;
    u8 b4[0x1c];

    v1 = a0->mHttpsState;
    if (v1->mSetupState == 8) {
        b4[0] = 0x15;
        b4[1] = 3;
        b4[2] = 0;
        b4[3] = 0;
        b4[4] = 2;
        b4[5] = 1;
        b4[6] = 0;
        CPSi_TcpWrite2Raw(b4, AppendDigestAndXorSentRecordWithKeyStream(v1, b4), 0, 0, a0);
    }
    v1->mSetupState = 0;
}
