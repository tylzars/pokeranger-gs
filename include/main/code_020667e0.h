#pragma once

#include "types.h"
#include "main/code_020646d4.h"

struct Unk02021700B;
struct Unk02066778;
struct ScriptPrintArgs;
struct Unk0206741cB;
struct MulFixedArgs;
struct Unk020677d8C;

struct ScriptPrintArgs {
    /* 0 */ char *mFormat;
    /* 4 */ struct Unk0206741cB mArgs;
};

struct Unk020677d8C {
    /* 0 */ u8 pad_00[0x1];
};

struct MulFixedArgs {
    /* 0 */ char *mFirstFactor;
    /* 4 */ char *mSecondFactor;
    /* 8 */ struct Unk020677d8C mUnk_08;
};

extern u8 data_020a97f0[];

s32 StartNamedFunction(void *a0, struct Unk02021700B *a1, void *a2);
s32 RunFunction(struct Unk02066778 *a0, s32 a1, s32 a2, s32 a3);
s32 RunNamedFunction(u8 *a0, struct Unk02021700B *a1, void *a2, s32 a3);
s32 NopSyscall0(void);
s32 PrintLineSyscall(s32 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02067404(struct MulFixedArgs *a0);
s32 PrintTwinSyscall(struct ScriptPrintArgs *a0);
s32 MulFixedSyscall(struct MulFixedArgs *a0);
void DivFixedSyscall(struct MulFixedArgs *a0);
s32 SinSyscall(s32 *a0);
s32 CosSyscall(s32 *a0);
