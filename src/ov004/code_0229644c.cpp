#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0229644c.h"
#include "mi_memory.h"
#include "ov004/code_022980a8.h"
#include "types.h"
#include "code_02079c48.h"
#include "code_020680f0.h"
#include "ov004/code_022963c4.h"

void func_ov004_0229644c(u32 a0, u32 a1, OamEntry *a2) {
    NceImage *v2;
    struct Unkov004_0229644cZ *v4;
    s32 i;
    s32 v3;
    u8 b0[8];

    v2 = gNceFiles[a0];
    v3 = v2[a1].mEntryCount;
    v4 = OFFSET_PTR(struct Unkov004_0229644cZ, v2, v2[a1].mEntriesOffset);
    func_02079c2c(0, b0, 8);
    for (i = 0; i < v3; i++) {
        MIi_CpuCopy16(v4, b0, 6);
        MIi_CpuCopy32(b0, &a2[i], 8);
        v4++;
    }
}

OamEntry *func_ov004_022964e0(s32 a0, s32 a1) {
    OamEntry *v1;

    v1 = func_ov004_022980d4(a0);
    func_ov004_0229644c(a0, a1, v1);
    return v1;
}
