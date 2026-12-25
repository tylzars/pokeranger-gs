#include "ov003/code_020f0650.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"

extern "C" s32 func_02065a80(void *a0, s32 a1);

void CSkyCapturePokemon::func_ov003_020f0650(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (func_ov003_020d1634() == 0) {
        return;
    }
    v1 = mUnk_21c;
    if (v1 != 0) {
        v2 = v1 - 1;
        mUnk_21c = v2;
        if ((v2 & 0xff) == 0) {
            func_ov003_020d14ec((struct Unkov003_0211df3c_4 *) data_ov003_0211e234, mUnk_08 & 0xff);
        }
    }
    v3 = mUnk_21d;
    if (v3 != 0) {
        mUnk_21d = v3 - 1;
    }
}

void CCapturePokemon::func_v29() {
    if (mUnk_294 == 0) {
        return;
    }
    func_02065a80(((u8 *) &mUnk_298[1]), 0xfffff);
    if ((mUnk_212 & 4) == 0) {
        return;
    }
    if (!func_ov003_020d1634()) {
        return;
    }
    func_02065a80(((u8 *) &mUnk_298[0]), 0xfffff);
}
