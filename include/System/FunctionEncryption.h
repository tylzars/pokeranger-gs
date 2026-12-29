#pragma once

#include "System/types.h"

// GetInstructionKind: whether an instruction is a branch, and which
#define INSTRUCTION_KIND_OTHER 0
#define INSTRUCTION_KIND_BLX 1
#define INSTRUCTION_KIND_BL 2
#define INSTRUCTION_KIND_B 3
extern "C" s32 FlushCodeRange(s32 start, s32 size);
s32 GetInstructionKind(u32 instruction);
struct EncryptedFunctionEntry {
    /* 00 */ u32 mEncodedStart;
    /* 04 */ u32 mEncodedSize;
};

void DecryptFunctions(struct EncryptedFunctionEntry *entry);
s32 DecryptFunction(u32 keyWord, s32 function, u32 sizeWord);
s32 EncryptFunction(u32 keyWord, s32 function, u32 sizeWord);
extern "C" void CallEncryptedFunction(void);
extern "C" void DecryptCallRoutines(void);
