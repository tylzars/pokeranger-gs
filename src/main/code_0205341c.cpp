#include "main/code_0205341c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02055f40.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_02053858.h"
#include "main/code_02055370.h"
#include "unk_virtuals.h"

void func_0205341c(CPokemonSkill *a0, struct Unk02053650 *a1, s32 a2) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02055da8C *v6;

    a0->mUnk_180 = a1;
    a0->mUnk_0f = 0;
    a0->mUnk_184 = (struct Unk02055da8C *) func_020567c0((s32) &data_020bd2c4, a0->mUnk_180->mUnk_06);
    for (v1 = 0; v1 < a0->mUnk_18c; v1++) {
        func_02010668((void *) &a0->mUnk_198[v1], 0, 0);
        func_02056878((struct Unk02056878B *) &a0->mUnk_198[v1], (struct Unk02056878 *) a0->mUnk_184);
    }
    a0->mUnk_0e = 1;
    if (a2 == 0) {
        return;
    }
    data_020b617c.func_02021d6c(a0->mUnk_180->mUnk_08);
    data_020b617c.func_02021d6c(a0->mUnk_180->mUnk_0a);
    if (func_020529d4(a0->mUnk_180->mUnk_0c) != 0) {
        a0->mUnk_17 |= 4;
    }
    if (func_020529d4(a0->mUnk_180->mUnk_0e) != 0) {
        a0->mUnk_17 |= 8;
    }
    a0->mUnk_178 = func_020529c4(a0->mUnk_180->mUnk_17);
    func_02052bbc((struct Unk02052bbc *) &a0->mUnk_88, 0, (a0->mUnk_178));
    v3 = a0->mUnk_184->mUnk_0e;
    if (v3 != 0) {
        func_0200e9cc((void *) a0->mUnk_194, v3 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v4 = a0->mUnk_184->mUnk_0c;
    if (v4 != 0) {
        func_0200e9cc((void *) a0->mUnk_194, v4 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v5 = a0->mUnk_184->mUnk_10;
    if (v5 != 0) {
        func_0200e9cc((void *) a0->mUnk_194, v5 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v6 = a0->mUnk_184;
    if (v6 == 0 || v6->mUnk_12 == 0) {
        return;
    }
    func_0200e9cc((void *) a0->mUnk_194, v6->mUnk_12 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
}

void func_02053650(CPokemonSkill *a0, struct Unk02010668 *a1, s32 a2, s32 a3) {
    struct Unk02053650 *v1;
    s32 v2;
    s32 v3;
    s8 v4;

    v1 = a0->mUnk_180;
    if (!v1) {
        return;
    }
    if ((v1->mUnk_16 & 2) == 0) {
        return;
    }
    if (!a0->mUnk_19c) {
        a0->mUnk_19c =
            (CActor *) func_02094f20(a0->mUnk_18c, 0x1d4, 8, (s32(*)(...)) func_0204effc, (s32(*)(...)) func_020103f4);
    }
    v2 = a3 == 0 ? 0x40 : (s32) ((0x1000000 / (s64) a3));
    a0->mUnk_20 = v2;
    for (v3 = 0; v3 < a0->mUnk_18c; v3++) {
        func_02010668(&a0->mUnk_19c[v3], a1, 0);
        (&a0->mUnk_19c[v3])->func_v5(1, 0);
        a0->mUnk_19c[v3].mUnk_13c = 0x10;
        a0->mUnk_19c[v3].mUnk_12c = -0x120;
        *(s8 *) &a0->mUnk_19c[v3].mUnk_148.mUnk_8a = a2;
    }
}

s32 func_02053768(CPokemonSkill *a0, s32 a1) {
    struct Unk02053650 *v1;
    struct Unk02055da8C *v2;
    class CCaptureActorDataManage *v3;
    s32 v4;

    v1 = (struct Unk02053650 *) a0->func_v14(a1);
    if (!v1) {
        return 0;
    }
    v2 = (struct Unk02055da8C *) func_020567c0((s32) (&data_020bd2c4), v1->mUnk_06);
    if (!v2) {
        return 0;
    }
    v3 = a0->mUnk_194;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->mUnk_0e;
    if (v4 != 0 &&
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v3, v4 + 0x190d, 1, 0x65) == 0) {
        return 0;
    }
    if (a0->mUnk_184->mUnk_0c != 0 &&
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_194, v2->mUnk_0c + 0x190d, 1,
                                              0x65) == 0) {
        return 0;
    }
    if (a0->mUnk_184->mUnk_10 != 0 &&
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_194, v2->mUnk_10 + 0x190d, 1,
                                              0x65) == 0) {
        return 0;
    }
    return 1;
}
