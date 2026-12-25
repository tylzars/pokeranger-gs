#include "code_0206f7c0.h"
#include "code_0206d794.h"

void func_0206fc90(NNSSndStrmPlayer *v1, s32 a1);

void func_0206f7c0(NNSSndStrmPlayer **v1, s32 a1) {
    if (func_0206f81c_inline(v1)) {
        func_0206fc90(*v1, a1);
    }
}

void func_0206f7dc(NNSSndStrmPlayer **v1, s32 a1, s32 a2) {
    if (func_0206f81c_inline(v1)) {
        SetStrmChannelPan(&(*v1)->mStream, a1, a2);
    }
}
