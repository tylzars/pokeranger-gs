#pragma once

#include "Field/Party/FieldFollowTrail.h"
#include "Capture/Assist/CapturePartyAssistHits.h"

class CActorEffect;
#include "Message/TextFont.h"
#include "Actor/ActorChars.h"

struct LoadedMessageFile;
struct MessageFileData;
struct ActorData;
struct BgTransferTypeRow;
class CPlayerMapLocation;
class CCaptureActorDataManage;

struct MessageFileData {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u32 mMessageCount;
    /* 8 */ s32 mMessages[1];
};

struct ActorCellBank;
struct BgTransferTypeRow {
    /* 0 */ s32 mTypes[3];
};

extern const struct BgTransferTypeRow gBgVramTransferTypes[];

s32 GetBgVramTransferType(s32 bgNumber, s32 column);
void SetSubBg3Priority(s32 priority);
void SetSubBg2Priority(s32 priority);
