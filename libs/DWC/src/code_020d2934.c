#include "code_020d2934.h"

void UpdateSessionShutDown(void);
s32 IsLinkActive(void);
void CreateSessionWork(s32 a0);
void UpdateSessionStart(void);
void func_02001124(void *a0);
void ReleaseCommandTable(void);

void ReleaseSessionWork(void) {
    if (gSessionWork != 0) {
        ReleaseCommandTable();
        if (gSessionWork != 0) {
            func_02001124(gSessionWork);
        }
        gSessionWork = 0;
    }
}

void StartSession(s32 mode) {
    if (IsLinkActive() == 0) {
        CreateSessionWork(mode);
        gSessionWork->mMode = mode;
        SetSessionUpdateFunc(UpdateSessionStart, 0);
    }
}

void EndSession(void) {
    if (gSessionWork != 0) {
        SetSessionUpdateFunc(UpdateSessionShutDown, 5);
    }
}

void UpdateSession(void) {
    if (gSessionWork != 0 && gSessionWork->mUpdateFunc != 0) {
        gSessionWork->mUpdateFunc();
    }
}

void SetSessionUpdateFunc(void (*updateFunc)(void), s32 waitTimer) {
    gSessionWork->mUpdateFunc = updateFunc;
    gSessionWork->mWaitTimer = waitTimer;
}
