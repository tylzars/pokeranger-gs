#pragma once

#include "types.h"

class CUpperScreenBase;

class CCaptureUpper {
public:
    CCaptureUpper();
    void func_ov003_020d59e4();
    void func_ov003_020d5a50(s32 a1);
    void func_ov003_020d5ca0();
    void func_ov003_020d5c00(s32 a1);
    void func_ov003_020d5c54(s32 a1);
    virtual ~CCaptureUpper();
    virtual void func_v2();
    virtual s32 func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ CUpperScreenBase *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};
