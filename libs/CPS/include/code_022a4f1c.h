#pragma once

#include "types.h"
#include "code_022a0358.h"


struct Unk022a4f1cB {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ u64 mUnk_68[3];
};

extern struct Unk022a4f1cB gSendFailed;
extern u32 CPSDnsIp[];

#ifdef __cplusplus
extern "C" {
#endif

u32 func_ov004_022a4f1c(const char *name);

#ifdef __cplusplus
}
#endif
