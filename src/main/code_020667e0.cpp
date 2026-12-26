#include "main/code_020667e0.h"
#include "code_0207233c.h"
#include "main/code_02012fe8.h"
#include "main/code_020646d4.h"
#include "main/code_02066778.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

extern "C" s32 ExecInstructions(void *a0, s32 a1);

u8 data_020a97f0[3] = "%s";

s32 StartNamedFunction(void *a0, struct Unk02021700B *a1, void *a2) {
    const s8 *v2 = (const s8 *) a2;
    ScriptNameWords b0(v2);
    s32 v1;

    v1 = FindFunctionCode((struct Unk02065228 *) a1, v2);
    if (v1 == 0) {
        return 0;
    }
    PushCallWrapper((struct Unk02066778 *) a0, (s32) a1, v1);
    return 1;
}

s32 RunFunction(struct Unk02066778 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_20;
    PushCall(a0, a1, a2);
    while (a0->mUnk_00 != v1) {
        if ((ExecInstructions(a0, 1) & 3) != 0) {
            return -2;
        }
    }
    a0->mUnk_20 = v2;
    return a0->mUnk_10;
}

s32 RunNamedFunction(u8 *a0, struct Unk02021700B *a1, void *a2, s32 a3) {
    const s8 *v2 = (const s8 *) a2;
    ScriptNameWords b0(v2);
    s32 v1;

    v1 = FindFunctionCode((struct Unk02065228 *) a1, v2);
    if (v1 == 0) {
        return -1;
    }
    return RunFunction((struct Unk02066778 *) a0, (s32) a1, v1, a3);
}

s32 NopSyscall0(void) {
    return 0;
}

s32 PrintLineSyscall(s32 *a0, s32 a1, s32 a2, s32 a3) {
    PrintLine((s32) data_020a97f0, (s32) *a0, (s32) a2, (s32) a3);
    return 0;
}

s32 func_02067404(struct MulFixedArgs *a0) {
    VPrintWrapper(a0->mFirstFactor, (struct Unk0206741cB *) a0->mSecondFactor);
    return 0;
}

s32 PrintTwinSyscall(struct ScriptPrintArgs *a0) {
    char *v1;
    struct Unk0206741cB *v2;

    v1 = a0->mFormat;
    v2 = &a0->mArgs;
    VPrintWrapper(v1, v2);
    return 0;
}

s32 MulFixedSyscall(struct MulFixedArgs *a0) {
    s32 v1;
    s32 v2;

    v1 = (s32) (a0->mFirstFactor);
    v2 = (s32) a0->mSecondFactor;
    return FX_Mul(v1, v2);
}

void DivFixedSyscall(struct MulFixedArgs *a0) {
    FX_Div((s32) a0->mFirstFactor, (s32) a0->mSecondFactor);
}

s32 SinSyscall(s32 *a0) {
    return FX_SinIdx((u16) *a0);
}

s32 CosSyscall(s32 *a0) {
    return FX_CosIdx((u16) *a0);
}
