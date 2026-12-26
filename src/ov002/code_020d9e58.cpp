#include "main/code_0205ea50.h"
#include "ov002/code_020d9e58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_02105db8.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02003060.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020f6de4.h"

s32 func_ov002_020d9e58(CFieldContext *a0, struct Unkov002_020d9e58Y a1) {
    s32 top = a1.mUnk_04;
    if (a0->mUnk_22ba == 1) {
        Unk020031ac pos = *((CActor *) a0->mUnk_128)->func_v11();
        pos.mUnk_04 -= 0xc000;
        s32 dist = func_02003108(a1.mUnk_00 - pos.mUnk_00, top - pos.mUnk_04);
        return dist >= ((CFieldContext *) a0)->func_ov002_020d9ef4() / 2 << 0xc;
    }
    return 0;
}

s32 CFieldContext::func_ov002_020d9ef4() {
    s32 v2;

    v2 = 0x58;
    s32 v1 = 0;
    while (v1 < data_020bd32c.func_0205cbb4(-1)) {
        if ((u32) (data_020bd32c.func_0205cc5c(v1, -1) - 0x69) <= 1) {
            v2 += 0x20;
        }
        v1++;
    }
    return v2;
}

void CFieldContext::func_ov002_020d9f5c(BOOL a1) {
    Unk020bd32c *v1;
    CFieldActorManage *v2;
    s32 v3;
    CFieldTargetObject *v4;
    s32 v5;

    v1 = &data_020bd32c;
    if (((Unk020bd32c *) v1)->func_0205d200((s32) mUnk_1f30) == 0) {
        return;
    }
    v2 = (CFieldActorManage *) mUnk_1f3c;
    v3 = 0;
    for (; v3 < v2->mUnk_0c; v3++) {
        v4 = (CFieldTargetObject *) v2->func_02012dd0(v3);
        if (v4 && (a1 == 0 || (v4->mUnk_920->mUnk_12 & 0x20) == 0)) {
            v5 = ((Unk020bd32c *) v1)->func_0205d2a4(mUnk_1f30, v3);
            switch (v5) {
                case 0:
                default:
                    v4->func_v35(-1);
                    break;
                case 1:
                    v4->func_v39();
                    break;
                case 2:
                    v4->func_v40();
                    break;
            }
            if (v1->func_0205d360(mUnk_1f30, v3) != 0) {
                v4->func_v7();
            } else {
                v4->func_v6();
            }
        }
        v2 = (CFieldActorManage *) mUnk_1f3c;
    }
}

void CFieldTargetObject::func_v7() {
    UnkStruct_02051784 *v2;

    mUnk_04_0 = 0;
    for (s32 v1 = 0; v1 < 4; v1++) {
        v2 = mUnk_5b0[v1];
        if (v2) {
            v2->func_v23(0);
        }
    }
    mUnk_830 = mUnk_830 & ~2;
    mUnk_850 = mUnk_850 & ~2;
}

s32 CFieldContext::func_ov002_020da0e0() {
    CActorManage *v1;

    v1 = mUnk_1f40;
    return !v1 ? 1 : v1->mUnk_0c;
}

void CFieldContext::func_v35(s32 a1) {
    CFieldUpper *v1;

    v1 = mUnk_1f48;
    if (v1 == 0) {
        return;
    }
    ((CFieldUpper *) v1)->func_ov002_021068a8(1, 0, 1, a1);
}

s32 CFieldContext::func_ov002_020da124() {
    return (s32) mUnk_2348;
}

s32 CFieldContext::func_ov002_020da130(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = (s32) mUnk_2348;
    v2 = 0;
    if (v1 != 0) {
        v2 = a1 * 0xac00 + (v1 + 0xb400);
    }
    return v2;
}

s32 func_ov002_020da150(Unkov002_020d94d0 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2348;
    v2 = 0;
    if (v1 != 0) {
        v2 = v1 + 0x56800;
        if (a1 != 0) {
            v2 += 0xc800;
        }
    }
    return v2;
}

s32 CFieldContext::func_ov002_020da178() {
    return 0xac00;
}

s32 CFieldContext::func_ov002_020da180(s32 a1) {
    return a1 == 0 ? 0xc800 : 0x4800;
}

void *CFieldContext::func_ov002_020da190(s32 a1) {
    s32 v1;

    v1 = (s32) mUnk_234c;
    return (void *) (v1 != 0 ? v1 + a1 * 0x864 : 0);
}

CFieldActor *CFieldContext::func_ov002_020da1b0(s32 a1) {
    s32 v1;

    v1 = (s32) mUnk_2350;
    return (CFieldActor *) (v1 != 0 ? v1 + a1 * 0xa28 : 0);
}
