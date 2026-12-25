#include "code_0208b90c.h"
#include "code_0208b770.h"

int WM_SetMPDataToPortEx(WMCallback callback, void *arg, void *sendData, u16 size, u16 x, u16 port, u16 prio);

s32 MBi_SetMPData(WirelessMessageCallback callback, void *data, u16 dataSize, u16 unusedValue, u16 childMask) {
    s32 f;

    f = WM_SetMPDataToPortEx((WMCallback) callback, NULL, data, dataSize, childMask, 1, 3);
    func_0208bae0(15, f);
    return f;
}
