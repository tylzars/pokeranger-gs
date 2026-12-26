#pragma once

#include "ov004/code_0227e120.h"
#include "ov004/code_0227e2c4.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

static inline void EditAddrOutG2_GetOBJPosition(OamEntry *oam, u32 *x, u32 *y) {
    *x = (oam->mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 16;
    *y = oam->mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow3(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow2(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow1(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow0(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

#include "tp.h"
#include "ov004/code_0227d1c8.h"

struct Unkov004_022f1998;
struct Unkov004_022971ac;
struct Unkov004_02297854;
struct Unkov004_02297854C;
struct Unkov004_022f19ac;
struct Unkov004_022f1acc;

typedef struct Unkov004_022971ac {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_022971ac;

typedef struct Unkov004_02297854C {
    /* 0 */ u8 mUnk_00_0 : 1;
    /* 0 */ u8 mUnk_00_1 : 1;
    /* 0 */ u8 mUnk_00_2 : 1;
    /* 0 */ u8 mUnk_00_3 : 1;
} Unkov004_02297854C;

typedef struct Unkov004_02297854 {
    /* 00 */ TPData mUnk_00[5];
    /* 28 */ struct Unkov004_022971ac mUnk_28;
    /* 2c */ struct Unkov004_022971ac mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ struct Unkov004_02297854C mUnk_38;
} Unkov004_02297854;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022f19ac {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ void *mUnk_04;
    union {
        /* 08 */ u32 mUnk_08;
        struct {
            u32 mUnk_08_0 : 4;
            u32 mUnk_08_4 : 28;
        } mUnk_08Fields;
    };
    /* 0c */ void (*mUnk_0c)(void);
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
} Unkov004_022f19ac;

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022f1acc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct Unkov004_02297854 *mUnk_04;
} Unkov004_022f1acc;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f19ac data_ov004_022f19ac;

#ifdef __cplusplus
}
#endif

struct TaskEntry;

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseEditAddrKeyboard(TaskEntry *a0, void *a1);
void ReleaseValueRecordsRequest(s32 a0);

void func_ov004_022814c4(void);
s32 func_ov004_02281624(void);

void *func_ov004_02281684(u32 a0);
void func_ov004_02281694(void *a0);
s32 func_ov004_022816a0(void *a0, s32 a1, s32 a2);
s32 func_ov004_02281748(s32 a0, u32 a1);
struct Unkov004_022f1998 *func_ov004_022817c4(void);
s32 func_ov004_0228188c(void);
void func_ov004_02281b04(void);

#ifdef __cplusplus
}
#endif
