#pragma once

#include "code_022752ec_types.h"
#include "types.h"
#include "code_02078ce0.h"
#include "code_0226c0a4.h"
#include "code_0227425c.h"
#include "code_022759ec.h"
#include "code_02275a28.h"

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

extern struct CHeap gInetHeap;
extern u8 gInetHeapBuffer[];
extern struct AutoConnectMemoryBlocks gAutoConnectMemoryBlocks;
void DWCi_AC_FreeAll(void);

s32 InitDwcAndHeap(void *unused);
s32 UpdateInetConnect(struct InetConnect *work);
void *AllocDwcMemory(s32 name, s32 size, s32 align);
void FreeDwcMemory(s32 name, void *block);
void RunMainLoopWithBuffer(struct InetConnect *unused);
s32 GetMainLoopLanguageIndex(void);

#ifdef __cplusplus
}
#endif
