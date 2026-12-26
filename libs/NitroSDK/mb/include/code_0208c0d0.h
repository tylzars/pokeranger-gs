#pragma once

#include "types.h"
#include "multiboot_cache_and_task_info.h"

struct Unk0208c0d0 {
    /* 00 */ u8 mUnk_00;
    union {
        struct {
            /* 02 */ u16 mUnk_02;
            /* 04 */ u8 mUnk_04[0x10];
        };
        struct {
            /* 02 */ u8 mUnk_02_b;
            /* 03 */ u8 mUnk_03[0x11];
        };
    };
};

struct Unk0208c0d0;

#ifdef __cplusplus
extern "C" {
#endif

u8 *func_0208c0d0(u8 *a0, struct Unk0208c0d0 *a1, u32 a2);
u8 *func_0208c1ec(struct Unk0208c0d0 *a0, s32 a1);
s32 func_0208c278(s32 a0);

#ifdef __cplusplus
}
#endif
