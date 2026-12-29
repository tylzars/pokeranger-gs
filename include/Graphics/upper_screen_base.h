#pragma once

#include "System/types.h"

// Both the field and the capture overlay hold a copy of this class.
class CUpperScreenBase {
public:
    CUpperScreenBase() : mCanReload(FALSE) {}
    virtual ~CUpperScreenBase() {}
    virtual void OnLoaded() {}
    virtual void InitDisplay() {}
    virtual void InitScreen() {}
    virtual s32 LoadScreen() {
        return 0;
    }
    virtual void ReleaseScreen() {}
    virtual s32 UpdateScreen() {
        return 0;
    }
    virtual void DrawScreen() {}
    virtual void NopScreen() {}
    virtual void UpdateAfterVBlank() {}
    virtual void NopScreenTwin() {}
    virtual void StartReload() {}
    virtual s32 TryFinishScreenLoad() {
        return 1;
    }

    /* 04 */ BOOL mCanReload;
};
