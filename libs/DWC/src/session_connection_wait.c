#include "session_connection_wait.h"

struct SessionOpenData;
#include "session_update.h"
#include "ov027/code_020d325c.h"
#include "link_work_create.h"
#include "ov027/code_020d0d58.h"
#include "received_commands.h"
#include "ov027/code_020d26dc.h"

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
