#include "bank_instrument_iteration.h"

u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos) {
    u32 entry;
    InstSimple *simple;
    InstDrumSet *drumTable;
    InstKeySplit *keyTable;

    while (pos->mPrgNo < bank->mInstCount) {
        entry = bank->mInstOffset[pos->mPrgNo];
        inst->mType = entry;
        entry >>= 8;
        switch (inst->mType) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                simple = (InstSimple *) ((u8 *) bank + entry);
                inst->mWave = simple->mWave;
                inst->mKeyAndEnvelope = simple->mKeyAndEnvelope;
                inst->mReleaseAndPan = simple->mReleaseAndPan;
                pos->mPrgNo++;
                return 1;
            case SND_INST_DRUM_SET:
                drumTable = (InstDrumSet *) ((u8 *) bank + entry);
                while (pos->mIndex < drumTable->mMax - drumTable->mMin + 1) {
                    *inst = drumTable->mInstOffset[pos->mIndex];
                    pos->mIndex++;
                    return 1;
                }
                break;
            case SND_INST_KEY_SPLIT:
                keyTable = (InstKeySplit *) ((u8 *) bank + entry);
                while (pos->mIndex < KEY_SPLIT_ENTRY_COUNT) {
                    if (keyTable->mKey[pos->mIndex] == 0) {
                        break;
                    }
                    *inst = keyTable->mInstOffset[pos->mIndex];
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
