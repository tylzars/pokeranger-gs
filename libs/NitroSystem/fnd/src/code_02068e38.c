#include "code_02068e38.h"

u8 *NNS_FndGetArchiveFileByIndex(NNSFndArchive *a, u32 b) {
    Unk02068e38 *c;
    u8 *d;

    c = a->mFatData;
    d = 0;
    if (b < c->mUnk_08) {
        d = a->mFileImage + *(u32 *) ((u8 *) c + b * 8 + 12);
    }
    return d;
}
