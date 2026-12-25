#include "types.h"
#include "code_0206e12c.h"
#include "sound_archive_open_and_lookup.h"

StrmInfo *func_0206e12c(s32 a0) {
    NNSSndArc *a = sCurrent;
    Unk0206e258 *t;

    t = func_0205d034_inline(a->mInfo, a->mInfo->mUnk_24);
    if (t == 0) {
        return 0;
    }
    if (a0 < 0) {
        return 0;
    }
    if (a0 >= t->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(a->mInfo, t->mUnk_04[a0]);
}
