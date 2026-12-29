#include "socket_poll_and_ssl_setting.h"
#include "resolver_and_address_queries.h"
#include "thread_timed_sleep.h"
#include "socket_ssl_setting.h"
#include "descriptor_create_bind_connect.h"
#include "socket_ssl_command_and_stack_startup.h"
#include "command_packet_create.h"
#include "command_packet_pipe_exec.h"
#include "mutex_lock_and_unlock.h"
#include "https_transfer_and_shutdown.h"
#include "socket_bind_and_connect.h"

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

s32 RunSetSocketSslCommand(SOCLiCommandPacket *packet);

s32 ExecSetSocketSslCommand(s32 socket, s32 httpsState) {
    SOCLiCommandPacket *command;

    command = SOCLi_CreateCommandPacket(RunSetSocketSslCommand, (SOCLSocket *) socket, SOCKET_COMMAND_WAIT_REPLY);
    if (!command) {
        return -0x21;
    }
    command->mHttpsState = (struct HttpsState *) httpsState;
    return SOCLi_ExecCommandPacketInRecvPipe((SOCLSocket *) socket, command);
}

s32 RunSetSocketSslCommand(SOCLiCommandPacket *packet) {
    SOCLSocket *sockObj;
    SOCLiSocketRecvCommandPipe *inPipe;
    CPSSoc *soc;
    struct HttpsState *httpsState;

    sockObj = packet->mSocket;
    inPipe = sockObj->mReceiveBlock;
    soc = inPipe->mCommandPipe.mThread.mSpecific[0];
    OS_LockMutex(&inPipe->mCommandPipe.mInUse);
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
    OS_UnlockMutex(&inPipe->mCommandPipe.mInUse);
    return 0;
}
