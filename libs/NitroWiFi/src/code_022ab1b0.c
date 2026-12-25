#include "code_022ab1b0.h"
#include "code_020858dc.h"
#include "code_022aaf18.h"
#include "code_022ab284.h"

extern WCMWork *gWcmWork;

void func_ov004_022ab1b0(void) {
    WCMWork *v1;

    v1 = gWcmWork;
    if (v1->mResetting != 0) {
        return;
    }
    v1->mResetting = 1;
    if (WM_Reset(func_ov004_022abdf4) == 2) {
        return;
    }
    WcmSetPhase(0xb);
    WcmNotify(7, 0, 0, 0x610);
}
