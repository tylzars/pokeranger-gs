#include "code_0226d804.h"
#include "code_0226c9c0.h"
#include "code_0226d8e0.h"

void *func_ov004_0226c8c8(u32 name);
u32 DWCi_AC_CloseNetwork(u8 *phase);

u8 DWCi_AC_Error(void) {
    ACHOLD *hold;
    int status;
    hold = func_ov004_0226c8c8(AC_MEM_HOLD);
    status = DWCi_AC_CloseNetwork(&hold->mErrorPhase);
    if (status == 1) {
        return AC_PHASE_END;
    }
    return AC_PHASE_ERROR;
}

u32 DWCi_AC_GetResult(void) {
    ACHOLD *hold;
    int error;
    hold = func_ov004_0226c8c8(AC_MEM_HOLD);
    error = func_ov004_0226c9c0();
    if (error < 4) {
        return GetProgramaError(error);
    }
    if (error < 5) {
        return GetIrregularError();
    }
    if (error == 5) {
        return GetNotFoundAP(hold);
    }
    return func_ov004_0226d8e0((struct Unkov004_0226d8e0 *) hold);
}

s32 GetProgramaError(u32 error) {
    switch (error) {
        case 1:
            return -9;
        case 0:
            return -10;
        case 2:
            return -8;
        case 3:
            return -7;
    }
    return 0;
}

u32 GetIrregularError(void) {
    return 0xfffffffa;
}

u32 GetNotFoundAP(ACHOLD *hold) {
    if (hold->mBeaconReceived == 0) {
        return (0xffff3c4du);
    }
    return (0xffff3865u);
}
