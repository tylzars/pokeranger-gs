#include "ov002/code_020eb434.h"
#include "ov002/code_020ea8c0.h"
#include "code_02079d64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020eb56c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020fa5ac.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"

struct Unkov002_020eaec8X {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ s32 pad_1df8[95];
    /* 1f74 */ u8 mUnk_1f74[0x4];
};

s32 CFieldPartyNpcManage::func_v8() {
    new CFieldPartyNpc;
}

void func_ov002_020eb454(struct CFieldActorManage *a0, struct Unk020031ac *a1) {
    s32 v1;
    CFieldPartyNpc *v3;
    s32 v4;
    struct Unkov002_020eab28Y sp0;

    func_02012f04((struct Unk02012f04_2 *) &sp0, (CActorManage *) a0);
    v1 = sp0.mUnk_04 >= 0;
    if (v1 != 0) {
        do {
            v3 = (CFieldPartyNpc *) func_02012f54((struct Unk02012f04_2 *) (&sp0));
            ((CFieldPartyNpc *) a0)->func_ov002_020eb798(v3);
            v3->func_v10(a1);
            func_02010968((void *) v3, 0x4000);
            v3->mUnk_a20 = v3->mUnk_a20 | 4;
            v4 = sp0.mUnk_04 >= 0;
        } while (v4 != 0);
    }
    func_ov002_020eb56c(a0, a1);
}

void CFieldPartyNpcManage::func_v6(s32 a1) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    s32 v3;
    s32 v4;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(-1);
    v3 = v2->mUnk_134;
    if (v3 == 0) {
        v4 = v2->mUnk_138;
        if (v4 == 0) {
            func_ov002_020eb56c(this, v2->func_v11());
        }
    }
    CActorManage::func_v6(a1);
}
