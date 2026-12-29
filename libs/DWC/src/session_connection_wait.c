#include "session_connection_wait.h"

struct SessionOpenData;
#include "session_update.h"
#include "data_transfer_and_relay.h"
#include "link_work_create.h"
#include "command_handlers_and_sizes.h"
#include "received_commands.h"
#include "work_create.h"

void WaitSessionConnection(void) {
    if (IsAidConnected(GetOwnAid()) != 0) {
        SetSessionUpdateFunc(WaitSessionDisconnection, 0);
    }
}

void WaitSessionDisconnection(void) {
    if (IsLinkActive() == 0) {
        SetSessionUpdateFunc(ReleaseInactiveSession, 0);
    }
}

void UpdateSessionStart(void) {
    if (IsWvrStarted() != 0) {
        CreateLinkWork(gSessionWork->mOpenData);
        CreatePlayerTable();
        if (StartLinkAndTransfer(1, 1, 0x200, 1) != 0) {
            RequestRelayEnable();
            SetSessionUpdateFunc(WaitSessionConnection, 0);
        }
    }
}

s32 GetSessionMode(void) {
    return gSessionWork != 0 ? gSessionWork->mMode : 1;
}

s32 GetSessionUserGameInfoByte(void) {
    return gSessionWork != 0 ? gSessionWork->mUserGameInfoByte : 0;
}
