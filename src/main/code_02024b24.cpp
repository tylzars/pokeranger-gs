#include "main/code_02024b24.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"

void CEnvEffMassPrimBase::func_v5(s32 a1) {
    mUnk_7c = a1;
}

s32 UnkStruct_020287f4::func_02024b2c(s32 a1, UnkStruct_02023088 *a2, s32 a3) {
    s32 v1;

    v1 = a1;
    switch (v1) {
        case 0x34:
            data_020b617c.func_0202208c(0x1de);
            break;
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
            v1 = 0;
            break;
    }
    return func_0202730c(v1, a2, a3, 1);
}

s32 UnkStruct_020287f4::func_02024bb0(s32 a1, s32 a2) {
    UnkStruct_020287f4 *t = (UnkStruct_020287f4 *) this;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = -1;
    for (s32 v2 = 0; v2 < 0x20; v2++) {
        if (t->mUnk_00[v2] == 0) {
            v3 = (s32) t->func_02024ca4(a1, a2);
            t->mUnk_00[v2] = (CEnvEffectBase *) v3;
            if (v3 != 0) {
                v5 = -1;
                t->mUnk_80[v2] = a1;
                if (a2 != -1) {
                    v5 = (s32) t->mUnk_00[v2];
                    ((CEnvEffectBase *) v5)->mUnk_78 = a2;
                }
                if (a1 != 0xe9 && a1 != 0x104 && a1 != (v4 = 0x105) && a1 != (v5 = v4 + 1) && a1 != (v5 = v4 + 2) &&
                    a1 != 0xf0) {
                    v6 = (s32) t->mUnk_00[v2];
                    ((CEnvEffectBase *) v6)->func_v18(0, -1);
                }
                v1 = v2;
                v5 = a1 == 0xf1 ? (s32) t->mUnk_00[v2] : 0;
                t->mUnk_7e8 = v5;
            }
            break;
        }
    }
    return v1;
}

void *func_02024c78(s32 a0, s32 a1) {
    s32 v1;

    v1 = -1;
    if (a1 == 0x10c - v1) {
        v1 = 0x2125;
    }
    return ((UnkStruct_02029a00 *) ((a0 + 0x4e8)))->func_02029a94(v1);
}
