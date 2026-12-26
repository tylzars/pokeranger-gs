#include "code_020760b4.h"
#include "code_02075da8.h"

s32 GX_ResetBankForSubOBJExtPltt(void);

void GXS_BeginLoadOBJExtPltt(void) {
    gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask = GX_ResetBankForSubOBJExtPltt();
}
