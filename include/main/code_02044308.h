#pragma once

#include "types.h"
#include "main/code_020422a4.h"
#include "code_02085554.h"
#include "code_02085794.h"

class CCommuDataManager;
struct Unk01ff8050B;
class CCommuDataManager;

struct CommuMenuItem {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mValue;
};

class CCommuMenu {
public:
    CCommuMenu();
    virtual ~CCommuMenu();
    virtual s32 AdvanceChoice();

    /* 004 */ s32 mSelectedIndex;
    /* 008 */ struct CommuMenuItem mItems[20];
    /* 2d8 */ s32 mItemCount;
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mResult;
    /* 2e4 */ u8 pad_2e4[0x25c];
    /* 540 */ BOOL mIsEnabled;
    /* 544 */ s32 mUnk_544;
};

extern s32 gWirelessState;

s32 GetPlayerFirstLevel(void *manager, s32 aid);
s32 GetPlayerSecondLevel(void *manager, s32 aid);
s32 GetPlayerThirdLevel(void *manager, s32 aid);
s8 *GetHostBssid(void *manager, s32 host);
u8 *SetOwnName(CCommuDataManager *manager, s8 *name);
s32 HasQuestMark(void *manager, s32 mark);
void OnWvrStartUp(s32 arg, s32 result);
void NopCommuIndication(WirelessMessage *message);
