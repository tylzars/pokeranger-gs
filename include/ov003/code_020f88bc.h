#pragma once

#include "main/code_02010000.h"
#include "types.h"

/* a position: the point and its height */
struct Unkov003_020e16d0V : public Unk020031ac {
    Unkov003_020e16d0V() {}
    Unkov003_020e16d0V(const Unk020031ac &a1) : Unk020031ac(a1) {}
    Unkov003_020e16d0V(const Unkov003_020e16d0V &a) : Unk020031ac(a), mUnk_08(a.mUnk_08) {}

    /* 8 */ s32 mUnk_08;
};

class CCaptureActor : public CActor {
public:
    CCaptureActor();
    virtual ~CCaptureActor();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(Unkov003_020e16d0V *a1);
    virtual s32 func_v23(class Unk020031ac *a1);
    virtual s32 func_v24(void *a1, s32 a2);
    virtual s32 func_v25(struct Unk020031ac *a1, struct Unkov003_020eb170D *a2, s32 a3);

    void func_ov003_020f8dd4(s32 a1, s32 a2);

    Unk020031ac func_1d4_inline() {
        struct Unkov003_020e16d0V v1;
        v1 = mUnk_1d4;
        return v1;
    }

    /* 1d4 */ Unkov003_020e16d0V mUnk_1d4;
    /* 1e0 */ s32 mUnk_1e0;
};
