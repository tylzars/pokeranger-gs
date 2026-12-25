#include "code_02080694.h"
#include "processor_interrupt_flags_and_halt.h"

// non-matching: size: 12 bytes larger (0x64 vs 0x58); 10 words differ (first +0x28)
void func_02080694(struct Unk02080694B **a0, struct Unk02080694B *a1) {
    s32 v1;
    struct Unk02080694B *v2;
    struct Unk02080694B *v3;
    struct Unk02080694B *v4;

    if (!a0) {
        return;
    }
    v1 = OS_DisableInterrupts();
    v2 = *a0;
    v3 = v2;
    if (v2) {
        while (v2 != a1) {
            v3 = v2;
            v2 = v2->mUnk_08;
            if (v2) {
                continue;
            }
            OS_RestoreInterrupts(v1);
            return;
        }
        v4 = v2->mUnk_08;
        if (v2 == v3) {
            *a0 = v4;
        } else {
            v3->mUnk_08 = v4;
        }
    }
    OS_RestoreInterrupts(v1);
}
