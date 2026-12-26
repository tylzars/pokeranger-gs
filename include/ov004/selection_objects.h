#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void InitSelectionObjects(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"
#include "types.h"

struct Unkov004_02296dfc;
struct Jb3List;

typedef struct Jb3List {
    /* 00 */ TaskEntry *mIdTimerTask;
    /* 04 */ u8 mIdTimer[4];
    /* 08 */ u8 *mJb3ListBackNsc;
    /* 0c */ void *mYbBgStep2Ncl;
    /* 10 */ void *mYbBgStep21Ncl;
    /* 14 */ struct Unkov004_02296dfc *mBgTextCanvas;
    /* 18 */ OamEntry *mFirstCellOamEntry;
    /* 1c */ OamEntry *mUnk_1c[4];
    /* 2c */ OamEntry *mIpModeCellOamEntry;
    /* 30 */ OamEntry *mDnsModeCellOamEntry;
    /* 34 */ OamEntry *mSetTypeOamEntry;
    /* 38 */ TaskEntry *mScrollTask;
    /* 3c */ TaskEntry *mBgOffsetTask;
    /* 40 */ u8 mChosenId;
    /* 41 */ u8 mScrollTimer;
    /* 42 */ u8 mReturnId;
    /* 43 */ u8 mDnsNoneCopy;
    /* 44 */ u8 mBgOffsetPending;
    /* 45 */ u8 mScrollBarDragging;
    /* 46 */ u8 mScrollBarLimitSoundPlayed;
    /* 47 */ u8 mKeyLimitSoundPlayed;
} Jb3List;

#ifdef __cplusplus
extern "C" {
#endif

extern void *gHlScr;
extern OamRange **gSelectionObjects;
extern const u8 data_ov004_022af4f0[][2];
extern const char *gHlNscNames[];

void func_ov004_0227ddc4(void);
void func_ov004_0227dddc(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov004_0227de98(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov004_0227df88(void);
void func_ov004_0227dfc8(void);

#ifdef __cplusplus
}
#endif
