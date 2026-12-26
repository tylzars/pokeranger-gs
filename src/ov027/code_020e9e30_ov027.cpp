#include "ov027/code_020e9e30_ov027.h"
#include "ov027/code_020e9d28.h"
#include "code_022758f0.h"

void UnkStruct_ov027_020e8de0::func_ov027_020e9e30() {
    s32 v1;
    s32 v2;
    s32 b0;

    b0 = 0;
    GetLastErrorAndType(&mUnk_8e4, &b0);
    v1 = mUnk_8e4;
    if (v1 < 0) {
        mUnk_8e4 = -v1;
    }
    v2 = b0 == 7;
    mUnk_8e8 = v2;
}
