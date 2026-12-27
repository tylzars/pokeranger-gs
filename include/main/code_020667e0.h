#pragma once

#include "types.h"
#include "main/code_020646d4.h"

struct ScriptBlock;
struct ScriptPrintArgs;
struct ScriptPrintArgList;
struct MulFixedArgs;
struct Unk020677d8C;

struct ScriptPrintArgs {
    /* 0 */ char *mFormat;
    /* 4 */ struct ScriptPrintArgList mArgs;
};

struct Unk020677d8C {
    /* 0 */ u8 pad_00[0x1];
};

struct MulFixedArgs {
    /* 0 */ char *mFirstFactor;
    /* 4 */ char *mSecondFactor;
    /* 8 */ struct Unk020677d8C mUnk_08;
};

s32 NopSyscall0(void);
s32 PrintLineSyscall(s32 *args, s32 argCount, s32 extra, s32 secondExtra);
s32 PrintSyscall(struct MulFixedArgs *args);
s32 PrintTwinSyscall(struct ScriptPrintArgs *args);
s32 MulFixedSyscall(struct MulFixedArgs *args);
void DivFixedSyscall(struct MulFixedArgs *args);
s32 SinSyscall(s32 *args);
s32 CosSyscall(s32 *args);
