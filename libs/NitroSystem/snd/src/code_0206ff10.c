#include "code_0206ff10.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020680f0.h"
#include "code_0206ff60.h"
#include "code_0206df8c.h"

struct Unk02068134_3 {
    /* 00 */ s32 mHead;
    /* 04 */ s32 mTail;
    /* 08 */ u16 mCount;
    /* 0a */ u16 mLinkOffset;
};

struct Unk0206ff10 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk0206ff10B *mUnk_08;
};

struct Unk0206ff10B {
    /* 000 */ u8 pad_00[0x11c];
    /* 11c */ s32 mUnk_11c;
};

struct Unk0206ff10 *PopLoadCommand(struct Unk02068134_3 *a0) {
    s32 v1;
    struct Unk0206ff10 *v2;
    struct Unk0206ff10B *v3;

    v1 = OS_DisableInterrupts();
    v2 = (struct Unk0206ff10 *) NNS_FndGetNextListObject((NNSFndList *) a0, 0);
    if (v2) {
        NNS_FndRemoveListObject((NNSFndList *) a0, (void *) v2);
        v3 = v2->mUnk_08;
        v3->mUnk_11c = v3->mUnk_11c - 1;
    }
    OS_RestoreInterrupts(v1);
    return v2;
}

LoadCommand *AllocLoadCommand(void) {
    s32 enabled;
    LoadCommand *command;

    enabled = OS_DisableInterrupts();
    command = (LoadCommand *) NNS_FndGetNextListObject(&sFreeCommandList, 0);
    if (command != 0) {
        NNS_FndRemoveListObject(&sFreeCommandList, command);
    }
    OS_RestoreInterrupts(enabled);
    return command;
}
