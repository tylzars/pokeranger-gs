#include "main/code_02044308.h"
#include "code_020790cc.h"
#include "code_020792f0.h"
#include "main/code_02041f14.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_02067948.h"

s32 data_020b99f0;

CCommuConnectBase::CCommuConnectBase() {
    data_020b99f0 = 0;
}

CCommuConnectBase::~CCommuConnectBase() {}

void CCommuConnectBase::func_v5() {
    func_v4();
}

s32 func_02044e28(UnkStruct_020422a4 *a0) {
    s32 v1 = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (a0->vfunc_48(i) != 0) {
            v1++;
        }
    }
    return v1;
}

void CCommuConnectBase::func_v3() {
    u8 b0[84];

    OS_GetOwnerInfo((OSOwnerInfo *) b0);
    WVR_StartUpAsync(4, (s32(*)()) func_02044ec8, 0);
    func_0204b440((s32(*)(...)) func_02044efc);
}

s32 CCommuConnectBase::func_v18(s32 a1) {
    return (func_v17() & (1 << a1)) ? 1 : 0;
}

void func_02044ec8(s32 a0, s32 a1) {
    if (a1 != 0) {
        OS_Terminate();
    } else {
        func_020474c0("WVR Trans VRAM-C.\n");
    }
    data_020b99f0 = 3;
}

void func_02044efc(void) {}

s32 CCommuConnectBase::func_v2() {
    s32 v1;

    v1 = data_020b99f0;
    switch (v1) {
        case 1:
        case 5:
            return 1;
    }
    return 0;
}

s32 CCommuConnectBase::func_v10() {
    return 0;
}

void CCommuConnectBase::func_v6() {}
