#pragma once

#include "ov002/field_follow_trail.h"
#include "ov003/code_020eb170.h"
#include "unk_plain_types.h"
#include "types.h"

class CActorEffect;
#include "main/script_block.h"
#include "main/code_02013730.h"
#include "main/code_02008470.h"
#include "main/code_02012214.h"
#include "main/code_02010668.h"

struct Unk01ff8050B;
struct LoadedMessageFile;
struct MessageFileData;
struct Unk0200bb78;
struct ActorData;
struct BgTransferTypeRow;
struct Unk020a1e78;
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
