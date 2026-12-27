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
    /* 06 */ u16 mArm7;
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

void GX_SetBankForBG(s32 bgBanks);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForOBJ(s32 obj);
void GX_SetBankForBGExtPltt(s32 bgExtPltt);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForOBJExtPltt(u32 objExtPltt);
void GX_SetBankForTex(u32 tex);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForTexPltt(s32 texPltt);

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

void GX_SetBankForSubOBJ(u32 subObj);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void GX_SetBankForSubBGExtPltt(u32 subBgExtPltt);
void GX_SetBankForSubOBJExtPltt(u32 subObjExtPltt);
s32 resetBankForX_(u16 *group);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 GX_ResetBankForBG(void);
s32 GX_ResetBankForOBJ(void);
s32 GX_ResetBankForBGExtPltt(void);
s32 GX_ResetBankForOBJExtPltt(void);
s32 GX_ResetBankForTex(void);
s32 GX_ResetBankForTexPltt(void);
s32 GX_ResetBankForClearImage(void);
s32 SetArm7VramBanksToLcdc(void);
s32 GX_ResetBankForSubBG(void);
s32 GX_ResetBankForSubOBJ(void);
s32 GX_ResetBankForSubBGExtPltt(void);
s32 GX_ResetBankForSubOBJExtPltt(void);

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

u32 GetObjVramBanks(void);
s32 GetBgExtPlttVramBanks(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 GX_DisableBankForBG(void);
u32 GX_DisableBankForOBJ(void);
u32 GX_DisableBankForBGExtPltt(void);
u32 GX_DisableBankForOBJExtPltt(void);
u32 GX_DisableBankForTex(void);
u32 GX_DisableBankForTexPltt(void);
u32 GX_DisableBankForClearImage(void);
u32 GX_DisableBankForARM7(void);
u32 GX_DisableBankForLCDC(void);
u32 GX_DisableBankForSubBG(void);
u32 GX_DisableBankForSubOBJ(void);
u32 GX_DisableBankForSubBGExtPltt(void);
u32 GX_DisableBankForSubOBJExtPltt(void);
s32 GetBgVramBanks(void);

#ifdef __cplusplus
}
#endif
