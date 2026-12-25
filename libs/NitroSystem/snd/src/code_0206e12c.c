#include "types.h"
#include "code_0206e12c.h"

extern NNSSndArc *sCurrent;

StrmInfo *_Z13func_0206e12ci(s32 a0) {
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
