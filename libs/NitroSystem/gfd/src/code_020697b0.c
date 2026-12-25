#include "code_020697b0.h"

extern NNS_GfdLnkTexVramManager gTexVramManager;
void func_02069444(NNSiGfdLnkVramBlock *a0, u32 a1);

void func_020697b0(void) {
    func_02069444(gTexVramManager.mMgrNrm, gTexVramManager.mSzByte);
    if (gTexVramManager.mSzByteFor4x4 == 0) {
        return;
    }
    func_02069444(gTexVramManager.mMgr4x4, gTexVramManager.mSzByteFor4x4);
}
