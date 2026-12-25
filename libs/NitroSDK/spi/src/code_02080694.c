#include "code_02080694.h"
#include "processor_interrupt_flags_and_halt.h"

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
        while (v2) {
            if (v2 == a1) {
                v4 = v2->mUnk_08;
                if (v2 == v3) {
                    *a0 = v4;
                } else {
                    v3->mUnk_08 = v4;
                }
                break;
            }
            v3 = v2;
            v2 = v2->mUnk_08;
        }
    }
    OS_RestoreInterrupts(v1);
}
