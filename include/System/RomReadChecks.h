#pragma once

#include "System/types.h"

extern const u8 gListedMacInverted[];

s32 GetListedConsoleValueBody(void);
s32 GetUnlistedConsoleValueBody(void);
extern "C" void GetListedConsoleValue(void);
extern "C" void GetUnlistedConsoleValue(void);
void ReadRomByRegistersBody(u8 *dest, u32 address, s32 size);
u32 ComputeCrc32Body(u8 *data, s32 size);
extern "C" s32 ReadRomByRegisters(u32 *buffer, u32 offset, u32 size);
extern "C" s32 ComputeCrc32(u32 *buffer, u32 size);
s32 GetRomDifferValueBody(s32 unused);
s32 GetRomMatchValueBody(s32 unused);
extern "C" void GetRomDifferValue(void);
extern "C" void GetRomMatchValue(void);
s32 GetRunNeverValueBody(void);
s32 GetRunAlwaysValueBody(void);
extern "C" void GetRunNeverValue(void);
extern "C" void GetRunAlwaysValue(void);
extern "C" void DecryptHelperStubs(void);
