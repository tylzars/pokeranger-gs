#include "code_022a35f0.h"
#include "code_022a353c.h"

s32 func_ov004_022a7b84(CPSSoc *a0);
extern OSThreadInfo OSi_ThreadInfo;

s32 func_ov004_022a35f0(void) {
    CPSSoc *v1;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (v1) {
        if (v1->mUseHttps != 0) {
            return func_ov004_022a7b84(v1);
        }
        return func_ov004_022a353c((struct Unkov004_022a353cZ *) v1);
    }
    return 1;
}
