#include "code_020d2c04.h"

struct SessionOpenData;
#include "code_020d2934.h"

void RequestRelayEnable(void);
s32 StartLinkAndTransfer(s32 a0, s32 a1, s32 a2, s32 a3);
void CreateLinkWork(struct SessionOpenData *a0);
void SetSessionUpdateFunc(void (*a0)(void), s32 a1);
void CreatePlayerTable(void);
s32 IsLinkActive(void);
void ReleaseInactiveSession(void);
s32 GetOwnAid(void);
s32 IsAidConnected(s32 a0);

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
