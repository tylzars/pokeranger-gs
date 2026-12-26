#include "main/code_02012fcc.h"
#include "main/code_02011414.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012fe8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "code_02079d64.h"
#include "main/code_02011948.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "main/code_0201071c.h"

UnkStruct_020126e4::UnkStruct_020126e4() {
    mUnk_04 = 0;
    mUnk_08 = -1;
    mUnk_0c = 0;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_22 = 0;
    mUnk_88 = 0;
    mUnk_8c = 0;
}

void UnkStruct_020126e4::func_02011884(Unk0200fe6cB *a1) {
    s32 v1;
    s32 v2;

    if (a1) {
        v1 = a1->mUnk_0c;
        mUnk_04 = (u16 *) v1;
        mUnk_00 = (u16 *) v1;
        mUnk_08 = a1->mUnk_04;
        v2 = a1->mUnk_06 != 0;
        mUnk_0c = v2;
    } else {
        mUnk_04 = 0;
        mUnk_00 = 0;
        mUnk_08 = -1;
        mUnk_0c = 0;
    }
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_22 = 0;
    mUnk_2c = 0;
    mUnk_24.mUnk_04 = 0;
    mUnk_24.mUnk_00 = 0;
    mUnk_38 = 0;
    mUnk_34 = 0;
    mUnk_30 = 0;
    mUnk_44 = 0;
    mUnk_40 = 0;
    mUnk_3c = 0;
    mUnk_48 = 0x1f000;
    mUnk_4c = 0;
    MI_CpuFill8(mUnk_50, 0, 0x30);
    mUnk_80 = 0;
    mUnk_88 = 0;
    mUnk_8c = 0;
    func_02011948(0, 1);
}
