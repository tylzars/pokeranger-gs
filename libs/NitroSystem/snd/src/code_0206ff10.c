#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020680f0.h"
#include "code_0206ff10.h"

struct Unk02068134_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unk0206ff10 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk0206ff10B *mUnk_08;
};

struct Unk0206ff10B {
    /* 000 */ u8 pad_00[0x11c];
    /* 11c */ s32 mUnk_11c;
};

struct Unk0206ff10 *func_0206ff10(struct Unk02068134_3 *a0) {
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
