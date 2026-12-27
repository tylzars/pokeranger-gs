#pragma once

#include "types.h"
#include "main/code_020422a4.h"
#include "code_02085554.h"
#include "code_02085794.h"

class CCommuDataManager;
struct Unk01ff8050B;
class CCommuDataManager;

struct Unk02044c24Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

class CCommuMenu {
public:
    CCommuMenu();
    virtual ~CCommuMenu();
    virtual s32 func_v2();

    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unk02044c24Z mUnk_08[20];
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
    /* 2e4 */ u8 pad_2e4[0x25c];
    /* 540 */ s32 mUnk_540;
    /* 544 */ s32 mUnk_544;
};

extern s32 gWirelessState;

s32 func_020445a8(void *manager, s32 aid);
s32 func_020445c4(void *manager, s32 aid);
s32 func_020445e0(void *manager, s32 aid);
s8 *GetHostBssid(void *manager, s32 host);
u8 *SetOwnName(CCommuDataManager *manager, s8 *name);
s32 HasQuestMark(void *manager, s32 mark);
void func_02044ec8(s32 a0, s32 a1);
void func_02044efc(WirelessMessage *a0);
