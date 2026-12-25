#include "internet_connection.h"

void func_ov004_02275af4(DWCInetControl *a0, u16 a1, u32 a2, u32 a3);

void DWC_InitInet(void *inetCntl) {
    func_ov004_02275af4((inetCntl), 3, 1, 0x14);
}
