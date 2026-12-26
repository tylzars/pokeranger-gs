#pragma once

#include "main/code_02010000.h"
#include "types.h"

struct Unkov003_020eb170C {
    /* 0 */ struct Unk020031ac mUnk_00;
    /* 8 */ s32 mUnk_08;
};

class CCaptureActor : public CActor {
public:
    CCaptureActor();
    virtual ~CCaptureActor();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(void *a1);
    virtual s32 func_v23(class Unk020031ac *a1);
    virtual s32 func_v24(void *a1, s32 a2);
    virtual s32 func_v25(void *a1, void *a2, s32 a3);

    void func_ov003_020f8dd4(s32 a1, s32 a2);

    Unk020031ac func_1d4_inline() {
        struct Unkov003_020eb170C v1;
        v1 = *(struct Unkov003_020eb170C *) &mUnk_1d4;
        return v1.mUnk_00;
    }

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};
