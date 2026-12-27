#include "code_020d2c04.h"

struct SessionOpenData;
#include "code_020d2934.h"
#include "ov027/code_020d325c.h"
#include "code_020d2f00.h"
#include "code_020d1530.h"
#include "ov027/code_020d0d58.h"
#include "code_020d4d18.h"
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
