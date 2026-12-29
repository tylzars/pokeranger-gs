#include "Commu/CommuMenu.h"
#include "mac_address_getter.h"
#include "low_entropy_data_and_halt.h"
#include "Commu/Wireless/CommuChunkTransfer.h"
#include "Commu/CommuAreaMap.h"
#include "Commu/Wireless/WvrStartUp.h"
#include "Commu/Wireless/CommuWireless.h"
#include "graphics_hardware_startup.h"

s32 gWirelessState;

CCommuConnectBase::CCommuConnectBase() {
    gWirelessState = COMMU_LINK_STATE_NONE;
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
    WVR_StartUpAsync(VRAM_BANK_C, (s32(*)()) OnWvrStartUp, 0);
    WhSetIndicationCallback(NopCommuIndication);
}

void OnWvrStartUp(s32 arg, s32 result) {
    if (result != 0) {
        OS_Terminate();
    } else {
        NopPrint("WVR Trans VRAM-C.\n");
    }
    gWirelessState = COMMU_LINK_STATE_WVR_STARTED;
}

void NopCommuIndication(WirelessMessage *message) {}

BOOL CCommuConnectBase::IsReady() {
    s32 state;

    state = gWirelessState;
    switch (state) {
        case COMMU_LINK_STATE_READY:
        case COMMU_LINK_STATE_HOST_CLOSING:
            return TRUE;
    }
    return FALSE;
}

s32 CCommuConnectBase::GetHostCount() {
    return 0;
}

void CCommuConnectBase::StartHosting() {}
