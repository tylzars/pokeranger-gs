#include "Capture/Upper/CaptureUpperPokemonScreen.h"
#include "Menu/FieldMenuScene.h"

#pragma opt_strength_reduction off

CCaptureUpperPokemonScreen::CCaptureUpperPokemonScreen() {
    mIsDetailInited = FALSE;
}

CCaptureUpperPokemonScreen::~CCaptureUpperPokemonScreen() {}

void CCaptureUpperPokemonScreen::OnLoaded() {}

void CCaptureUpperPokemonScreen::InitDisplay() {
    InitPokemonDetailSubScreen(&mPokemonDetail);
}
