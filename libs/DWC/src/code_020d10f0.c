#include "types.h"
#include "ov027/code_020d0d58.h"
#include "ov027/code_020d0e0c.h"
#include "code_02079d64.h"
#include "code_020d11a0.h"
#include "code_020d0d4c.h"

s32 ReceiveShareData();
s32 GetShareBufferSize();
s32 GetShareBuffer();
s32 func_ov027_020d20d8();

const struct CommandHandler data_ov027_020e9f7c[2] = {
    {ReceiveShareData, GetShareBufferSize, GetShareBuffer}, {func_ov027_020d20d8, GetZeroCommandSize, 0}};

void CreateShareCommandTable(s32 a0) {
    CreateCommandTable(data_ov027_020e9f7c, 2, a0);
}

void *func_020010ec(s32 a0, s32 a1);

void CreatePlayerTable(void) {
    s32 i;

    if (data_ov027_020eac90 != 0) {
        return;
    }
    data_ov027_020eac90 = func_020010ec(sizeof(struct PlayerTable), 4);
    MI_CpuFill8(data_ov027_020eac90, 0, sizeof(struct PlayerTable));
    for (i = 0; i < 8; i++) {
        data_ov027_020eac90->mPlayerData[i] = &data_ov027_020eac90->mPlayers[i].mData;
        ResetPlayerSlot(i);
    }
    data_ov027_020eac90->mUnk_398 = 0;
    data_ov027_020eac90->mHasOtherPlayer = 0;
    data_ov027_020eac90->mLastAid = 0;
}

struct PlayerTable *data_ov027_020eac90;
