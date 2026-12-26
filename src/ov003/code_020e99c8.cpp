#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201f814.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_020218b4.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_02028e3c.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "ov003/code_02119bf8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"

struct Unkov003_0211e22c_18;

void CCapturePokeAssistMaelstrom::func_v2() {}

void CCapturePokeAssistMaelstrom::func_v3() {}

s32 CCapturePokeAssistMaelstrom::func_v7(s32 a1) {
    struct Unkov003_020e99d0Z *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 b0;

    func_02012f04(&b0, (CActorManage *) data_ov003_0211e22c);
    v1 = (Unkov003_020e99d0Z *) (void *) func_02012f54(&b0);
    if (v1) {
        v2 = &b0;
        do {
            if (v1->mUnk_04_0) {
                v1->mUnk_4000 = v1->mUnk_4000 | 1;
            }
            v1 = (Unkov003_020e99d0Z *) (void *) func_02012f54(v2);
        } while (v1);
    }
    return 1;
}

void CCapturePokeAssistMaelstrom::func_v8() {}

void CCapturePokeAssistMaelstrom::func_v5() {
    data_020b6468.func_02025e2c(0xf0, data_020b6468.func_02023648(0xf0), -2);
    data_020b617c.func_0202208c(0x183);
}

s32 CCapturePokeAssistMaelstrom::func_v4() {
    return 0;
}

struct Unkov003_020e9a88Z {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 pad_08[4094];
    /* 4000 */ s32 mUnk_4000;
};

void CCapturePokeAssistMaelstrom::func_v6() {
    struct Unkov003_020e9a88Z *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, (CActorManage *) (*(Unkov003_0211e22c_18 **) &data_ov003_0211e22c));
    v1 = (Unkov003_020e9a88Z *) func_02012f54(&sp0);
    if (v1) {
        v2 = &sp0;
        do {
            if ((u32) (v1->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v1->mUnk_4000 = v1->mUnk_4000 & ~1;
            }
            v1 = (Unkov003_020e9a88Z *) func_02012f54(v2);
        } while (v1);
    }
    data_020b6468.func_020266dc(0xf0, -1);
    data_020b617c.func_020220ac(0x183, 0xb4);
}

s32 CCapturePokeAssistMaelstrom::func_v9() {
    return 0;
}
