#include "code_022a3680.h"
#include "code_022a3630.h"
#include "code_02076f40.h"

void func_ov004_022a7ff4(CPSSoc *a0);

void func_ov004_022a3680(void) {
    CPSSoc *v1;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (!v1) {
        return;
    }
    if (v1->mUseHttps != 0) {
        func_ov004_022a7ff4(v1);
    }
    CPSi_TcpShutdownRaw(v1);
}
