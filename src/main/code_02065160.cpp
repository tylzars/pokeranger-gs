#include "unk_plain_types.h"
#include "main/code_020646d4.h"
#include "code_02078944.h"
#include "code_0208dcd8.h"
#include "code_02090620.h"
#include "code_02090988.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0202b3ec.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "main/code_020667e0.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "main/code_02053fac.h"
#include "types.h"
#include "main/data_020a96b0.h"

struct Unk020c20c8 gScriptTables;
Unk020c20cc *data_020c20cc[64];
s8 gScriptNameChars[40] = {0,    0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x41, 0x42, 0x43,
                           0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51,
                           0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x5f, 0x2d, 0x2f};

s32 UnpackScriptNameWord(struct Unk02065160 *a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;

    v1 = 1;
    for (v2 = 5; v2 >= 0; v2--) {
        v3 = gScriptNameChars[a1 % 0x28];
        a0->mUnk_00[v2] = v3;
        v4 = a1;
        if (v3 == 0) {
            v1 = 0;
        }
        a1 = v4 / 0x28;
    }
    a0->mUnk_06 = 0;
    return v1;
}

void UnpackScriptName(s32 *a0, s32 a1) {
    s32 v2;

    for (v2 = 0; v2 < 2 && UnpackScriptNameWord((struct Unk02065160 *) a1, a0[v2]); v2++, a1 += 6) {
    }
}

void InitScriptTables(void) {
    gScriptTables.mUnk_00 = 0;
    SetSyscallPage(0, (u8 *) gSyscallPage0);
}

static inline BOOL FindFunctionEntry_inline(const struct ScriptNameWords *a0, const struct ScriptNameWords *a1) {
    return a0->mFirstWord == a1->mFirstWord && a0->mSecondWord == a1->mSecondWord;
}

struct ScriptFunction *FindFunctionEntry(struct ScriptBlock *a0, struct ScriptNameWords *a1) {
    struct ScriptFunction *v1;

    for (v1 = a0->mFunctions; v1 < ((struct ScriptFunction **) a0)[2]; v1++) {
        if (FindFunctionEntry_inline(a1, (struct ScriptNameWords *) v1)) {
            return v1;
        }
    }
    return 0;
}

struct ScriptFunction *FindFunctionInBlocks(ScriptNameWords *a0, struct ScriptBlock **a1) {
    struct ScriptBlock *v1;
    struct ScriptFunction *v2;

    for (v1 = (struct ScriptBlock *) gScriptTables.mUnk_00; v1 != 0; v1 = v1->mNext) {
        v2 = FindFunctionEntry((struct ScriptBlock *) v1, a0);
        if (v2 != 0) {
            if (a1 != 0) {
                *a1 = v1;
            }
            return v2;
        }
    }
    return 0;
}

s32 FindFunctionCode(struct ScriptBlock *a0, const s8 *a1) {
    ScriptNameWords b0(a1);
    struct ScriptFunction *v1;

    v1 = FindFunctionEntry(a0, &b0);
    return v1 ? v1->mCode : 0;
}

void func_0206588c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct UnkS32x5 *v0;
    s32 v1;
    u32 v2;

    v0 = (struct UnkS32x5 *) a0;
    if (a0 == 0) {
        return;
    }
    v1 = v0->mUnk_00;
    if (v1 == 0x20000000) {
        PrintLine((s32) "fsc:script endian error\n", (s32) v1, (s32) a2, (s32) a3);
        return;
    }
    if (v1 != 0x20) {
        PrintLine((s32) "fsc:script block header error\n", (s32) v1, (s32) a2, (s32) a3);
        return;
    }
    v0->mUnk_00 = v1 + a0;
    v0->mUnk_04 += a0;
    v0->mUnk_08 += a0;
    v0->mUnk_0c += a0;
    v0->mUnk_10 = 0;
    v2 = v0->mUnk_04;
    if (v2 >= (u32) v0->mUnk_08) {
        return;
    }
    do {
        ((struct Unk0206588cB *) v2)->mUnk_08 = a0 + (((struct Unk0206588cB *) v2)->mUnk_08 << 2);
        v2 += sizeof(struct Unk0206588cB);
    } while (v2 < (u32) v0->mUnk_08);
}

s32 SetSyscallPage(s32 a0, u8 *a1) {
    data_020c20cc[a0] = (Unk020c20cc *) a1;
    return a0;
}

void ScriptRunner::func_02065940(u8 *a1, s32 a2) {
    mStackTop = 0;
    mCallStackTop = 0;
    mFramePointer = 0;
    mResult = 0;
    mBlock = 0;
    mWaitTimer = 0;
    mStackSize = a2;
    mStack = (s32 *) a1;
    Reset();
}

void ScriptRunner::Reset() {
    mCode = 0;
    mStackTop = mStack + mStackSize;
    mCallStackTop = mStack;
    mWaitTimer = 0;
}

struct Unk01ff8050B *func_02065998(const char *a0, ...) {
    struct Unk01ff8050B *v1;
    struct Unk02065998Z b0;

    v1 = (struct Unk01ff8050B *) data_020c20cc[0];
    b0.mUnk_00 = (s32) a0;
    b0.mUnk_04 = (void *) (&a0 + 1);
    if (!v1) {
        return v1;
    }
    return (struct Unk01ff8050B *) v1->mUnk_08(&b0, 1);
}
