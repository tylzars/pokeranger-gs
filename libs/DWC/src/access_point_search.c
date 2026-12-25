#include "access_point_search.h"
#include "code_0226c99c.h"
#include "code_0226d0e0.h"
#include "code_022a9fb4.h"

u8 func_ov004_0226d9f0(u32 type);
void *func_ov004_0226c8c8(u32 name);

u8 DWCi_AC_Start(void) {
    u32 linkPhase;
    ACWORK *work;
    WCMConfig config;
    s32 result;

    linkPhase = WCM_GetPhase();
    work = func_ov004_0226c8c8(AC_MEM_WORK);
    if (linkPhase == WIFI_LINK_PHASE_STOPPED) {
        config.mDmaNo = work->mDmaNo;
        config.mPbdBuffer = NULL;
        config.mNbdBuffer = 0;
        config.mNbdMode = 0;
        func_ov004_0226d9f0(AC_SEARCH_LIST_AROUND);
        result = WCM_StartupAsync(&config, (void (*)(WCMNotice *)) DWCi_AC_CallBackWCM);
        if (result == 1 || result >= 4) {
            DWCi_AC_SetError(1);
            return AC_PHASE_ERROR;
        }
    } else {
        return AC_PHASE_START;
    }
    return AC_PHASE_STARTING_UP;
}
