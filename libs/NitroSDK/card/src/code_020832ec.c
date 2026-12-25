#include "code_020832ec.h"
#include "code_02068e10.h"
#include "code_020776b4.h"
#include "code_0207781c.h"
#include "code_020792f0.h"
#include "code_020830cc.h"
#include "processor_interrupt_flags_and_halt.h"

s32 data_020c8620;

s32 func_020832ec(void) {
    return data_020c8620;
}

void func_020832fc(void) {
    if (func_020832ec() != 0) {
        return;
    }
    func_020793c0();
}

void func_02083314(u32 a0) {
    data_020c8620 = a0;
}

s32 func_02083324(void) {
    struct Unk020c86a0 *v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = &gAccessState;
    v2 = OS_DisableInterrupts();
    while ((v1->mUnk_114 & 4) != 0) {
        OS_SleepThread((OSThreadQueue *) (&v1->mUnk_10c));
    }
    OS_RestoreInterrupts(v2);
    return v1->mUnk_00->mUnk_00 == 0;
}
