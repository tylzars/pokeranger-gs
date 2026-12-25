#include "code_02085adc.h"
#include "code_02084568.h"
#include "code_020858dc.h"

s32 func_02085adc(void (*a0)(...)) {
    return WMi_StartParentEx((WMCallback) ((void (*)(...)) a0), 1);
}
