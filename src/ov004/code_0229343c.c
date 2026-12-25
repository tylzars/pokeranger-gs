#include "ov004/code_0229343c.h"
#include "types.h"

void SetMultiBootParentState(u16 state);
void MB_EndToIdle(void);

void StartMultiBootEndToIdle(void) {
    SetMultiBootParentState(MULTIBOOT_PARENT_STATE_ENDING);
    MB_EndToIdle();
}
