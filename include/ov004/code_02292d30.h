#pragma once

#include "types.h"

struct MultiBootChildEvent;
struct MultiBootParent;

typedef struct MultiBootChildEvent {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x8];
    /* a */ u8 mMacAddress0;
    /* b */ u8 mMacAddress1;
    /* c */ u8 mMacAddress2;
    /* d */ u8 mMacAddress3;
    /* e */ u8 mMacAddress4;
    /* f */ u8 mMacAddress5;
} MultiBootChildEvent;

#ifdef __cplusplus
extern "C" {
#endif

extern struct MultiBootParent *data_ov004_022f1aa0;

void func_ov004_02292d70(s32 a0, s32 a1);

#ifdef __cplusplus
}
#endif

#include "code_02087454.h"

#ifdef __cplusplus
extern "C" {
#endif

void StartMultiBootParentFromIdle(MBGameRegistry *gameRegistry, u16 channel);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_02292fac(s32 a0);
void func_ov004_0229304c(s32 a0);
void func_ov004_02293124(s32 a0);

#ifdef __cplusplus
}
#endif

#define MULTIBOOT_PARENT_STATE_ENDING 6

#ifdef __cplusplus
extern "C" {
#endif

void StartMultiBootEndToIdle(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_022939c8.h"

struct MultiBootChildEvent;
struct Unkov004_02293824Z;
struct WhWork;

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
void func_ov004_02293480(s32 a0, s32 a1, struct MultiBootChildEvent *a2);
void SetMultiBootParentState(u16 a0);
u16 func_ov004_022937b8(void);
void *GetMultiBootChildRecord(u32 a0);
u16 func_ov004_022937cc(u32 a0);
s32 func_ov004_02293824(s32 a0);
u16 func_ov004_02293920(u8 *a0);
void func_ov004_022939c8(struct WhWork *a0);
void SetWhState(u32 a0);
void SetWhErrorCode(s32 a0);

#ifdef __cplusplus
}
#endif

struct WhWork;
