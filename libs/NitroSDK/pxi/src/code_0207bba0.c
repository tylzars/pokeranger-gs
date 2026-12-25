#include "code_0207bba0.h"
#include "code_02068e10.h"
#include "code_020776b4.h"
#include "code_0207b834.h"
#include "processor_interrupt_flags_and_halt.h"

// non-matching: size: 48 bytes smaller (0x160 vs 0x190); 50 words differ (first +0xc)
FSResult FSi_TranslateCommand(FSFile *a0, FSCommandType a1) {
    struct Unk0207bba0Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = ((struct Unk0207bba0Y *) a0)->mUnk_08;
    v2 = 1;
    v3 = v2 << a1;
    if ((((struct Unk0207bba0Y *) a0)->mUnk_0c & 4) == 0) {
        v2 = 0;
    }
    v4 = v1->mUnk_1c;
    v5 = v2 != 0 ? v4 | 0x200 : v4 | 0x100;
    v1->mUnk_1c = v5;
    if ((v1->mUnk_58 & v3) != 0) {
        v6 = v1->mUnk_54(((struct Unk0207bba0Y *) a0), a1);
        switch (v6) {
            case 0:
            case 1:
            case 4:
                ((struct Unk0207bba0Y *) a0)->mUnk_14 = v6;
                break;
            case 8:
                v1->mUnk_58 = v1->mUnk_58 & ~v3;
                v6 = 7;
                break;
        }
    } else {
        v6 = 7;
    }
    if (v6 == 7) {
        v6 = data_020a1890[a1](((struct Unk0207bba0Y *) a0));
    }
    if (v6 == 6) {
        v7 = (((struct Unk0207bba0Y *) a0)->mUnk_0c & 4) != 0;
        if (v7 != 0) {
            v8 = OS_DisableInterrupts();
            v9 = (v1->mUnk_1c & 0x200) != 0;
            switch (v9) {
                case 0:
                    break;
                default:
                    do {
                        OS_SleepThread((OSThreadQueue *) v1->mUnk_0c);
                        v10 = (v1->mUnk_1c & 0x200) != 0;
                    } while (v10 != 0);
                    break;
            }
            v6 = ((struct Unk0207bba0Y *) a0)->mUnk_14;
            OS_RestoreInterrupts(v8);
        }
    } else {
        v11 = (((struct Unk0207bba0Y *) a0)->mUnk_0c & 4) != 0;
        if (v11 == 0) {
            v1->mUnk_1c = v1->mUnk_1c & ~0x100;
            FSi_ReleaseCommand((FSFile *) ((struct Unk0207bba0Y *) a0), v6);
        } else {
            v1->mUnk_1c = v1->mUnk_1c & ~0x200;
            ((struct Unk0207bba0Y *) a0)->mUnk_14 = v6;
        }
    }
    return v6;
}
