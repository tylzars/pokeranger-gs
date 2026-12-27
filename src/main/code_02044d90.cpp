#include "main/code_02044308.h"
#include "code_020790cc.h"
#include "code_020792f0.h"
#include "main/code_02041f14.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_02067948.h"

s32 gWirelessState;

CCommuConnectBase::CCommuConnectBase() {
    gWirelessState = 0;
}

CCommuConnectBase::~CCommuConnectBase() {}

void CCommuConnectBase::Update() {
    UpdateState();
}

s32 CCommuDataManager::CountConnected() {
    s32 v1 = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (IsConnected(i) != 0) {
            v1++;
        }
    }
    return v1;
}

s32 CCommuConnectBase::IsConnected(s32 a1) {
    return (GetConnectedMask() & (1 << a1)) ? 1 : 0;
}

void CCommuConnectBase::StartUp() {
    OSOwnerInfo b0;

    OS_GetOwnerInfo(&b0);
    WVR_StartUpAsync(4, (s32(*)()) func_02044ec8, 0);
    func_0204b440(func_02044efc);
}

void func_02044ec8(s32 a0, s32 a1) {
    if (a1 != 0) {
        OS_Terminate();
    } else {
        func_020474c0("WVR Trans VRAM-C.\n");
    }
    gWirelessState = 3;
}

void func_02044efc(WirelessMessage *a0) {}

s32 CCommuConnectBase::IsReady() {
    s32 v1;

    v1 = gWirelessState;
    switch (v1) {
        case 1:
        case 5:
            return 1;
    }
    return 0;
}

s32 CCommuConnectBase::GetHostCount() {
    return 0;
}

void CCommuConnectBase::StartHosting() {}
