#include "types.h"
#include "code_0206c91c.h"
#include "code_0206ca24.h"

struct Unk020c4640 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020c4640 *NNSi_SndInitResourceMgr(void) {
    (*(struct Unk020c4640 *) &sCaptureLock).mUnk_08 = 0;
    (*(struct Unk020c4640 *) &sCaptureLock).mUnk_00 = 0;
    (*(struct Unk020c4640 *) &sCaptureLock).mUnk_04 = 0;
    return ((struct Unk020c4640 *) &sCaptureLock);
}
