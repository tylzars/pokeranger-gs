#include "code_022a0224.h"
#include "code_0229f9f4.h"
#include "code_020779a0.h"
#include "code_022a02d8.h"
#include "code_0229fcb8.h"
#include "code_022a0358.h"
#include "types.h"
#include "code_0229dc6c.h"
#include "code_0229ddb4.h"
#include "code_02077ebc.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "https_session_upkeep.h"
#include "code_0207781c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207755c.h"
#include "code_02077350.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "card_rom_backup_access.h"
#include "tcp_ip_stack.h"
#include "code_02076f40.h"
#include "code_022a6ef0.h"
void CPS_SetSsl(s32 useHttps);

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
            wantedEvents = entry->mEvents | 0xe0;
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
    enum func_022a02d8_inline_enum isCreated;
    SOCLSocket *sockObj = (SOCLSocket *) socketHandle;

    if (SOCL_SocketIsInvalid(sockObj) != 0) {
        return -0x1c;
    }
    flagMode = sockObj->mFlagMode;
    isTcp = 1;
    if (flagMode != 0 && flagMode != 4) {
        isTcp = 0;
    }
    if (isTcp == 0) {
        return -0x1c;
    }
    isCreated = 0;
    if (sockObj && (sockObj->mStatusFlags & 1) != 0) {
        isCreated = 1;
    }
    if (isCreated == 0) {
        return -0x27;
    }
    if ((sockObj->mStatusFlags & 2) != 0) {
        return -0x1c;
    }
    return ExecSetSocketSslCommand(sockObj, httpsState);
}

struct Unkov004_022a0358Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mHttpsState;
};

s32 RunSetSocketSslCommand();

s32 ExecSetSocketSslCommand(s32 socket, s32 httpsState) {
    struct Unkov004_022a0358Z *command;

    command = (struct Unkov004_022a0358Z *) SOCLi_CreateCommandPacket(RunSetSocketSslCommand, (SOCLSocket *) socket, 1);
    if (!command) {
        return -0x21;
    }
    command->mHttpsState = httpsState;
    return SOCLi_ExecCommandPacketInRecvPipe((SOCLSocket *) socket, (SOCLiCommandPacket *) command);
}

struct Unkov004_022a0394 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov004_022a0394B *mSocket;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mHttpsState;
};

struct Unkov004_022a0394B {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ struct Unkov004_022a0394C *mReceiveBlock;
    /* 68 */ u8 pad_68[0xb];
    /* 73 */ u8 mFlagMode;
};

struct Unkov004_022a0394C {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ struct Unkov004_022a0394D *mUnk_c4;
    /* c8 */ u8 pad_c8[0x18];
    /* e0 */ OSMutex mUnk_e0;
};

struct Unkov004_022a0394D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mHttpsState;
};

s32 RunSetSocketSslCommand(struct Unkov004_022a0394 *packet) {
    struct Unkov004_022a0394B *sockObj;
    struct Unkov004_022a0394C *inPipe;
    struct Unkov004_022a0394D *soc;
    s32 httpsState;

    sockObj = packet->mSocket;
    inPipe = sockObj->mReceiveBlock;
    soc = inPipe->mUnk_c4;
    OS_LockMutex(&inPipe->mUnk_e0);
    httpsState = packet->mHttpsState;
    if (httpsState != 0) {
        soc->mHttpsState = httpsState;
        CPS_SetSsl(1);
        sockObj->mFlagMode = 4;
    } else {
        sockObj->mFlagMode = 0;
        CPS_SetSsl(0);
        soc->mHttpsState = 0;
    }
    OS_UnlockMutex(&inPipe->mUnk_e0);
    return 0;
}
