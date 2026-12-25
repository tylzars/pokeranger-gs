#include "code_0206f624.h"
#include "main/code_0206ffcc.h"
#include "code_0206df9c.h"
#include "main/code_020702e4.h"
#include "code_0206ff10.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "code_02077e40.h"
#include "code_020680f0.h"
#include "code_0206ffa0.h"
#include "sound_archive_stream.h"
#include "sound_stream_control.h"

#include "code_0206e12c.h"

void func_020701a0(NNSSndStrmPlayer *a0) {
    struct Unk020701a0Z b8;
    struct Unk020701a0Z b0;
    s32 *v1;
    u8 v2;
    u16 v3;

    b8.mUnk_00 = a0->mUnk_148;
    b8.mUnk_04 = a0->mUnk_144;
    b0.mUnk_00 = a0->mUnk_144;
    b0.mUnk_04 = 0;
    if (!a0->mUnk_13c(0, &b8, &b0, a0->mUnk_140)) {
        return;
    }
    v1 = (s32 *) func_0206e12c(b0.mUnk_00);
    if (!v1) {
        return;
    }
    v2 = a0->mUnk_c0;
    v3 = a0->mUnk_c4;
    a0->mUnk_168(a0);
    func_02070b0c(a0, *v1);
    if (!a0->mUnk_164(a0, *v1)) {
        return;
    }
    if (v3 != a0->mUnk_c4) {
        return;
    }
    if (!v2 && a0->mUnk_c0) {
        return;
    }
    if (v2 && !a0->mUnk_c0) {
        return;
    }
    a0->mUnk_144 = b0.mUnk_00;
    a0->mUnk_160 = (u64) a0->mUnk_c4 * b0.mUnk_04 / 1000;
    if (a0->mUnk_160 != 0 && a0->mUnk_c0 == 2) {
        a0->mUnk_110_4 = TRUE;
    } else {
        a0->mUnk_110_4 = FALSE;
    }
    a0->mUnk_110_5 = FALSE;
}

void func_02070068(s32 a0, s32 a1, void *a2[], u32 a3, u32 a4, void *a5) {
    NNSSndStrmPlayer *v2 = (NNSSndStrmPlayer *) a5;
    struct Unk020702e4 *v1;
    s32 i;
    Unk0206fe40 *v3;

    if (v2->mCommandCount >= 2) {
        v1 = (struct Unk020702e4 *) NNS_FndGetNextListObject(&data_020c5cc0, 0);
        while (v1) {
            if ((void *) v1->mUnk_08 == v2) {
                break;
            }
            v1 = (struct Unk020702e4 *) NNS_FndGetNextListObject(&data_020c5cc0, v1);
        }
        for (i = 0; i < v1->mUnk_10; i++) {
            MI_CpuFill8(v1->mUnk_14[i], 0, v1->mUnk_2c);
        }
        NNS_FndRemoveListObject(&data_020c5cc0, v1);
        v2->mCommandCount--;
        FreeCommandBuffer((LoadCommand *) v1);
    }
    v1 = (struct Unk020702e4 *) AllocLoadCommand();
    v1->mUnk_08 = (struct Unk020702e4B *) v2;
    v1->mUnk_0c = a0;
    v1->mUnk_10 = a1;
    for (i = 0; i < a1; i++) {
        v1->mUnk_14[i] = (u8 *) a2[i];
    }
    v1->mUnk_2c = a3;
    v3 = &data_020c57e0;
    if (a0 == 0 && data_020c5630.mUnk_04) {
        v3 = data_020c5630.mUnk_04;
    }
    v2->mCommandCount++;
    NNS_FndAppendListObject(&v3->mUnk_4e0, v1);
    OS_WakeupThread(&v3->mUnk_4c0);
}

static inline void func_0206ffcc_inline(void) {
    OS_LockMutex(&data_020c5ca8);
    if (data_020c5630.mUnk_04) {
        OS_LockMutex(&data_020c5630.mUnk_04->mUnk_4c8);
    }
}

static inline void func_0206ffcc_inline2(void) {
    OS_UnlockMutex(&data_020c5ca8);
    if (data_020c5630.mUnk_04) {
        OS_UnlockMutex(&data_020c5630.mUnk_04->mUnk_4c8);
    }
}

void func_0206ffcc(void *a0, u32 a1, void *a2, u32 a3) {
    NNSSndStrmPlayer *v1 = (NNSSndStrmPlayer *) a2;

    if (a0 != v1->mUnk_12c) {
        return;
    }
    func_0206ffcc_inline();
    func_0206fce8(v1);
    v1->mUnk_12c = 0;
    v1->mUnk_130 = 0;
    v1->mUnk_124 = 0;
    if (v1->mAllocChannelCount > 0) {
        NNS_SndStrmFreeChannel(&v1->mStream);
        v1->mAllocChannelCount = 0;
    }
    func_0206ffcc_inline2();
}

OSMutex data_020c5ca8;
NNSFndList data_020c5cc0;
