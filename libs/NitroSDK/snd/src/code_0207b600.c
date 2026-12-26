#include "code_0207b600.h"

u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos) {
    u32 v1;
    InstSimple *v2;
    InstDrumSet *v3;
    InstKeySplit *v4;

    while (pos->mPrgNo < bank->mInstCount) {
        v1 = bank->mInstOffset[pos->mPrgNo];
        inst->mType = v1;
        v1 >>= 8;
        switch (inst->mType) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                v2 = (InstSimple *) ((u8 *) bank + v1);
                inst->mWave = v2->mWave;
                inst->mKeyAndEnvelope = v2->mKeyAndEnvelope;
                inst->mReleaseAndPan = v2->mReleaseAndPan;
                pos->mPrgNo++;
                return 1;
            case 16:
                v3 = (InstDrumSet *) ((u8 *) bank + v1);
                while (pos->mIndex < v3->mMax - v3->mMin + 1) {
                    *inst = v3->mInstOffset[pos->mIndex];
                    pos->mIndex++;
                    return 1;
                }
                break;
            case 17:
                v4 = (InstKeySplit *) ((u8 *) bank + v1);
                while (pos->mIndex < KEY_SPLIT_ENTRY_COUNT) {
                    if (v4->mKey[pos->mIndex] == 0) {
                        break;
                    }
                    *inst = v4->mInstOffset[pos->mIndex];
                    pos->mIndex++;
                    return 1;
                }
                break;
        }
        pos->mPrgNo++;
        pos->mIndex = 0;
    }
    return 0;
}
