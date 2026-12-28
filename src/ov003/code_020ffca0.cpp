#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020feb94.h"
#include "main/code_0204ac88.h"
#include "main/code_0205ea50.h"
#include "ov003/code_021018e4.h"
#include "main/code_020096fc.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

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
