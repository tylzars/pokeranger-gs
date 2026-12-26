#pragma once

#include "types.h"

struct Unk01ff8050B;
struct MulFixedArgs;
struct Unk020678a4;

struct Unk02067818 {
    /* 00 */ struct Unk02067818B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020678a4 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unk02067818B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x8];
};

struct Unk020678a4 {
    /* 0 */ struct Unk02067818 *mUnk_00;
    /* 4 */ u8 *mUnk_04;
};

struct IUnk02067768;

struct Unk020677d8B {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk020677d8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct IUnk02067768 *mUnk_04;
    /* 08 */ struct Unk020677d8B mUnk_08;
};

extern u8 data_020a97f4[];
extern u8 data_020a97fc[];
extern struct Unk02067818 *data_020c21cc;

s32 SinRadiansSyscall(s32 *a0, s32 a1, s32 a2, s32 a3);
s32 CosRadiansSyscall(s32 *a0, s32 a1, s32 a2, s32 a3);
void SqrtFixedSyscall(s32 *a0);
void InvFixedSyscall(s32 *a0);
void InvSqrtFixedSyscall(s32 *a0);
s32 DegreesToRadiansSyscall(s32 *a0);
s32 func_02067608(s32 *a0);
void DegreesToAngleSyscall(s32 *a0);
s32 NopSyscall47(void);
s32 NopSyscall48(void);
s32 NopSyscall49(void);
s32 NopSyscall50(void);
s32 NopSyscall51(void);
void AtanSyscall(s32 *a0);
void Atan2Syscall(struct MulFixedArgs *a0);
s32 NopSyscall54(void);
s32 NopSyscall55(void);
s32 NopSyscall56(void);
s32 FloorFixedSyscall(s32 *a0);
s32 AbsSyscall(s32 *a0);
s32 IntToFixedSyscall(s32 *a0);
s32 FixedToIntSyscall(s32 *a0);
s32 StringLengthSyscall(s32 *a0);
void func_02067708(struct MulFixedArgs *a0);
void func_0206771c(struct MulFixedArgs *a0);
s32 func_02067730(struct MulFixedArgs *a0);
void func_02067748(s32 *a0);
void func_02067768(struct IUnk02067768 **a0);
void func_020677a8(struct IUnk02067768 **a0);
void func_020677c0(struct IUnk02067768 **a0);
void func_02067800(struct IUnk02067768 **a0);
struct Unk02067818B *func_02067818(struct Unk02067818 *a0, s32 a1);
struct Unk020678a4 *func_020678a4(struct Unk02067818 *a0, s32 a1);
void func_02067780(struct IUnk02067768 **a0, s32 a1);
void func_020677d8(struct Unk020677d8 *a0, s32 a1);
s32 RandomSyscall(s32 *a0);
s32 RandomFixedSyscall(s32 *a0);
s32 RandomFixedCenteredSyscall(s32 *a0);
