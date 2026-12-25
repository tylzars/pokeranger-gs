#include "code_0206ab68.h"
#include "code_0206c0ec.h"
#include "code_0206c42c.h"
#include "code_0206c660.h"
#include "screen_data_unpack.h"

void func_0206ab68(NNSG2dFont *a0, NNSG2dBinaryFileHeader *a1) {
    func_0206c50c(a1, &a0->mPRes);
    a0->mCbCharSpliter = (SplitCharFunc *) NNSi_G2dSplitCharUTF8;
}

void func_0206ab8c(NNSG2dFont *a0, NNSG2dBinaryFileHeader *a1) {
    func_0206c50c(a1, &a0->mPRes);
    a0->mCbCharSpliter = (SplitCharFunc *) NNSi_G2dSplitCharUTF16;
}
