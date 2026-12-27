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
struct AutoConnectMemoryBlocks;

// The memory blocks of the automatic connection.
struct AutoConnectMemoryBlocks {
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
extern struct AutoConnectMemoryBlocks data_ov004_022ef340;
void DWCi_AC_FreeAll(void);

s32 func_ov004_0226c040(void *a0);
s32 UpdateInetConnect(struct InetConnect *work);
void *AllocDwcMemory(s32 name, s32 size, s32 align);
void FreeDwcMemory(s32 a0, struct Unk02000e68 *a1);
void RunMainLoopWithBuffer(struct InetConnect *a0);
s32 GetMainLoopLanguageIndex(void);

#ifdef __cplusplus
}
#endif
