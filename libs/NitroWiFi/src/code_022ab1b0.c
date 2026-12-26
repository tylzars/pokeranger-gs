#include "code_022ab1b0.h"
#include "code_020858dc.h"
#include "code_022aaf18.h"
#include "code_022ab284.h"
#include "code_022aad80.h"

void WcmWmReset(void) {
    WCMWork *work;

    work = gWcmWork;
    if (work->mResetting != 0) {
        return;
    }
    work->mResetting = 1;
    if (WM_Reset(WcmWmcbReset) == 2) {
        return;
    }
    WcmSetPhase(0xb);
    WcmNotify(7, 0, 0, 0x610);
}
