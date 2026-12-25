#include "code_0206cd1c.h"
#include "code_0207a7c0.h"

void func_0206cd1c(NNSSndSeqPlayer **a0, u32 a1, int a2) {
    if (!func_0206cc78_inline(a0)) {
        return;
    }
    SND_SetTrackPitch((*a0)->mPlayerNo, a1, a2);
}
