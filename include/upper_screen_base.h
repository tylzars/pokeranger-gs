#pragma once

#include "types.h"

// Both the field and the capture overlay hold a copy of this class.
class CUpperScreenBase {
public:
    CUpperScreenBase() : mUnk_04(0) {}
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
    virtual void func_v9() {}
    virtual void UpdateBeforeVBlank() {}
    virtual void func_v11() {}
    virtual void StartReload() {}
    virtual s32 TryFinishScreenLoad() {
        return 1;
    }

    /* 04 */ s32 mUnk_04;
};
