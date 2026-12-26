#pragma once

#include "ov004/code_02298b10.h"
#include "types.h"

struct Unkov004_02298b94B;
struct Unkov004_02298de8;
struct Unkov004_0229946c;
struct Unkov004_0229a0acB;
struct Unkov004_0229cd9c;
struct Unkov004_02298cacB;
struct Unk02077c44;
struct CPSCaInfo;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_0229a0acB {
    /* 000 */ u8 pad_00[0x800];
    /* 800 */ char *mUnk_800;
    /* 804 */ u8 pad_804[0xc];
    /* 810 */ s32 (*mUnk_810)(s32);
    /* 814 */ struct CPSCaInfo **mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ u8 pad_81c[0x14];
} Unkov004_0229a0acB;

typedef struct Unkov004_0229cd9c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ struct Unk02077c44 *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 *mUnk_18;
    /* 1c */ u8 *mUnk_1c;
    /* 20 */ u8 *mUnk_20;
} Unkov004_0229cd9c;

extern const char data_ov004_022aff1c[];
extern struct Unkov004_02298cacB *data_ov004_022f1b3c;
extern u8 data_ov004_022f250c[];

struct Unkov004_02298de8 *func_ov004_02299604(char *a0, s32 a1, u8 *a2, s32 a3, void (*a4)(...),
                                              struct Unkov004_0229cd9c *a5);
s32 func_ov004_02299b68(struct Unkov004_02298de8 *a0);
void func_ov004_02299b90(struct Unkov004_02298b94B *a0);
s32 func_ov004_02299be4(struct Unkov004_02298de8 *a0);
s32 func_ov004_02299c5c(struct Unkov004_02298de8 *a0);
void func_ov004_02299ce8(void);
s32 func_ov004_02299d3c(struct Unkov004_02298de8 *a0);
void func_ov004_02299dd4(struct Unkov004_0229946c *a0);
s32 func_ov004_02299e4c(struct Unkov004_0229946c *a0, const char *a1, s32 *a2);
s32 func_ov004_02299f58(struct Unkov004_0229946c *a0, char *a1, char **a2);
s32 func_ov004_0229a05c(struct Unkov004_0229946c *a0, char **a1);
s32 func_ov004_0229a080(s32 a0);
void func_ov004_0229a08c(void);
s32 func_ov004_0229a0ac(struct Unkov004_02298de8 *a0);
s32 func_ov004_0229a12c(struct Unkov004_02298de8 *a0, s32 a1);
void func_ov004_0229a13c(s32 a0, s32 a1);
s32 func_ov004_0229a178(struct Unkov004_02298de8 *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov004_0229a1f4(struct Unkov004_02298de8 *a0, s32 a1, void *a2, s32 a3, s32 a4);
s32 func_ov004_0229a240(struct Unkov004_02298de8 *a0, s32 a1, void *a2, s32 a3, s32 a4);
struct Unkov004_02298de8 *func_ov004_0229a28c(struct Unkov004_02298de8 *a0, s32 a1);
s32 func_ov004_0229a2a8(const char *a0, const char *a1);

#ifdef __cplusplus
}
#endif
