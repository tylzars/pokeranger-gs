#include "types.h"
#include "main/code_0203e6e4.h"
#include "code_02074f54.h"
#include "unk_virtuals.h"
#include "registers.h"

s32 _ZN19CMultiPlayMenuScene7func_v3Ev(...);

void CMultiPlayQuestResultScene::func_v3() {
    Unk0200ce64 *v1;
    CActor *v2;
    s32 v3;
    CActor *v4;

    _ZN19CMultiPlayMenuScene7func_v3Ev(this);
    func_020182e8((u8 *) mUnk_23c4);
    G3X_Reset();
    v1 = (Unk0200ce64 *) (&data_020ab4a0);
    func_0200ce88(v1);
    func_0200cf88(v1);
    v2 = mUnk_242c;
    if (v2) {
        v2->func_v3();
    }
    for (v3 = 0; v3 < 4; v3++) {
        v4 = mUnk_2430[v3];
        if (v4) {
            v4->func_v3();
        }
    }
    func_0200cef8(v1);
    reg_G3_SWAP_BUFFERS = 1;
}
