#include "Commu/Capture/CommuCaptureContext.h"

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
