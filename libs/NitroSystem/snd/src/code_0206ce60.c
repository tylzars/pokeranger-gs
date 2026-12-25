#include "code_0206ce60.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"
#include "code_0206cb98.h"
#include "code_0206d068.h"
#include "code_0206d2e4.h"
#include "code_02070d74.h"
#include "code_0207a6f4.h"
#include "code_0207ad04.h"
#include "code_0207b2f4.h"
#include "sound_fader.h"

// non-matching: regs: 1 word differs (first +0xd0)
void func_0206ce60(void) {
    s32 v1;
    struct Unk0206ce60Y *v2;
    struct Unk0206ce60Y *v3;
    s32 v7;
    s32 v5;
    s32 v6;
    s32 v4;

    v1 = func_0207b2f4();
    v2 = (struct Unk0206ce60Y *) NNS_FndGetNextListObject((NNSFndList *) sPrioList, 0);
    if (!v2) {
        return;
    }
    do {
        v3 = (struct Unk0206ce60Y *) NNS_FndGetNextListObject((NNSFndList *) sPrioList, v2);
        if (v2->mUnk_2d == 0 && SND_IsFinishedCommandTag(v2->mUnk_30) != 0) {
            v2->mUnk_2d = 1;
        }
        if (v2->mUnk_2d != 0 && (v1 & (1 << v2->mUnk_3c)) == 0) {
            ShutdownPlayer((NNSSndSeqPlayer *) v2);
        } else {
            NNSi_SndFaderUpdate((NNSSndFader *) v2->mUnk_1c);
            v5 = data_020a0ebc[v2->mUnk_41];
            v6 = data_020a0ebc[v2->mUnk_40];
            v4 = data_020a0ebc[v2->mUnk_04->mUnk_20];
            v7 = data_020a0ebc[NNSi_SndFaderGet((NNSSndFader *) v2->mUnk_1c) >> 8] + (v4 + (v6 + v5));
            if (v7 < -0x8000) {
                v7 = -0x8000;
            } else if (v7 > 0x7fff) {
                v7 = 0x7fff;
            }
            if (v7 != v2->mUnk_3e) {
                SND_SetPlayerVolume(v2->mUnk_3c, v7);
                v2->mUnk_3e = v7;
            }
            if (v2->mUnk_2c == 2 && NNSi_SndFaderIsFinished((NNSSndFader *) v2->mUnk_1c) != 0) {
                ForceStopSeq((NNSSndSeqPlayer *) v2);
            }
            if (v2->mUnk_2f != 0) {
                SND_StartPreparedSeq(v2->mUnk_3c);
                v2->mUnk_2f = 0;
            }
        }
        v2 = v3;
    } while (v3);
}
