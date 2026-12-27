#include "types.h"
#include "ov027/code_020d0e0c.h"
#include "code_020d1004.h"

s32 SetTransferError();

s32 GetPlayerRecordSize();
s32 func_ov027_020d1248();
s32 ReceivePlayerRecordForAid();
s32 ReceivePlayerRecord();
s32 ReceiveJoinRequest();
s32 ReceiveJoinReply();
s32 GetJoinMessageSize();
s32 ReceiveRelayRequest();
s32 ReceiveRelayOrder();
s32 ReceiveRelayReply();
s32 ReceiveEndRequest();
s32 ReceiveSyncRequest();
s32 ReceiveAidSyncValue();
s32 ReceiveSyncedValue();
s32 func_ov027_020d56cc();
s32 func_ov027_020d56f4();
s32 ReceiveSyncPlayerData();
s32 GetSyncPlayerDataSize();
s32 GetZeroCommandSize(void);
s32 GetOneByteCommandSize(void);
s32 GetTwoByteCommandSize(void);

const struct CommandHandler data_ov027_020e9e80[21] = {{0, GetZeroCommandSize, 0},
                                                          {0, GetZeroCommandSize, 0},
                                                          {ReceiveEndRequest, GetZeroCommandSize, 0},
                                                          {ReceivePlayerRecord, GetPlayerRecordSize, 0},
                                                          {ReceivePlayerRecordForAid, GetPlayerRecordSize, 0},
                                                          {func_ov027_020d1248, GetZeroCommandSize, 0},
                                                          {ReceiveJoinRequest, GetJoinMessageSize, 0},
                                                          {ReceiveJoinReply, GetJoinMessageSize, 0},
                                                          {0, 0, 0},
                                                          {0, 0, 0},
                                                          {ReceiveRelayRequest, GetOneByteCommandSize, 0},
                                                          {ReceiveRelayOrder, GetOneByteCommandSize, 0},
                                                          {ReceiveRelayReply, GetOneByteCommandSize, 0},
                                                          {(s32(*)()) ReceiveCommandTableClearRequest, GetZeroCommandSize, 0},
                                                          {(s32(*)()) ReceiveCommandTableClearOrder, GetZeroCommandSize, 0},
                                                          {(s32(*)()) ReceiveCommandTableClearReply, GetZeroCommandSize, 0},
                                                          {ReceiveSyncRequest, GetOneByteCommandSize, 0},
                                                          {ReceiveSyncedValue, GetOneByteCommandSize, 0},
                                                          {ReceiveAidSyncValue, GetTwoByteCommandSize, 0},
                                                          {func_ov027_020d56cc, func_ov027_020d56f4, 0},
                                                          {ReceiveSyncPlayerData, GetSyncPlayerDataSize, 0}};

void RunCommandHandler(s32 aid, s32 command, s32 size, void *data) {
    s32 (*v1)();
    struct CommandDispatcher *v2;
    struct CommandDispatcher *v3;

    if (command < 0x16) {
        v1 = data_ov027_020e9e80[command].mUnk_00;
    } else {
        v2 = data_ov027_020eac8c;
        if (command > v2->mTableCount + 0x16) {
            SetTransferError();
            return;
        }
        v1 = v2->mTable[command - 0x16].mUnk_00;
    }
    if (v1 == 0) {
        return;
    }
    v3 = data_ov027_020eac8c;
    if (v3) {
        v1(aid, size, data, v3->mContext);
        return;
    }
    v1(aid, size, data, 0);
}

s32 GetCommandSize(s32 command) {
    s32 v1;
    s32 (*v2)();
    struct CommandDispatcher *v3;

    v1 = 0;
    if (command < 0x16) {
        v2 = data_ov027_020e9e80[command].mUnk_04;
    } else {
        v3 = data_ov027_020eac8c;
        if (!v3) {
            SetTransferError();
            return 0;
        }
        if (command > v3->mTableCount + 0x16) {
            SetTransferError();
            return 0;
        }
        v2 = v3->mTable[command - 0x16].mUnk_04;
    }
    if (v2 != 0) {
        v1 = v2();
    }
    return v1;
}

s32 HasCommandBuffer(s32 command) {
    if (command < 0x16) {
        return data_ov027_020e9e80[command].mUnk_08 != 0;
    }
    return data_ov027_020eac8c->mTable[command - 0x16].mUnk_08 != 0;
}

s32 GetCommandBuffer(s32 command, s32 aid, s32 size) {
    struct CommandDispatcher *v1;

    if (command < 0x16) {
        return data_ov027_020e9e80[command].mUnk_08(aid, 0, size);
    }
    v1 = data_ov027_020eac8c;
    return v1->mTable[command - 0x16].mUnk_08(aid, v1->mContext, size);
}

s32 GetZeroCommandSize(void) {
    return 0;
}

s32 GetOneByteCommandSize(void) {
    return 1;
}

s32 GetTwoByteCommandSize(void) {
    return 2;
}
