#include "code_0207b600.h"

u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos) {
    u32 v1;
    Unk0207b600 *v2;
    Unk0207b600B *v3;
    Unk0207b600C *v4;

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
                v2 = (Unk0207b600 *) ((u8 *) bank + v1);
                inst->mWave = v2->mUnk_00;
                inst->mKeyAndEnvelope = v2->mUnk_04;
                inst->mReleaseAndPan = v2->mUnk_08;
                pos->mPrgNo++;
                return 1;
            case 16:
                v3 = (Unk0207b600B *) ((u8 *) bank + v1);
                while (pos->mIndex < v3->mUnk_01 - v3->mUnk_00 + 1) {
                    *inst = v3->mUnk_02[pos->mIndex];
                    pos->mIndex++;
                    return 1;
                }
                break;
            case 17:
                v4 = (Unk0207b600C *) ((u8 *) bank + v1);
                while (pos->mIndex < 8) {
                    if (v4->mUnk_00[pos->mIndex] == 0) {
                        break;
                    }
                    *inst = v4->mUnk_08[pos->mIndex];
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
