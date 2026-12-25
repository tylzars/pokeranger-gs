#pragma once

#include "types.h"

struct Unkov004_02293480;
struct Unkov004_02293824Z;
struct Unkov004_02274d3cTF;
struct Unkov004_022f1aa4;

struct Unkov004_02293824Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x2];
};

struct Unkov004_022f1aa4 {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ struct Unkov004_02274d3cTF *mUnk_04;
};

extern char *data_ov004_022b2a64[];
extern u8 data_ov004_022b2a8c[];
extern u8 data_ov004_022b2a94[];
struct Unkov004_022b26ac {
    /* 00 */ u16 *mUnk_00[6];
    /* 18 */ char *mUnk_18[8];
    /* 38 */ char *mUnk_38[15];
};
extern struct Unkov004_022b26ac data_ov004_022b26ac;
extern struct Unkov004_022f1aa4 gWhPrintFunction;
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

void func_ov004_02293450(void);
void func_ov004_02293480(s32 a0, s32 a1, struct Unkov004_02293480 *a2);
extern "C" void SetMultiBootParentState(u16 a0);
u16 func_ov004_022937b8(void);
extern "C" void *GetMultiBootChildRecord(u32 a0);
u16 func_ov004_022937cc(u32 a0);
s32 func_ov004_02293824(s32 a0);
u16 func_ov004_02293920(u8 *a0);
void func_ov004_022939c8(struct Unkov004_02274d3cTF *a0);
extern "C" void SetWhState(u32 a0);
extern "C" void SetWhErrorCode(s32 a0);
