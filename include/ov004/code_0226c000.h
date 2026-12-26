#pragma once

#include "code_022752ec_types.h"
#include "types.h"
#include "code_02078ce0.h"
#include "code_0226c0a4.h"
#include "code_0227425c.h"
#include "code_022759ec.h"
#include "code_02275a28.h"

struct Unk02000e68;
struct WCMWork;
struct SOCConfig;
struct DWCNetcheckParam;
struct ACHOLD;
struct ACWORK;
struct CHeap;
struct Unkov004_0226c034;
struct Unkov004_022ef340;

struct Unkov004_0226c034 {
#ifdef __cplusplus
    Unkov004_0226c034();
    ~Unkov004_0226c034();
    void func_ov004_0226c034();
#endif
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ void *mUnk_68;
};

// The memory blocks of the automatic connection.
struct Unkov004_022ef340 {
    /* 00 */ struct WCMWork *mWcmBuffer;
    /* 04 */ struct SOCConfig *mSocConfig;
    /* 08 */ struct DWCNetcheckParam *mNetcheckParam;
    /* 0c */ struct ACHOLD *mHold;
    /* 10 */ struct ACWORK *mWork;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct CHeap data_ov004_022b32b8;
extern u8 data_ov004_022b3340[];
extern struct Unkov004_022ef340 data_ov004_022ef340;
void DWCi_AC_FreeAll(void);

s32 func_ov004_0226c040(void *a0);
s32 func_ov004_0226c0b0(struct Unk0226c0a4 *a0);
void *func_ov004_0226c184(s32 a0, s32 a1, s32 a2);
void func_ov004_0226c1c0(s32 a0, struct Unk02000e68 *a1);
void func_ov004_0226c1d4(u8 *a0);
s32 func_ov004_0226c208(void);

#ifdef __cplusplus
}
#endif
