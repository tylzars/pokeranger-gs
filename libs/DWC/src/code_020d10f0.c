#include "types.h"
#include "ov027/code_020d0d58.h"
#include "ov027/code_020d0e0c.h"
#include "code_02079d64.h"
#include "code_020d11a0.h"
#include "code_020d0d4c.h"

s32 ReceiveShareData();
s32 GetShareBufferSize();
s32 GetShareBuffer();
s32 ReceiveShareReply();

const struct CommandHandler gShareCommands[2] = {{ReceiveShareData, GetShareBufferSize, GetShareBuffer},
                                                 {ReceiveShareReply, GetZeroCommandSize, 0}};

void CreateShareCommandTable(s32 context) {
    CreateCommandTable(gShareCommands, 2, context);
}

void *AllocMemory(s32 a0, s32 a1);

void CreatePlayerTable(void) {
    s32 i;

    if (gPlayerTable != 0) {
        return;
    }
    gPlayerTable = AllocMemory(sizeof(struct PlayerTable), 4);
    MI_CpuFill8(gPlayerTable, 0, sizeof(struct PlayerTable));
    for (i = 0; i < 8; i++) {
        gPlayerTable->mPlayerData[i] = &gPlayerTable->mPlayers[i].mData;
        ResetPlayerSlot(i);
    }
    gPlayerTable->mUnused398 = 0;
    gPlayerTable->mHasOtherPlayer = 0;
    gPlayerTable->mLastAid = 0;
}

struct PlayerTable *gPlayerTable;
