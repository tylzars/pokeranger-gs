#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020feb94.h"
#include "main/code_02047974.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02043bdc.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e3fb4.h"
#include "main/code_02041f14.h"
#include "ov003/code_020da4c8.h"
#include "ov002/code_0210e584.h"
#include "ov003/code_020fe0e8.h"
#include "code_02079c48.h"
#include "code_02094ec4.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0210f240.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020dca10.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "ov002/code_020e2f54.h"
#include "ov003/code_021198c8.h"

CCommuCapturePlayer::CCommuCapturePlayer() {}

CCommuCapturePlayer::~CCommuCapturePlayer() {}

s32 CCommuCapturePlayer::GetGaugeMax() {
    return GetPlayerGauge(mPlayerIndex)[1];
}

s32 CCommuCapturePlayer::GetGaugeValue() {
    return gCommuData.mPlayers[mPlayerIndex].mPlayerState.mGauge[0];
}

s32 CCommuCapturePlayer::GetSecondGaugeValue() {
    return 0;
}

s32 CCommuCapturePlayer::GetSecondGaugeMax() {
    return 0;
}

void CCommuCapturePlayer::SetGaugeMax(s32 max) {
    CCommuDataManager *commuData;

    commuData = gCommuDataManager;
    GetPlayerGauge(commuData->GetAid())[1] = max;
}

void CCommuCapturePlayer::SetGaugeValue(s32 value) {
    CCommuDataManager *commuData;

    commuData = gCommuDataManager;
    gCommuData.mPlayers[commuData->GetAid()].mPlayerState.mGauge[0] = value;
}

void CCommuCapturePlayer::StoreSecondGaugeValue(s32 value) {}

void CCommuCapturePlayer::SetSecondGaugeMax(s32 max) {}

void CCommuCapturePlayer::OnPokemonCaptured(CCapturePokemon *pokemon) {}
