#pragma once

#include "access_point.h"
#include "internet.h"

#ifdef __cplusplus
extern "C" {
#endif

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
