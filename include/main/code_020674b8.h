#pragma once

#include "types.h"

struct MulFixedArgs;
struct NameRecord;

struct NameTable {
    /* 00 */ struct NameTableSection *mSections;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mSectionCount;
    /* 0c */ struct NameRecord *mRecords;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mRecordCount;
};

struct NameTableSection {
    /* 0 */ s32 mBase;
    /* 4 */ s32 mName;
    /* 8 */ u8 pad_08[0x8];
};

struct NameRecord {
    /* 0 */ struct NameTable *mTable;
    /* 4 */ u8 *mOffset;
};

struct ScriptSyscallObject;

struct ScriptArgTail {
    /* 00 */ u8 pad_00[0x1];
};

struct ScriptObjectCallArgs {
    /* 00 */ s32 mFirstArg;
    /* 04 */ struct ScriptSyscallObject *mObject;
    /* 08 */ struct ScriptArgTail mOtherArgs;
};

extern char gPtrSectionName[];
extern struct NameTable *gNameTable;

s32 SinRadiansSyscall(s32 *args, s32 argCount, s32 extra, s32 secondExtra);
s32 CosRadiansSyscall(s32 *args, s32 argCount, s32 extra, s32 secondExtra);
void SqrtFixedSyscall(s32 *args);
void InvFixedSyscall(s32 *args);
void InvSqrtFixedSyscall(s32 *args);
s32 DegreesToRadiansSyscall(s32 *args);
s32 RadiansToDegreesSyscall(s32 *args);
void DegreesToAngleSyscall(s32 *args);
s32 NopSyscall47(void);
s32 NopSyscall48(void);
s32 NopSyscall49(void);
s32 NopSyscall50(void);
s32 NopSyscall51(void);
void AtanSyscall(s32 *args);
void Atan2Syscall(struct MulFixedArgs *args);
s32 NopSyscall54(void);
s32 NopSyscall55(void);
s32 NopSyscall56(void);
s32 FloorFixedSyscall(s32 *args);
s32 AbsSyscall(s32 *args);
s32 IntToFixedSyscall(s32 *args);
s32 FixedToIntSyscall(s32 *args);
s32 StringLengthSyscall(s32 *args);
void CompareStringsSyscall(struct MulFixedArgs *args);
void CompareStringsIgnoreCaseSyscall(struct MulFixedArgs *args);
s32 CopyStringSyscall(struct MulFixedArgs *args);
void LookupNamedValueSyscall(s32 *args);
void CallObjectMethod0Syscall(struct ScriptSyscallObject **args);
void CallObjectMethod2Syscall(struct ScriptSyscallObject **args);
void CallObjectMethod3Syscall(struct ScriptSyscallObject **args);
void CallObjectMethod5Syscall(struct ScriptSyscallObject **args);
struct NameTableSection *FindNameTableSection(struct NameTable *table, const char *name);
struct NameRecord *FindNameRecord(struct NameTable *table, s32 name);
void CallObjectMethod1Syscall(struct ScriptSyscallObject **args, s32 argCount);
void CallObjectMethod4Syscall(struct ScriptObjectCallArgs *args, s32 argCount);
s32 RandomSyscall(s32 *args);
s32 RandomFixedSyscall(s32 *args);
s32 RandomFixedCenteredSyscall(s32 *args);
