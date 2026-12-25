#include "code_0207a6dc.h"

void MI_SetWramBank(u32 bank);
void MI_StopDma(u32 dmaNo);

void MI_Init(void) {
    MI_SetWramBank(3);
    MI_StopDma(0);
}
