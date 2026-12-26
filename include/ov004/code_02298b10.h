#pragma once

#include "types.h"
#include "code_020846d0.h"
#include "code_02068e10.h"

struct Unkov004_02298b94B;
struct Unkov004_02298cacB;
struct Unkov004_02298de8;
struct Unkov004_022991e0B;
struct Unkov004_0229946c;

typedef struct Unkov004_02298b94B {
    /* 00 */ struct Unkov004_02298b94B *mUnk_00;
    /* 04 */ struct Unkov004_02298b94B *mUnk_04;
    /* 08 */ char *mUnk_08;
    /* 0c */ char *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
} Unkov004_02298b94B;

typedef struct Unkov004_02298cacB {
    /* 00 */ struct Unkov004_02298cacB *mUnk_00;
    /* 04 */ struct Unkov004_02298cacB *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov004_02298de8 *volatile mUnk_0c;
    /* 10 */ s32 mUnk_10;
} Unkov004_02298cacB;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_02298de8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 *mUnk_1c;
    /* 20 */ struct Unkov004_0229a0acB *mUnk_20;
    /* 24 */ char *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unkov004_0229cd9c *mUnk_2c;
    /* 30 */ struct Unkov004_0229946c *mUnk_30;
    /* 34 */ struct Unkov004_02298b94B *mUnk_34;
    /* 38 */ struct Unkov004_02298b94B *mUnk_38;
    /* 3c */ void (*mUnk_3c)(...);
    /* 40 */ s32 mUnk_40;
    /* 44 */ char mUnk_44[0x14];
} Unkov004_02298de8;

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022991e0B {
    /* 000 */ struct Unkov004_022991e0B *mUnk_00;
    /* 004 */ char mUnk_04[0x200];
} Unkov004_022991e0B;

typedef struct Unkov004_0229946c {
    /* 000 */ volatile s32 mUnk_00;
    /* 004 */ volatile s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ void *mUnk_10;
    /* 014 */ char *mUnk_14;
    /* 018 */ u8 *mUnk_18;
    /* 01c */ struct Unkov004_022991e0B *mUnk_1c;
    /* 020 */ char mUnk_20[0x400];
} Unkov004_0229946c;

#ifdef __cplusplus
extern "C" {
#endif

extern s32 data_ov004_022f1b30;
extern s32 (*data_ov004_022f1b34)(...);
extern s32 (*data_ov004_022f1b38)(...);
extern s32 data_ov004_022f1b40;
extern volatile s32 data_ov004_022f1b48;
extern struct Unkov004_02298cacB *data_ov004_022f1b4c;
extern OSMutex data_ov004_022f2414;
typedef struct Unkov004_022f1b50 {
    /* 000 */ OSThread mUnk_000;
    /* 0c0 */ u64 mUnk_0c0[0x100];
} Unkov004_022f1b50;

extern struct Unkov004_022f1b50 data_ov004_022f1b50;
extern void *data_ov004_022f2410[];
extern OSMessageQueue data_ov004_022f242c;
extern OSThread data_ov004_022f244c;

void func_ov004_02298b10(void *a0);
void func_ov004_02298b58(s32 (*a0)(...));
s32 func_ov004_02298b94(struct Unkov004_02298b94B **a0, char *a1, char *a2, s32 a3);
struct Unkov004_02298cacB *func_ov004_02298cac(struct Unkov004_02298cacB **a0);
s32 func_ov004_02298cf0(s32 a0);
s32 func_ov004_02298d24(struct Unkov004_02298de8 *a0, char *a1, s32 a2);
s32 func_ov004_02298dc4(struct Unkov004_02298de8 *a0, char *a1, char *a2);
s32 func_ov004_02298de8(struct Unkov004_02298de8 *a0, char *a1, const void *a2);
s32 func_ov004_02298e5c(struct Unkov004_02298de8 *a0, u8 *a1, s32 a2);
s32 func_ov004_02298e78(struct Unkov004_02298de8 *a0);
struct Unkov004_02298cacB *func_ov004_02298f2c(s32 a0);
s32 func_ov004_02298f84(s32 a0);
struct Unkov004_02298cacB *func_ov004_02299024(void);
struct Unkov004_02298cacB *func_ov004_02299054(void);
s32 func_ov004_02299068(void);
void func_ov004_02299080(void);
void func_ov004_02299084(void);
void func_ov004_02299098(void);
s32 func_ov004_022990ac(s32 a0, s32 a1);
void func_ov004_02299124(void);
void func_ov004_0229914c(void);
s32 func_ov004_02299168(void);
void func_ov004_02299184(struct Unkov004_0229946c *a0, s32 a1, struct Unkov004_022991e0B **a2, s32 *a3);
s32 func_ov004_022991e0(struct Unkov004_0229946c *a0, struct Unkov004_022991e0B **a1, s32 *a2);
s32 func_ov004_0229925c(struct Unkov004_0229946c *a0, s32 a1, s32 a2, s32 *a3);
s32 func_ov004_0229932c(struct Unkov004_0229946c *a0, s32 a1, s32 a2);
s32 func_ov004_0229939c(struct Unkov004_0229946c *a0, s32 a1, s32 a2, const char *a3, s32 a4);
s32 func_ov004_0229946c(struct Unkov004_0229946c *a0, char *a1, s32 a2, s32 a3);
s32 func_ov004_02299558(struct Unkov004_0229946c *a0, u32 a1);
s32 func_ov004_0229956c(struct Unkov004_02298de8 *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov004_02299594(struct Unkov004_02298de8 *a0, s32 a1, s32 a2, s32 a3, s32 a4);

#ifdef __cplusplus
}
#endif
