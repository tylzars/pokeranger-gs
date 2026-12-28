#include "unk_plain_types.h"
#include "ov003/code_020d74a0.h"
#include "main/code_02006ae4.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02060010.h"
#include "main/code_02006cf8.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_020179ac.h"
#include "main/code_0201ab68.h"
#include "ov003/code_020edb9c.h"
#include "upper_screen_base.h"

#pragma opt_strength_reduction off

CCaptureUpperPokemonScreen::CCaptureUpperPokemonScreen() {
    mIsDetailInited = FALSE;
}

CCaptureUpperPokemonScreen::~CCaptureUpperPokemonScreen() {}

void CCaptureUpperPokemonScreen::OnLoaded() {}

void CCaptureUpperPokemonScreen::InitDisplay() {
    InitPokemonDetailSubScreen(&mPokemonDetail);
}
