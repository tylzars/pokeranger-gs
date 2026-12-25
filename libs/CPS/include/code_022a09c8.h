#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"

#define HEAP_FLAG_ALLOC_HOOK 0x400
#define HEAP_FLAG_FREE_HOOK 0x800
#define HEAP_FLAG_LOCK_ANY_PROC_MODE 0x2000
#define HEAP_FLAG_HALT_ON_ZERO_RESULT 0x4000
#define RES (mgr->mRenderStateEmitter->mResource->mEmitterSettings)

struct Unk022a09c8 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u32 mUnk_10;
    /* 014 */ void *(*mUnk_14)(u32 size);
    /* 018 */ void (*mUnk_18)(void);
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ u32 mUnk_24;
    /* 028 */ volatile u32 mUnk_28;
    /* 02c */ u32 mUnk_2c;
    /* 030 */ volatile u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ void (*mUnk_3c)(void);
    /* 040 */ void (*mUnk_40)(void *block);
    /* 044 */ s32 mUnk_44;
    /* 048 */ u32 (*mUnk_48)(void);
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ OSThread *volatile mUnk_54;
    /* 058 */ u8 *mUnk_58;
    /* 05c */ volatile u32 mUnk_5c;
    /* 060 */ u32 mUnk_60;
    /* 064 */ u32 mUnk_64;
    /* 068 */ u64 mUnk_68[3];
    /* 080 */ u8 pad_80[0x60];
    /* 0e0 */ CPSSoc mUnk_e0;
    /* 144 */ CPSSoc mUnk_144;
};

#ifdef __cplusplus
extern "C" {
#endif

u32 get_targetip(u32 a0);

#ifdef __cplusplus
}
#endif
