#pragma once

#include "types.h"
#include "code_02271c74.h"
#include "code_02076f40.h"
#include "formatted_text_to_buffer.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "code_02068e10.h"

struct Unkov004_022705fcB;

struct Unkov004_022705fcB {
    /* 00 */ char mUnk_00[14];
    /* 0e */ char mUnk_0e[7];
    /* 15 */ char mUnk_15[5];
    /* 1a */ char mUnk_1a[3];
    /* 1d */ char mUnk_1d[2];
    /* 1f */ char mUnk_1f[13];
    /* 2c */ char mUnk_2c[3];
    /* 2f */ char mUnk_2f[5];
    /* 34 */ char mUnk_34[13];
    /* 41 */ char mUnk_41[13];
    /* 4e */ char mUnk_4e[33];
    /* 6f */ char mUnk_6f[15];
    /* 7e */ u16 mUnk_7e[10];
    /* 92 */ u8 pad_92[0x2];
};

struct Unkov004_022736a4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s64 mUnk_04;
    /* 0c */ s64 mUnk_0c;
};

struct Unkov004_022736a4D;

struct Unkov004_022736a4C;

struct Unkov004_022736a4C {
    /* 000 */ s32 mUnk_00;
    /* 004 */ char mUnk_04[65];
    /* 045 */ char mUnk_45[301];
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022736a4(s32 a0);
s32 func_ov004_022736e8(char *a0);
s32 func_ov004_02273904(void *(*a0)(char *, s32), void (*a1)(char *, void *, s32));
void func_ov004_0227399c(void);
s32 func_ov004_022739e8(const char *a0, void *a1);
s32 func_ov004_02273c50(void);

#ifdef __cplusplus
}
#endif

struct Unkov004_022736a4C;

struct Unkov004_022736a4D {
    /* 000 */ void *(*mUnk_00)(char *, s32);
    /* 004 */ void (*mUnk_04)(char *, void *, s32);
    /* 008 */ struct Unkov004_02270170 mUnk_08;
    /* 1c1c */ struct Unkov004_022736a4C *mUnk_1c1c;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022736a4D *data_ov004_022ef418;
#ifdef __cplusplus
}
#endif
