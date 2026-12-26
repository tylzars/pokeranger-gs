#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_0226c980.h"

s32 DWCi_AC_GetPhase(void) {
    struct Unkov004_0226c210B *v1;

    v1 = data_ov004_022ef340.mUnk_0c;
    return v1 ? v1->mUnk_09 : 0;
}
