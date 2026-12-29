#include "Capture/Upper/CaptureUpperPokemonScreen.h"
#include "main/code_02060010.h"

#pragma opt_strength_reduction off

CCaptureUpperPokemonScreen::CCaptureUpperPokemonScreen() {
    mIsDetailInited = FALSE;
}

CCaptureUpperPokemonScreen::~CCaptureUpperPokemonScreen() {}

void CCaptureUpperPokemonScreen::OnLoaded() {}

void CCaptureUpperPokemonScreen::InitDisplay() {
    InitPokemonDetailSubScreen(&mPokemonDetail);
}
