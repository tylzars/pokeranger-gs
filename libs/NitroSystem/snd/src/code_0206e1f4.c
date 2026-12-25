#include "code_0206e1f4.h"
#include "sound_archive_open_and_lookup.h"

void *func_0206e1f4(s32 a0) {
    NNSSndArc *v1 = sCurrent;
    Unk0206e1f4 *v2;

    v2 = func_0205d034_inline(v1->mInfo, v1->mInfo->mUnk_20);
    if (v2 == 0) {
        return 0;
    }
    if (a0 < 0) {
        return 0;
    }
    if (a0 >= v2->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(v1->mInfo, v2->mUnk_04[a0]);
}
