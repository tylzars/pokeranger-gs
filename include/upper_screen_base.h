#pragma once

#include "types.h"

// Both the field and the capture overlay hold a copy of this class.
class CUpperScreenBase {
public:
    CUpperScreenBase() : mUnk_04(0) {}
    virtual ~CUpperScreenBase() {}
    virtual void func_v2() {}
    virtual void func_v3() {}
    virtual void func_v4() {}
    virtual s32 func_v5() {
        return 0;
    }
    virtual void func_v6() {}
    virtual s32 func_v7() {
        return 0;
    }
    virtual void func_v8() {}
    virtual void func_v9() {}
    virtual void func_v10() {}
    virtual void func_v11() {}
    virtual void func_v12() {}
    virtual s32 func_v13() {
        return 1;
    }

    /* 04 */ s32 mUnk_04;
};
