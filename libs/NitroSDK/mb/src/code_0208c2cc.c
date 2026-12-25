#include "code_0208c2cc.h"

int OS_GetLockID(void);
void CpuSet(const void *src, void *dst, u32 control);
extern struct Unk0208c304B data_020cf558;
extern CTRDGState gCartridgeWork;

void CTRDGi_InitCommon(void) {
    u32 v1;

    v1 = 0;
    CpuSet(&v1, &gCartridgeWork, 0x05000001);
    data_020cf558.mUnk_06 = OS_GetLockID();
}
