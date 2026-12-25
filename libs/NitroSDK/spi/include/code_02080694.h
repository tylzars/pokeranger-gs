#pragma once

#include "types.h"

struct Unk02080694B;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02080694B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk02080694B *mUnk_08;
};

void func_02080694(struct Unk02080694B **a0, struct Unk02080694B *a1);

#ifdef __cplusplus
}
#endif
