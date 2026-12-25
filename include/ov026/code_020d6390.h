#pragma once

#include "types.h"
#include "main/code_020179ac.h"

struct Unkov026_020d645cZ;
struct Unk01ff8050B;
class CMultiPlayPartnerSelectScene;
struct CMultiPlayPartnerInfo;
struct Unkov026_020d6a10;

struct Unkov026_020d6a10 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unk01ff8050B **mUnk_24[3];
    /* 30 */ struct Unk01ff8050B **mUnk_30;
    /* 34 */ struct Unk01ff8050B **mUnk_34;
};

void func_ov026_020d6390(CMultiPlayPartnerSelectScene *a0);
void func_ov026_020d63c0(CMultiPlayPartnerSelectScene *a0);
void func_ov026_020d63dc(CMultiPlayPartnerSelectScene *a0, s32 a1);
void func_ov026_020d645c(struct Unkov026_020d645cZ *a0, s32 a1);
s32 func_ov026_020d6584(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5);
void func_ov026_020d664c(CMultiPlayPartnerSelectScene *a0);
void func_ov026_020d6a10(struct Unkov026_020d6a10 *a0);
void func_ov026_020d67a0(struct CMultiPlayPartnerInfo *a0, void *a1, s32 a2);
void func_ov026_020d6ab8(struct CMultiPlayPartnerInfo *a0);
void func_ov026_020d6cb0(struct CMultiPlayPartnerInfo *a0);
