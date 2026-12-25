#include "code_0206f804.h"
#include "code_0206d6b8.h"
#include "code_0206f624.h"
#include "code_02070d74.h"
#include "sound_fader.h"

extern NNSSndStrmPlayer data_020c5ccc[];
extern const s16 data_020a0ebc[];

void func_0206f804(NNSSndStrmPlayer **v1) {
    NNSSndStrmPlayer *v2 = *v1;

    if (v2 != 0) {
        v2->mHandle = 0;
        *v1 = 0;
    }
}

s32 func_0206f81c(NNSSndStrmPlayer **v1) {
    NNSSndStrmPlayer *v2;
    u64 v3;

    if (!func_0206f81c_inline(v1)) {
        return 0;
    }
    v2 = *v1;
    v3 = v2->mUnk_160;
    v3 *= 1000;
    return v3 / (u64) v2->mUnk_c4;
}

void func_0206f858(void) {
    s32 i;
    s32 v2;
    NNSSndStrmPlayer *v1;

    for (i = 0, v1 = data_020c5ccc; i < 4; i++, v1++) {
        if (!v1->mActiveFlag) {
            continue;
        }
        if (v1->mFinishCounter == 0) {
            func_0206fce8(v1);
            continue;
        }
        if (v1->mStartFlag && v1->mPrepareFlag != 0) {
            NNS_SndStrmStart(&v1->mStream);
            v1->mPlayFlag = TRUE;
            v1->mStartFlag = FALSE;
        }
        if (!v1->mPlayFlag) {
            continue;
        }
        NNSi_SndFaderUpdate(&v1->mFader);
        v2 = data_020a0ebc[v1->mInitVolume];
        v2 = data_020a0ebc[v1->mVolume] + (data_020a0ebc[NNSi_SndFaderGet(&v1->mFader) >> 8] - -v2);
        if (v2 != v1->mUnk_15c) {
            NNS_SndStrmSetVolume(&v1->mStream, v2);
            v1->mUnk_15c = v2;
        }
        if (v1->mFadeOutFlag && NNSi_SndFaderIsFinished(&v1->mFader) != 0) {
            func_0206fce8(v1);
        }
    }
}

NNSSndStrmPlayer *func_0206f968(NNSSndStrmPlayer **v1, s32 v2, s32 v3) {
    NNSSndStrmPlayer *v4;

    if (*v1 != 0) {
        func_0206f804(v1);
    }
    v4 = &data_020c5ccc[v2];
    if (v4->mUnk_12c == 0) {
        return 0;
    }
    if (v4->mActiveFlag) {
        if (v3 < v4->mPrio) {
            return 0;
        }
        func_0206fce8(v4);
    }
    v4->mPrio = v3;
    v4->mActiveFlag = 1;
    v4->mHandle = v1;
    *v1 = v4;
    return v4;
}
