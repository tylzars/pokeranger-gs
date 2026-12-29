#include "font_init_by_encoding.h"
#include "text_canvas_rect_and_font.h"

void InitFontUtf8(NNSG2dFont *font, NNSG2dBinaryFileHeader *file) {
    NNSi_G2dGetUnpackedFont(file, &font->mPRes);
    font->mCbCharSpliter = (SplitCharFunc *) NNSi_G2dSplitCharUTF8;
}

void NNS_G2dFontInitUTF16(NNSG2dFont *font, void *nftrFile) {
    NNSi_G2dGetUnpackedFont(nftrFile, &font->mPRes);
    font->mCbCharSpliter = (SplitCharFunc *) NNSi_G2dSplitCharUTF16;
}
