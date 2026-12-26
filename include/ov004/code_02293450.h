#pragma once

#include "types.h"
#include "ov004/wh.h"

struct Unkov004_02293480;
struct Unkov004_02293824Z;
struct Unkov004_02274d3cTF;

typedef struct Unkov004_02293824Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x2];
} Unkov004_02293824Z;

#ifdef __cplusplus
extern "C" {
#endif

extern char *data_ov004_022b2a64[];
extern u8 data_ov004_022b2a8c[];
extern u8 data_ov004_022b2a94[];
typedef struct Unkov004_022b26ac {
    /* 00 */ u16 *mUnk_00[6];
    /* 18 */ char *mUnk_18[8];
    /* 38 */ char *mUnk_38[15];
} Unkov004_022b26ac;
extern struct Unkov004_022b26ac data_ov004_022b26ac;

void func_ov004_02293450(void);
void func_ov004_02293480(s32 a0, s32 a1, struct Unkov004_02293480 *a2);
void SetMultiBootParentState(u16 a0);
u16 func_ov004_022937b8(void);
void *GetMultiBootChildRecord(u32 a0);
u16 func_ov004_022937cc(u32 a0);
s32 func_ov004_02293824(s32 a0);
u16 func_ov004_02293920(u8 *a0);
void func_ov004_022939c8(struct Unkov004_02274d3cTF *a0);
void SetWhState(u32 a0);
void SetWhErrorCode(s32 a0);

#ifdef __cplusplus
}
#endif

struct Unkov004_02274d3cTF;
