#pragma once

#include "registers.h"
#include "types.h"

enum {
    VRAM_BANK_NONE = 0,
    VRAM_BANK_A = 0x1,
    VRAM_BANK_B = 0x2,
    VRAM_BANK_C = 0x4,
    VRAM_BANK_D = 0x8,
    VRAM_BANK_E = 0x10,
    VRAM_BANK_F = 0x20,
    VRAM_BANK_G = 0x40,
    VRAM_BANK_H = 0x80,
    VRAM_BANK_I = 0x100
};

#ifdef __cplusplus
extern "C" {
#endif

void GX_VRAMCNT_SetLCDC_(u32 lcdc);

#ifdef __cplusplus
}
#endif

typedef struct VramBankMasks {
    /* 00 */ u16 mLcdc;
    /* 02 */ u16 mBg;
    /* 04 */ u16 mObj;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mTex;
    /* 0a */ u16 mTexPltt;
    /* 0c */ u16 mClearImage;
    /* 0e */ u16 mBgExtPltt;
    /* 10 */ u16 mObjExtPltt;
    /* 12 */ u16 mSubBg;
    /* 14 */ u16 mSubObj;
    /* 16 */ u16 mSubBgExtPltt;
    /* 18 */ u16 mSubObjExtPltt;
} VramBankMasks;

#ifdef __cplusplus
extern "C" {
#endif

extern VramBankMasks gVramBankMasks;

void GX_SetBankForLCDC(u32 lcdc);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_InitGXState(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForBG(s32 bg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_02073708(s32 a0);
void func_02073858(s32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForOBJExtPltt(s32 objExtPltt);
void GX_SetBankForTex(s32 tex);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_02073bdc(s32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForClearImage(u32 clrImg);
void GX_SetBankForARM7(s32 arm7);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForSubBG(s32 subBg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_02073f6c(u32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForSubBGExtPltt(s32 subBgExtPltt);
void GX_SetBankForSubOBJExtPltt(u32 subObjExtPltt);
u32 resetBankForX_(u16 *group);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 func_02074110(void);
s32 func_02074124(void);
s32 func_02074138(void);
s32 func_0207415c(void);
s32 func_02074180(void);
s32 func_02074194(void);
s32 func_020741a8(void);
void func_020741bc(void);
s32 func_020741d0(void);
s32 func_020741e4(void);
s32 func_020741f8(void);
s32 func_02074220(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 disableBankForX_(u16 *group);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 func_02074484(void);
s32 func_02074494(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 func_02074328(void);
s32 func_0207433c(void);
s32 func_02074350(void);
s32 func_02074374(void);
s32 func_02074398(void);
s32 func_020743ac(void);
s32 func_020743c0(void);
s32 func_020743d4(void);
s32 func_020743e8(void);
s32 func_020743fc(void);
s32 func_02074410(void);
s32 func_02074424(void);
s32 func_0207444c(void);
s32 func_02074474(void);

#ifdef __cplusplus
}
#endif
