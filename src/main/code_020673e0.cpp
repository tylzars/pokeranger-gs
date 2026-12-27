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
#include "main/code_02066778.h"
#include "code_0207233c.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "code_020728ac.h"
#include "code_02090ba8.h"
#include "fixed_divide_and_square_root.h"
#include "fixed_vector_math.h"
#include "string.h"
#include "main/code_02023f64.h"
#include "code_0207b828.h"
#include "code_0207b834.h"
#include "main/code_02274d3c_types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "model_texture_bind.h"
#include "unk_virtuals.h"
#include "registers.h"

s32 NopSyscall0(void) {
    return 0;
}

s32 PrintLineSyscall(s32 *args, s32 argCount, s32 extra, s32 secondExtra) {
    PrintLine((s32) "%s", *args, extra, secondExtra);
    return 0;
}

s32 PrintSyscall(struct MulFixedArgs *args) {
    VPrintWrapper(args->mFirstFactor, (struct ScriptPrintArgList *) args->mSecondFactor);
    return 0;
}

s32 PrintTwinSyscall(struct ScriptPrintArgs *args) {
    char *format;
    struct ScriptPrintArgList *list;

    format = args->mFormat;
    list = &args->mArgs;
    VPrintWrapper(format, list);
    return 0;
}

s32 MulFixedSyscall(struct MulFixedArgs *args) {
    s32 first;
    s32 second;

    first = (s32) (args->mFirstFactor);
    second = (s32) args->mSecondFactor;
    return FX_Mul(first, second);
}

void DivFixedSyscall(struct MulFixedArgs *args) {
    FX_Div((s32) args->mFirstFactor, (s32) args->mSecondFactor);
}

s32 SinSyscall(s32 *args) {
    return FX_SinIdx((u16) *args);
}

s32 CosSyscall(s32 *args) {
    return FX_CosIdx((u16) *args);
}

extern "C" s32 LookUpArctan(s32 a0);
extern "C" s32 FX_Atan2(s32 a0, s32 a1);

struct NameTable *gNameTable;

s32 SinRadiansSyscall(s32 *args, s32 argCount, s32 extra, s32 secondExtra) {
    return ComputeSine64(*args) >> 20;
}

s32 CosRadiansSyscall(s32 *args, s32 argCount, s32 extra, s32 secondExtra) {
    return ComputeCosine64(*args) >> 20;
}

s32 RandomSyscall(s32 *args) {
    u32 unused;
    u16 max;
    s32 value;

    max = *args;
    value = MATH_Rand16_i(&gRandContext, max);
    return value;
}

s32 RandomFixedSyscall(s32 *args) {
    s32 random;
    s32 range;
    s64 product;

    range = *args;
    random = (0x7fff & RandGlobal16(0)) >> 3;
    product = ((s64) random * range + 0x800);
    return product >> 12;
}

s32 RandomFixedCenteredSyscall(s32 *args) {
    s32 range;
    s32 random;

    range = *args;
    random = (0x7fff & (u16) ((gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement) >> 0x10)) >> 3;
    gRandContext.mValue = (gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement);
    return FX_Mul(random, range) - (range >> 1);
}

void SqrtFixedSyscall(s32 *args) {
    FX_Sqrt(*args);
}

void InvFixedSyscall(s32 *args) {
    FX_Inv(*args);
}

void InvSqrtFixedSyscall(s32 *args) {
    ComputeInverseSqrt(*args);
}

s32 DegreesToRadiansSyscall(s32 *args) {
    return (*args >> 6) * 0x11de >> 0xc;
}

s32 RadiansToDegreesSyscall(s32 *args) {
    s32 radians;

    radians = *args;
    return FX_Mul(radians, 0x394cd);
}

void DegreesToAngleSyscall(s32 *args) {
    FX_Div(*args << 4, 0x168000);
}

s32 NopSyscall47(void) {
    return 0;
}

s32 NopSyscall48(void) {
    return 0;
}

s32 NopSyscall49(void) {
    return 0;
}

s32 NopSyscall50(void) {
    return 0;
}

s32 NopSyscall51(void) {
    return 0;
}

void AtanSyscall(s32 *args) {
    LookUpArctan(*args);
}

void Atan2Syscall(struct MulFixedArgs *args) {
    FX_Atan2((s32) args->mFirstFactor, (s32) args->mSecondFactor);
}

s32 NopSyscall54(void) {
    return 0;
}

s32 NopSyscall55(void) {
    return 0;
}

s32 NopSyscall56(void) {
    return 0;
}

s32 FloorFixedSyscall(s32 *args) {
    return *args & ~0xfff;
}

s32 AbsSyscall(s32 *args) {
    s32 value;

    value = *args;
    if (value < 0) {
        value = -value;
    }
    return value;
}

s32 IntToFixedSyscall(s32 *args) {
    return *args << 0xc;
}

s32 FixedToIntSyscall(s32 *args) {
    return *args >> 0xc;
}

s32 StringLengthSyscall(s32 *args) {
    char *string;

    string = (char *) (*args);
    if (string == NULL) {
        return 0;
    }
    return strlen(string);
}

void CompareStringsSyscall(struct MulFixedArgs *args) {
    strcmp(args->mFirstFactor, args->mSecondFactor);
}

void CompareStringsIgnoreCaseSyscall(struct MulFixedArgs *args) {
    CompareStringsIgnoreCase((u8 *) args->mFirstFactor, (u8 *) args->mSecondFactor);
}

s32 CopyStringSyscall(struct MulFixedArgs *args) {
    strcpy(args->mFirstFactor, args->mSecondFactor);
    return 0;
}

void LookupNamedValueSyscall(s32 *args) {
    LookupNamedValue(gNameTable, *args);
}

// the object behind the handle that entries 17 to 22 of gSyscallPage0 are given
struct ScriptSyscallObject {
    virtual void func_v0() = 0;
    virtual void func_v1(void *a1, s32 a2) = 0;
    virtual void func_v2() = 0;
    virtual void func_v3() = 0;
    virtual void func_v4(s32 a1, void *a2, s32 a3) = 0;
    virtual void func_v5() = 0;
};

void func_02067768(ScriptSyscallObject **args) {
    (*args)->func_v0();
}

void func_02067780(ScriptSyscallObject **args, s32 argCount) {
    (*args)->func_v1(args + 1, argCount - 1);
}

void func_020677a8(ScriptSyscallObject **args) {
    (*args)->func_v2();
}

void func_020677c0(ScriptSyscallObject **args) {
    (*args)->func_v3();
}

void func_020677d8(struct ScriptObjectCallArgs *args, s32 argCount) {
    args->mObject->func_v4(args->mFirstArg, &args->mOtherArgs, argCount - 2);
}

void func_02067800(ScriptSyscallObject **args) {
    (*args)->func_v5();
}

struct NameTableSection *FindNameTableSection(struct NameTable *table, const char *name) {
    long count;
    s32 first;
    s32 half;
    struct NameTableSection *middle;
    struct NameTableSection *sections;
    s32 order;
    struct NameTableSection *section;

    count = table->mSectionCount;
    if (count != 0) {
        first = 0;
        if (count > 1) {
            sections = table->mSections;
            do {
                middle = &sections[first + (count >> 1)];
                half = count >> 1;
                order = strcmp((const char *) middle->mName, (const char *) name);
                if (order > 0) {
                    count = half;
                } else {
                    if (order == 0) {
                        return middle;
                    }
                    count -= half;
                    first += half;
                }
            } while (count > 1);
        }
        section = &table->mSections[first];
        if (strcmp((const char *) section->mName, name) == 0) {
            return section;
        }
    }
    return NULL;
}

struct NameRecord *FindNameRecord(struct NameTable *table, s32 name) {
    long count;
    s32 i;
    s32 half;
    long base;
    struct NameRecord *middle;
    struct NameRecord *records;
    s32 order;
    struct NameRecord *record;
    base = FindNameTableSection(table, "Name")->mBase;
    count = table->mRecordCount;
    if (count != 0) {
        i = 0;
        if (count > 1) {
            records = table->mRecords;
            do {
                middle = &records[i + (count >> 1)];
                half = count >> 1;
                order = strcmp((const char *) middle->mOffset + base, (const char *) name);
                if (order > 0) {
                    count = half;
                } else {
                    if (order == 0) {
                        return middle;
                    }
                    count -= half;
                    i += half;
                }
            } while (count > 1);
        }
        record = &table->mRecords[i];
        if (strcmp((const char *) record->mOffset + base, (const char *) name) == 0) {
            return record;
        }
    }
    return NULL;
}

ScriptSyscallFunc gSyscallPage0[80] = {(ScriptSyscallFunc) NopSyscall0,
                                       (ScriptSyscallFunc) PrintLineSyscall,
                                       (ScriptSyscallFunc) PrintSyscall,
                                       (ScriptSyscallFunc) PrintTwinSyscall,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       (ScriptSyscallFunc) LookupNamedValueSyscall,
                                       (ScriptSyscallFunc) func_02067768,
                                       (ScriptSyscallFunc) func_02067780,
                                       (ScriptSyscallFunc) func_020677a8,
                                       (ScriptSyscallFunc) func_020677c0,
                                       (ScriptSyscallFunc) func_020677d8,
                                       (ScriptSyscallFunc) func_02067800,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       (ScriptSyscallFunc) MulFixedSyscall,
                                       (ScriptSyscallFunc) DivFixedSyscall,
                                       (ScriptSyscallFunc) SinRadiansSyscall,
                                       (ScriptSyscallFunc) CosRadiansSyscall,
                                       (ScriptSyscallFunc) RandomSyscall,
                                       (ScriptSyscallFunc) SqrtFixedSyscall,
                                       (ScriptSyscallFunc) InvFixedSyscall,
                                       (ScriptSyscallFunc) InvSqrtFixedSyscall,
                                       (ScriptSyscallFunc) SinSyscall,
                                       (ScriptSyscallFunc) CosSyscall,
                                       (ScriptSyscallFunc) RandomFixedSyscall,
                                       (ScriptSyscallFunc) RandomFixedCenteredSyscall,
                                       (ScriptSyscallFunc) DegreesToRadiansSyscall,
                                       (ScriptSyscallFunc) RadiansToDegreesSyscall,
                                       (ScriptSyscallFunc) DegreesToAngleSyscall,
                                       (ScriptSyscallFunc) NopSyscall47,
                                       (ScriptSyscallFunc) NopSyscall48,
                                       (ScriptSyscallFunc) NopSyscall49,
                                       (ScriptSyscallFunc) NopSyscall50,
                                       (ScriptSyscallFunc) NopSyscall51,
                                       (ScriptSyscallFunc) AtanSyscall,
                                       (ScriptSyscallFunc) Atan2Syscall,
                                       (ScriptSyscallFunc) NopSyscall54,
                                       (ScriptSyscallFunc) NopSyscall55,
                                       (ScriptSyscallFunc) NopSyscall56,
                                       (ScriptSyscallFunc) FloorFixedSyscall,
                                       (ScriptSyscallFunc) AbsSyscall,
                                       (ScriptSyscallFunc) IntToFixedSyscall,
                                       (ScriptSyscallFunc) FixedToIntSyscall,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       (ScriptSyscallFunc) StringLengthSyscall,
                                       (ScriptSyscallFunc) CompareStringsSyscall,
                                       (ScriptSyscallFunc) CompareStringsIgnoreCaseSyscall,
                                       (ScriptSyscallFunc) CopyStringSyscall,
                                       0,
                                       0,
                                       0,
                                       0};
