#include "code_020951a8.h"
#include "types.h"
#include "code_0208da10.h"
#include "code_02095268.h"

void func_020951a8(void) {}

s32 func_020951ac(s32 a0) {
    func_020951a8();
    return a0;
}

struct Unk02009064_92 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_92 *mUnk_28;
    /* 2c */ struct Unk02009064_92 *mUnk_2c;
};

struct Unk02009064_92 *_Z10FreeObjectPv();

s32 func_020951c0(s32 a0) {
    func_020951a8();
    _Z10FreeObjectPv(a0);
    return a0;
}

s32 func_020951dc(s32 a0) {
    func_020951a8();
    return a0;
}

s32 func_020951f0(s32 a0) {
    func_020951dc(a0);
    return a0;
}

s32 func_02095204(s32 a0) {
    func_020951dc(a0);
    _Z10FreeObjectPv(a0);
    return a0;
}

s32 func_02095220(s32 a0) {
    func_020951dc(a0);
    return a0;
}

s32 func_02095234(s32 a0) {
    func_020951dc(a0);
    _Z10FreeObjectPv(a0);
    return a0;
}

void DefaultTerminateHandler(void) {
    abort();
}

void CallTerminateHandlerWrapper(void) {
    CallTerminateHandler();
}

struct Unk02095268 data_020aa07c = {(s32(*)(...)) DefaultTerminateHandler, (s32(*)(...)) CallTerminateHandlerWrapper};

s32 CallTerminateHandler(void) {
    return data_020aa07c.mTerminateHandler();
}
