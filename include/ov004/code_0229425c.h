#pragma once

#include "types.h"

struct Unkov004_02294298Z;
struct Unkov004_0229440cZ;

typedef struct Unkov004_02294298Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
} Unkov004_02294298Z;

typedef struct Unkov004_0229440cZ {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
} Unkov004_0229440cZ;

#ifdef __cplusplus
extern "C" {
#endif

void SetWhGgid(u32 a0);
u16 GetWhConnectedMask(void);
u32 GetWhState(void);

BOOL func_ov004_02294298(void);
s32 func_ov004_02294370(s32 a0);
void func_ov004_0229440c(struct Unkov004_0229440cZ *a0);
s32 func_ov004_022944e4(s32 (*a0)(...), s32 a1);
u16 func_ov004_02294504(void);
s32 func_ov004_0229457c(s32 a0);
BOOL func_ov004_02294664(void);

#ifdef __cplusplus
}
#endif
