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
    s32 count = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (IsConnected(i) != 0) {
            count++;
        }
    }
    return count;
}

s32 CCommuConnectBase::IsConnected(s32 aid) {
    return (GetConnectedMask() & (1 << aid)) ? 1 : 0;
}

void CCommuConnectBase::StartUp() {
    OSOwnerInfo ownerInfo;

    OS_GetOwnerInfo(&ownerInfo);
    WVR_StartUpAsync(4, (s32(*)()) OnWvrStartUp, 0);
    func_0204b440(NopCommuIndication);
}

void OnWvrStartUp(s32 arg, s32 result) {
    if (result != 0) {
        OS_Terminate();
    } else {
        NopPrint("WVR Trans VRAM-C.\n");
    }
    gWirelessState = 3;
}

void NopCommuIndication(WirelessMessage *message) {}

s32 CCommuConnectBase::IsReady() {
    s32 state;

    state = gWirelessState;
    switch (state) {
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
