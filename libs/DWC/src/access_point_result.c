#include "access_point_result.h"
#include "access_point_error_get.h"
#include "access_point_search_list.h"
#include "code_0226d6a4.h"
#include "access_point_manager.h"

u8 DWCi_AC_Error(void) {
    ACHOLD *hold;
    int status;
    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    status = DWCi_AC_CloseNetwork(&hold->mErrorPhase);
    if (status == 1) {
        return AC_PHASE_END;
    }
    return AC_PHASE_ERROR;
}

u32 DWCi_AC_GetResult(void) {
    ACHOLD *hold;
    int error;
    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    error = DWCi_AC_GetError();
    if (error < AC_ERROR_LINK_ABORTED) {
        return GetProgramaError(error);
    }
    if (error < AC_ERROR_NO_ACCESS_POINT) {
        return GetIrregularError();
    }
    if (error == AC_ERROR_NO_ACCESS_POINT) {
        return GetNotFoundAP(hold);
    }
    return GetNotFoundInet(hold);
}

s32 GetProgramaError(u32 error) {
    switch (error) {
        case AC_ERROR_LINK_STARTUP:
            return -9;
        case AC_ERROR_LINK_FAILED:
            return -10;
        case AC_ERROR_SOCKET_STARTUP:
            return -8;
        case AC_ERROR_NETCHECK_CREATE:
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
