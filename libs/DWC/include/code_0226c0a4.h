#pragma once

#include "types.h"
#include "internet_connection.h"

struct Unk0226c0a4B;

struct Unk0226c0a4 {
    /* 00 */ u16 mUnk_00;
    /* 04 */ DWCInetControl mUnk_04;
    /* 10 */ struct Unk0226c0a4B *mUnk_10;
    /* 14 */ void *mUnk_14;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0226c0a4(struct Unk0226c0a4 *a0);

#ifdef __cplusplus
}
#endif
