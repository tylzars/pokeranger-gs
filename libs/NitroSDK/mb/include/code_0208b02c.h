#pragma once

#include "types.h"
#include "code_020781a8.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 MBi_GetBeaconPeriodDispersion(void);

#ifdef __cplusplus
}
#endif

#include "code_02087454.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MB_Init(u8 *a0, MBUserInfo *a1, s32 a2, s32 a3, s32 a4);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 MBi_IsCommSizeValid(u32 sendDataSize, u32 receiveDataSize, u32 maxChildren);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 MB_SetParentCommParam(u16 a0, u16 a1);
s32 MBi_StartCommon(void);
s32 MBi_StartParentCore(u16 a0);
s32 MBi_CallReset(void);
void MBi_OnReset(void);
s32 MBi_CommEnd(void);

void MB_DisconnectChild(u32 a0);
void MB_EndToIdle(void);
s32 MB_StartParentFromIdle(u16 a0);
void MBi_SetMaxScanTime(u16 a0);
#ifdef __cplusplus
}
#endif

#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MBi_SetMPData(WirelessMessageCallback callback, void *data, u16 dataSize, u16 unusedValue, u16 childMask);

#ifdef __cplusplus
}
#endif

#include "code_02084568.h"
#include "multiboot_communication.h"

struct Unk0208b958 {
    /* 000 */ u8 pad_00[0xc0];
    /* 0c0 */ WirelessMessage mUnk_c0;
    /* 178 */ u8 pad_178[0x8];
};

struct Unk0208b958B {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u16 mUnk_18;
    /* 01a */ u8 pad_1a[0x18];
    /* 032 */ u16 mUnk_32;
    /* 034 */ u16 mUnk_34;
    /* 036 */ u16 mUnk_36;
    /* 038 */ u8 pad_38[0x8];
    /* 040 */ u8 mUnk_40[0x400];
    /* 440 */ u8 mUnk_440[0xc0];
    /* 500 */ u16 mUnk_500;
    /* 502 */ u16 mUnk_502;
    /* 504 */ s32 mUnk_504;
    /* 508 */ WMCallback mUnk_508;
    /* 50c */ u8 mUnk_50c;
    /* 50d */ u8 mUnk_50d;
    /* 50e */ u8 pad_50e[0xa];
    /* 518 */ u16 mUnk_518;
    /* 51a */ u16 mUnk_51a;
    /* 51c */ void (*mUnk_51c)(u32 a0, void *a1);
    /* 520 */ u16 *mUnk_520;
    /* 524 */ u16 mUnk_524;
    /* 526 */ u16 mUnk_526;
    /* 528 */ u16 mUnk_528;
    /* 52a */ u16 mUnk_52a;
    /* 52c */ u16 mUnk_52c;
    /* 52e */ u8 pad_52e[0x2];
    /* 530 */ u16 mUnk_530[4];
    /* 538 */ u16 mUnk_538[16];
    /* 558 */ u8 pad_558[0x88];
    /* 5e0 */ u16 mUnk_5e0;
    /* 5e2 */ u16 mUnk_5e2;
    /* 5e4 */ s32 mUnk_5e4;
    /* 5e8 */ s32 mUnk_5e8;
    /* 5ec */ s32 mUnk_5ec;
    /* 5f0 */ u8 pad_5f0[0x10];
    /* 600 */ struct Unk0208b958 mUnk_600[16];
};

struct Unk0208b958C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ void *mUnk_04;
    /* 08 */ struct Unk0208b958B *mUnk_08;
    /* 0c */ struct MB_CommPWork *mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ ScanParam mUnk_20;
};

extern struct Unk0208b958C gWirelessDmaNo
#ifndef __cplusplus
    __attribute__((aligned(32)))
#endif
    ;

#ifdef __cplusplus
extern "C" {
#endif

int MBi_SendMP(void *data, u32 size, u32 childMask);

#ifdef __cplusplus
}
#endif
