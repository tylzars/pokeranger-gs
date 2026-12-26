#include "code_02085adc.h"
#include "code_02084568.h"
#include "code_020858dc.h"

s32 WM_StartParent(void (*a0)(...)) {
    return WMi_StartParentEx((WMCallback) ((void (*)(...)) a0), 1);
}
