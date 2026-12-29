#pragma once

// The id halfword when no cartridge id was read
#define CARTRIDGE_NO_ID_HALFWORD 0xffff
// Header byte 0xb2 of a cartridge whose id halfword is in the header
#define CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD 0x96
#include "cartridge_task_thread.h"

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_CallbackForInitModuleInfo(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif

typedef struct CTRDGWork {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 init;
    /* 08 */ u32 mPulledOut;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 (*cb)(void);
} CTRDGWork;

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_PulledOutCallback(int tag, u32 data, BOOL err);
void CTRDG_TerminateForPulledOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern CTRDGTaskWork gCtrdgTaskWork;

void CTRDG_Init(void);
void CTRDGi_InitModuleInfo(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void ReceiveCtrdgPxiReply(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif
