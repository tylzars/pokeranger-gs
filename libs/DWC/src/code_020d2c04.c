#include "code_020d2c04.h"

struct SessionOpenData;
#include "code_020d2934.h"

void RequestRelayEnable(void);
s32 func_ov027_020d36c0(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov027_020d1530(struct SessionOpenData *a0);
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
        func_ov027_020d1530(data_ov027_020eaca4->mUnk_24);
        CreatePlayerTable();
        if (func_ov027_020d36c0(1, 1, 0x200, 1) != 0) {
            RequestRelayEnable();
            SetSessionUpdateFunc(WaitSessionConnection, 0);
        }
    }
}

s32 GetSessionMode(void) {
    return data_ov027_020eaca4 != 0 ? data_ov027_020eaca4->mMode : 1;
}

s32 func_ov027_020d2cc8(void) {
    return data_ov027_020eaca4 != 0 ? data_ov027_020eaca4->mUnk_34 : 0;
}
