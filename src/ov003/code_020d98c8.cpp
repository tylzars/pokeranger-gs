#include "unk_plain_types.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020dd640.h"
#include "main/code_02006ae4.h"
#include "ov003/code_020d8cc8_ov003.h"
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
