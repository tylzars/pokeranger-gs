#pragma once

#include "types.h"
#include "code_0208c2cc.h"

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_CallbackForInitModuleInfo(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif

#define CARTRIDGE_NO_ID_HALFWORD 0xffff
#define CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD 0x96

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

struct Unk020cf640;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020cf640 {
    /* 00 */ u8 pad_00[0xc0];
    /* c0 */ s32 mUnk_c0;
    /* c4 */ u8 pad_c4[0x24];
};

extern struct Unk020cf640 data_020cf640;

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
