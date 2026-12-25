#include "code_0208c59c.h"

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void OS_SetDPermissionsForProtectionRegion(u32 clear, u32 set);
int CTRDG_IsOptionCartridge(void);
extern u32 data_020cf558;

void CTRDG_Enable(u32 v) {
    u32 e = OS_DisableInterrupts();
    data_020cf558 = v;
    if (CTRDG_IsOptionCartridge() == 0) {
        OS_SetDPermissionsForProtectionRegion(0xf000, v ? 0x1000 : 0x5000);
    }
    OS_RestoreInterrupts(e);
}
