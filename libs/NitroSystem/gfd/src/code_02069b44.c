#include "code_02069b44.h"

extern NNS_GfdLnkPlttVramManager gPlttVramManager;
void func_02069444(NNSiGfdLnkVramBlock *a0, u32 a1);

void func_02069b44(void) {
    func_02069444(gPlttVramManager.mMgr, gPlttVramManager.mSzByte);
}
