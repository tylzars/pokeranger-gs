#include "code_02077a68.h"

OSIntrMode OS_DisableInterrupts(void);
extern OSThreadSys data_020c6560;
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

OSSwitchThreadCallback OS_SetSwitchThreadCallback(OSSwitchThreadCallback callback) {
    OSIntrMode enabled = OS_DisableInterrupts();
    OSSwitchThreadCallback old = data_020c6560.ti.mSwitchCallback;
    data_020c6560.ti.mSwitchCallback = callback;
    OS_RestoreInterrupts(enabled);
    return old;
}
