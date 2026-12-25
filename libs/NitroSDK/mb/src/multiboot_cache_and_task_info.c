#include "multiboot_cache_and_task_info.h"
#include "processor_interrupt_flags_and_halt.h"

s32 func_0208bdc4(void);
extern Unk0208bf70B *mbi_task_work;
void func_0208be0c(Unk0208bf70 *a, void *b, void (*c)(void), u32 d);

void MBi_EndTaskThread(void (*a)(void)) {
    u32 b;

    b = OS_DisableInterrupts();
    if (func_0208bdc4() != 0) {
        func_0208be0c(&mbi_task_work->mUnk_c4, 0, a, 0);
    }
    OS_RestoreInterrupts(b);
}
