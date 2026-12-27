#include "code_020d2934.h"

void UpdateSessionShutDown(void);
s32 IsLinkActive(void);
void CreateSessionWork(s32 a0);
void UpdateSessionStart(void);
void func_02001124(void *a0);
void ReleaseCommandTable(void);

void ReleaseSessionWork(void) {
    if (data_ov027_020eaca4 != 0) {
        ReleaseCommandTable();
        if (data_ov027_020eaca4 != 0) {
            func_02001124(data_ov027_020eaca4);
        }
        data_ov027_020eaca4 = 0;
    }
}

void StartSession(s32 mode) {
    if (IsLinkActive() == 0) {
        CreateSessionWork(mode);
        data_ov027_020eaca4->mMode = mode;
        SetSessionUpdateFunc(UpdateSessionStart, 0);
    }
}

void EndSession(void) {
    if (data_ov027_020eaca4 != 0) {
        SetSessionUpdateFunc(UpdateSessionShutDown, 5);
    }
}

void UpdateSession(void) {
    if (data_ov027_020eaca4 != 0 && data_ov027_020eaca4->mUpdateFunc != 0) {
        data_ov027_020eaca4->mUpdateFunc();
    }
}

void SetSessionUpdateFunc(void (*updateFunc)(void), s32 waitTimer) {
    data_ov027_020eaca4->mUpdateFunc = updateFunc;
    data_ov027_020eaca4->mWaitTimer = waitTimer;
}
