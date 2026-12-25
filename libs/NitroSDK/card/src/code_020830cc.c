#include "code_020830cc.h"
#include "code_02068e10.h"
#include "code_020776b4.h"
#include "code_0207781c.h"
#include "code_020792f0.h"
#include "processor_interrupt_flags_and_halt.h"

void CARDi_LockResource(u32 a0, u32 a1) {
    struct Unk020c86a0 *v1;
    s32 v2;

    v1 = &gAccessState;
    v2 = OS_DisableInterrupts();
    if (v1->mUnk_08 == a0) {
        if (v1->mUnk_18 != a1) {
            func_020793c0();
        }
    } else {
        while (v1->mUnk_08 != -3) {
            OS_SleepThread((OSThreadQueue *) (&v1->mUnk_10));
        }
        v1->mUnk_08 = a0;
        v1->mUnk_18 = a1;
    }
    v1->mUnk_0c++;
    v1->mUnk_00->mUnk_00 = 0;
    OS_RestoreInterrupts(v2);
}
