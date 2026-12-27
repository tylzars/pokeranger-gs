#pragma once

#include "types.h"
#include "unk_plain_types.h"

extern "C" s32 FlushCodeRange(s32 start, s32 size);
s32 GetInstructionKind(u32 instruction);
void DecryptFunctions(struct UnkU32x2 *entry);
s32 DecryptFunction(u32 keyWord, s32 function, u32 sizeWord);
s32 EncryptFunction(u32 keyWord, s32 function, u32 sizeWord);
extern "C" void CallEncryptedFunction(void);
extern "C" void DecryptCallRoutines(void);
