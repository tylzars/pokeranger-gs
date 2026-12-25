#include "code_0208c88c.h"

void func_020793c0(void);
extern CTRDGState gCartridgeWork;

void CTRDGi_CallbackForInitModuleInfo(int tag, u32 data, BOOL err) {
    if ((data & 0x3f) == 1) {
        gCartridgeWork.flag = 1;
        return;
    }
    func_020793c0();
}
