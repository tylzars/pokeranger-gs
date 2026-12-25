#include "main/code_02049d20.h"
#include "code_0208712c.h"

extern WMDataSharing gWhKeySharing;
void func_0204978c(int state);
void func_020497f0(int error);

BOOL WhStartParentKeyShare(void) {
    int result;

    func_0204978c(WH_SYSSTATE_KEYSHARING);
    result = WM_StartKeySharing(&gWhKeySharing, WH_SHARING_PORT);
    if (result == 0) {
        return TRUE;
    }
    func_020497f0(result);
    return FALSE;
}
