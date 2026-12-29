#pragma once

#include "System/unk_plain_types.h"
#include "System/types.h"
#include "System/geometry.h"

struct RangerNetRowButtons;
class RangerNetButton;
struct RangerNetRowButtons {
    /* 000 */ RangerNetButton *mFirstButton[1];
    /* 004 */ RangerNetButton *mSecondButton;
    /* 008 */ RangerNetButton *mThirdButton;
};

class RangerNetMessageWindow;
class RangerNetTitle;
class RangerNetPromptCursor;

class MenuManager;

/* message file and entry of each title */
extern const s32 gRangerNetTitleMessages[6];
extern const s32 gRangerNetWindowCopyStarts[];
extern const s32 gRangerNetWindowTextPositions[];
extern const s32 gRangerNetWindowMessages[];

class RangerNetPageButtons;

class RangerNetWireless;

extern const s32 gUnusedRangerNetWord;
extern const struct LinkParams gRangerNetLinkParams;

class CRangerNetScene;
struct LinkTextAndNumber;

struct LinkTextAndNumber {
    /* 00 */ u16 mText[12];
    /* 18 */ u16 mNumberText[8];
    /* 28 */ u8 pad_28[0x8];
};

// gBroadcastStatus.mX and mY
#define BROADCAST_STATUS_NONE 0
#define BROADCAST_STATUS_SCANNING 1
#define BROADCAST_STATUS_FOUND 2
#define BROADCAST_STATUS_RECEIVED 3
#define BROADCAST_STATUS_RECEIVED_END 4
#define BROADCAST_STATUS_ERROR 5
#define BROADCAST_STATUS_ENDED 6
extern struct Vec2 gBroadcastStatus;

void SplitNumberPair(u32 number, s32 *low, s32 *high);
void BroadcastReceiveCallback(s32 event);
