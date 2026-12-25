#include "types.h"
#include "code_0207fd90.h"
#include "code_0207fa14.h"
#include "code_0207fcc8.h"

int PMi_SetLED(u32 status) {
    u32 replyCode;
    int ret = PMi_SetLEDAsync(status, PMi_DummyCallback, &replyCode);
    if (ret != 0) {
        return ret;
    }
    data_020a9b1c[0]();
    return replyCode;
}
