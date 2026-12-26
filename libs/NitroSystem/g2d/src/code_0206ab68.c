#include "code_0206ab68.h"
#include "code_0206c0ec.h"
#include "code_0206c42c.h"
#include "code_0206c660.h"
#include "screen_data_unpack.h"

void func_0206ab68(NNSG2dFont *a0, NNSG2dBinaryFileHeader *a1) {
    NNSi_G2dGetUnpackedFont(a1, &a0->mPRes);
    a0->mCbCharSpliter = (SplitCharFunc *) NNSi_G2dSplitCharUTF8;
}

void NNS_G2dFontInitUTF16(NNSG2dFont *font, void *nftrFile) {
    NNSi_G2dGetUnpackedFont(nftrFile, &font->mPRes);
    font->mCbCharSpliter = (SplitCharFunc *) NNSi_G2dSplitCharUTF16;
}
