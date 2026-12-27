#include "code_020d2934.h"
#include "code_020d2a3c.h"
#include "code_020d2c04.h"
#include "code_020d0ddc.h"
#include "code_020d4d18.h"
#include "ov027/code_020d26dc.h"

void ReleaseSessionWork(void) {
    if (gSessionWork != 0) {
        ReleaseCommandTable();
        if (gSessionWork != 0) {
            FreeMemory(gSessionWork);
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
