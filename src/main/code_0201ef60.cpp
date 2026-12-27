#include "types.h"
#include "main/code_02022000.h"
#include "main/code_0201ef60.h"
#include "main/code_0201e2f0.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

void UnkStruct_0201e44c::func_0201ef60() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    if (mUnk_af0 == 0) {
        v1 = mUnk_10[2].mCharFile.mUnk_14 == 5;
        if (v1 == 0) {
            return;
        }
        v2 = mUnk_10[2].mPaletteFile.mUnk_14 == 5;
        if (v2 == 0) {
            return;
        }
        v3 = mUnk_10[2].mCellFile.mUnk_14 == 5;
        if (v3 == 0) {
            return;
        }
        v4 = mUnk_10[2].mAnimFile.mUnk_14 == 5;
        if (v4 == 0) {
            return;
        }
        func_0201ea34();
        mUnk_af0 = 1;
        return;
    }
    v5 = mUnk_08;
    switch (v5) {
        case 0:
            break;
        case 1:
            mUnk_0c = mUnk_0c + 1;
            mUnk_a70[2].mUnk_04 = mUnk_a70[2].mUnk_04 + 0x4000;
            mUnk_a70[3].mUnk_04 = mUnk_a70[3].mUnk_04 - 0x4000;
            v6 = mUnk_0c;
            if (v6 != 8) {
                return;
            }
            mUnk_0c = 0;
            mUnk_08 = 2;
            return;
        case 2:
            mUnk_0c = mUnk_0c + 1;
            mUnk_a70[0].mUnk_00 = mUnk_a70[0].mUnk_00 - 0x20000;
            mUnk_a70[1].mUnk_00 = mUnk_a70[1].mUnk_00 + 0x20000;
            v7 = mUnk_0c;
            if (v7 != 8) {
                return;
            }
            mUnk_0c = 0;
            mUnk_08 = 3;
            mUnk_04 = 3;
            return;
        case 3:
            v8 = mUnk_0c + 1;
            mUnk_0c = v8;
            if (v8 < 0xd2) {
                return;
            }
            mUnk_0c = 0;
            mUnk_08 = 4;
            mUnk_04 = 4;
            return;
        case 4:
            mUnk_0c = mUnk_0c + 1;
            mUnk_a70[0].mUnk_00 = mUnk_a70[0].mUnk_00 - 0x20000;
            mUnk_a70[1].mUnk_00 = mUnk_a70[1].mUnk_00 + 0x20000;
            v9 = mUnk_0c;
            if (v9 != 8) {
                return;
            }
            mUnk_0c = 0;
            mUnk_08 = 5;
            return;
        case 5:
            v10 = mUnk_0c;
            if (v10 < 0xa) {
                mUnk_0c = v10 + 1;
                mUnk_a70[2].mUnk_04 = mUnk_a70[2].mUnk_04 - 0x4000;
                mUnk_a70[3].mUnk_04 = mUnk_a70[3].mUnk_04 + 0x4000;
            }
            v11 = mUnk_0c;
            if (v11 != 0xa) {
                return;
            }
            mUnk_0c = 0;
            mUnk_08 = 6;
            mUnk_04 = 5;
            return;
        case 6:
            v12 = data_020b617c.func_02021c7c(0x52);
            if (v12 != 0) {
                return;
            }
            v13 = mUnk_0c + 1;
            mUnk_0c = v13;
            if (v13 < 0x28) {
                return;
            }
            mUnk_08 = 0;
            mUnk_0c = 0;
            mUnk_04 = 5;
            return;
    }
}
