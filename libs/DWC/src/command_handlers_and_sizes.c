#include "ov027/code_020d0e0c.h"
#include "player_records.h"
#include "session_join_messages.h"
#include "ov027/code_020d26dc.h"
#include "received_commands.h"
#include "ov027/code_020d4b68.h"
#include "ov027/code_020d0d58.h"
#include "end_request_and_transfer_error.h"
#include "value_sync.h"
#include "sync_player_data_and_parent_parameter.h"

const struct CommandHandler gSystemCommands[21] = {{0, GetZeroCommandSize, 0},
                                                   {0, GetZeroCommandSize, 0},
                                                   {ReceiveEndRequest, GetZeroCommandSize, 0},
                                                   {ReceivePlayerRecord, GetPlayerRecordSize, 0},
                                                   {ReceivePlayerRecordForAid, GetPlayerRecordSize, 0},
                                                   {ReceiveUnusedFlag, GetZeroCommandSize, 0},
                                                   {ReceiveJoinRequest, GetJoinMessageSize, 0},
                                                   {ReceiveJoinReply, GetJoinMessageSize, 0},
                                                   {0, 0, 0},
                                                   {0, 0, 0},
                                                   {ReceiveRelayRequest, GetOneByteCommandSize, 0},
                                                   {ReceiveRelayOrder, GetOneByteCommandSize, 0},
                                                   {ReceiveRelayReply, GetOneByteCommandSize, 0},
                                                   {ReceiveCommandTableClearRequest, GetZeroCommandSize, 0},
                                                   {ReceiveCommandTableClearOrder, GetZeroCommandSize, 0},
                                                   {ReceiveCommandTableClearReply, GetZeroCommandSize, 0},
                                                   {ReceiveSyncRequest, GetOneByteCommandSize, 0},
                                                   {ReceiveSyncedValue, GetOneByteCommandSize, 0},
                                                   {ReceiveAidSyncValue, GetTwoByteCommandSize, 0},
                                                   {ReceiveSyncBytePair, GetSyncBytePairSize, 0},
                                                   {ReceiveSyncPlayerData, GetSyncPlayerDataSize, 0}};

void RunCommandHandler(s32 aid, s32 command, s32 size, void *data) {
    void (*receive)();
    struct CommandDispatcher *lookupTable;
    struct CommandDispatcher *dispatcher;

    if (command < SESSION_COMMAND_USER_FIRST) {
        receive = gSystemCommands[command].mReceive;
    } else {
        lookupTable = gCommandTable;
        if (command > lookupTable->mTableCount + SESSION_COMMAND_USER_FIRST) {
            SetTransferError();
            return;
        }
        receive = lookupTable->mTable[command - SESSION_COMMAND_USER_FIRST].mReceive;
    }
    if (receive == 0) {
        return;
    }
    dispatcher = gCommandTable;
    if (dispatcher) {
        receive(aid, size, data, dispatcher->mContext);
        return;
    }
    receive(aid, size, data, 0);
}

s32 GetCommandSize(s32 command) {
    s32 size;
    s32 (*getSize)();
    struct CommandDispatcher *dispatcher;

    size = 0;
    if (command < SESSION_COMMAND_USER_FIRST) {
        getSize = gSystemCommands[command].mGetSize;
    } else {
        dispatcher = gCommandTable;
        if (!dispatcher) {
            SetTransferError();
            return 0;
        }
        if (command > dispatcher->mTableCount + SESSION_COMMAND_USER_FIRST) {
            SetTransferError();
            return 0;
        }
        getSize = dispatcher->mTable[command - SESSION_COMMAND_USER_FIRST].mGetSize;
    }
    if (getSize != 0) {
        size = getSize();
    }
    return size;
}

s32 HasCommandBuffer(s32 command) {
    if (command < SESSION_COMMAND_USER_FIRST) {
        return gSystemCommands[command].mGetBuffer != 0;
    }
    return gCommandTable->mTable[command - SESSION_COMMAND_USER_FIRST].mGetBuffer != 0;
}

u8 *GetCommandBuffer(s32 command, s32 aid, s32 size) {
    struct CommandDispatcher *dispatcher;

    if (command < SESSION_COMMAND_USER_FIRST) {
        return gSystemCommands[command].mGetBuffer(aid, 0, size);
    }
    dispatcher = gCommandTable;
    return dispatcher->mTable[command - SESSION_COMMAND_USER_FIRST].mGetBuffer(aid, dispatcher->mContext, size);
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
