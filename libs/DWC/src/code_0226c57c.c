#include "code_0226c57c.h"

u8 func_ov004_0226c980(void);
u32 DWCi_AC_CloseNetwork(u8 *phase);
void func_ov004_0226c7a4(void);
void DWCi_AC_SetPhase(u8 phase);

BOOL DWC_AC_Destroy(void) {
    u8 phase;

    phase = func_ov004_0226c980();
    if (phase == 0 || phase == AC_PHASE_END) {
        func_ov004_0226c7a4();
        return 1;
    }
    DWCi_AC_CloseNetwork(&phase);
    DWCi_AC_SetPhase(phase);
    return 0;
}
