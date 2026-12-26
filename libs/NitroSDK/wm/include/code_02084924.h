#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02068e10.h"

typedef struct {
    /* 00 */ OSThreadQueue queueSend;
    /* 08 */ OSThreadQueue queueReceive;
    /* 10 */ void **msgArray;
    /* 14 */ s32 msgCount;
    /* 18 */ s32 firstIndex;
    /* 1c */ s32 usedCount;
} OSMessageQueue; /* 20 */

extern OSMessageQueue bufMsgQ;

typedef char *va_list;

#define va_start(ap, parm) ((ap) = (va_list) (((unsigned) &(parm) & ~3) + 4))

#ifdef __cplusplus
extern "C" {
#endif

void WMi_SetCallbackTable(u32 id, WMCallback callback);
void *WmGetCommandBuffer4Arm7(void);
int WMi_SendCommand(u32 id, u16 paramNum, ...);
int WMi_SendCommandDirect(void *src, u32 len);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

WMArm9Buf *func_02084ab0(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 WMi_CheckInitialized(void);
int WMi_CheckIdle(void);
int WMi_CheckStateEx(int paramNum, ...);

#ifdef __cplusplus
}
#endif

#include "code_02085048.h"
#include "code_02085794.h"

struct Unk02084bb8D;

struct Unk02084bb8;

struct Unk02084bb8B;

struct Unk02084bb8C;

struct Unk02084bb8 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02084bb8B *mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ struct Unk02084bb8D *mUnk_10;
    /* 014 */ u8 pad_14[0x2];
    /* 016 */ u16 mUnk_16;
    /* 018 */ s32 (*mUnk_18[44])(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc[16])(...);
    /* 10c */ s32 (*mUnk_10c[16])(...);
    /* 14c */ s32 (*mUnk_14c)(...);
    /* 150 */ u16 mUnk_150;
};

struct Unk02084bb8B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x70];
    /* 72 */ u16 mUnk_72;
    /* 74 */ u8 pad_74[0x12];
    /* 86 */ u16 mUnk_86;
};

struct Unk02084bb8C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk02084bb8 *mUnk_04;
    /* 08 */ u8 pad_08[0x48];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u16 mUnk_52;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u16 mUnk_56;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u8 pad_64[0x6];
    /* 6a */ u16 mUnk_6a;
    /* 6c */ void *mUnk_6c;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u8 pad_74[0x18];
    /* 8c */ u16 mUnk_8c;
    /* 8e */ u8 pad_8e[0x2];
    /* 90 */ u16 mUnk_90;
    /* 92 */ u16 mUnk_92;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_02084bb8(int a0, u32 a1, int a2);

#ifdef __cplusplus
}
#endif

#include "code_020781a8.h"

#ifdef __cplusplus
extern "C" {
#endif

void WmClearFifoRecvFlag(void);

#ifdef __cplusplus
}
#endif
