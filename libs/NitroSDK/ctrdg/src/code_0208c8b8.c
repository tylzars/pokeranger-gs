#include "code_0208c8b8.h"

void CTRDGi_SendtoPxi(u32 data);
void func_020793c0(void);
extern CTRDGWork data_020cf560;

void CTRDGi_PulledOutCallback(int tag, u32 data, BOOL err) {
    if ((data & 0x3f) == 0x11) {
        u32 r;
        if (data_020cf560.mUnk_0c != 0) {
            return;
        }
        r = 0;
        if (data_020cf560.cb) {
            r = data_020cf560.cb();
        }
        if (r) {
            CTRDG_TerminateForPulledOut();
        }
        data_020cf560.mUnk_0c = 1;
        return;
    }
    func_020793c0();
}

void CTRDG_TerminateForPulledOut(void) {
    CTRDGi_SendtoPxi(2);
    func_020793c0();
}
