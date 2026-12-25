#include "multiboot_cache_and_task_info.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208be0c.h"
#include "code_02087454.h"

s32 func_0208bdc4(void);

void MBi_EndTaskThread(void (*a)(void)) {
    u32 b;

    b = OS_DisableInterrupts();
    if (func_0208bdc4() != 0) {
        func_0208be0c(&mbi_task_work->mStopTask, 0, a, 0);
    }
    OS_RestoreInterrupts(b);
}
