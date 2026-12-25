#include "types.h"
#include "sound_archive_open_and_lookup.h"

extern NNSSndArc *sCurrent;

u32 _Z13func_0206e2bcj(u32 a0) {
    NNSSndArcFat *f = sCurrent->mFat;

    if (a0 >= f->mCount) {
        return 0;
    }
    return f->mFiles[a0].mOffset;
}
