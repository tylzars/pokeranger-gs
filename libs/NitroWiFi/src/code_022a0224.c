#include "code_022a0224.h"
#include "code_0229f9f4.h"
#include "code_020779a0.h"
#include "code_022a02d8.h"
#include "code_0229fcb8.h"
#include "code_022a0358.h"
#include "code_0229dc6c.h"
#include "code_0229ddb4.h"
#include "code_02077ebc.h"
#include "code_022a7bd8.h"
#include "code_0229e1f4.h"

s32 SOC_Poll(struct SOCPollFD *entries, u32 entryCount, s64 ticksLeft) {
    struct SOCPollFD *entry;
    u32 index;
    s32 readyCount;
    BOOL hasTimeout;
    s32 wantedEvents;
    s32 returnedEvents;

    hasTimeout = ticksLeft != -1;
    for (;;) {
        readyCount = 0;
        entry = entries;
        for (index = 0; index < entryCount; entry++, index++) {
            wantedEvents =
                entry->mEvents | (SOCKET_POLL_CONNECT_FAILED | SOCKET_POLL_NOT_CONNECTED | SOCKET_POLL_INVALID);
            returnedEvents = wantedEvents & SOCL_GetStatus(entry->mSocket);
            entry->mReturnedEvents = returnedEvents;
            if (returnedEvents != 0) {
                readyCount++;
            }
        }
        if (readyCount > 0) {
            break;
        }
        if (hasTimeout && ticksLeft <= 0) {
            break;
        }
        OS_Sleep(1);
        ticksLeft -= 0x20b;
    }
    return readyCount;
}

s32 SetSocketSsl(s32 socketHandle, struct HttpsState *httpsState) {
    s32 flagMode;
    s32 isTcp;
    enum SocketCreated isCreated;
    SOCLSocket *sockObj = (SOCLSocket *) socketHandle;

    if (SOCL_SocketIsInvalid(sockObj) != 0) {
        return -0x1c;
    }
    flagMode = sockObj->mFlagMode;
    isTcp = 1;
    if (flagMode != SOCKET_MODE_STREAM && flagMode != SOCKET_MODE_STREAM_READ_COMMAND) {
        isTcp = 0;
    }
    if (isTcp == 0) {
        return -0x1c;
    }
    isCreated = 0;
    if (sockObj && (sockObj->mStatusFlags & SOCKET_STATUS_CREATED) != 0) {
        isCreated = 1;
    }
    if (isCreated == 0) {
        return -0x27;
    }
    if ((sockObj->mStatusFlags & SOCKET_STATUS_CONNECTING) != 0) {
        return -0x1c;
    }
    return ExecSetSocketSslCommand(sockObj, httpsState);
}

struct SslCommandArgs {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mHttpsState;
};

s32 RunSetSocketSslCommand();

s32 ExecSetSocketSslCommand(s32 socket, s32 httpsState) {
    struct SslCommandArgs *command;

    command = (struct SslCommandArgs *) SOCLi_CreateCommandPacket(RunSetSocketSslCommand, (SOCLSocket *) socket,
                                                                  SOCKET_COMMAND_WAIT_REPLY);
    if (!command) {
        return -0x21;
    }
    command->mHttpsState = httpsState;
    return SOCLi_ExecCommandPacketInRecvPipe((SOCLSocket *) socket, (SOCLiCommandPacket *) command);
}

struct SslCommandPacket {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct SslCommandSocket *mSocket;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mHttpsState;
};

struct SslCommandSocket {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ struct SslCommandReceiveBlock *mReceiveBlock;
    /* 68 */ u8 pad_68[0xb];
    /* 73 */ u8 mFlagMode;
};

struct SslCommandReceiveBlock {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ struct SslCommandConnection *mConnection;
    /* c8 */ u8 pad_c8[0x18];
    /* e0 */ OSMutex mMutex;
};

struct SslCommandConnection {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mHttpsState;
};

s32 RunSetSocketSslCommand(struct SslCommandPacket *packet) {
    struct SslCommandSocket *sockObj;
    struct SslCommandReceiveBlock *inPipe;
    struct SslCommandConnection *soc;
    s32 httpsState;

    sockObj = packet->mSocket;
    inPipe = sockObj->mReceiveBlock;
    soc = inPipe->mConnection;
    OS_LockMutex(&inPipe->mMutex);
    httpsState = packet->mHttpsState;
    if (httpsState != 0) {
        soc->mHttpsState = httpsState;
        CPS_SetSsl(1);
        sockObj->mFlagMode = SOCKET_MODE_STREAM_READ_COMMAND;
    } else {
        sockObj->mFlagMode = SOCKET_MODE_STREAM;
        CPS_SetSsl(0);
        soc->mHttpsState = 0;
    }
    OS_UnlockMutex(&inPipe->mMutex);
    return 0;
}
